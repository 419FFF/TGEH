/* 3 functions from 0x0010D67B to 0x0010E40E, found by Ghidra. */
#include "common.h"

struct HeapList { HeapList *Flink; HeapList *Blink; };
struct HeapFreeEntry {
    unsigned short Size;
    unsigned short PreviousSize;
    unsigned char SegmentIndex;
    unsigned char Flags;
    unsigned char UnusedBytes;
    unsigned char unk7;
    HeapList FreeList;
};
struct HeapVirtualAllocEntry {
    HeapList Entry;
    unsigned char ExtraStuff[16];
    unsigned long CommitSize;
    unsigned long ReserveSize;
    HeapFreeEntry BusyBlock;
};
struct HeapSegment {
    unsigned char unk0[0x2c];
    HeapFreeEntry *LastValidEntry;
    unsigned long UnCommittedPages;
    unsigned char unk34[12];
    HeapFreeEntry *LastEntry;
};
struct HeapUncommittedRange {
    HeapUncommittedRange *Next;
    unsigned long Address;
    unsigned long Size;
    unsigned long filler;
};
struct Heap {
    unsigned short Size;
    unsigned short PreviousSize;
    unsigned char SegmentIndex;
    unsigned char EntryFlags;
    unsigned char unk6[10];
    unsigned long Signature;
    unsigned long Flags;
    unsigned long ForceFlags;
    unsigned long VirtualMemoryThreshold;
    unsigned long SegmentReserve;
    unsigned long SegmentCommit;
    unsigned long DeCommitFreeBlockThreshold;
    unsigned long DeCommitTotalFreeThreshold;
    unsigned long TotalFreeSize;
    unsigned long MaximumAllocationSize;
    unsigned short ProcessHeapsListIndex;
    unsigned short HeaderValidateLength;
    void *HeaderValidateCopy;
    unsigned char unk40[0xc];
    HeapUncommittedRange *UnusedUnCommittedRanges;
    unsigned long AlignRound;
    unsigned long AlignMask;
    HeapList VirtualAllocdBlocks;
    HeapSegment *Segments[64];
    unsigned char FreeListsInUseBytes[16];
    unsigned short FreeListsInUseTerminate;
    unsigned char unk172[0xa];
    void *PseudoTagEntries;
    HeapList FreeLists[128];
    void *LockVariable;
    void *CommitRoutine;
    unsigned char unk588[8];
};
struct HeapParameters {
    unsigned long Length;
    unsigned long SegmentReserve;
    unsigned long SegmentCommit;
    unsigned long DeCommitFreeBlockThreshold;
    unsigned long DeCommitTotalFreeThreshold;
    unsigned long MaximumAllocationSize;
    unsigned long VirtualMemoryThreshold;
    unsigned long InitialCommit;
    unsigned long InitialReserve;
    void *CommitRoutine;
    unsigned long Reserved[2];
};
struct MemoryBasicInformation {
    void *BaseAddress;
    void *AllocationBase;
    unsigned long AllocationProtect;
    unsigned long RegionSize;
    unsigned long State;
    unsigned long Protect;
    unsigned long Type;
};
extern "C" unsigned long __cdecl _exception_code(void);
extern "C" __declspec(dllimport) long __stdcall NtQueryVirtualMemory(void *base, MemoryBasicInformation *info);
extern "C" __declspec(dllimport) void __stdcall RtlInitializeCriticalSection(void *);
unsigned char __stdcall func_0010D12C(Heap *heap, void *segment, unsigned char index, unsigned long flags, void *base, void *commit, void *reserveEnd);
extern unsigned char D_0037C071, D_0037C072;
extern unsigned long D_001E6760, D_001E6764, D_001E6768, D_001E676C;
extern unsigned char D_0000FFFF, D_00010000;
#define InitializeListHead(head) ((head)->Flink = (head)->Blink = (head))
/* heap event passed to the profiler's hook */
struct HeapEvent { void *mem; unsigned long flags; unsigned long size; };
extern unsigned char D_0000FF00;
extern "C" unsigned long __readfsdword(unsigned long);
#pragma intrinsic(__readfsdword)
extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void *);
extern "C" __declspec(dllimport) long __stdcall NtFreeVirtualMemory(void **base, unsigned long *size, unsigned long type);
void * __stdcall func_0010C944(Heap *heap, void *block, unsigned long *size, char flags);
void __stdcall func_0010CBE9(Heap *heap, HeapFreeEntry *block, unsigned long freeSize);
void __stdcall func_0010D3D1(Heap *heap, HeapFreeEntry *block, unsigned long freeSize);

#define InsertTailList(head, entry) { \
    HeapList *_EX_Blink; \
    HeapList *_EX_ListHead; \
    _EX_ListHead = (head); \
    _EX_Blink = _EX_ListHead->Blink; \
    (entry)->Flink = _EX_ListHead; \
    (entry)->Blink = _EX_Blink; \
    _EX_Blink->Flink = (entry); \
    _EX_ListHead->Blink = (entry); \
}
#define RemoveEntryList(entry) { \
    HeapList *_EX_Blink; \
    HeapList *_EX_Flink; \
    _EX_Flink = (entry)->Flink; \
    _EX_Blink = (entry)->Blink; \
    _EX_Blink->Flink = _EX_Flink; \
    _EX_Flink->Blink = _EX_Blink; \
}
#define SetFreeListBit(heap, block) { \
    unsigned long _Index_; \
    unsigned long _Bit_; \
    _Index_ = (block)->Size >> 3; \
    _Bit_ = 1 << ((block)->Size & 7); \
    (heap)->FreeListsInUseBytes[_Index_] |= _Bit_; \
}
#define InsertDedicatedFreeBlock(heap, block, size) { \
    HeapList *_HEAD; \
    (block)->Flags &= 0x10; \
    _HEAD = &(heap)->FreeLists[(size)]; \
    if (_HEAD->Flink == _HEAD) { \
        SetFreeListBit(heap, block); \
    } \
    InsertTailList(_HEAD, &(block)->FreeList); \
}
#define InsertNonDedicatedFreeBlock(heap, block, size) { \
    HeapList *_HEAD; \
    HeapList *_NEXT; \
    HeapFreeEntry *_FB1; \
    (block)->Flags &= 0x10; \
    _HEAD = &(heap)->FreeLists[0]; \
    for (_NEXT = _HEAD->Flink; _HEAD != _NEXT; _NEXT = _NEXT->Flink) { \
        _FB1 = (HeapFreeEntry *)((char *)_NEXT - 8); \
        if ((size) <= _FB1->Size) break; \
    } \
    InsertTailList(_NEXT, &(block)->FreeList); \
}
#define InsertFreeBlock(heap, block, size) { \
    if ((size) < 0x80) { \
        InsertDedicatedFreeBlock(heap, block, size); \
    } else { \
        InsertNonDedicatedFreeBlock(heap, block, size); \
    } \
}
#define ClearFreeListBit(heap, block) { \
    unsigned long _Index_; \
    unsigned long _Bit_; \
    _Index_ = (block)->Size >> 3; \
    _Bit_ = 1 << ((block)->Size & 7); \
    (heap)->FreeListsInUseBytes[_Index_] ^= _Bit_; \
}
#define RemoveDedicatedFreeBlock(heap, block) { \
    HeapList *_EX_Blink; \
    HeapList *_EX_Flink; \
    _EX_Flink = (block)->FreeList.Flink; \
    _EX_Blink = (block)->FreeList.Blink; \
    _EX_Blink->Flink = _EX_Flink; \
    _EX_Flink->Blink = _EX_Blink; \
    if (_EX_Flink == _EX_Blink) { \
        ClearFreeListBit(heap, block); \
    } \
}
#define RemoveFreeBlock(heap, block) { \
    HeapList *_EX_Blink; \
    HeapList *_EX_Flink; \
    _EX_Flink = (block)->FreeList.Flink; \
    _EX_Blink = (block)->FreeList.Blink; \
    _EX_Blink->Flink = _EX_Flink; \
    _EX_Flink->Blink = _EX_Blink; \
    if (_EX_Flink == _EX_Blink && (block)->Size < 0x80) { \
        ClearFreeListBit(heap, block); \
    } \
}
static __forceinline void NotifyHeapEvent(int type, void *mem, unsigned long size)
{
    HeapEvent event = { mem, size, 0 };
    int *hook = *(int **)(__readfsdword(0x20) + 0x250);
    if (hook != 0)
        ((void (__stdcall *)(int, void *))hook[5])(type, &event);
}
struct HeapExceptionRecord {
    unsigned long ExceptionCode;
    unsigned long ExceptionFlags;
    HeapExceptionRecord *ExceptionRecord;
    void *ExceptionAddress;
    unsigned long NumberParameters;
    unsigned long ExceptionInformation[15];
};
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) long __stdcall NtAllocateVirtualMemory(void **base, unsigned long zeroBits, unsigned long *size, unsigned long type, unsigned long protect);
extern "C" __declspec(dllimport) void __stdcall RtlRaiseException(HeapExceptionRecord *);
signed char __fastcall func_0010EC50(unsigned long bits);
HeapFreeEntry * __stdcall func_0010D24A(Heap *heap, unsigned long size);

#pragma optimize("g",off)
#pragma optimize("y",off)
extern int func_0010D12C(...);
extern "C" void *memcpy(void *, const void *, unsigned);
int __stdcall func_0010D67B(unsigned flags, int base, unsigned reserve, unsigned commit, int lock, void *params)
{
    int parms[12];
    int i;
    for (i = 0; i < 12; i++) parms[i] = 0;
    if (params) {
        __try {
            if (*(int *)params == 0x30) memcpy(parms, params, 0x30);
        } __except (1) {
            return 0;
        }
    }
    if (parms[1] == 0) parms[1] = 1;
    return func_0010D12C(flags, base, reserve, commit, lock, 0, 0);
}

#pragma optimize("", on)
#pragma optimize("y", off)
#pragma optimize("s", on)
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
            allocationSize = allocationSize + 0x20;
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
    if (returnValue != 0)
        NotifyHeapEvent(10, returnValue, size);
    return returnValue;
}
unsigned char __stdcall func_0010E21A(void *heapHandle, unsigned long flags, void *mem)
{
    Heap *heap = (Heap *)heapHandle;
    HeapFreeEntry *busy;
    HeapFreeEntry *freeBlock;
    HeapVirtualAllocEntry *virtualBlock;
    unsigned long freeSize;
    unsigned char locked = 0;
    unsigned char result = 1;
    long status;

    if (mem == 0)
        return 1;
    {
        HeapEvent event = { mem, 0, 0 };
        int *hook = *(int **)(__readfsdword(0x20) + 0x250);
        if (hook != 0)
            ((void (__stdcall *)(int, void *))hook[5])(11, &event);
    }
    flags |= heap->ForceFlags;
    busy = (HeapFreeEntry *)((char *)mem - 16);
    __try {
        if (!(flags & 1)) {
            RtlEnterCriticalSection(heap->LockVariable);
            locked = 1;
        }
        if (!(busy->Flags & 8)) {
            freeSize = busy->Size;
            freeBlock = (HeapFreeEntry *)func_0010C944(heap, busy, &freeSize, 0);
            if (freeSize < 0x80) {
                InsertDedicatedFreeBlock(heap, freeBlock, (unsigned short)freeSize);
                heap->TotalFreeSize += freeSize;
            } else if (freeSize < heap->DeCommitFreeBlockThreshold ||
                       heap->TotalFreeSize + freeSize < heap->DeCommitTotalFreeThreshold) {
                if (freeSize <= (unsigned long)&D_0000FF00) {
                    InsertNonDedicatedFreeBlock(heap, freeBlock, (unsigned short)freeSize);
                    heap->TotalFreeSize += freeSize;
                } else {
                    func_0010CBE9(heap, freeBlock, freeSize);
                }
            } else {
                func_0010D3D1(heap, freeBlock, freeSize);
            }
        } else {
            virtualBlock = (HeapVirtualAllocEntry *)((char *)busy - 0x20);
            RemoveEntryList(&virtualBlock->Entry);
            if (locked) {
                RtlLeaveCriticalSection(heap->LockVariable);
                locked = 0;
            }
            freeSize = 0;
            status = NtFreeVirtualMemory((void **)&virtualBlock, &freeSize, 0x8000);
            if (status < 0)
                result = 0;
        }
    } __finally {
        if (locked)
            RtlLeaveCriticalSection(heap->LockVariable);
    }
    return result;
}
