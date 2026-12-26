/* _func_0010CCFF@20: the closest attempt so far, 96.6% match, by deep-permuter; it belongs in src/auto/text_0010C944.cpp */

unsigned char __stdcall func_0010CCFF(Heap *heap, unsigned long flags, HeapFreeEntry *busy, unsigned long size, unsigned long index)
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
    freeBlock = (HeapFreeEntry *) func_0010C7B9(heap, heap->Segments[busy->SegmentIndex], &freeSize, (int) freeBlock);
    if (freeBlock == 0)
    {
      return 0;
      freeSize = 0;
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
          func_0010CBE9(heap, split, freeSize);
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
