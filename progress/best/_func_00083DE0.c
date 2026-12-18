/* _func_00083DE0: the closest attempt so far, 81.8% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00083B30.cpp */

int func_00083DE0(int param_1, int param_2)
{
  struct V { int w[9]; };
  extern int D_002FC150;
  extern int D_002FBBD8[];
  extern char D_001D68E4;
  int func_0010F750(...);
  int func_00084750(...);
  int func_0011F890(...);
  int func_0012F120(...);
  int func_0012FE20(...);
  int func_001105E0(...);
  int iVar1;
  int iVar2;
  __declspec(align(16)) float m[16];

  iVar1 = func_0010F750(param_1, D_002FC150, 0xf0);
  iVar2 = func_00084750(*(int *)(param_2 + 0xc));
  *(int *)(iVar1 + 0xe0) = iVar2;
  if (iVar2 != -1) {
    D_002FBBD8[iVar2 * 5] = iVar1;
    D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 1]++;
    iVar2 = *(int *)(iVar1 + 0xe0);
    if (D_002FBBD8[iVar2 * 5 + 1] == 1) {
      {
        V a = {0};
        if (iVar2 != 4 && iVar2 != 0x18) {
          a.w[0] = 1;
          a.w[5] = 0;
          a.w[6] = 0x3f800000;
          a.w[7] = 0;
          a.w[8] = 0;
          a.w[1] = 0x3f800000;
          a.w[2] = 0x3f800000;
          a.w[3] = 0x3f800000;
          D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 2] = func_0011F890(&D_001D68E4, &a);
          func_0012F120(m);
          func_0012FE20(m, 0x402fedd6, 0xbf490fd0, 0);
          func_001105E0(D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 2], m, 0);
          V b = {0};
          b.w[5] = 0;
          b.w[7] = 0;
          b.w[8] = 0;
          b.w[0] = 0;
          b.w[6] = 0x3f800000;
          b.w[1] = 0x3e99999a;
          b.w[2] = 0x3e99999a;
          b.w[3] = 0x3ecccccd;
          D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 3] = func_0011F890(&D_001D68E4, &b);
        }
      }
      {
        V c = {0};
        c.w[5] = 0;
        c.w[7] = 0;
        c.w[8] = 0;
        c.w[0] = 0;
        c.w[6] = 0;
        c.w[1] = 0;
        c.w[2] = 0;
        c.w[3] = 0;
        D_002FBBD8[*(int *)(iVar1 + 0xe0) * 5 + 4] = func_0011F890(&D_001D68E4, &c);
      }
    }
  }
  return iVar1;
}
