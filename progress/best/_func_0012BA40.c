/* _func_0012BA40: the closest attempt so far, 75.2% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0012ADA0.cpp */

void _func_0012BA40(int param_1, unsigned int *param_2, unsigned int *param_3, unsigned char param_4, int param_5, int param_6, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned int *param_10, int *param_11, unsigned char *param_12, int *param_13, unsigned char param_14)
{
  unsigned int uVar1;
  int iVar2;
  unsigned int uVar3;
  unsigned short *t = (unsigned short *)param_6;

  uVar1 = *param_2;
  if ((int)uVar1 < param_5) {
    if (*param_3 == t[uVar1 * 2]) {
      if (((param_4 & 4) != 0) && (uVar1 == param_7)) {
        *param_2 = (unsigned int)param_8;
        *param_3 = t[param_8 * 2];
      }
      uVar1 = *param_2;
      {
        unsigned int a0 = t[uVar1 * 2];
        unsigned int a2 = t[uVar1 * 2 + 1];
        unsigned int a4 = t[uVar1 * 2 + 2];
        unsigned int a6 = t[uVar1 * 2 + 3];
        int lo = a2 << 16;
        int hi = a6 << 16;
        if (uVar1 == param_5 - 1U) {
          *param_10 = a2;
          *param_12 = 1;
          *(unsigned char *)(param_1 + 2) |= param_14;
          return;
        }
        if ((((param_4 & 2) != 0) && (uVar1 == param_9)) && (*(char *)(param_1 + 0x61) == '\0')) {
          *param_10 = a2;
          *(unsigned char *)(param_1 + 2) |= param_14;
          return;
        }
        iVar2 = a4 - a0;
        if (iVar2 == 0) {
          *param_13 = 0;
          *param_11 = lo;
          *param_2 = *param_2 + 1;
        }
        else {
          *param_13 = (hi - lo) / iVar2;
          *param_11 = lo;
          *param_2 = *param_2 + 1;
        }
      }
    }
    else {
      *param_11 = *param_11 + *param_13;
    }
  }
  *param_10 = (int)*(short *)((int)param_11 + 2);
  *param_3 = *param_3 + 1;
  *(unsigned char *)(param_1 + 2) |= param_14;
  return;
}
