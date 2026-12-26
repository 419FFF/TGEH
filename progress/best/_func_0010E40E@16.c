/* _func_0010E40E@16: the closest attempt so far, 99.4% match, by claude-opus-5-6-low-6; it belongs in src/auto/text_0010E40E.cpp */

void *__stdcall func_0010E40E(void *heapHandle, unsigned long flags, void *mem, unsigned long size)
{
    Heap *heap = (Heap *)heapHandle;
    unsigned long allocationSize;
    HeapFreeEntry *busyBlock;
    HeapFreeEntry *newBusyBlock;
    unsigned long allocationIndex;
    unsigned long oldAllocationIndex;
    unsigned long oldSize;
    HeapFreeEntry *splitBlock;
    HeapFreeEntry *splitBlock2;
    HeapEntryExtra *oldExtra;
    HeapEntryExtra *newExtra;
    unsigned long freeSize;
    unsigned char lockAcquired = 0;
    unsigned char freeFlags;
    long status;
    void *newMem;
    void *oldMem;
    void *decommitBase;
    unsigned long decommitSize;
    HeapExceptionRecord exceptionRecord;

    if (mem == 0)
        return 0;
    oldMem = mem;
    flags |= heap->ForceFlags;
    if (size > 0x7fffffff)
        return 0;
    allocationSize = ((size ? size : 1) + heap->AlignRound) & heap->AlignMask;
    if ((flags & 0x3c000100) || heap->PseudoTagEntries != 0 || (((HeapFreeEntry *)mem - 1)->Flags & 2))
        allocationSize += sizeof(HeapEntryExtra);
    __try {
        if (!(flags & 1)) {
            RtlEnterCriticalSection(heap->LockVariable);
            lockAcquired = 1;
            flags ^= 1;
        }
        __try {
            busyBlock = (HeapFreeEntry *)mem - 1;
            if (busyBlock->Flags & 1) {
                if (busyBlock->Flags & 8) {
                    HeapVirtualAllocEntry *virtualBlock;
                    virtualBlock = (HeapVirtualAllocEntry *)((char *)busyBlock - 0x20);
                    oldSize = virtualBlock->CommitSize - busyBlock->Size;
                    oldAllocationIndex = (oldSize + busyBlock->Size) >> 4;
                    allocationSize += 0x20;
                    allocationSize = (allocationSize + 0xfff) & ~0xfff;
                } else {
                    oldAllocationIndex = busyBlock->Size;
                    oldSize = (oldAllocationIndex << 4) - busyBlock->UnusedBytes;
                }
                allocationIndex = allocationSize >> 4;
                if (allocationIndex <= oldAllocationIndex) {
                    if (allocationIndex + 1 == oldAllocationIndex) {
                        allocationIndex += 1;
                        allocationSize += 16;
                    }
                    if (busyBlock->Flags & 8) {
                        busyBlock->Size = (unsigned short)(allocationSize - size);
                    } else if (busyBlock->Flags & 2) {
                        oldExtra = (HeapEntryExtra *)(busyBlock + busyBlock->Size - 1);
                        newExtra = (HeapEntryExtra *)(busyBlock + allocationIndex - 1);
                        *newExtra = *oldExtra;
                        busyBlock->UnusedBytes = (unsigned char)(allocationSize - size);
                    } else {
                        busyBlock->UnusedBytes = (unsigned char)(allocationSize - size);
                    }
                    if (size > oldSize && (flags & 8))
                        memset((char *)mem + oldSize, 0, size - oldSize);
                    if (allocationIndex != oldAllocationIndex) {
                        freeFlags = busyBlock->Flags & ~1;
                        if (freeFlags & 8) {
                            HeapVirtualAllocEntry *virtualBlock;
                            virtualBlock = (HeapVirtualAllocEntry *)((char *)busyBlock - 0x20);
                            decommitBase = (char *)virtualBlock + allocationSize;
                            decommitSize = (oldAllocationIndex << 4) - allocationSize;
                            status = NtFreeVirtualMemory(&decommitBase, &decommitSize, 0x8000);
                            if (status >= 0)
                                virtualBlock->CommitSize -= decommitSize;
                        } else {
                            splitBlock = busyBlock + allocationIndex;
                            splitBlock->Flags = freeFlags;
                            splitBlock->PreviousSize = (unsigned short)allocationIndex;
                            splitBlock->SegmentIndex = busyBlock->SegmentIndex;
                            freeSize = busyBlock->Size - allocationIndex;
                            busyBlock->Size = (unsigned short)allocationIndex;
                            busyBlock->Flags &= ~0x10;
                            if (freeFlags & 0x10) {
                                HeapSegment *segment;
                                segment = heap->Segments[splitBlock->SegmentIndex];
                                segment->LastEntry = splitBlock;
                                splitBlock->Size = (unsigned short)freeSize;
                                InsertFreeBlock(heap, splitBlock, (unsigned short)freeSize);
                                heap->TotalFreeSize += freeSize;
                            } else {
                                splitBlock2 = splitBlock + freeSize;
                                if (splitBlock2->Flags & 1) {
                                    splitBlock->Size = (unsigned short)freeSize;
                                    (splitBlock + freeSize)->PreviousSize = (unsigned short)freeSize;
                                    InsertFreeBlock(heap, splitBlock, (unsigned short)freeSize);
                                    heap->TotalFreeSize += freeSize;
                                } else {
                                    splitBlock->Flags = splitBlock2->Flags;
                                    RemoveFreeBlock(heap, splitBlock2);
                                    heap->TotalFreeSize -= splitBlock2->Size;
                                    freeSize += splitBlock2->Size;
                                    if (freeSize <= 0xff00) {
                                        splitBlock->Size = (unsigned short)freeSize;
                                        if (!(splitBlock->Flags & 0x10)) {
                                            (splitBlock + freeSize)->PreviousSize = (unsigned short)freeSize;
                                        } else {
                                            HeapSegment *segment;
                                            segment = heap->Segments[splitBlock->SegmentIndex];
                                            segment->LastEntry = splitBlock;
                                        }
                                        InsertFreeBlock(heap, splitBlock, (unsigned short)freeSize);
                                        heap->TotalFreeSize += freeSize;
                                    } else {
                                        func_0010CBE9(heap, splitBlock, freeSize);
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((busyBlock->Flags & 8) || !func_0010CCFF(heap, flags, busyBlock, size, allocationIndex)) {
                        if (flags & 0x10) {
                            mem = 0;
                        } else {
                            flags &= 0xc003ffff;
                            if (busyBlock->Flags & 2) {
                                flags &= ~0xe00;
                                flags |= ((busyBlock->Flags & 0xe0) | 0x10) << 4;
                                oldExtra = func_0010CCE3(busyBlock);
                                __try {
                                    if (oldExtra->TagIndex != 0 && !(oldExtra->TagIndex & 0x8000))
                                        flags |= oldExtra->TagIndex << 18;
                                } __except (1) {
                                    busyBlock->Flags &= ~2;
                                }
                            } else if (busyBlock->SmallTagIndex != 0) {
                                flags |= busyBlock->SmallTagIndex << 18;
                            }
                            newMem = func_0010DA9F(heap, flags & ~8, size);
                            if (newMem != 0) {
                                newBusyBlock = (HeapFreeEntry *)newMem - 1;
                                if (newBusyBlock->Flags & 2) {
                                    newExtra = func_0010CCE3(newBusyBlock);
                                    if (busyBlock->Flags & 2) {
                                        oldExtra = func_0010CCE3(busyBlock);
                                        newExtra->Settable = oldExtra->Settable;
                                    } else {
                                        memset(newExtra, 0, sizeof(*newExtra));
                                    }
                                }
                                func_0013EB10(newMem, mem, HeapMin(*(volatile unsigned long *)&size, oldSize));
                                if (size > oldSize && (flags & 8))
                                    memset((char *)newMem + oldSize, 0, size - oldSize);
                                func_0010E21A(heap, flags, mem);
                            }
                            mem = newMem;
                        }
                    }
                }
                if (mem == 0 && (flags & 4)) {
                    exceptionRecord.ExceptionCode = 0xc0000017;
                    exceptionRecord.ExceptionRecord = 0;
                    exceptionRecord.NumberParameters = 1;
                    exceptionRecord.ExceptionFlags = 0;
                    exceptionRecord.ExceptionInformation[0] = allocationSize;
                    RtlRaiseException(&exceptionRecord);
                }
            }
        } __except (_exception_code() == 0xc0000017 ? 0 : 1) {
            mem = 0;
        }
    } __finally {
        if (lockAcquired)
            RtlLeaveCriticalSection(heap->LockVariable);
    }
    if (oldMem == mem) {
        NotifyHeapEvent(11, mem, 0);
        NotifyHeapEvent(10, *(void *volatile *)&mem, size);
    }
    return mem;
}
