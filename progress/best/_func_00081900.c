/* _func_00081900: the closest attempt so far, 89.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00080F20.cpp */

void func_00081900(void)
{
  int func_00116A90(...); int func_000688D0(...); int func_00131990(...);
  int func_0011BF40(...); int func_0011BDD0(...); int func_0013C000(...);
  extern int D_00313B54, D_002FBB00;
  extern char D_001D29C7, D_001D67C0;
  int *p, *q, i;
  D_002FBB00 = 0;
  if (D_00313B54 == 5 || D_00313B54 == 3) {
    D_002FBB00 = func_00116A90(0x1464, 1, 1);
    func_000688D0();
    func_00131990(&D_001D29C7);
    ((int *)D_002FBB00)[0x196] = func_0011BF40(&D_001D67C0, 0);
    func_00131990(&D_001D29C7);
    ((int *)D_002FBB00)[0x197] = func_0011BDD0(((int *)D_002FBB00)[0x196], 0);
    func_000688D0();
    p = (int *)D_002FBB00;
    q = p + 0x181;
    for (i = 0; i < 0x15; i++) q[i] = 0;
    p[0x18b] = 1;
    p[0x18c] = 1;
    *q = 2;
    p[0x182] = 2;
    p[0x183] = p[0x197];
    p[0x187] = 3;
    p[0x193] = 0;
    p[0x192] = 0;
    p[0x194] = 0;
    p[0x198] = func_0013C000(0x40);
    p = (int *)D_002FBB00;
    q = p + 0x19b;
    for (i = 0x40; i != 0; i--) {
      q[-2] = 0;
      q[-1] = 0;
      q[0] = 0;
      *(char *)(q + 1) = 100;
      *((char *)q + 5) = 100;
      *((char *)q + 6) = 0x28;
      *((char *)q + 7) = (char)0xff;
      q[4] = 0x3f800000;
      q[5] = 0x3f800000;
      q[6] = 0;
      q[7] = 0;
      q += 12;
    }
    *p = 0;
  }
}
