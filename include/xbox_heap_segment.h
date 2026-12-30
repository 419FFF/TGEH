#ifndef XBOX_HEAP_SEGMENT_H
#define XBOX_HEAP_SEGMENT_H

struct HeapEntry {
    unsigned short size, prevSize;
    unsigned char segment, flags;
    unsigned char pad[10];
};
struct HeapRange {
    HeapRange *next;
    unsigned int address;
    unsigned int size;
};
struct HeapSegment {
    char pad00[0x1c];
    unsigned int largestRange;
    char pad20[8];
    HeapEntry *firstEntry;
    HeapEntry *lastValidEntry;
    unsigned int uncommittedPages;
    int rangeCount;
    HeapRange *ranges;
    int pad3c;
    HeapEntry *lastEntry;
};
struct Heap {
    char pad000[0x584];
    int (__stdcall *commit)(Heap *heap, unsigned int *address, unsigned int *size);
};

enum {
    XBOX_MEM_COMMIT = 0x1000,
    XBOX_PAGE_READWRITE = 4,
    XBOX_PAGE_SHIFT = 12,
    HEAP_ENTRY_SHIFT = 4,
    HEAP_ENTRY_LAST = 0x10
};

#endif
