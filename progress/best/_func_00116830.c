/* _func_00116830: the closest attempt so far, 91.4% match, by deep-permuter; it belongs in src/auto/text_00116490.cpp */

HNode *func_00116830(HHeap *h, unsigned int size, unsigned int align, HNode *out)
{
  unsigned int best = h->base + 1;
  short new_var;
  HNode *found = 0;
  HNode *blk;
  HNode *new_var2;
  for (blk = h->head; blk; blk = blk->next)
  {
    unsigned int rem;
    if (blk->addr >= h->mark)
    {
      break;
    }
    new_var2 = blk;
    rem = (new_var2->size - (((new_var2->addr + align) - 1) & (~(align - 1)))) + new_var2->addr;
    if ((rem >= size) && (rem < best))
    {
      if (new_var2->next && (new_var2->next->addr < h->mark))
      {
        found = blk;
        best = rem;
        if (rem == size)
        {
          break;
        }
      }
      if (!found)
      {
        found = blk;
        if (1)
        {
          best = rem;
        }
      }
    }
  }

  if (!found)
  {
    return 0;
  }
  new_var = ~(align - 1);
  out->addr = ((found->addr + align) - 1) & new_var;
  if (out->addr != found->addr)
  {
    HNode *n = HAlloc(h);
    _func_001166D0((int *) h, (int *) n, (int) found);
    n->addr = found->addr;
    n->size = out->addr - found->addr;
  }
  out->prev = h->tail2;
  out->next = 0;
  if (h->tail2)
  {
    h->tail2->next = out;
  }
  else
  {
    h->head2 = out;
  }
  h->tail2 = out;
  found->size += (found->addr - out->size) - out->addr;
  found->addr = out->addr;
  found->addr = out->size + found->addr;
  return found;
}
