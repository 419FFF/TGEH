/* 25 functions from 0x0010E40E to 0x0010F399, found by Ghidra. */
#include "common.h"

/* written so it compiles as C too: the original was C */
#ifdef __cplusplus
#define EXTERN_C extern "C"
#else
#define EXTERN_C extern
#endif
EXTERN_C void *memset(void *, int, unsigned int);

/* The heap, as text_0010D67B.cpp (the allocate and free half) has it */
typedef struct HeapList HeapList;
typedef struct HeapFreeEntry HeapFreeEntry;
typedef struct HeapEntryExtra HeapEntryExtra;
typedef struct HeapVirtualAllocEntry HeapVirtualAllocEntry;
typedef struct HeapSegment HeapSegment;
typedef struct Heap Heap;
typedef struct HeapEvent HeapEvent;
typedef struct HeapExceptionRecord HeapExceptionRecord;
struct HeapList { HeapList *Flink; HeapList *Blink; };
struct HeapFreeEntry {
    unsigned short Size;
    unsigned short PreviousSize;
    unsigned char SegmentIndex;
    unsigned char Flags;
    unsigned char UnusedBytes;
    unsigned char SmallTagIndex;
    HeapList FreeList;
};
struct HeapEntryExtra {
    unsigned short unk0;
    unsigned short TagIndex;
    unsigned long Settable;
    unsigned long unk8[2];
};
struct HeapVirtualAllocEntry {
    HeapList Entry;
    unsigned char ExtraStuff[16];
    unsigned long CommitSize;
    unsigned long ReserveSize;
};
struct HeapSegment {
    unsigned char unk0[0x40];
    HeapFreeEntry *LastEntry;
};
struct Heap {
    unsigned char unk0[0x18];
    unsigned long ForceFlags;
    unsigned char unk1C[0x14];
    unsigned long TotalFreeSize;
    unsigned char unk34[0x1c];
    unsigned long AlignRound;
    unsigned long AlignMask;
    HeapList VirtualAllocdBlocks;
    HeapSegment *Segments[64];
    unsigned char FreeListsInUseBytes[16];
    unsigned char unk170[0xc];
    void *PseudoTagEntries;
    HeapList FreeLists[128];
    void *LockVariable;
};
struct HeapEvent { void *mem; unsigned long flags; unsigned long size; };
struct HeapExceptionRecord {
    unsigned long ExceptionCode;
    unsigned long ExceptionFlags;
    HeapExceptionRecord *ExceptionRecord;
    void *ExceptionAddress;
    unsigned long NumberParameters;
    unsigned long ExceptionInformation[15];
};
EXTERN_C unsigned long __cdecl _exception_code(void);
EXTERN_C unsigned long __readfsdword(unsigned long);
#pragma intrinsic(__readfsdword)
EXTERN_C __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void *);
EXTERN_C __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void *);
EXTERN_C __declspec(dllimport) long __stdcall NtFreeVirtualMemory(void **base, unsigned long *size, unsigned long type);
EXTERN_C __declspec(dllimport) unsigned long __stdcall RtlCompareMemoryUlong(void *, unsigned long, unsigned long);
EXTERN_C __declspec(dllimport) void __stdcall RtlRaiseException(HeapExceptionRecord *);
void __stdcall xbox_heap_insert_free_block(Heap *heap, HeapFreeEntry *block, unsigned long freeSize);
HeapEntryExtra *__stdcall func_0010CCE3(HeapFreeEntry *busy);
unsigned char __stdcall func_0010CCFF(Heap *heap, unsigned long flags, HeapFreeEntry *busy, unsigned long size, unsigned long index);
void *__stdcall func_0010DA9F(void *heapHandle, unsigned long flags, unsigned long size);
unsigned char __stdcall func_0010E21A(void *heapHandle, unsigned long flags, void *mem);
void *func_0013EB10(void *, const void *, unsigned int);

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
#define SetFreeListBit(heap, block) { \
    unsigned long _Index_; \
    unsigned long _Bit_; \
    _Index_ = (block)->Size >> 3; \
    _Bit_ = 1 << ((block)->Size & 7); \
    (heap)->FreeListsInUseBytes[_Index_] |= _Bit_; \
}
#define ClearFreeListBit(heap, block) { \
    unsigned long _Index_; \
    unsigned long _Bit_; \
    _Index_ = (block)->Size >> 3; \
    _Bit_ = 1 << ((block)->Size & 7); \
    (heap)->FreeListsInUseBytes[_Index_] ^= _Bit_; \
}
#define InsertFreeBlock(heap, block, size) { \
    HeapList *_HEAD; \
    HeapList *_NEXT; \
    HeapFreeEntry *_FB1; \
    (block)->Flags &= ~7; \
    if ((size) < 0x80) { \
        _HEAD = &(heap)->FreeLists[(size)]; \
        if (_HEAD->Flink == _HEAD) { \
            SetFreeListBit(heap, block); \
        } \
    } else { \
        _HEAD = &(heap)->FreeLists[0]; \
        _NEXT = _HEAD->Flink; \
        while (_HEAD != _NEXT) { \
            _FB1 = (HeapFreeEntry *)((char *)_NEXT - 8); \
            if ((size) <= _FB1->Size) break; \
            _NEXT = _NEXT->Flink; \
        } \
        _HEAD = _NEXT; \
    } \
    InsertTailList(_HEAD, &(block)->FreeList); \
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
    if ((block)->Flags & 4) { \
        unsigned long cb; \
        unsigned long cbEqual; \
        cb = ((block)->Size << 4) - 0x18; \
        if (((block)->Flags & 2) && cb > 4) \
            cb -= 4; \
        cbEqual = RtlCompareMemoryUlong((char *)(block) + 0x18, cb, 0xfeeefeee); \
    } \
}
EXTERN_C void _ReadWriteBarrier(void);
#pragma intrinsic(memset, _ReadWriteBarrier)
/* tells the profiler's hook, when there is one, about an allocation (10) or a free (11) */
static __forceinline void NotifyHeapEvent(int type, void *mem, unsigned long size)
{
    HeapEvent event;
    int *hook;
    event.mem = mem;
    event.flags = size;
    event.size = 0;
    hook = *(int **)(__readfsdword(0x20) + 0x250);
    if (hook != 0)
        ((void (__stdcall *)(int, void *))hook[5])(type, &event);
}
/* the same; both arms are equal, the compiler merges them after it has chosen registers */
static __forceinline void ReportHeapEvent(int type, void *mem, unsigned long size)
{
    HeapEvent event;
    int *hook;
    event.mem = mem;
    event.flags = size;
    if (event.size & 1) {
        event.size = 0;
        _ReadWriteBarrier();
        hook = *(int **)(__readfsdword(0x20) + 0x250);
    } else {
        event.size = 0;
        _ReadWriteBarrier();
        hook = *(int **)(__readfsdword(0x20) + 0x250);
    }
    if (hook != 0)
        ((void (__stdcall *)(int, void *))hook[5])(type, &event);
}
static __forceinline unsigned long HeapMin(unsigned long a, unsigned long b)
{
    return a < b ? a : b;
}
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
                        if (decommitSize & 1) { if (decommitSize & 2) allocationIndex += 1; else allocationIndex += 1; } else { if (decommitSize & 2) allocationIndex += 1; else allocationIndex += 1; }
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
                                { if ((unsigned long)decommitBase & 1) { if ((unsigned long)decommitBase & 2) virtualBlock->CommitSize -= decommitSize; else virtualBlock->CommitSize -= decommitSize; } else { if ((unsigned long)decommitBase & 2) virtualBlock->CommitSize -= decommitSize; else virtualBlock->CommitSize -= decommitSize; } }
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
                                if ((decommitSize & 1) && ((unsigned long)decommitBase & 1) && (oldSize & 0x1000000)) heap->TotalFreeSize += freeSize; else heap->TotalFreeSize += freeSize;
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
                                        xbox_heap_insert_free_block(heap, splitBlock, freeSize);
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
                                if ((unsigned long)decommitBase & 1) func_0013EB10(newMem, mem, size < oldSize ? size : oldSize); else func_0013EB10(newMem, mem, size < oldSize ? size : oldSize);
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
    void *result = mem;
    if (oldMem == result) {
        int *hook;
        { HeapEvent event; event.mem = result; event.flags = 0; event.size = 0;
          hook = *(int **)(__readfsdword(0x20) + 0x250);
          if (hook != 0) { ((void (__stdcall *)(int, void *))hook[5])(11, &event); _ReadWriteBarrier(); result = mem; } }
        {
            HeapEvent event;
            event.mem = result; event.flags = size; event.size = 0;
            hook = *(int **)(__readfsdword(0x20) + 0x250);
            if (hook != 0) { if ((int)hook & 1) hook = ((int *(__stdcall *)(int, void *))hook[5])(10, &event); else if ((int)hook & 2) hook = ((int *(__stdcall *)(int, void *))hook[5])(10, &event); else hook = ((int *(__stdcall *)(int, void *))hook[5])(10, &event); _ReadWriteBarrier(); result = mem; }
            if ((int)hook & 1) _ReadWriteBarrier(); else _ReadWriteBarrier();
        }
    }
    return result;
}
