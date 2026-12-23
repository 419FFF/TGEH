/* 3 functions from 0x0010D67B to 0x0010E40E, found by Ghidra. */
#include "common.h"

/* written so it compiles as C too: the original was C */
#ifdef __cplusplus
#define EXTERN_C extern "C"
#else
#define EXTERN_C extern
#endif
typedef struct HeapList HeapList;
typedef struct HeapFreeEntry HeapFreeEntry;
typedef struct HeapVirtualAllocEntry HeapVirtualAllocEntry;
typedef struct HeapSegment HeapSegment;
typedef struct HeapUncommittedRange HeapUncommittedRange;
typedef struct Heap Heap;
typedef struct HeapParameters HeapParameters;
typedef struct MemoryBasicInformation MemoryBasicInformation;
typedef struct HeapEvent HeapEvent;
typedef struct HeapExceptionRecord HeapExceptionRecord;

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
void func_00040000(void); /* the constant 0x40000, which the analysis took for an address */
void *func_0013EB10(void *, const void *, unsigned int);
#pragma optimize("", on)
#pragma optimize("y", off)
#pragma optimize("s", on)
Heap * __stdcall func_0010D67B(unsigned long flags, void *heapBase, unsigned long reserveSize, unsigned long commitSize, void *lock, HeapParameters *parameters)
{
    unsigned long headerSize;
    Heap *heap = 0;
    unsigned long segmentFlags;
    void *committedBase;
    void *uncommittedBase;
    void *nextHeader;
    long status = 0;
    HeapUncommittedRange *range;
    HeapUncommittedRange **link;
    HeapList *freeList;
    unsigned long n;
    unsigned long rangeCount;
    MemoryBasicInformation memory;
    HeapParameters temp;

    memset(&temp, 0, sizeof(temp));
    if (parameters != 0) {
        __try {
            if (parameters->Length == sizeof(temp))
                func_0013EB10(&temp, parameters, sizeof(temp));
        } __except (1) {
            status = _exception_code();
        }
        if (status < 0)
            return 0;
    }
    parameters = &temp;
    if (D_0037C072 & 0x20)
        flags |= 0x80;
    if (parameters->SegmentReserve == 0)
        parameters->SegmentReserve = D_001E6760;
    if (parameters->SegmentCommit == 0)
        parameters->SegmentCommit = D_001E6764;
    if (parameters->DeCommitFreeBlockThreshold == 0)
        parameters->DeCommitFreeBlockThreshold = D_001E676C;
    if (parameters->DeCommitTotalFreeThreshold == 0)
        parameters->DeCommitTotalFreeThreshold = D_001E6768;
    if (parameters->MaximumAllocationSize == 0)
        parameters->MaximumAllocationSize = 0x7ffdefff;
    if (parameters->VirtualMemoryThreshold == 0 || parameters->VirtualMemoryThreshold > 0xff000)
        parameters->VirtualMemoryThreshold = 0xff000;
    if (commitSize == 0) {
        commitSize = 0x1000;
        if (reserveSize == 0)
            reserveSize = (unsigned long)func_00040000;
        else
            reserveSize = (reserveSize + 0xfff) & ~0xfff;
    } else {
        commitSize = (commitSize + 0xfff) & ~0xfff;
        if (reserveSize == 0)
            reserveSize = (commitSize + 0xffff) & 0xffff0000;
        else
            reserveSize = (reserveSize + 0xfff) & ~0xfff;
    }
    headerSize = sizeof(Heap);
    if (!(flags & 1)) {
        if (lock != 0) {
            flags |= 0x80000000;
        } else {
            headerSize += 0x1c;
            lock = (void *)-1;
        }
    } else if (lock != 0) {
        return 0;
    }
    if (heapBase != 0) {
        if (parameters->CommitRoutine != 0) {
            if (parameters->InitialCommit == 0 || parameters->InitialReserve == 0 ||
                parameters->InitialCommit > parameters->InitialReserve || (flags & 2))
                return 0;
            committedBase = heapBase;
            uncommittedBase = (char *)committedBase + parameters->InitialCommit;
            reserveSize = parameters->InitialReserve;
            memset(committedBase, 0, 0x1000);
        } else {
            status = NtQueryVirtualMemory(heapBase, &memory);
            if (status < 0)
                return 0;
            if (memory.BaseAddress != heapBase)
                return 0;
            if (memory.State == (unsigned long)&D_00010000)
                return 0;
            committedBase = memory.BaseAddress;
            if (memory.State == 0x1000) {
                memset(committedBase, 0, 0x1000);
                commitSize = memory.RegionSize;
                uncommittedBase = (char *)committedBase + commitSize;
                status = NtQueryVirtualMemory(uncommittedBase, &memory);
                reserveSize = commitSize;
                if (status >= 0 && memory.State == 0x2000)
                    reserveSize += memory.RegionSize;
            } else {
                commitSize = 0x1000;
                uncommittedBase = committedBase;
            }
        }
        segmentFlags = 1;
        heap = (Heap *)heapBase;
    } else {
        if (parameters->CommitRoutine != 0)
            return 0;
        status = NtAllocateVirtualMemory((void **)&heap, 0, &reserveSize, 0x2000, 4);
        if (status < 0)
            return 0;
        segmentFlags = 0;
        if (commitSize == 0)
            commitSize = 0x1000;
        committedBase = heap;
        uncommittedBase = committedBase;
    }
    if (committedBase == uncommittedBase) {
        status = NtAllocateVirtualMemory(&committedBase, 0, &commitSize, 0x1000, 4);
        if (status < 0) {
            if (heapBase == 0)
                NtFreeVirtualMemory((void **)&heap, &reserveSize, 0x8000);
            return 0;
        }
        uncommittedBase = (char *)uncommittedBase + commitSize;
    }
    nextHeader = heap + 1;
    range = (HeapUncommittedRange *)(((unsigned long)nextHeader + 7) & ~7);
    rangeCount = 8;
    headerSize += rangeCount * sizeof(HeapUncommittedRange);
    link = &heap->UnusedUnCommittedRanges;
    while (rangeCount--) {
        *link = range;
        link = &range->Next;
        range++;
    }
    nextHeader = range;
    *link = 0;
    if (D_0037C071 & 8) {
        heap->PseudoTagEntries = (void *)(((unsigned long)nextHeader + 7) & ~7);
        headerSize += 0x60c;
        nextHeader = (char *)heap->PseudoTagEntries + 0x60c;
    }
    headerSize = (headerSize + 15) & ~15;
    heap->Size = (unsigned short)(headerSize >> 4);
    heap->EntryFlags = 1;
    heap->Signature = 0xeeffeeff;
    heap->Flags = flags;
    heap->ForceFlags = flags & 0x6001007d;
    heap->FreeListsInUseTerminate = 0xffff;
    heap->HeaderValidateLength = (unsigned short)((char *)nextHeader - (char *)heap);
    heap->HeaderValidateCopy = 0;
    freeList = &heap->FreeLists[0];
    n = 128;
    while (n--) {
        InitializeListHead(freeList);
        freeList++;
    }
    InitializeListHead(&heap->VirtualAllocdBlocks);
    if (lock == (void *)-1) {
        lock = nextHeader;
        RtlInitializeCriticalSection(lock);
        nextHeader = (char *)lock + 0x1c;
    }
    heap->LockVariable = lock;
    if (!func_0010D12C(heap, (char *)heap + headerSize, 0, segmentFlags, committedBase, uncommittedBase,
                       (char *)committedBase + reserveSize))
        return 0;
    heap->ProcessHeapsListIndex = 0;
    heap->SegmentReserve = parameters->SegmentReserve;
    heap->SegmentCommit = parameters->SegmentCommit;
    heap->DeCommitFreeBlockThreshold = parameters->DeCommitFreeBlockThreshold >> 4;
    heap->DeCommitTotalFreeThreshold = parameters->DeCommitTotalFreeThreshold >> 4;
    heap->MaximumAllocationSize = parameters->MaximumAllocationSize;
    heap->VirtualMemoryThreshold = (parameters->VirtualMemoryThreshold + 15) >> 4;
    heap->CommitRoutine = parameters->CommitRoutine;
    heap->AlignRound = 0x1f;
    heap->AlignMask = 0xfffffff0;
    return heap;
}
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
