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
struct Heap {
    unsigned char unk0[0x14];
    unsigned long Flags;
    unsigned long ForceFlags;
    unsigned long VirtualMemoryThreshold;
    unsigned long SegmentReserve;
    unsigned long SegmentCommit;
    unsigned long DeCommitFreeBlockThreshold;
    unsigned long DeCommitTotalFreeThreshold;
    unsigned long TotalFreeSize;
    unsigned char unk34[0x24];
    HeapList VirtualAllocdBlocks;
    HeapSegment *Segments[64];
    unsigned char FreeListsInUseBytes[32];
    HeapList FreeLists[128];
    void *LockVariable;
};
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

void func_0010DA9F(int a,int flags,int size){extern int func_0013EEE4(...);extern char D_001DF068;int *p=(int*)a;int rounded,blocks;func_0013EEE4(&D_001DF068,0x180);flags|=p[6];if(size==0)size=1;rounded=(size+31)&~15;blocks=rounded>>4;if((flags&1)==0)func_0013EEE4(0,0);if(blocks>=128)return;}

#pragma optimize("", on)
#pragma optimize("y", off)
#pragma optimize("s", on)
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
