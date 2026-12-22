/* _func_001068B0: the closest attempt so far, 96.3% match, by deep-permuter; it belongs in src/auto/text_00106340.cpp */

void func_001068B0(int param_1, int *param_2, int param_3, int param_4, char param_5)
{
  int func_00110060(...);
  extern int D_00307DF8;
  extern float D_001D3330, D_001D29E0, D_001D54E4;
  int func_00106410(...);
  float func_00131220(float);
  int func_00106730(...);
  unsigned char bVar2;
  int iVar3, iVar4, iVar5, iVar6, iVar7;
  int local_6c, local_68;
  double fd, dq;
  volatile int sq;
  __declspec(align(16)) char local_20[16];
  char local_50[48];
  int local_58, local_54;

  if (param_5 != 0) {
    func_00110060(*(int *)(D_00307DF8 + 0x2c), local_50);
    func_00106410(*(int *)(param_1 + 4), local_20, &local_58);
  }
  *(int *)(param_1 + 0xc) = *param_2;
  *(int *)(param_1 + 0x10) = param_2[1];
  iVar3 = *(int *)(param_1 + 8) / 2;
  *(int *)(param_1 + 0x14) = *param_2 - iVar3;
  *(int *)(param_1 + 0x18) = param_2[1] - iVar3;
  *(int *)(param_1 + 0x1c) = *param_2 + iVar3;
  iVar7 = param_2[1];
  iVar5 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x20) = iVar3 + iVar7;
  iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x68) * iVar5 + *(int *)(param_1 + 0x14);
  if (iVar5 != iVar3 + iVar7 + 1) {
    local_68 = local_54 - iVar5;
    iVar7 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x14);
      if (iVar3 != *(int *)(param_1 + 0x1c) + 1) {
        local_6c = local_58 - iVar3;
        do {
          *(unsigned char *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 2 + iVar7 * 4) = 0;
          *(unsigned short *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + iVar7 * 4) = 0xffff;
          iVar4 = *(int *)(param_1 + 4);
          if (iVar5 < *(int *)(iVar4 + 0x6c) && iVar5 >= 0 &&
              iVar3 < *(int *)(iVar4 + 0x68) && iVar3 >= 0 &&
              ((bVar2 = *(unsigned char *)(iVar6 + *(int *)(iVar4 + 0xc4))) & 2) != 0 &&
              (bVar2 & 1) != 0) {
            iVar4 = 0;
            if (param_5 != 0) {
              register sq = local_68 * local_68 + local_6c * local_6c;
              dq = (double)sq;
              fd = (double)func_00131220((float)dq) * D_001D3330;
              if (!(D_001D29E0 < fd)) fd = D_001D29E0;
              iVar4 = (int)(D_001D54E4 / fd);
            }
            *(unsigned char *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 2 + iVar7 * 4) |= 0x10;
            if ((*(unsigned char *)(iVar6 + *(int *)(*(int *)(param_1 + 4) + 0xc4)) & 4) == 0) {
              iVar4 = iVar4 + 1;
            } else {
              iVar4 = iVar4 + 4;
            }
            if (iVar4 > 0xf) {
              iVar4 = 0xf;
            }
            *(unsigned char *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 2 + iVar7 * 4) |= (unsigned char)iVar4;
          }
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + 1;
          iVar3 = iVar3 + 1;
          local_6c = local_6c + -1;
        } while (iVar3 != *(int *)(param_1 + 0x1c) + 1);
      }
      iVar6 = iVar6 + (*(int *)(*(int *)(param_1 + 4) + 0x68) - *(int *)(param_1 + 8));
      iVar5 = iVar5 + 1;
      local_68 = local_68 + -1;
    } while (iVar5 != *(int *)(param_1 + 0x20) + 1);
  }
  func_00106730(param_1);
}
