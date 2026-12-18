/* _func_000C4240: the closest attempt so far, 98.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000C3BE0.cpp */

void func_000C4240(void)
{
  extern S_000C4240 D_00315450[16];
  extern char D_00315720;
  extern float D_001E461C, D_00314F68, D_00314F60, D_00314F64, D_001D4EB0;
  extern int D_00315CBC;
  int func_0012F120(...), func_0012FE20(...), func_0012F910(...), func_001105E0(...), func_00103990(...), func_0007F4C0(...), func_00110330(...);
  __declspec(align(16)) float m[16];
  S_000C4240 *p = D_00315450;
  do {
    if (p->on) {
      p->x = D_001E461C * p->vx + p->x;
      p->y = D_001E461C * p->vy + p->y;
      p->z = D_001E461C * p->vz + p->z;
      func_0012F120(m);
      func_0012FE20(m, 0, 0x40490fdb, 0);
      func_0012F910(m, 0x3fc00000);
      m[12] = p->x;
      m[13] = p->y;
      m[14] = p->z;
      func_001105E0(*(int *)(p->obj + 0x2c), m, 0);
      if (p->z < D_00314F68 + p->lim) {
        func_00103990(D_00315CBC, 0);
        func_0007F4C0(0x447a0000, &p->x);
        p->on = 0;
        func_00110330(*(int *)(p->obj + 0x2c), 0);
        if ((float)fabs(p->x - D_00314F60) < D_001D4EB0 && (float)fabs(p->y - D_00314F64) < D_001D4EB0)
          func_000C40A0();
      }
    }
    p++;
  } while ((int)p < (int)&D_00315720 - 0x10 + 0x10 - 0x10 + 0x10 - 0x10 + 0x10 - 0x10 + 0x10 - 0x10 + 0x10 - 0x10 + 0x10 - 0x10 + 0x10 - 0x10 + 0x10);
}
