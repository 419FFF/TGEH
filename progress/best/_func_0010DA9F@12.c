/* _func_0010DA9F@12: the closest attempt so far, 99.8% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_0010D67B.cpp */

void * __stdcall func_0010DA9F(void *heapHandle, unsigned long flags, unsigned long size)
{
    Heap *heap = (Heap *)heapHandle;
    unsigned char lockAcquired = 0;
    unsigned char freeFlags;
    unsigned long allocationSize;
    HeapVirtualAllocEntry *virtualBlock;
    unsigned long allocationIndex;
    HeapList *freeListHead;
    unsigned long *freeListsInUse;
    HeapFreeEntry *freeBlock;
    HeapFreeEntry *busyBlock;
    void *returnValue;
    unsigned long inUseBits;
    HeapList *next;
    long status;
    unsigned long freeSize;
    unsigned long inUseIndex;
    HeapFreeEntry *splitBlock;
    HeapFreeEntry *splitBlock2;
    HeapSegment *segment;
    HeapExceptionRecord exceptionRecord;

    flags |= heap->ForceFlags;
    allocationSize = ((size ? size : 1) + 0x1f) & ~0xf;
    allocationIndex = allocationSize >> 4;
    __try {
        if (!(flags & 1)) {
            RtlEnterCriticalSection(heap->LockVariable);
            lockAcquired = 1;
        }
        if (allocationIndex < 0x80) {
            freeListHead = &heap->FreeLists[allocationIndex];
            if (freeListHead->Flink != freeListHead) {
                freeBlock = (HeapFreeEntry *)((char *)freeListHead->Blink - 8);
                freeFlags = freeBlock->Flags;
                RemoveDedicatedFreeBlock(heap, freeBlock);
                heap->TotalFreeSize -= allocationIndex;
                busyBlock = freeBlock;
                busyBlock->Flags = 1 | (freeFlags & 0x10);
                busyBlock->UnusedBytes = (unsigned char)(allocationSize - size);
                busyBlock->unk7 = 0;
            } else {
                inUseIndex = allocationIndex >> 5;
                freeListsInUse = (unsigned long *)heap->FreeListsInUseBytes + inUseIndex;
                inUseBits = *freeListsInUse++ & ~((1 << (allocationIndex & 0x1f)) - 1);
                switch (inUseIndex) {
                case 0:
                    if (inUseBits) {
                        freeListHead = &heap->FreeLists[0];
                        break;
                    }
                    inUseBits = *freeListsInUse++;
                case 1:
                    if (inUseBits) {
                        freeListHead = &heap->FreeLists[32];
                        break;
                    }
                    inUseBits = *freeListsInUse++;
                case 2:
                    if (inUseBits) {
                        freeListHead = &heap->FreeLists[64];
                        break;
                    }
                    inUseBits = *freeListsInUse++;
                case 3:
                    if (inUseBits) {
                        freeListHead = &heap->FreeLists[96];
                        break;
                    }
                default:
                    goto LookInNonDedicatedList;
                }
                freeListHead += func_0010EC50(inUseBits);
                freeBlock = (HeapFreeEntry *)((char *)freeListHead->Blink - 8);
                RemoveDedicatedFreeBlock(heap, freeBlock);
SplitFreeBlock:
                freeFlags = freeBlock->Flags;
                heap->TotalFreeSize -= freeBlock->Size;
                busyBlock = freeBlock;
                busyBlock->Flags = 1;
                freeSize = busyBlock->Size - allocationIndex;
                busyBlock->Size = (unsigned short)allocationIndex;
                busyBlock->UnusedBytes = (unsigned char)(allocationSize - size);
                busyBlock->unk7 = 0;
                if (freeSize != 0) {
                    if (freeSize == 1) {
                        busyBlock->Size += 1;
                        busyBlock->UnusedBytes += 16;
                    } else {
                        splitBlock = busyBlock + allocationIndex;
                        splitBlock->Flags = freeFlags;
                        splitBlock->PreviousSize = (unsigned short)allocationIndex;
                        splitBlock->SegmentIndex = busyBlock->SegmentIndex;
                        splitBlock->Size = (unsigned short)freeSize;
                        if (freeFlags & 0x10) {
                            InsertFreeBlock(heap, splitBlock, (unsigned short)freeSize);
                            heap->TotalFreeSize += freeSize;
                        } else {
                            splitBlock2 = splitBlock + freeSize;
                            if (splitBlock2->Flags & 1) {
                                splitBlock2->PreviousSize = (unsigned short)freeSize;
                                InsertFreeBlock(heap, splitBlock, (unsigned short)freeSize);
                                heap->TotalFreeSize += freeSize;
                            } else {
                                splitBlock->Flags = splitBlock2->Flags;
                                RemoveFreeBlock(heap, splitBlock2);
                                heap->TotalFreeSize -= splitBlock2->Size;
                                freeSize += splitBlock2->Size;
                                if (freeSize <= (unsigned long)&D_0000FF00) {
                                    splitBlock->Size = (unsigned short)freeSize;
                                    if (!(splitBlock->Flags & 0x10))
                                        (splitBlock + freeSize)->PreviousSize = (unsigned short)freeSize;
                                    InsertFreeBlock(heap, splitBlock, (unsigned short)freeSize);
                                    heap->TotalFreeSize += freeSize;
                                } else {
                                    func_0010CBE9(heap, splitBlock, freeSize);
                                }
                            }
                        }
                        freeFlags = 0;
                        if (splitBlock->Flags & 0x10) {
                            segment = heap->Segments[splitBlock->SegmentIndex];
                            segment->LastEntry = splitBlock;
                        }
                    }
                }
                if (freeFlags & 0x10)
                    busyBlock->Flags |= 0x10;
            }
            returnValue = busyBlock + 1;
            if (lockAcquired) {
                RtlLeaveCriticalSection(heap->LockVariable);
                lockAcquired = 0;
            }
            if (flags & 8)
                memset(returnValue, 0, size);
            __leave;
        } else if (allocationIndex <= heap->VirtualMemoryThreshold) {
LookInNonDedicatedList:
            freeListHead = &heap->FreeLists[0];
            next = freeListHead->Blink;
            if (freeListHead != next) {
                freeBlock = (HeapFreeEntry *)((char *)next - 8);
                if (freeBlock->Size >= allocationIndex) {
                    next = freeListHead->Flink;
                    while (freeListHead != next) {
                        freeBlock = (HeapFreeEntry *)((char *)next - 8);
                        if (freeBlock->Size >= allocationIndex) {
                            RemoveEntryList(&freeBlock->FreeList);
                            goto SplitFreeBlock;
                        }
                        next = next->Flink;
                    }
                }
            }
            freeBlock = func_0010D24A(heap, allocationSize);
            if (freeBlock != 0) {
                RemoveEntryList(&freeBlock->FreeList);
                goto SplitFreeBlock;
            }
            status = 0xc0000017;
        } else if (heap->Flags & 2) {
            virtualBlock = 0;
            allocationSize += 0x20;
            status = NtAllocateVirtualMemory((void **)&virtualBlock, 0, &allocationSize,
                                             0x1000 | ((flags & 8) ? 0 : 0x800000), 4);
            if (status >= 0) {
                memset(virtualBlock, 0, sizeof(HeapVirtualAllocEntry));
                virtualBlock->BusyBlock.Size = (unsigned short)(allocationSize - size);
                virtualBlock->BusyBlock.Flags = 0xb;
                virtualBlock->CommitSize = allocationSize;
                virtualBlock->ReserveSize = allocationSize;
                InsertTailList(&heap->VirtualAllocdBlocks, (HeapList *)virtualBlock);
                returnValue = &virtualBlock->BusyBlock + 1;
                __leave;
            }
        } else {
            status = 0xc0000023;
        }
        if (flags & 4) {
            exceptionRecord.ExceptionCode = 0xc0000017;
            exceptionRecord.ExceptionRecord = 0;
            exceptionRecord.NumberParameters = 1;
            exceptionRecord.ExceptionFlags = 0;
            exceptionRecord.ExceptionInformation[0] = allocationSize;
            RtlRaiseException(&exceptionRecord);
        }
        returnValue = 0;
    } __finally {
        if (lockAcquired)
            RtlLeaveCriticalSection(heap->LockVariable);
    }
    if (returnValue != 0) {
        HeapEvent event = { returnValue, size, 0 };
        int *hook = *(int **)(__readfsdword(0x20) + 0x250);
        if (hook != 0)
            ((void (__stdcall *)(int, void *))hook[5])(10, &event);
    }
    return returnValue;
}
