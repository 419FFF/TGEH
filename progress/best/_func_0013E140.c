/* _func_0013E140: the closest attempt so far, 25.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0013DAD0.cpp */

int func_0013E140(unsigned int param_1, unsigned char param_2)
{
  int func_0013DFD0(...);
  int func_00116A90(...);
  extern char D_0037A9D8[];
  extern char D_003351D8[];
  extern int D_003781D8[];
  extern int D_0037A5D8[];
  extern int D_003381D8[];
  extern int D_0037B9D8;
  int func_0013DE00(...);
  int __stdcall func_0015CBDC(int);
  int __stdcall func_0014C9F0(int, int, int, int);
  int uVar1;
  unsigned int n;
  int *buf;
  int *ent;
  unsigned int h;
  int idx;

  h = (unsigned char)((unsigned char)(param_1 >> 8) ^ (unsigned char)param_1 ^ param_2);
  for (ent = (int *)D_003781D8[h]; ent != 0; ent = (int *)*ent) {
    if (*(short *)(ent + 1) == (short)param_1 && *(unsigned char *)((int)ent + 6) == param_2)
      return ent[2];
  }
  if (D_0037A5D8[param_2] == 0) {
    n = func_0013DFD0();
    buf = (int *)func_00116A90(n * 4, 1, 0);
    memcpy(buf, D_0037A9D8, n * 4);
    D_0037A5D8[param_2] = (int)buf;
  }
  uVar1 = D_0037A5D8[param_2];
  idx = D_0037B9D8 * 12;
  ent = (int *)D_003781D8[h];
  D_0037B9D8++;
  *(short *)(D_003351D8 + idx + 4) = (short)param_1;
  *(unsigned char *)(D_003351D8 + idx + 6) = param_2;
  *(int *)(D_003351D8 + idx) = (int)ent;
  D_003781D8[h] = (int)(D_003351D8 + idx);
  if ((param_1 & 3) != 0) {
    unsigned int k = param_1 & 0xffff;
    if (D_003381D8[k] == 0)
      D_003381D8[k] = func_0013DE00(param_1);
    if (D_003381D8[k] != 0) {
      int fl = 0;
      if (param_2 & 0x40) fl = 0x400;
      func_0014C9F0(uVar1, func_0015CBDC(D_003381D8[k]), (int)(D_003351D8 + idx + 8), fl);
      return *(int *)(D_003351D8 + idx + 8);
    }
  }
  func_0014C9F0(uVar1, 0, (int)(D_003351D8 + idx + 8), 0);
  return *(int *)(D_003351D8 + idx + 8);
}
