/* _func_00116A90: the closest attempt so far, 74.5% match, by claude-sonnet-5-6-medium-4; it belongs in src/auto/text_00116490.cpp */

unsigned int *func_00116A90(unsigned int param_1, unsigned int param_2, char param_3)
{
  struct Tls { char unk0[0x80]; unsigned int low; int top; HHeap *stack[1]; };
  void _func_00116640(int);
  extern int D_00326880;
  extern unsigned char D_0032687C;
  extern void (*D_00326888)(void);
  void func_0013EB10(...);
  Tls *func_0013B1E0(...);
  void func_0013AF50(int);
  void func_0013AF70(int);
  Tls *tls = func_0013B1E0();
  HHeap *h = tls->top >= 0 && tls->low <= 0 ? tls->stack[tls->top] : (HHeap *)D_00326880;
  unsigned int a, total;
  HNode *node, *found;
  char *ptr;

  if ((unsigned int)h->freeCount < 20)
    _func_00116640((int)h);
  func_0013AF50(D_00326814);
  a = *(unsigned int *)((char *)h + 4);
  if (a < param_2)
    a = param_2;
  total = (param_1 + a + 3) & ~(a - 1);
  if (param_2 < *(unsigned int *)((char *)h + 4))
    param_2 = *(unsigned int *)((char *)h + 4);
  node = h->freeList;
  h->freeList = node->next;
  memset(node, 0, sizeof(HNode));
  h->freeCount--;
  node->size = total;
  *(unsigned short *)&node->unk10 = total - param_1;
  *((unsigned char *)node + 0x12) = D_0032687C;
  *((unsigned char *)node + 0x13) = *((unsigned char *)h + 0xe8);
  if (tls->low > 0) {
    found = _func_00116960(h, total, param_2, node);
    if (!found)
      found = func_00116830(h, total, param_2, node);
  } else {
    found = func_00116830(h, total, param_2, node);
    if (!found)
      found = _func_00116960(h, total, param_2, node);
  }
  if (!found) {
    func_0013AF70(D_00326814);
    if (D_00326888)
      D_00326888();
    return 0;
  }
  if (found->size == 0) {
    _func_00116740((int *)h, (int *)found);
    HFree(h, found);
  }
  ptr = (char *)(node->addr + *(unsigned int *)((char *)h + 0x10));
  if (*(void **)((char *)h + 0xe0))
    func_0013EB10(ptr + 4, *(void **)((char *)h + 0xe0), *(unsigned int *)((char *)h + 0xe4));
  if (param_3) {
    if (!*(void **)((char *)h + 0xe0))
      memset(ptr + 4, 0, param_1);
    else if (*(unsigned int *)((char *)h + 0xe4) < param_1)
      memset(ptr + 4 + *(unsigned int *)((char *)h + 0xe4), 0, param_1 - *(unsigned int *)((char *)h + 0xe4));
  }
  *(HNode **)ptr = node;
  h->count++;
  h->used += total;
  if (*(unsigned int *)((char *)h + 0xd4) < (unsigned int)h->count)
    *(unsigned int *)((char *)h + 0xd4) = h->count;
  if (*(unsigned int *)((char *)h + 0xd0) < h->used)
    *(unsigned int *)((char *)h + 0xd0) = h->used;
  func_0013AF70(D_00326814);
  return (unsigned int *)(ptr + 4);
}
