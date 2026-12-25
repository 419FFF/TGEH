/* _func_00116960: the closest attempt so far, 83.6% match, by deep-permuter; it belongs in src/auto/text_00116490.cpp */

HNode *_func_00116960(HHeap *h, unsigned int size, unsigned int align, HNode *out)
{
  unsigned int best = h->base + 1;
  HNode *found = 0;
  HNode *blk;
  for (blk = h->tail; blk != 0; blk = blk->prev)
  {
    unsigned int start;
    unsigned int rem;
    if ((blk->addr + blk->size) < h->mark)
    {
      break;
    }
    start = ((blk->addr + align) - 1) & (~(align - 1));
    rem = (blk->addr - start) + blk->size;
    if ((rem >= size) && (rem < best))
    {
      found = blk;
      best = rem;
      if (rem == size)
      {
        break;
      }
    }
  }

  if (!found)
  {
    return 0;
  }
  out->addr = ((found->size - size) + found->addr) & (~(align - 1));
  if (out->addr < h->mark)
  {
    h->mark = out->addr;
  }
  out->prev = h->tail2;
  best = found->size;
  out->next = 0;
  if (h->tail2)
  {
    h->tail2->next = out;
  }
  else
  {
    h->head2 = out;
  }
  align = out->addr + size;
  h->tail2 = out;
  if (align < (found->addr + best))
  {
    HNode *n = HAlloc(h);
    _func_001166D0((int *) h, (int *) n, (int) found->next);
    n->addr = out->addr + out->size;
    n->size = (best - n->addr) + found->addr;
  }
  found->size = out->addr - found->addr;
  return found;
}
