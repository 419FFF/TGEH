/* _func_0010D67B@24: the closest attempt so far, 99.9% match, by claude-opus-5-6-low-3; it belongs in src/auto/text_0010D67B.cpp */

Heap * __stdcall func_0010D67B(unsigned long flags, void *heapBase, unsigned long reserveSize, unsigned long commitSize, void *lock, HeapParameters *parameters)
{
    unsigned long headerSize;
    Heap *heap = 0;
    unsigned segmentFlags;
    void *committedBase;
    char *uncommittedBase;
    char *nextHeader;
    long status = 0;
    HeapUncommittedRange *range;
    HeapUncommittedRange **link;
    HeapList *freeList;
    unsigned long n;
    unsigned long heapFlags;
    void *heapLock;
    void *base;
    Heap *newHeap;
    MemoryBasicInformation memory;
    HeapParameters temp;

    memset(&temp, 0, sizeof(temp));
    if (parameters) {
        __try {
            if (parameters->Length == sizeof(temp))
                func_0013EB10(&temp, parameters, sizeof(temp));
        } __except (1) {
            status = _exception_code();
        }
        if (status < 0)
            return 0;
    }
    if (D_0037C072 & 0x20)
        flags |= 0x80;
    if (temp.SegmentReserve == 0)
        temp.SegmentReserve = D_001E6760;
    if (temp.SegmentCommit == 0)
        temp.SegmentCommit = D_001E6764;
    if (temp.DeCommitFreeBlockThreshold == 0)
        temp.DeCommitFreeBlockThreshold = D_001E676C;
    if (temp.DeCommitTotalFreeThreshold == 0)
        temp.DeCommitTotalFreeThreshold = D_001E6768;
    if (temp.MaximumAllocationSize == 0)
        temp.MaximumAllocationSize = 0x7ffdefff;
    if (temp.VirtualMemoryThreshold == 0 || temp.VirtualMemoryThreshold > 0xff000)
        temp.VirtualMemoryThreshold = 0xff000;
    if (commitSize == 0) {
        commitSize = 0x1000;
        if (reserveSize == 0)
            reserveSize = (unsigned long)func_00040000;
        else
            reserveSize = (reserveSize + 0xfff) & ~0xfff;
    } else {
        int size = (commitSize + 0xfff) & ~0xfff;
        commitSize = size;
        if (reserveSize == 0) {
            size += (int)&D_0000FFFF;
            reserveSize = size & 0xffff0000;
        } else {
            reserveSize = (reserveSize + 0xfff) & ~0xfff;
        }
    }
    headerSize = sizeof(Heap);
    if (!(flags & 1)) {
        if (lock) {
            flags |= 0x80000000;
        } else {
            headerSize += 0x1c;
            lock = (void *)-1;
        }
    } else if (lock != 0) {
        return 0;
    }
    base = *(void *volatile *)&heapBase;
    if (base != 0) {
        if (temp.CommitRoutine != 0) {
            if (temp.InitialCommit == 0 || temp.InitialReserve == 0 ||
                temp.InitialCommit > temp.InitialReserve || (flags & 2))
                return 0;
            committedBase = base;
            uncommittedBase = (char *)base + temp.InitialCommit;
            reserveSize = temp.InitialReserve;
            memset(base, 0, 0x1000);
        } else {
            if (NtQueryVirtualMemory(*(void *volatile *)&heapBase, &memory) < 0)
                return 0;
            if (memory.BaseAddress != heapBase)
                return 0;
            if (memory.State == (unsigned long)&D_00010000)
                return 0;
            committedBase = memory.BaseAddress;
            if (memory.State == 0x1000) {
                memset(committedBase, 0, 0x1000);
                commitSize = memory.RegionSize;
                uncommittedBase = (char *)committedBase + commitSize;
                status = NtQueryVirtualMemory(uncommittedBase, &memory);
                reserveSize = commitSize;
                if (status >= 0 && memory.State == 0x2000)
                    reserveSize = memory.RegionSize + commitSize;
            } else {
                commitSize = 0x1000;
                uncommittedBase = (char *)committedBase;
            }
        }
        segmentFlags = 1;
        heap = (Heap *)heapBase;
    } else {
        if (temp.CommitRoutine != 0)
            return 0;
        status = NtAllocateVirtualMemory((void **)&heap, 0, &reserveSize, 0x2000, 4);
        if (status < 0)
            return 0;
        segmentFlags = 0;
        if (commitSize == 0)
            commitSize = 0x1000;
        committedBase = heap;
        uncommittedBase = (char *)heap;
    }
    if (committedBase == uncommittedBase) {
        status = NtAllocateVirtualMemory(&committedBase, 0, &commitSize, 0x1000, 4);
        if (status < 0) {
            if (!heapBase)
                NtFreeVirtualMemory((void **)&heap, &reserveSize, 0x8000);
            return 0;
        }
        uncommittedBase += commitSize;
    }
    nextHeader = (char *)(((unsigned long)(heap + 1) + 7) & ~7);
    range = (HeapUncommittedRange *)nextHeader;
    headerSize += 8 * sizeof(HeapUncommittedRange);
    link = &heap->UnusedUnCommittedRanges;
    n = 8;
    while (n--) {
        *link = range;
        link = &range->Next;
        range++;
    }
    nextHeader = (char *)range;
    *link = 0;
    if (D_0037C071 & 8) {
        heap->PseudoTagEntries = (void *)(((unsigned long)nextHeader + 7) & ~7);
        headerSize += 0x60c;
        nextHeader = (char *)heap->PseudoTagEntries + 0x60c;
    }
    headerSize = (headerSize + 15) & ~15;
    heap->Size = (unsigned short)(headerSize >> 4);
    heap->EntryFlags = 1;
    heap->Signature = 0xeeffeeff;
    newHeap = heap;
    heapFlags = *(volatile unsigned long *)&flags;
    newHeap->Flags = heapFlags;
    heap->ForceFlags = heapFlags & 0x6001007d;
    heap->FreeListsInUseTerminate = 0xffff;
    heap->HeaderValidateLength = (unsigned short)(nextHeader - (char *)heap);
    heap->HeaderValidateCopy = 0;
    freeList = &heap->FreeLists[0];
    for (n = 128; n != 0; n--) {
        InitializeListHead(freeList);
        freeList++;
    }
    InitializeListHead(&heap->VirtualAllocdBlocks);
    heapLock = lock;
    if (heapLock == (void *)-1) {
        heapLock = nextHeader;
        RtlInitializeCriticalSection(heapLock);
    }
    heap->LockVariable = heapLock;
    if (!func_0010D12C(heap, (char *)heap + headerSize, 0, segmentFlags, committedBase, uncommittedBase,
                       (char *)committedBase + reserveSize))
        return 0;
    heap->ProcessHeapsListIndex = 0;
    heap->SegmentReserve = temp.SegmentReserve;
    heap->SegmentCommit = temp.SegmentCommit;
    heap->DeCommitFreeBlockThreshold = temp.DeCommitFreeBlockThreshold >> 4;
    heap->DeCommitTotalFreeThreshold = temp.DeCommitTotalFreeThreshold >> 4;
    heap->MaximumAllocationSize = temp.MaximumAllocationSize;
    heap->VirtualMemoryThreshold = (temp.VirtualMemoryThreshold + 15) >> 4;
    heap->CommitRoutine = temp.CommitRoutine;
    heap->AlignRound = 0x1f;
    heap->AlignMask = 0xfffffff0;
    return heap;
}
