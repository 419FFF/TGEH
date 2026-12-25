/* _func_0010CCFF@20: the closest attempt so far, 90.9% match, by deep-permuter; it belongs in src/auto/text_0010C944.cpp */

unsigned char __stdcall func_0010CCFF(Heap *heap, unsigned long flags, HeapFreeEntry *busy, unsigned long size, unsigned long index)
{
  unsigned char freeFlags;
  unsigned char entryFlags;
  unsigned char new_var;
  unsigned char unusedByte;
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
    freeBlock = (HeapFreeEntry *) func_0010C7B9(heap, heap->Segments[busy->SegmentIndex], &freeSize, (int) freeBlock);
    if (freeBlock == 0)
    {
      return 0;
    }
    freeSize >>= 4;
    freeBlock = (HeapFreeEntry *) func_0010C944(heap, freeBlock, &freeSize, 0);
    freeFlags = freeBlock->Flags;
    if ((freeSize + busy->Size) < index)
    {
      func_0010CBE9(heap, freeBlock, freeSize);
      heap->TotalFreeSize += freeSize;
      return 0;
    }
    freeSize += busy->Size;
  }
  else
  {
    freeFlags = freeBlock->Flags;
    if (freeFlags & 1)
    {
      return 0;
    }
    freeSize = freeBlock->Size + busy->Size;
    if (freeSize < index)
    {
      return 0;
    }
    RemoveHeapFreeEntry(heap, freeBlock);
    heap->TotalFreeSize -= freeBlock->Size;
  }
  oldSize = (busy->Size << 4) - busy->unk6[0];
  if ((freeSize -= index) <= 2)
  {
    index += freeSize;
    freeSize = 0;
  }
  if (entryFlags & 2)
  {
    oldExtra = (busy + busy->Size) - 1;
    newExtra = (busy + index) - 1;
    *newExtra = *oldExtra;
  }
  busy->Size = (unsigned short) index;
  busy->unk6[0] = (unsigned char) ((((unsigned char) index) << 4) - ((unsigned char) size));
  if (freeSize == 0)
  {
    new_var = freeFlags;
    busy->Flags |= new_var & 0x10;
    if (!(new_var & 0x10))
    {
      (busy + busy->Size)->PreviousSize = busy->Size;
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
    if (new_var & 0x10)
    {
      heap->Segments[split->SegmentIndex]->LastEntry = split;
      split->Flags = new_var;
      split->Size = (unsigned short) freeSize;
      InsertHeapFreeEntry(heap, split, (unsigned short) freeSize);
      heap->TotalFreeSize += freeSize;
    }
    else
      if ((split2 = split + freeSize)->Flags & 1)
    {
      split->Flags = new_var & 0xef;
      split->Size = (unsigned short) freeSize;
      (split + freeSize)->PreviousSize = (unsigned short) freeSize;
      InsertHeapFreeEntry(heap, split, (unsigned short) freeSize);
      heap->TotalFreeSize += freeSize;
    }
    else
    {
      freeFlags = split2->Flags;
      RemoveHeapFreeEntry(heap, split2);
      heap->TotalFreeSize -= split2->Size;
      freeSize += split2->Size;
      split->Flags = freeFlags;
      if (freeSize <= ((unsigned long) (&D_0000FF00)))
      {
        split->Size = (unsigned short) freeSize;
        if (!(freeFlags & 0x10))
        {
          (split + freeSize)->PreviousSize = (unsigned short) freeSize;
        }
        else
        {
          heap->Segments[split->SegmentIndex]->LastEntry = split;
        }
        InsertHeapFreeEntry(heap, split, (unsigned short) freeSize);
        heap->TotalFreeSize += freeSize;
      }
      else
      {
        func_0010CBE9(heap, split, freeSize);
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
