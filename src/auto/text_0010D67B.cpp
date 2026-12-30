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
typedef union HeapFlags { unsigned long value; unsigned char bytes[4]; } HeapFlags;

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
EXTERN_C unsigned long __cdecl _exception_code(void);
EXTERN_C __declspec(dllimport) long __stdcall NtQueryVirtualMemory(void *base, MemoryBasicInformation *info);
EXTERN_C __declspec(dllimport) void __stdcall RtlInitializeCriticalSection(void *);
unsigned char __stdcall xbox_heap_initialize_segment(Heap *heap, void *segment, unsigned char index, unsigned long flags, void *base, void *commit, void *reserveEnd);
extern unsigned char D_0037C071, D_0037C072;
extern unsigned long D_001E6760, D_001E6764, D_001E6768, D_001E676C;
extern unsigned char D_00010000;
void __cdecl D_0000FFFF(void);
#define InitializeListHead(head) ((head)->Flink = (head)->Blink = (head))
/* heap event passed to the profiler's hook */
struct HeapEvent { void *mem; unsigned long flags; unsigned long size; };
extern unsigned char D_0000FF00;
EXTERN_C unsigned long __readfsdword(unsigned long);
#pragma intrinsic(__readfsdword)
EXTERN_C __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void *);
EXTERN_C __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void *);
EXTERN_C __declspec(dllimport) long __stdcall NtFreeVirtualMemory(void **base, unsigned long *size, unsigned long type);
void * __stdcall xbox_heap_coalesce_free_block(Heap *heap, void *block, unsigned long *size, char flags);
void __stdcall xbox_heap_insert_free_block(Heap *heap, HeapFreeEntry *block, unsigned long freeSize);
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
EXTERN_C void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
EXTERN_C __declspec(dllimport) long __stdcall NtAllocateVirtualMemory(void **base, unsigned long zeroBits, unsigned long *size, unsigned long type, unsigned long protect);
EXTERN_C __declspec(dllimport) void __stdcall RtlRaiseException(HeapExceptionRecord *);
signed char __fastcall func_0010EC50(unsigned long bits);
HeapFreeEntry * __stdcall xbox_heap_extend(Heap *heap, unsigned long size);

void func_00040000(void); /* the constant 0x40000, which the analysis took for an address */
void *func_0013EB10(void *, const void *, unsigned int);
#pragma optimize("", on)
#pragma optimize("y", off)
#pragma optimize("s", on)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
/* Emits nothing: slides the scheduler's windows. */
#define BARRIER1 _ReadWriteBarrier();
#define BARRIER2 BARRIER1 BARRIER1
#define BARRIER4 BARRIER2 BARRIER2
#define BARRIER8 BARRIER4 BARRIER4
#define BARRIER16 BARRIER8 BARRIER8
#define BARRIER32 BARRIER16 BARRIER16
// RtlCreateHeap: sets up a heap in the given base (or reserves a new one),
// fills in its header, free lists and critical section, and returns it.
// Returns 0 when the arguments can't make a heap.
Heap * __stdcall func_0010D67B(unsigned long Flags, void *HeapBase, unsigned long ReserveSize, unsigned long CommitSize, void *Lock, HeapParameters *Parameters)
{
    unsigned long headerSize;
    Heap *heap = 0;
    unsigned segmentFlags;
    void *committedBase;
    char *uncommittedBase;
    char *nextHeader;
    long status = 0;
    HeapUncommittedRange *range;
    HeapUncommittedRange **link;
    HeapList *freeList;
    unsigned long n;
    unsigned long heapFlags;
    void *heapLock;
    void *base;
    Heap *newHeap;
    MemoryBasicInformation memory;
    HeapParameters temp;

    memset(&temp, 0, sizeof(temp));
    if (Parameters) {
        __try {
            if (Parameters->Length == sizeof(temp))
                func_0013EB10(&temp, Parameters, sizeof(temp));
        } __except (1) {
            status = _exception_code();
        }
        if (status < 0)
            return 0;
    }
    if (D_0037C072 & 0x20)
        *(unsigned char *)&Flags |= 0x80;
    if (temp.SegmentReserve == 0)
        temp.SegmentReserve = D_001E6760;
    if (temp.SegmentCommit == 0)
        temp.SegmentCommit = D_001E6764;
    if (temp.DeCommitFreeBlockThreshold == 0)
        temp.DeCommitFreeBlockThreshold = D_001E676C;
    if (temp.DeCommitTotalFreeThreshold == 0)
        temp.DeCommitTotalFreeThreshold = D_001E6768;
    if (temp.MaximumAllocationSize == 0)
        temp.MaximumAllocationSize = 0x7ffdefff;
    if (temp.VirtualMemoryThreshold == 0 || temp.VirtualMemoryThreshold > 0xff000)
        temp.VirtualMemoryThreshold = 0xff000;
    if (CommitSize == 0) {
        CommitSize = 0x1000;
        if (ReserveSize == 0)
            ReserveSize = (unsigned long)func_00040000;
        else
            ReserveSize = (ReserveSize + 0xfff) & ~0xfff;
    } else {
        int size = (CommitSize + 0xfff) & ~0xfff;
        CommitSize = size;
        if (ReserveSize == 0) {
            size += (int)0xFFFF;
            ReserveSize = size & 0xffff0000;
        } else {
            ReserveSize = (ReserveSize + 0xfff) & ~0xfff;
        }
    }
    headerSize = sizeof(Heap);
    if (!(*(volatile unsigned long *)&Flags & 1)) {
        if (Lock) {
            ((unsigned char *)&Flags)[3] |= 0x80;
        } else {
            headerSize += 0x1c;
            Lock = (void *)-1;
        }
    } else if (Lock != 0) {
        return 0;
    }
    base = *(void *volatile *)&HeapBase;
    if (base != 0) {
        if (temp.CommitRoutine != 0) {
            if (temp.InitialCommit == 0 || temp.InitialReserve == 0 ||
                temp.InitialCommit > temp.InitialReserve || (Flags & 2))
                return 0;
            committedBase = base;
            uncommittedBase = (char *)base + temp.InitialCommit;
            ReserveSize = temp.InitialReserve;
            memset(base, 0, 0x1000);
        } else {
            if (NtQueryVirtualMemory(*(void *volatile *)&HeapBase, &memory) < 0)
                return 0;
            if (memory.BaseAddress != HeapBase)
                return 0;
            if (memory.State == (unsigned long)&D_00010000)
                return 0;
            committedBase = memory.BaseAddress;
            if (memory.State == 0x1000) {
                memset(committedBase, 0, 0x1000);
                CommitSize = memory.RegionSize;
                uncommittedBase = (char *)committedBase + CommitSize;
                status = NtQueryVirtualMemory(uncommittedBase, &memory);
                ReserveSize = CommitSize;
                if (status >= 0 && memory.State == 0x2000)
                    ReserveSize = memory.RegionSize + CommitSize;
            } else {
                CommitSize = 0x1000;
                uncommittedBase = (char *)committedBase;
            }
        }
        segmentFlags = 1;
        heap = (Heap *)HeapBase;
    } else {
        if (temp.CommitRoutine != 0)
            return 0;
        status = NtAllocateVirtualMemory((void **)&heap, 0, &ReserveSize, 0x2000, 4);
        if (status < 0)
            return 0;
        segmentFlags = 0;
        if (CommitSize == 0)
            CommitSize = 0x1000;
        committedBase = heap;
        uncommittedBase = (char *)heap;
    }
    if (committedBase == uncommittedBase) {
        status = NtAllocateVirtualMemory(&committedBase, 0, &CommitSize, 0x1000, 4);
        if (status < 0) {
            if (!HeapBase)
                NtFreeVirtualMemory((void **)&heap, &ReserveSize, 0x8000);
            return 0;
        }
        uncommittedBase += CommitSize;
    }
    nextHeader = (char *)(((unsigned long)(heap + 1) + 7) & ~7);
    range = (HeapUncommittedRange *)nextHeader;
    headerSize += 8 * sizeof(HeapUncommittedRange);
    link = &heap->UnusedUnCommittedRanges;
    n = 8;
    while (n--) {
        *link = range;
        link = &range->Next;
        range++;
    }
    nextHeader = (char *)range;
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
    (*(Heap *volatile *)&heap)->Flags = Flags;
    heap->ForceFlags = Flags & 0x6001007d;
    heap->FreeListsInUseTerminate = 0xffff;
    heap->HeaderValidateLength = (unsigned short)(nextHeader - (char *)heap);
    heap->HeaderValidateCopy = 0;
    freeList = &heap->FreeLists[0];
    for (n = 128; n != 0; n--) {
        InitializeListHead(freeList);
        freeList++;
    }
    InitializeListHead(&heap->VirtualAllocdBlocks);
    heapLock = Lock;
    if (heapLock == (void *)-1) {
        heapLock = nextHeader;
        RtlInitializeCriticalSection(heapLock);
    }
    heap->LockVariable = heapLock;
    if (!xbox_heap_initialize_segment(heap, (char *)heap + headerSize, 0, segmentFlags, committedBase, uncommittedBase,
                       (char *)committedBase + ReserveSize))
        return 0;
    heap->ProcessHeapsListIndex = 0;
    heap->SegmentReserve = temp.SegmentReserve;
    heap->SegmentCommit = temp.SegmentCommit;
    heap->DeCommitFreeBlockThreshold = temp.DeCommitFreeBlockThreshold >> 4;
    heap->DeCommitTotalFreeThreshold = temp.DeCommitTotalFreeThreshold >> 4;
    heap->MaximumAllocationSize = temp.MaximumAllocationSize;
    heap->VirtualMemoryThreshold = (temp.VirtualMemoryThreshold + 15) >> 4;
    heap->CommitRoutine = temp.CommitRoutine;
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
                                if (freeSize <= (unsigned long)0xFF00) {
                                    splitBlock->Size = (unsigned short)freeSize;
                                    if (!(splitBlock->Flags & 0x10))
                                        (splitBlock + freeSize)->PreviousSize = (unsigned short)freeSize;
                                    InsertFreeBlock(heap, splitBlock, (unsigned short)freeSize);
                                    heap->TotalFreeSize += freeSize;
                                } else {
                                    xbox_heap_insert_free_block(heap, splitBlock, freeSize);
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
            freeBlock = xbox_heap_extend(heap, allocationSize);
            if (freeBlock != 0) {
                RemoveEntryList(&freeBlock->FreeList);
                goto SplitFreeBlock;
            }
            status = 0xc0000017;
        } else if (heap->Flags & 2) {
            virtualBlock = 0;
            if (exceptionRecord.NumberParameters & 1) allocationSize += 0x20; else allocationSize += 0x20;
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
        HeapEvent event;
        event.mem = returnValue;
        event.flags = size;
        int *hook;
        if (event.size & 1) { event.size = 0; _ReadWriteBarrier(); hook = *(int **)(__readfsdword(0x20) + 0x250); } else { event.size = 0; _ReadWriteBarrier(); hook = *(int **)(__readfsdword(0x20) + 0x250); }
        if (hook != 0)
            ((void (__stdcall *)(int, void *))hook[5])(10, &event);
    }
    return returnValue;
}
// Frees a block from the heap (the Xbox kernel's RtlFreeHeap): a small block goes back on
// the dedicated free lists, a medium one on the non-dedicated lists, and a large one is
// coalesced and decommitted. Blocks allocated straight from virtual memory are returned to
// the kernel. Returns 0 only if that release fails.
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
            freeBlock = (HeapFreeEntry *)xbox_heap_coalesce_free_block(heap, busy, &freeSize, 0);
            if (freeSize < 0x80) {
                InsertDedicatedFreeBlock(heap, freeBlock, (unsigned short)freeSize);
                heap->TotalFreeSize += freeSize;
            } else if (freeSize < heap->DeCommitFreeBlockThreshold ||
                       heap->TotalFreeSize + freeSize < heap->DeCommitTotalFreeThreshold) {
                if (freeSize <= (unsigned long)&D_0000FF00) {
                    InsertNonDedicatedFreeBlock(heap, freeBlock, (unsigned short)freeSize);
                    heap->TotalFreeSize += freeSize;
                } else {
                    xbox_heap_insert_free_block(heap, freeBlock, freeSize);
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
