/* _func_00040150: the closest attempt so far, 90.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0003F990.cpp */

int __fastcall func_00040150(int param_1, int param_2, int *self, int target)
{
  extern int D_00313AF4, D_00307D08, D_00307D00, D_00324AFC, D_003080B0, D_00307CFC;
  extern char D_001D37C0, D_001D460C, D_001D46D8;
  extern float D_001D4A8C;
  unsigned int func_0009F820(void);
  int func_001100A0(...);
  int func_0012E870(...);
  int func_0009C7A0(...);
  int func_0009C590(...);
  int func_00110060(...);
  int func_00110300(...);
  int func_00100270(...);
  int func_00110330(...);
  char func_0003C260(...);
  int local_18, local_14[5];
  int *puVar3;
  int iVar4, iVar6;

  if (param_1 == 0 && *(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AF4 * 0x18) != 0) {
    if (target == D_00307D00 && (func_0009F820() & 2) != 0) {
      func_001100A0(*(int *)(target + 0x2c), &local_18);
      for (puVar3 = *(int **)(D_00324AFC + 0x2ac); puVar3 != 0; puVar3 = (int *)*puVar3) {
        iVar6 = puVar3[2];
        if (*(char *)(iVar6 + 0x13) == '-') {
          func_001100A0(*(int *)(iVar6 + 0x2c), local_14);
          if (func_0012E870(local_14[0] + 0x30, local_18 + 0x30) < D_001D4A8C) {
            self[0x114] = iVar6;
            puVar3 = (int *)func_0009C7A0(iVar6, &D_001D37C0, 0);
            iVar4 = func_0009C590(*puVar3);
            func_00110060(*(int *)(iVar4 + 0x2c), self + 0x104);
            self[0x115] = **(int **)(*(int *)(target + 0x2c) + 0x2c);
            if (*(char *)(iVar4 + 0x13) != 4) self[0x116] = **(int **)(*(int *)(iVar4 + 0x2c) + 0x2c);
            *self = 0x32;
            local_14[1] = 0; local_14[2] = 0xc2700000; local_14[3] = 0;
            func_00100270(func_00110300(*(int *)(iVar6 + 0x2c), &D_001D460C, 0x18, 0, local_14 + 1, 0x3f4ccccd, 0));
            func_00110330(self[0x84], 0);
            return 1;
          }
        } else {
          *self = 0x34;
          func_00110330(self[0x84], 0);
        }
      }
    }
    if (target == D_003080B0 && (func_0009F820() & 1) != 0) {
      iVar6 = func_0009C590(&D_001D46D8);
      if ((*(unsigned char *)(*(int *)(iVar6 + 0x2c) + 0x20) & 1) != 0 && func_0003C260(target, self, iVar6) != 0) {
        *self = 0x39;
        func_00110330(self[0x84], 0);
        *(char *)(self + 0x6b) = 0;
      }
    }
  }
  if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AF4 * 0x18) != 0 && (func_0009F820() & 4) != 0 && target == D_00307CFC) {
    *self = 0x40;
    func_00110330(self[0x84], 0);
    *(char *)(self + 0x6b) = 0;
  }
  return 0;
}
