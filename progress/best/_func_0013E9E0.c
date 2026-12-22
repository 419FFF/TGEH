/* _func_0013E9E0: the closest attempt so far, 94.8% match, by claude-haiku-low-4; it belongs in src/auto/text_0013E4C4.cpp */

double func_0013E9E0(unsigned char *param_1)
{
  unsigned int uVar2;
  unsigned char *pbVar3;
  unsigned char *pbVar4;
  unsigned char bVar1;
  int iVar4;
  char local_1c[24];

  while (1) {
    uVar2 = *param_1;
    if (D_002E8EE0 > 1) {
      uVar2 = func_0014167E(uVar2, 8);
    }
    else {
      uVar2 = *(unsigned char *)(D_002E8ED8 + uVar2 * 2) & 8;
    }
    if (uVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  pbVar4 = param_1;
  pbVar3 = pbVar4 + 1;
  do {
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  iVar4 = func_001415F9(local_1c, param_1, (int)pbVar4 - (int)pbVar3, 0, 0);
  return *(double *)(iVar4 + 0x10);
}
