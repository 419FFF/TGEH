/* _func_00116CC0: the closest attempt so far, 84.4% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00116490.cpp */

void _func_00116CC0(HHeap *h, HNode *n)
{
    extern void _func_001166D0(HHeap *, HNode *, HNode *);
    unsigned int addr;
    HNode *p;
    HNode *ins;
    HNode *nx;
    int i;

    h->count--;
    p = h->tail;
    h->used -= n->size;
    if (p != 0) {
        do {
            if (p->addr <= n->addr) {
                ins = p->next;
                goto found;
            }
            p = p->prev;
        } while (p != 0);
    }
    ins = h->head;
found:
    p = h->freeList;
    h->freeList = p->next;
    p->next = 0;
    p->prev = 0;
    p->addr = 0;
    p->size = 0;
    p->unk10 = 0;
    h->freeCount--;
    p->addr = n->addr;
    p->size = n->size;
    addr = n->addr;
    _func_001166D0(h, p, ins);
    if (n->prev != 0)
        n->prev->next = n->next;
    else
        h->head2 = n->next;
    if (n->next != 0)
        n->next->prev = n->prev;
    else
        h->tail2 = n->prev;
    n->next = h->freeList;
    h->freeList = n;
    n->addr = 0;
    n->size = 0;
    h->freeCount++;
    if (p->prev != 0)
        p = p->prev;
    i = 0;
    do {
        nx = p->next;
        if (nx == 0)
            break;
        if (p->addr + p->size == nx->addr) {
            p->size = nx->size + p->size;
            if (nx->prev != 0)
                nx->prev->next = nx->next;
            else
                h->head = nx->next;
            if (nx->next != 0)
                nx->next->prev = nx->prev;
            else
                h->tail = nx->prev;
            nx->next = h->freeList;
            h->freeList = nx;
            nx->addr = 0;
            nx->size = 0;
            h->freeCount++;
            nx = p;
        }
        i++;
        p = nx;
    } while (i < 3);
    if (addr >= h->mark) {
        addr = h->base;
        for (nx = h->tail; nx != 0; nx = nx->prev) {
            unsigned int e = nx->size + nx->addr;
            if (e < h->mark)
                break;
            addr = e;
        }
        h->mark = addr;
    }
}
