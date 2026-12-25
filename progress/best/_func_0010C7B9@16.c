/* _func_0010C7B9@16: the closest attempt so far, 99.3% match, by claude-opus-5-6-low-2; it belongs in src/auto/text_0010BA25.cpp */

HeapEntry * __stdcall func_0010C7B9(Heap *heap, HeapSegment *seg, unsigned int *size, unsigned int wanted)
{
  int status;
  unsigned int address;
  HeapEntry *first, *entry, *before, *last;
  HeapRange *range, *prev, **link;

  prev = 0;
  link = &seg->ranges;
  while ((range = *link) != 0) {
    if (range->size >= *size && (wanted == 0 || range->address == wanted)) {
      address = range->address;
      if (heap->commit != 0)
        status = heap->commit(heap, &address, size);
      else
        status = __imp__NtAllocateVirtualMemory(&address, 0, size, 0x1000, 4);
      if (status < 0)
        return 0;
      seg->uncommittedPages -= *size >> 12;
      if (seg->largestRange == range->size)
        seg->largestRange = 0;
      first = (HeapEntry *)address;
      last = seg->lastEntry;
      if (!(last->flags & 0x10) || (unsigned int)(last + last->size) != range->address) {
        if (prev == 0)
          entry = seg->firstEntry;
        else
          entry = (HeapEntry *)(prev->address + prev->size);
        while (!(entry->flags & 0x10)) {
          before = entry;
          entry += entry->size;
          if (entry >= seg->lastValidEntry || entry->size == 0) {
            if (entry != (HeapEntry *)address)
              return 0;
            entry = before;
            break;
          }
        }
        last = entry;
      }
      last->flags &= ~0x10;
      range->address += *size;
      range->size -= *size;
      if (range->size == 0) {
        if (range->address == (unsigned int)seg->lastValidEntry) {
          first->flags = 0x10;
          seg->lastEntry = first;
        } else {
          first->flags = 0;
          seg->lastEntry = seg->firstEntry;
        }
        *link = range->next;
        func_0010C705(seg, (unsigned int *)range);
        seg->rangeCount--;
      } else {
        first->flags = 0x10;
        seg->lastEntry = first;
      }
      first->segment = last->segment;
      first->size = (unsigned short)(*size >> 4);
      first->prevSize = last->size;
      if (!(first->flags & 0x10))
        (first + first->size)->prevSize = first->size;
      if (seg->largestRange == 0) {
        range = seg->ranges;
        while (range != 0) {
          if (range->size >= seg->largestRange)
            seg->largestRange = range->size;
          range = range->next;
        }
      }
      return first;
    }
    prev = range;
    link = &range->next;
  }
  return 0;
}
