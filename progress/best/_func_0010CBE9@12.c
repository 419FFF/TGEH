/* _func_0010CBE9@12: the closest attempt so far, 92.7% match, by claude-opus-5-5-medium-1; it belongs in src/auto/text_0010C944.cpp */

void __stdcall func_0010CBE9(Heap *heap, HeapFreeEntry *block, unsigned long freeSize)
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
            size = (unsigned long)&D_0000FF00;
            if (freeSize == (unsigned long)&D_0000FF01)
                size -= 16;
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
