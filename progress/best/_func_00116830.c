/* _func_00116830: the closest attempt so far, 87.4% match, by claude-sonnet-5-6-low-12; it belongs in src/auto/text_00116490.cpp */

HNode *func_00116830(HHeap *h, unsigned int size, unsigned int align, HNode *out)
{
    unsigned int best = h->base + 1;
    HNode *found = 0;
    HNode *blk;
    for (blk = h->head; blk; blk = blk->next) {
        unsigned int rem;
        if (blk->addr >= h->mark)
            break;
        rem = blk->size - ((blk->addr + align - 1) & ~(align - 1)) + blk->addr;
        if (rem >= size && rem < best) {
            if (blk->next && blk->next->addr < h->mark) {
                found = blk;
                best = rem;
                if (rem == size)
                    break;
            }
            if (!found) {
                found = blk;
                best = rem;
            }
        }
    }
    if (!found)
        return 0;
    out->addr = (found->addr + align - 1) & ~(align - 1);
    if (out->addr != found->addr) {
        HNode *n = HAlloc(h);
        _func_001166D0((int *)h, (int *)n, (int)found);
        n->addr = found->addr;
        n->size = out->addr - found->addr;
    }
    out->prev = h->tail2;
    out->next = 0;
    if (h->tail2)
        h->tail2->next = out;
    else
        h->head2 = out;
    h->tail2 = out;
    found->size += found->addr - out->size - out->addr;
    found->addr = out->size + out->addr;
    return found;
}
