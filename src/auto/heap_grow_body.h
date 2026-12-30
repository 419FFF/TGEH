/* The body of func_0010CCFF while it is worked on: the macros pick variants to measure. */
#if defined(FORM_BOTH) || defined(FORM_ONCE)
  unsigned char last;
#define LAST_FLAG last
#undef REMOVE_ARMS
#undef EXTRA_TAIL
#undef EXTRA_ELSE
#undef STORE_LAST
#undef STORE_SPLIT
#undef LAST_LINK
#undef INSERT_FIRST
#ifndef MY_INSERT
#define MY_INSERT InsertHeapFreeEntry(heap, split, (unsigned short)freeSize);
#endif
#ifdef MY_LINK
#define LAST_LINK MY_LINK
#endif
#define INSERT_FIRST MY_INSERT
#endif
#ifdef FORM_BOTH
#define MASK_LAST
#define STORE_LAST last = freeFlags & 0x10; SET_SIZE SET_UNUSED
#define STORE_SPLIT SET_SIZE SET_UNUSED
#endif
#ifdef FORM_ONCE
#define MASK_LAST last = freeFlags & 0x10;
#define STORE_ONCE SET_SIZE SET_UNUSED
#endif
#ifndef STORE_ONCE
#define STORE_ONCE
#endif
#ifndef STORE_LAST
#define STORE_LAST
#endif
#ifndef STORE_SPLIT
#define STORE_SPLIT
#endif
#ifndef W1
#define W1
#endif
#ifndef R1
#define R1
#endif
#ifndef R2
#define R2
#endif
#ifndef R3
#define R3
#endif
#ifndef R4
#define R4
#endif
#ifndef W2
#define W2
#endif
#ifndef W3
#define W3
#endif
#ifndef W4
#define W4
#endif
#ifndef LAST_LINK
#define LAST_LINK (busy + busy->Size)->PreviousSize = busy->Size;
#endif
#define SET_SIZE busy->Size = (unsigned short)index;
#ifndef SET_UNUSED
#define SET_UNUSED busy->unk6[0] = (unsigned char)((index << 4) - size);
#endif
  unsigned char entryFlags;
  unsigned char freeFlags;
  unsigned long freeSize;
  unsigned long oldSize;
  HeapFreeEntry *freeBlock;
  HeapFreeEntry *split;
  HeapFreeEntry *split2;
  HeapFreeEntry *oldExtra;
  HeapFreeEntry *newExtra;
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
    W1
    {
      HeapList *next = freeBlock->FreeList.Flink;
      HeapList *prev = freeBlock->FreeList.Blink;
      prev->Flink = next;
      next->Blink = prev;
      if (next == prev && freeBlock->Size < 0x80)
      {
        unsigned long bitIndex = freeBlock->Size;
        unsigned char *map = &heap->FreeListsInUseBytes[bitIndex >> 3];
        unsigned char bit = (unsigned char)(1 << (bitIndex & 7));
        R1
  #ifdef REMOVE_ARMS
      if (index & 1) *map ^= bit; else *map ^= bit;
#else
      *map ^= bit;
#endif
        R2
      }
      R3
      unsigned char blockFlags = freeBlock->Flags;
      if (blockFlags & 4)
      {
        unsigned long bytes = (freeBlock->Size << 4) - 0x18;
        if ((blockFlags & 2) && bytes > 4)
          bytes -= 4;
        R4
        RtlCompareMemoryUlong((char *)freeBlock + 0x18, bytes, 0xfeeefeee);
      }
    }
    heap->TotalFreeSize -= freeBlock->Size;
  }
  freeSize -= index;
  oldSize = (busy->Size << 4) - busy->unk6[0];
#ifndef TAKE_REST
#define TAKE_REST if (freeSize <= 2) { index += freeSize; freeSize = 0; }
#endif
  TAKE_REST
  W2
#ifndef EXTRA_TAIL
#define EXTRA_TAIL
#define EXTRA_ELSE
#endif
  if (entryFlags & 2)
  {
    oldExtra = busy + *(volatile unsigned short *)&busy->Size - 1;
    newExtra = busy + index - 1;
    *newExtra = *oldExtra;
    EXTRA_TAIL
  }
  EXTRA_ELSE
  STORE_ONCE
  if (freeSize == 0)
  {
    STORE_LAST
#ifndef MASK_LAST
#define MASK_LAST
#define LAST_FLAG (freeFlags & 0x10)
#endif
    MASK_LAST
    busy->Flags |= LAST_FLAG;
    W3
    if (!LAST_FLAG)
    {
      LAST_LINK
    }
    else
      heap->Segments[busy->SegmentIndex]->LastEntry = busy;
    W4
  }
  else
  {
    STORE_SPLIT
#ifndef SPLIT_INIT
#define SPLIT_INIT split = busy + index; split->PreviousSize = (unsigned short)index;
#endif
    SPLIT_INIT
    split->SegmentIndex = busy->SegmentIndex;
    if (freeFlags & 0x10)
    {
      heap->Segments[split->SegmentIndex]->LastEntry = split;
      split->Flags = freeFlags;
      split->Size = (unsigned short)freeSize;
#ifndef INSERT_FIRST
#define INSERT_FIRST InsertHeapFreeBlockBit(heap, split, freeSize);
#endif
      INSERT_FIRST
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
#ifndef TAIL_TEST
#define TAIL_TEST size > oldSize
#endif
#ifndef W_JOIN
#define W_JOIN
#endif
#ifndef W_CLEAR
#define W_CLEAR
#endif
#ifndef W_END
#define W_END
#endif
  W_JOIN
  if ((flags & 8) && TAIL_TEST)
  {
    memset((char *)(busy + 1) + oldSize, 0, size - oldSize);
    W_CLEAR
  }
  W_END
  busy->Flags = (busy->Flags & 0x1f) | ((unsigned char)(flags >> 4) & 0xe0);
  return 1;
