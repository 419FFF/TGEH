/* _func_00127310: the closest attempt so far, 97.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00127310.cpp */

char func_00127310(S127310 *p)
{
  int func_0013A000(...);
  int func_00116FB0(...);
  int i, j, k;
  int v;

  if (p == 0) return 0;
  for (i = 0; i < p->s24; i++) {
    char *e = p->p4 + i * 0x130;
    for (j = 0; j < *(int *)(e + 0x18); j++) {
      v = *(int *)(*(int *)(e + 0x1c) + j * 0x38 + 0x18);
      if (v != 0) func_0013A000(v);
    }
  }
  if ((p->b26 & 2) == 0) {
    if (p->p4 != 0) {
      for (i = 0; i < p->s24; i++)
        func_00116FB0(*(int *)(p->p4 + i * 0x130 + 0x1c));
      func_00116FB0(p->p4);
    }
    if (p->p0 != 0) {
      for (i = 0; i < p->n20; i++) {
        if (p->p0[i * 2 + 1] != 0) {
          for (j = 0; j < p->s18; j++) {
            v = *(int *)(p->p0[i * 2 + 1] + 4 + j * 8);
            if (v != 0) func_00116FB0(v);
          }
          func_00116FB0(p->p0[i * 2 + 1]);
        }
      }
      if (p->p0 != 0) func_00116FB0(p->p0);
    }
  }
  if (p->p8 != 0) func_00116FB0(p->p8);
  func_00116FB0(p);
  return 1;
}
