/* _func_000C3F00: the closest attempt so far, 76.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000C3BE0.cpp */

void func_000C3F00(void)
{
  extern int D_003159A4, D_00315CC0, D_00315CA0, D_00315C98, D_00314F14;
  extern S_000C3F00_A D_00315714[10];
  extern S_000C3F00_B D_003159B4[5];
  extern char D_001D7108;
  int func_00103990(...), func_0007F4C0(...), func_00110330(...), func_00091510(...);
  int i;
  if (D_003159A4 != -1) {
    D_003159A4++;
    if (D_003159A4 == 5) {
      D_003159A4 = -1;
      return;
    }
    if (D_003159A4 == 2) {
      for (i = 0; i < 10; i++) {
        S_000C3F00_A *p = &D_00315714[i];
        if (p->a != 0 && p->b != 0 && p->c != 0) {
          func_00103990(D_00315CC0, 0);
          func_0007F4C0(0x43fa0000, p->pos);
          p->b = 0;
          func_00110330(p->obj2, 0);
          func_00110330(*(int *)(p->obj + 0x2c), 1);
          p->x = 0;
          *(int *)&p->y = 0x43fa0000;
        }
      }
      for (i = 0; i < 5; i++) {
        S_000C3F00_B *q = &D_003159B4[i];
        if (q->count != 0 && q->f1 != 0) {
          func_00103990(D_00315CA0, 0);
          q->count--;
          q->state = 3;
          if (q->count == 0) {
            q->f2 = 1;
            q->v[0] = q->pos[0];
            q->v[1] = q->pos[1];
            q->v[2] = q->pos[2];
            func_00103990(D_00315C98, 0);
            func_0007F4C0(0x447a0000, q->pos);
            func_00091510(&D_001D7108, D_00314F14, q->arg, 1, 0);
          }
        }
      }
    }
  }
}
