#ifndef XBOX_HEAP_FREE_LIST_H
#define XBOX_HEAP_FREE_LIST_H

enum {
    XBOX_PAGE_SHIFT = 12,
    XBOX_PAGE_SIZE = 1 << XBOX_PAGE_SHIFT,
    XBOX_MEM_COMMIT = 0x1000,
    XBOX_MEM_RESERVE = 0x2000,
    XBOX_MEM_RELEASE = 0x8000,
    XBOX_PAGE_READWRITE = 4,
    HEAP_ENTRY_SHIFT = 4,
    HEAP_MAX_SEGMENTS = 64,
    HEAP_GROWABLE = 2
};

const long XBOX_STATUS_NO_MEMORY = (long)0xc0000017;

struct HeapSegmentHeader {
    unsigned char unk0[0x1c];
    unsigned long LargestUnCommittedRange;
    unsigned char unk20[8];
    void *FirstEntry;
};

struct HeapGrowthHeader {
    unsigned char unk0[0x14];
    unsigned long Flags;
    unsigned char unk18[8];
    unsigned long SegmentReserve;
    unsigned long SegmentCommit;
};

#endif
