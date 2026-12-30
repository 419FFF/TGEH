/* 8 functions from 0x0010C944 to 0x0010D67B, found by Ghidra. */
#include "common.h"
#include "xbox_heap_free_list.h"

struct HeapList { HeapList *Flink; HeapList *Blink; };
struct HeapFreeEntry {
    unsigned short Size;
    unsigned short PreviousSize;
    unsigned char SegmentIndex;
    unsigned char Flags;
    unsigned char unk6[2];
    HeapList FreeList;
};
struct HeapSegment { unsigned char unk0[0x2c]; HeapFreeEntry *LastValidEntry; unsigned long UnCommittedPages; unsigned char unk34[12]; HeapFreeEntry *LastEntry; };
struct Heap {
    unsigned char unk0[0x30];
    unsigned long TotalFreeSize;
    unsigned char unk34[0x2c];
    HeapSegment *Segments[64];
    unsigned char FreeListsInUseBytes[32];
    HeapList FreeLists[128];
};
void * __stdcall func_0010C5E5(HeapSegment *);
void __stdcall xbox_heap_recycle_range(HeapSegment *,void *);
static __forceinline void InsertHeapFreeEntry(Heap *heap,HeapFreeEntry *entry,unsigned short size)
{
 HeapList *list;
 entry->Flags &= 0xf8;
 if(size<0x80){
  list=&heap->FreeLists[size];
      if(list->Flink==list){
     unsigned long index=entry->Size>>3;
     unsigned long bit=1<<(entry->Size&7);
     heap->FreeListsInUseBytes[index]|=(unsigned char)bit;
    }
 } else {
  list=&heap->FreeLists[0];
  HeapList *next=list->Flink;
  while(list!=next){
   if(size<=((HeapFreeEntry*)((char*)next-8))->Size)break;
   next=next->Flink;
  }
  list=next;
 }
 HeapList *prev=list->Blink;
 entry->FreeList.Flink=list;
 entry->FreeList.Blink=prev;
 prev->Flink=&entry->FreeList;
 list->Blink=&entry->FreeList;
}
 static __forceinline void InsertHeapFreeBlock(Heap *heap,HeapFreeEntry *entry,unsigned long &freeSize)
{
 HeapList *list;
 HeapList *prev;
 entry->Flags &= 0xf8;
 unsigned short size=(unsigned short)freeSize;
 if(size<0x80){
  list=&heap->FreeLists[size];
  if(list->Flink==list){
   unsigned long index=entry->Size;
   heap->FreeListsInUseBytes[index>>3]|=(unsigned char)(1<<(index&7));
  }
 } else {
  HeapList *head=&heap->FreeLists[0];
  list=head->Flink;
  while(head!=list){
   if(size<=((HeapFreeEntry*)((char*)list-8))->Size)break;
   list=list->Flink;
  }
 }
 prev=list->Blink;
 entry->FreeList.Flink=list;
 entry->FreeList.Blink=prev;
 prev->Flink=&entry->FreeList;
 list->Blink=&entry->FreeList;
}
 void __cdecl D_0000FF00(void);
 void __cdecl D_0000FF01(void);
extern "C" __declspec(dllimport) long __stdcall NtAllocateVirtualMemory(char **base, unsigned long zeroBits, unsigned long *size, unsigned long type, unsigned long protect);
void __stdcall func_0010C726(void *p, unsigned int a, unsigned int b);
extern "C" __declspec(dllimport) long __stdcall NtFreeVirtualMemory(char **base, unsigned long *size, unsigned long type);
void * __stdcall xbox_heap_commit_pages(Heap *heap, HeapSegment *seg, unsigned long *size, int flags);
void * __stdcall xbox_heap_coalesce_free_block(Heap *heap, void *block, unsigned long *size, char flags);
extern "C" unsigned long (__stdcall *__imp__RtlCompareMemoryUlong)(void *, unsigned long, unsigned long);
#define RtlCompareMemoryUlong __imp__RtlCompareMemoryUlong
extern "C" void *memset(void *, int, unsigned int);
 #pragma intrinsic(memset)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define WEIGH(test) if (test) _ReadWriteBarrier(); else _ReadWriteBarrier();

static __forceinline void RemoveHeapFreeEntry(Heap *heap, HeapFreeEntry *entry)
{
 HeapList *next=entry->FreeList.Flink;
 HeapList *prev=entry->FreeList.Blink;
 prev->Flink=next;
 next->Blink=prev;
 if(next==prev && entry->Size<0x80){
  unsigned long size=entry->Size;
  heap->FreeListsInUseBytes[size>>3]^=(unsigned char)(1<<(size&7));
 }
 if(entry->Flags&4){
  unsigned long bytes=(entry->Size<<4)-0x18;
  if((entry->Flags&2) && bytes>4)bytes-=4;
  RtlCompareMemoryUlong((char*)entry+0x18,bytes,0xfeeefeee);
 }
}

static __forceinline void RemoveHeapFreeBlock(Heap *heap, HeapFreeEntry *entry)
{
 HeapList *next=entry->FreeList.Flink;
 HeapList *prev=entry->FreeList.Blink;
 prev->Flink=next;
 next->Blink=prev;
 if(next==prev && entry->Size<0x80){
  unsigned long size=entry->Size;
  unsigned char *map=&heap->FreeListsInUseBytes[size>>3];
  unsigned char bit=(unsigned char)(1<<(size&7));
  *map^=bit;
 }
 unsigned char flags=entry->Flags;
 if(flags&4){
  unsigned long bytes=(entry->Size<<4)-0x18;
  if((flags&2) && bytes>4)bytes-=4;
  RtlCompareMemoryUlong((char*)entry+0x18,bytes,0xfeeefeee);
 }
}

/* the same; `live` stays in a register other than the compare's result */
static __forceinline void RemoveHeapFreeBlockKeep(Heap *heap, HeapFreeEntry *entry, unsigned long &live)
{
 HeapList *next=entry->FreeList.Flink;
 HeapList *prev=entry->FreeList.Blink;
 prev->Flink=next;
 next->Blink=prev;
 if(next==prev && entry->Size<0x80){
  unsigned long size=entry->Size;
  unsigned char *map=&heap->FreeListsInUseBytes[size>>3];
  unsigned char bit=(unsigned char)(1<<(size&7));
  if(live&1)*map^=bit; else *map^=bit;
 }
 unsigned char flags=entry->Flags;
 if(flags&4){
  unsigned long bytes=(entry->Size<<4)-0x18;
  if((flags&2) && bytes>4)bytes-=4;
  unsigned long equal=RtlCompareMemoryUlong((char*)entry+0x18,bytes,0xfeeefeee);
  if((live&1) && (equal&1))_ReadWriteBarrier(); else _ReadWriteBarrier();
 }
}

/* the counterpart of InsertHeapFreeEntry */
static __forceinline void RemoveHeapFreeUnits(Heap *heap, HeapFreeEntry *entry)
{
 HeapList *next=entry->FreeList.Flink;
 HeapList *prev=entry->FreeList.Blink;
 prev->Flink=next;
 next->Blink=prev;
 if(next==prev && entry->Size<0x80){
  unsigned long index=entry->Size>>3;
  unsigned long bit=1<<(entry->Size&7);
  heap->FreeListsInUseBytes[index]^=(unsigned char)bit;
 }
 unsigned char flags=entry->Flags;
 if(flags&4){
  unsigned long bytes=(entry->Size<<4)-0x18;
  if((flags&2) && bytes>4)bytes-=4;
  RtlCompareMemoryUlong((char*)entry+0x18,bytes,0xfeeefeee);
 }
}

/* RemoveHeapFreeBlock; `live` stays in a register over the bitmap's update only */
static __forceinline void RemoveHeapFreeBlockArms(Heap *heap, HeapFreeEntry *entry, unsigned long &live)
{
 HeapList *next=entry->FreeList.Flink;
 HeapList *prev=entry->FreeList.Blink;
 prev->Flink=next;
 next->Blink=prev;
 if(next==prev && entry->Size<0x80){
  unsigned long size=entry->Size;
  unsigned char *map=&heap->FreeListsInUseBytes[size>>3];
  unsigned char bit=(unsigned char)(1<<(size&7));
  if(live&1)*map^=bit; else *map^=bit;
 }
 unsigned char flags=entry->Flags;
 if(flags&4){
  unsigned long bytes=(entry->Size<<4)-0x18;
  if((flags&2) && bytes>4)bytes-=4;
  RtlCompareMemoryUlong((char*)entry+0x18,bytes,0xfeeefeee);
 }
}

/* InsertHeapFreeBlock with the bitmap's byte and bit as locals */
static __forceinline void InsertHeapFreeBlockBit(Heap *heap,HeapFreeEntry *entry,unsigned long &freeSize)
{
 HeapList *list;
 HeapList *prev;
 entry->Flags &= 0xf8;
 unsigned short size=(unsigned short)freeSize;
 if(size<0x80){
  list=&heap->FreeLists[size];
  if(list->Flink==list){
   unsigned long units=entry->Size;
   unsigned char *map=&heap->FreeListsInUseBytes[units>>3];
   unsigned char bit=(unsigned char)(1<<(units&7));
   *map|=bit;
  }
 } else {
  HeapList *head=&heap->FreeLists[0];
  list=head->Flink;
  while(head!=list){
   if(size<=((HeapFreeEntry*)((char*)list-8))->Size)break;
   list=list->Flink;
  }
 }
 prev=list->Blink;
 entry->FreeList.Flink=list;
 entry->FreeList.Blink=prev;
 prev->Flink=&entry->FreeList;
 list->Blink=&entry->FreeList;
}

#pragma optimize("y", off)
#pragma optimize("s", on)
// Coalesces a freed heap block with the free neighbours before and after it (up to the
// 0xFF00-byte block limit). *size is the block's size in bytes and is updated to the merged
// size; returns the start of the merged block.
void * __stdcall xbox_heap_coalesce_free_block(Heap *heap, void *block, unsigned long *size, char in_free_list)
{
 HeapFreeEntry *entry=(HeapFreeEntry*)block;
 HeapFreeEntry *adj=entry-entry->PreviousSize;
 if(adj!=entry && !(adj->Flags&1) && adj->Size+*size<=(unsigned long)&D_0000FF00){
  if(in_free_list){
   RemoveHeapFreeEntry(heap,entry);
   heap->TotalFreeSize-=entry->Size;
   in_free_list=0;
  }
  RemoveHeapFreeEntry(heap,adj);
  adj->Flags=entry->Flags&0x10;
  if(adj->Flags&0x10)
   *(HeapFreeEntry**)((char*)heap->Segments[adj->SegmentIndex]+0x40)=adj;
  *size+=adj->Size;
  heap->TotalFreeSize-=adj->Size;
  unsigned short merged=(unsigned short)*size;
  entry=adj;
  adj->Size=merged;
  if(!(adj->Flags&0x10))(adj+*size)->PreviousSize=(unsigned short)*size;
 }
 if(!(entry->Flags&0x10)){
  adj=entry+*size;
  if(!(adj->Flags&1) && adj->Size+*size<=(unsigned long)&D_0000FF00){
   if(in_free_list){
    RemoveHeapFreeEntry(heap,entry);
    heap->TotalFreeSize-=entry->Size;
   }
   entry->Flags=adj->Flags&0x10;
   if(entry->Flags&0x10)
    *(HeapFreeEntry**)((char*)heap->Segments[entry->SegmentIndex]+0x40)=entry;
   RemoveHeapFreeEntry(heap,adj);
   *size+=adj->Size;
   heap->TotalFreeSize-=adj->Size;
   entry->Size=(unsigned short)*size;
   if(!(entry->Flags&0x10))(entry+*size)->PreviousSize=(unsigned short)*size;
  }
 }
 return entry;
}
#pragma optimize("", on)

void __stdcall xbox_heap_insert_free_block(Heap *heap, HeapFreeEntry *block, unsigned long freeSize)
{
    unsigned short prevSize;
    unsigned long size;
    unsigned char flags, segIndex;
    HeapSegment *segment;
    HeapList *list;

    prevSize = block->PreviousSize;
    segIndex = block->SegmentIndex;
    segment = heap->Segments[segIndex];
    flags = block->Flags;
    heap->TotalFreeSize += freeSize;
    while (freeSize != 0) {
        if (freeSize > (unsigned long)&D_0000FF00) {
            size = 0xFF00;
            if (freeSize == 0xFF01)
                size = 0xFF00 - 16;
            block->Flags = 0;
        } else {
            size = freeSize;
            block->Flags = flags;
        }
        block->Flags &= 0xf8;
        block->PreviousSize = prevSize;
        block->SegmentIndex = segIndex;
        block->Size = (unsigned short)size;
        if ((unsigned short)size < 0x80) {
            list = &heap->FreeLists[(unsigned short)size];
            if (list->Flink == list)
                heap->FreeListsInUseBytes[(unsigned short)size >> 3] |= (unsigned char)(1 << ((unsigned short)size & 7));
        } else {
            HeapList *head = &heap->FreeLists[0];
            list = head->Flink;
            while (head != list) {
                if ((unsigned short)size <= ((HeapFreeEntry *)((char *)list - 8))->Size)
                    break;
                list = list->Flink;
            }
        }
        {
            HeapList *blink = list->Blink;
            block->FreeList.Flink = list;
            block->FreeList.Blink = blink;
            blink->Flink = &block->FreeList;
            list->Blink = &block->FreeList;
        }
        prevSize = (unsigned short)size;
        freeSize -= (unsigned short)size;
        block = block + (unsigned short)size;
        if (block >= segment->LastValidEntry)
            return;
    }
    if (!(flags & 0x10))
        block->PreviousSize = prevSize;
}
#pragma optimize("", on)
#pragma optimize("y", on)
unsigned short *__stdcall func_0010CCE3(unsigned short *p) { if(*((unsigned char *)p+5)&8) return (unsigned short *)((char *)p-24); return (unsigned short *)((char *)p+(*p*16)-16); }
#pragma optimize("y", off)

/* InsertHeapFreeSplit, with the bitmap's index and bit as in InsertHeapFreeEntry */
static __forceinline void InsertHeapFreeSplitBit(Heap *heap, HeapFreeEntry *entry, unsigned long &freeSize)
{
  HeapList *list;
  entry->Flags &= 0xf8;
  unsigned short size = (unsigned short)freeSize;
  if (size < 0x80) {
    list = &heap->FreeLists[size];
    if (list->Flink == list) {
      unsigned long index = entry->Size >> 3;
      unsigned long bit = 1 << (entry->Size & 7);
      heap->FreeListsInUseBytes[index] |= (unsigned char)bit;
    }
  } else {
    list = &heap->FreeLists[0];
    HeapList *next = list->Flink;
    while (list != next) {
      if (size <= ((HeapFreeEntry *)((char *)next - 8))->Size)
        break;
      next = next->Flink;
    }
    list = next;
  }
  HeapList *prev = list->Blink;
  entry->FreeList.Flink = list;
  entry->FreeList.Blink = prev;
  prev->Flink = &entry->FreeList;
  list->Blink = &entry->FreeList;
}
/* the same, reading the size where it's used */
static __forceinline void InsertHeapFreeSplitSize(Heap *heap, HeapFreeEntry *entry, unsigned long &freeSize)
{
  HeapList *list;
  entry->Flags &= 0xf8;
  if ((unsigned short)freeSize < 0x80) {
    list = &heap->FreeLists[(unsigned short)freeSize];
    if (list->Flink == list) {
      unsigned long index = entry->Size >> 3;
      unsigned long bit = 1 << (entry->Size & 7);
      heap->FreeListsInUseBytes[index] |= (unsigned char)bit;
    }
  } else {
    list = &heap->FreeLists[0];
    HeapList *next = list->Flink;
    while (list != next) {
      if ((unsigned short)freeSize <= ((HeapFreeEntry *)((char *)next - 8))->Size)
        break;
      next = next->Flink;
    }
    list = next;
  }
  HeapList *prev = list->Blink;
  entry->FreeList.Flink = list;
  entry->FreeList.Blink = prev;
  prev->Flink = &entry->FreeList;
  list->Blink = &entry->FreeList;
}
/* InsertHeapFreeEntry, with the size read after the flags are cleared */
static __forceinline void InsertHeapFreeSplit(Heap *heap, HeapFreeEntry *entry, unsigned long &freeSize)
{
  HeapList *list;
  entry->Flags &= 0xf8;
  unsigned short size = (unsigned short)freeSize;
  if (size < 0x80) {
    list = &heap->FreeLists[size];
    if (list->Flink == list) {
      unsigned long index = entry->Size;
      heap->FreeListsInUseBytes[index >> 3] |= (unsigned char)(1 << (index & 7));
    }
  } else {
    list = &heap->FreeLists[0];
    HeapList *next = list->Flink;
    while (list != next) {
      if (size <= ((HeapFreeEntry *)((char *)next - 8))->Size)
        break;
      next = next->Flink;
    }
    list = next;
  }
  HeapList *prev = list->Blink;
  entry->FreeList.Flink = list;
  entry->FreeList.Blink = prev;
  prev->Flink = &entry->FreeList;
  list->Blink = &entry->FreeList;
}
#pragma optimize("y", off)
#pragma optimize("s", on)
/* Grows the busy heap block `busy` to hold `size` bytes (index is its new size in 16-byte units)
   by taking the free block after it, or the uncommitted pages after it, and splitting off any
   remainder as a free block. Returns 1 on success, 0 if the block can't grow in place.
   With HEAP_ZERO_MEMORY (flag 8) the new tail is zeroed. */
unsigned char __stdcall func_0010CCFF(Heap *heap, unsigned long flags, HeapFreeEntry *busy, unsigned long size, unsigned long index)
{
  unsigned long freeSize;
  unsigned long oldSize;
  HeapFreeEntry *freeBlock;
  HeapFreeEntry *split;
  HeapFreeEntry *split2;
  unsigned char entryFlags;
  unsigned char freeFlags;
  if (index > *(unsigned long *)((char *)heap + 0x1c))
    return 0;
  entryFlags = busy->Flags;
  freeBlock = busy + busy->Size;
  if (entryFlags & 0x10)
  {
    freeSize = (index - busy->Size) << 4;
    freeSize = (freeSize + 0xfff) & ~0xfff;
    freeBlock = (HeapFreeEntry *)xbox_heap_commit_pages(heap, heap->Segments[busy->SegmentIndex], &freeSize, (int)freeBlock);
    if (freeBlock == 0)
      return 0;
    freeSize >>= 4;
    freeBlock = (HeapFreeEntry *)xbox_heap_coalesce_free_block(heap, freeBlock, &freeSize, 0);
    freeFlags = freeBlock->Flags;
    if (freeSize + busy->Size < index)
    {
      xbox_heap_insert_free_block(heap, freeBlock, freeSize);
      heap->TotalFreeSize += freeSize;
      return 0;
    }
    freeSize += busy->Size;
  }
  else
  {
    freeFlags = freeBlock->Flags;
    if (freeFlags & 1)
      return 0;
    freeSize = busy->Size + freeBlock->Size;
    if (freeSize < index)
      return 0;
    RemoveHeapFreeEntry(heap, freeBlock);
    heap->TotalFreeSize -= freeBlock->Size;
  }
  freeSize -= index;
  oldSize = (busy->Size << 4) - busy->unk6[0];
  if (freeSize <= 2)
  {
    index += freeSize;
    freeSize = 0;
  }
  if (entryFlags & 2)
  {
    HeapFreeEntry *oldExtra = busy + *(volatile unsigned short *)&busy->Size - 1;
    HeapFreeEntry *newExtra = busy + index - 1;
    *newExtra = *oldExtra;
  }
  if (freeSize == 0)
  {
    unsigned char last = freeFlags & 0x10;
    unsigned char unused = (unsigned char)((index << 4) - size);
    busy->Size = (unsigned short)index;
    busy->unk6[0] = unused;
    busy->Flags |= last;
    if (!last) {
      WEIGH(unused & 1)
      (busy + (unsigned short)index)->PreviousSize = (unsigned short)index;
    }
    else
      heap->Segments[busy->SegmentIndex]->LastEntry = busy;
  }
  else
  {
    busy->Size = (unsigned short)index;
    busy->unk6[0] = (unsigned char)((index << 4) - size);
    WEIGH(index & 1)
    split = busy + index;
    split->PreviousSize = (unsigned short)index;
    split->SegmentIndex = busy->SegmentIndex;
    if (freeFlags & 0x10)
    {
      heap->Segments[split->SegmentIndex]->LastEntry = split;
      split->Flags = freeFlags;
      split->Size = (unsigned short)freeSize;
      InsertHeapFreeSplitBit(heap, split, freeSize);
      heap->TotalFreeSize += freeSize;
    }
    else
    {
      split2 = split + freeSize;
      if (split2->Flags & 1)
      {
        split->Flags = freeFlags & ~0x10;
        split->Size = (unsigned short)freeSize;
        (split + freeSize)->PreviousSize = (unsigned short)freeSize;
        InsertHeapFreeBlock(heap, split, freeSize);
        heap->TotalFreeSize += freeSize;
      }
      else
      {
        freeFlags = split2->Flags;
        RemoveHeapFreeEntry(heap, split2);
        heap->TotalFreeSize -= split2->Size;
        freeSize += split2->Size;
        split->Flags = freeFlags;
        if (freeSize <= 0xff00)
        {
          split->Size = (unsigned short)freeSize;
          if (!(freeFlags & 0x10))
            (split + freeSize)->PreviousSize = (unsigned short)freeSize;
          else
            heap->Segments[split->SegmentIndex]->LastEntry = split;
          InsertHeapFreeBlock(heap, split, freeSize);
          heap->TotalFreeSize += freeSize;
        }
        else
          xbox_heap_insert_free_block(heap, split, freeSize);
      }
    }
  }
  if ((flags & 8) && size > oldSize)
    memset((char *)(busy + 1) + oldSize, 0, size - oldSize);
  busy->Flags = (busy->Flags & 0x1f) | ((unsigned char)(flags >> 4) & 0xe0);
  return 1;
}
static unsigned char __stdcall heap_grow_draft(Heap *heap, unsigned long flags, HeapFreeEntry *busy, unsigned long size, unsigned long index)
{
  unsigned char entryFlags;
  unsigned char new_var;
  unsigned char freeFlags;
  unsigned long freeSize;
  unsigned long oldSize;
  HeapFreeEntry *freeBlock;
  HeapFreeEntry *split;
  HeapFreeEntry *split2;
  HeapFreeEntry *oldExtra;
  HeapFreeEntry *newExtra;
  if (index > (*((unsigned long *) (((char *) heap) + 0x1c))))
  {
    return 0;
  }
  entryFlags = busy->Flags;
  freeBlock = busy + busy->Size;
  if (entryFlags & 0x10)
  {
    freeSize = (index - busy->Size) << 4;
    freeSize = (freeSize + 0xfff) & (~0xfff);
    freeBlock = (HeapFreeEntry *) xbox_heap_commit_pages(heap, heap->Segments[busy->SegmentIndex], &freeSize, (int) freeBlock);
    if (freeBlock == 0)
    {
      return 0;
      freeSize = 0;
    }
    freeSize >>= 4;
    freeBlock = (HeapFreeEntry *) xbox_heap_coalesce_free_block(heap, freeBlock, &freeSize, 0);
    freeFlags = freeBlock->Flags;
    if ((freeSize + busy->Size) < index)
    {
      xbox_heap_insert_free_block(heap, freeBlock, freeSize);
      heap->TotalFreeSize += freeSize;
      return 0;
    }
    freeSize += busy->Size;
  }
  else
  {
    freeFlags = freeBlock->Flags;
    if (1)
    {
      if (freeFlags & 1)
      {
        return 0;
      }
      freeSize = busy->Size + freeBlock->Size;
    }
    if (freeSize < index)
    {
      return 0;
    }
    RemoveHeapFreeEntry(heap, freeBlock);
    heap->TotalFreeSize -= freeBlock->Size;
  }
  freeSize -= index;
  oldSize = (busy->Size << 4) - busy->unk6[0];
  if (freeSize <= 2)
  {
    index += freeSize;
  }
  if (entryFlags & 2)
  {
    oldExtra = (busy + (*((volatile unsigned short *) (&busy->Size)))) - 1;
    newExtra = (busy + index) - 1;
    *newExtra = *oldExtra;
  }
  busy->Size = (unsigned short) index;
  freeFlags = (index << 4) - size;
  busy->unk6[0] = (unsigned char) freeFlags;
  if (freeSize == 0)
  {
    busy->Size = (unsigned short) index;
    freeFlags &= 0x10;
    busy->Flags |= freeFlags;
    new_var = index;
    if (!freeFlags)
    {
      (busy + index)->PreviousSize = (unsigned short) new_var;
    }
    else
    {
      heap->Segments[busy->SegmentIndex]->LastEntry = busy;
    }
  }
  else
  {
    split = busy + index;
    split->PreviousSize = (unsigned short) index;
    split->SegmentIndex = busy->SegmentIndex;
    if (freeFlags & 0x10)
    {
      heap->Segments[new_var = split->SegmentIndex]->LastEntry = split;
      split->Flags = freeFlags;
      split->Size = (unsigned short) freeSize;
      InsertHeapFreeBlock(heap, split, freeSize);
      ;
      heap->TotalFreeSize += freeSize;
    }
    else
    {
      split2 = split + freeSize;
      if (split2->Flags & 1)
      {
        split->Flags = freeFlags & (~0x10);
        split->Size = (unsigned short) freeSize;
        (split + freeSize)->PreviousSize = (unsigned short) freeSize;
        InsertHeapFreeBlock(heap, split, freeSize);
        heap->TotalFreeSize += freeSize;
      }
      else
      {
        freeFlags = split2->Flags;
        new_var = new_var;
        RemoveHeapFreeEntry(heap, split2);
        heap->TotalFreeSize -= split2->Size;
        freeSize += split2->Size;
        split->Flags = freeFlags;
        if (freeSize <= 0xff00)
        {
          split->Size = (unsigned short) freeSize;
          if (!(freeFlags & 0x10))
          {
            (split + freeSize)->PreviousSize = (unsigned short) freeSize;
          }
          else
          {
            heap->Segments[new_var]->LastEntry = split;
          }
          InsertHeapFreeBlock(heap, split, freeSize);
          heap->TotalFreeSize += freeSize;
        }
        else
        {
          xbox_heap_insert_free_block(heap, split, freeSize);
        }
      }
    }
  }
  if ((flags & 8) && (size > oldSize))
  {
    memset(((char *) (busy + 1)) + oldSize, 0, size - oldSize);
  }
  busy->Flags = (busy->Flags & 0x1f) | (((unsigned char) (flags >> 4)) & 0xe0);
  return 1;
}
#pragma optimize("", on)

#pragma optimize("y", on)
#pragma optimize("s", on)
int __stdcall func_0010D0FD(int a,int b,int c) { unsigned char f=*(unsigned char *)(c-11); if(!(f&1)) return -1; if(f&8) return *(int *)(c-24)-*(unsigned short *)(c-16); return (*(unsigned short *)(c-16)<<4)-*(unsigned char *)(c-10); }
#pragma optimize("", on)
#pragma optimize("y", on)

#pragma optimize("y", off)
#pragma optimize("s", on)
unsigned char __stdcall xbox_heap_initialize_segment(Heap *heap, char *segment, unsigned char index, unsigned long flags, char *base, char *commit, char *reserveEnd)
{
    HeapFreeEntry *first;
    unsigned short prevSize;
    unsigned short headerUnits;
    int pages;
    int uncommitted;
    unsigned long commitSize;

    pages = (reserveEnd - base) / 0x1000;
    first = (HeapFreeEntry *)(((unsigned int)segment + 0x57) & 0xfffffff0);
    if ((char *)heap == base)
        prevSize = *(unsigned short *)heap;
    else
        prevSize = 0;
    headerUnits = (unsigned short)(((char *)first - segment) >> 4);
    if ((char *)(first + 1) >= commit) {
        if ((char *)(first + 1) >= reserveEnd)
            return 0;
        commitSize = (char *)(first + 1) - commit;
        if (NtAllocateVirtualMemory(&commit, 0, &commitSize, 0x1000, 4) < 0)
            return 0;
        commit = commit + commitSize;
    }
    uncommitted = (reserveEnd - commit) / 0x1000;
    ((HeapFreeEntry *)segment)->PreviousSize = prevSize;
    ((HeapFreeEntry *)segment)->Size = headerUnits;
    *(unsigned long *)(segment + 0x14) = flags;
    *(Heap **)(segment + 0x18) = heap;
    *(char **)(segment + 0x20) = base;
    ((HeapFreeEntry *)segment)->Flags = 1;
    ((HeapSegment *)segment)->LastValidEntry = (HeapFreeEntry *)(*(char *volatile *)&base + (*(volatile int *)&pages << 12));
    ((HeapFreeEntry *)segment)->SegmentIndex = index;
    *(unsigned long *)(segment + 0x10) = 0xffeeffee;
    *(HeapFreeEntry **)(segment + 0x28) = first;
    *(int *)(segment + 0x24) = pages;
    ((HeapSegment *)segment)->UnCommittedPages = uncommitted;
    if (uncommitted != 0)
        func_0010C726(segment, (unsigned int)commit, uncommitted << 12);
    unsigned int slot = index;
    heap->Segments[slot] = (HeapSegment *)segment;
    unsigned short segSize = *(volatile unsigned short *)segment;
    first->Flags = 0x10;
    ((HeapSegment *)segment)->LastEntry = first;
    first->PreviousSize = segSize;
    first->SegmentIndex = index;
    xbox_heap_insert_free_block(heap, first, (commit - (char *)first) >> 4);
    return 1;
}

#pragma optimize("y", off)
#pragma optimize("s", on)
// Commit space in an existing segment or reserve a new one for a growable heap.
void * __stdcall xbox_heap_extend(Heap *heap, unsigned long size)
{
    unsigned long pageCount = (size + (XBOX_PAGE_SIZE - 1)) >> XBOX_PAGE_SHIFT;
    unsigned long blockSize = pageCount << XBOX_PAGE_SHIFT;
    unsigned long freeSlot;
    unsigned char slot;
    char *segment;
    unsigned long reserveSize;
    unsigned long commitSize;
    long status;
    HeapGrowthHeader *growth = (HeapGrowthHeader *)heap;

    *(unsigned char *)&freeSlot = HEAP_MAX_SEGMENTS;
    slot = 0;
    do {
        segment = (char *)heap->Segments[slot];
        if (segment != 0) {
            if (pageCount <= ((HeapSegment *)segment)->UnCommittedPages &&
                blockSize <= ((HeapSegmentHeader *)segment)->LargestUnCommittedRange) {
                void *block = xbox_heap_commit_pages(heap, (HeapSegment *)segment, &blockSize, 0);
                if (block) {
                    void *mergedBlock;
                    blockSize >>= HEAP_ENTRY_SHIFT;
                    mergedBlock = xbox_heap_coalesce_free_block(heap, block, &blockSize, 0);
                    xbox_heap_insert_free_block(heap, (HeapFreeEntry *)mergedBlock, blockSize);
                    return mergedBlock;
                }
            }
        } else {
            if (*(unsigned char *)&freeSlot == HEAP_MAX_SEGMENTS)
                *(unsigned char *)&freeSlot = slot;
        }
        slot++;
    } while (slot < HEAP_MAX_SEGMENTS);

    if (*(unsigned char *)&freeSlot != HEAP_MAX_SEGMENTS && ((unsigned char)growth->Flags & HEAP_GROWABLE)) {
        segment = 0;
        reserveSize = size + XBOX_PAGE_SIZE > growth->SegmentReserve
            ? size + XBOX_PAGE_SIZE : growth->SegmentReserve;
        size += XBOX_PAGE_SIZE;
        status = NtAllocateVirtualMemory(&segment, 0, &reserveSize, XBOX_MEM_RESERVE, XBOX_PAGE_READWRITE);
        while (status < 0) {
            if (reserveSize == size)
                break;
            reserveSize >>= 1;
            if (reserveSize < size)
                reserveSize = size;
            status = NtAllocateVirtualMemory(&segment, 0, &reserveSize, XBOX_MEM_RESERVE, XBOX_PAGE_READWRITE);
        }
        if (status < 0)
            return 0;
        growth->SegmentReserve += reserveSize;
        commitSize = size;
        if (size <= growth->SegmentCommit)
            commitSize = growth->SegmentCommit;
        status = NtAllocateVirtualMemory(&segment, 0, &commitSize, XBOX_MEM_COMMIT, XBOX_PAGE_READWRITE);
        if (status >= 0) {
            if (!xbox_heap_initialize_segment(heap, segment, *(unsigned char *)&freeSlot, 0, segment, segment + commitSize, segment + reserveSize))
                status = XBOX_STATUS_NO_MEMORY;
            if (status >= 0)
                return ((HeapSegmentHeader *)segment)->FirstEntry;
        }
        NtFreeVirtualMemory(&segment, &reserveSize, XBOX_MEM_RELEASE);
    }
    return 0;
}

#pragma optimize("y", off)
#pragma optimize("s", on)
/* Frees a heap block. If the block covers whole pages that can go back to the
   system, those pages are decommitted (the free space around them is merged
   into the neighbouring free entries); otherwise the block goes to the normal
   free path, xbox_heap_insert_free_block. */
void __stdcall func_0010D3D1(Heap *heap, HeapFreeEntry *block, unsigned long freeSize)
{
  if (*((int *) (((char *) heap) + 0x584)))
  {
    xbox_heap_insert_free_block(heap, block, freeSize);
    return;
  }
  HeapFreeEntry *before = 0;
  HeapSegment *seg = heap->Segments[block->SegmentIndex];
  char *base = (char *) ((((unsigned long) block) + 0xfff) & 0xfffff000);
  unsigned long leading = (((char *) base) - ((char *) block)) >> 4;
  if (((unsigned short) leading) == 1)
  {
    base += 0x1000;
    leading = 0x101;
  }
  else
    if (block->PreviousSize && (base == ((char *) block)))
  {
    before = block - block->PreviousSize;
  }
  HeapFreeEntry *after = 0;
  HeapFreeEntry *tail = block + freeSize;
  unsigned long size = ((unsigned long) tail) & 0xfffff000;
  unsigned long trailing = (((char *) tail) - ((char *) size)) >> 4;
  if (((unsigned short) trailing) == 1)
  {
    size -= 0x1000;
    trailing = 0x101;
  }
  else
    if ((!((unsigned short) trailing)) && (!(block->Flags & 0x10)))
  {
    after = tail;
  }
  unsigned long tailSize = (unsigned short) trailing;
  tail -= tailSize;
  if (size > ((unsigned long) base))
  {
    size -= (unsigned long) base;
  }
  else
  {
    size = 0;
  }
  if (size)
  {
    void *range = func_0010C5E5(seg);
    if (range)
    {
      long status = NtFreeVirtualMemory(&base, &size, 0x4000);
      xbox_heap_recycle_range(seg, range);
      if (status >= 0)
      {
        func_0010C726(seg, (unsigned long) base, size);
        seg->UnCommittedPages += size >> 12;
        if ((unsigned short) leading)
        {
          block->Flags = 0x10;
          block->Size = (unsigned short) leading;
          heap->TotalFreeSize += (unsigned short) leading;
          seg->LastEntry = block;
          InsertHeapFreeEntry(heap, block, (unsigned short) leading);
        }
        else
          if (before)
        {
          before->Flags |= 0x10;
          seg->LastEntry = before;
        }
        else
          if ((((char *) seg->LastEntry) >= base) && (((char *) seg->LastEntry) < (base + size)))
        {
          seg->LastEntry = *((HeapFreeEntry **) (((char *) seg) + 0x28));
        }
        if ((unsigned short) trailing)
        {
          tail->PreviousSize = 0;
          tail->SegmentIndex = *(((unsigned char *) seg) + 4);
          tail->Flags = 0;
          tail->Size = (unsigned short) trailing;
          (tail + tailSize)->PreviousSize = (unsigned short) trailing;
          InsertHeapFreeEntry(heap, tail, (unsigned short) trailing);
          heap->TotalFreeSize += tailSize;
        }
        else
          if (after)
        {
          after->PreviousSize = 0;
        }
      }
      else
      {
        xbox_heap_insert_free_block(heap, block, freeSize);
      }
    }
    else
    {
      xbox_heap_insert_free_block(heap, block, freeSize);
    }
  }
  else
  {
    xbox_heap_insert_free_block(heap, block, freeSize);
  }
}
#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("", on)

