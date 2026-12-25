/* _func_0010D12C@28: the closest attempt so far, 88.7% match, by deep-permuter; it belongs in src/auto/text_0010C944.cpp */

unsigned char __stdcall func_0010D12C(Heap *heap, char *segment, unsigned char index, unsigned long flags, char *base, char *commit, char *reserveEnd)
{
  unsigned short prevSize;
  int pages;
  volatile int headerUnits;
  int pageSize = 0x1000;
  char *seg;
  char *first;
  char *cmt;
  int uncommitted;
  pages = (((int) reserveEnd) - ((int) base)) / pageSize;
  seg = segment;
  first = (char *) ((((unsigned int) seg) + 0x57) & 0xfffffff0);
  if (((char *) heap) == base)
  {
    prevSize = *((unsigned short *) heap);
  }
  else
  {
    prevSize = 0;
  }
  headerUnits = (((int) first) - ((int) seg)) >> 4;
  cmt = commit;
  if ((first + 0x10) >= cmt)
  {
    if ((first + 0x10) >= reserveEnd)
    {
      return 0;
    }
    segment = (char *) ((first - cmt) + 0x10);
    if (NtAllocateVirtualMemory(&commit, 0, (unsigned long *) (&segment), pageSize, 4) < 0)
    {
      return 0;
    }
    cmt = commit + ((int) segment);
  }
  uncommitted = (((int) reserveEnd) - ((int) cmt)) / pageSize;
  *((unsigned short *) seg) = (unsigned short) headerUnits;
  *((unsigned short *) (seg + 2)) = prevSize;
  *((unsigned long *) (seg + 0x14)) = flags;
  *((Heap **) (seg + 0x18)) = heap;
  *((char **) (seg + 0x20)) = base;
  *((unsigned char *) (seg + 5)) = 1;
  *((char **) (seg + 0x2c)) = base + (pages << 12);
  *((unsigned char *) (seg + 4)) = index;
  *((unsigned long *) (seg + 0x10)) = 0xffeeffee;
  *((char **) (seg + 0x28)) = first;
  *((int *) (seg + 0x24)) = pages;
  *((int *) (seg + 0x30)) = uncommitted;
  if (uncommitted != 0)
  {
    func_0010C726(seg, (unsigned int) cmt, (unsigned int) (uncommitted << 12));
  }
  heap->Segments[index] = (HeapSegment *) seg;
  *((unsigned char *) (first + 5)) = 0x10;
  *((char **) (seg + 0x40)) = first;
  *((unsigned short *) (first + 2)) = *((unsigned short *) seg);
  *((unsigned char *) (first + 4)) = index;
  func_0010CBE9(heap, (HeapFreeEntry *) first, (unsigned long) ((cmt - first) >> 4));
  return 1;
}
