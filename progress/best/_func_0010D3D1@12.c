/* _func_0010D3D1@12: the closest attempt so far, 95.2% match, by permuter; it belongs in src/auto/text_0010C944.cpp */

void __stdcall func_0010D3D1(Heap *heap, HeapFreeEntry *block, unsigned long freeSize)
{
  if (*((int *) (((char *) heap) + 0x584)))
  {
    func_0010CBE9(heap, block, freeSize);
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
  unsigned long bytes = ((unsigned long) tail) & 0xfffff000;
  unsigned long trailing = (((char *) tail) - ((char *) bytes)) >> 4;
  if (((unsigned short) trailing) == 1)
  {
    bytes -= 0x1000;
    trailing = 0x101;
  }
  else
    if ((!((unsigned short) trailing)) && (!(block->Flags & 0x10)))
  {
    after = tail;
  }
  unsigned long tailSize = (unsigned short) trailing;
  tail -= tailSize;
  if (bytes > ((unsigned long) base))
  {
    bytes -= (unsigned long) base;
  }
  else
  {
    bytes = 0;
  }
  if (bytes)
  {
    void *range = func_0010C5E5(seg);
    if (range)
    {
      long status = NtFreeVirtualMemory(&base, &bytes, 0x4000);
      func_0010C705(seg, range);
      if (status >= 0)
      {
        func_0010C726(seg, (unsigned long) base, bytes);
        seg->UnCommittedPages += bytes >> 12;
        if ((unsigned short) leading)
        {
          block->Flags = 0x10;
          block->Size = (unsigned short) leading;
          heap->TotalFreeSize += (unsigned short) leading;
          seg->LastEntry = block;
          InsertHeapFreeEntry(heap, block, (unsigned short) leading);
        }
        else
          if (block - block->PreviousSize)
        {
          (block - block->PreviousSize)->Flags |= 0x10;
          seg->LastEntry = before;
        }
        else
          if ((((char *) seg->LastEntry) >= base) && (((char *) seg->LastEntry) < (base + bytes)))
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
        return;
      }
    }
  }
  func_0010CBE9(heap, block, freeSize);
}
