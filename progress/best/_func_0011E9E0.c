/* _func_0011E9E0: the closest attempt so far, 92.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0011DF00.cpp */

int func_0011E9E0(int *param_1)
{
  int func_00116070(...);
  int func_00116A90(...);
  extern int D_003281F8;
  int iVar3;
  int iVar6;
  float *f = (float *)param_1;

  iVar6 = func_00116070(D_003281F8,0xf0);
  iVar3 = *param_1;
  *(int *)(iVar6 + 0x50) = iVar3;
  *(int *)(iVar6 + 0xec) = func_00116A90(iVar3 * 0x18,1,1);
  *(int *)(iVar6 + 0x90) = param_1[10];
  *(int *)(iVar6 + 0x94) = param_1[0xb];
  *(int *)(iVar6 + 0x98) = param_1[0xc];
  *(int *)(iVar6 + 0x9c) = param_1[0xd];
  *(int *)(iVar6 + 0x78) = param_1[4];
  *(int *)(iVar6 + 0x7c) = param_1[5];
  *(int *)(iVar6 + 0x80) = param_1[6];
  *(int *)(iVar6 + 0x84) = param_1[7];
  *(int *)(iVar6 + 0x88) = param_1[8];
  *(int *)(iVar6 + 0x8c) = param_1[9];
  *(int *)(iVar6 + 0xdc) = param_1[0x1d];
  *(int *)(iVar6 + 0xe0) = param_1[0x1e];
  *(int *)(iVar6 + 0xe4) = param_1[0x1f];
  *(int *)(iVar6 + 0xe8) = param_1[0x20];
  Hermite3((float *)(iVar6 + 0x60), f[3], f[1], f[2]);
  Hermite3((float *)(iVar6 + 0xa0), f[0x16], f[0xe], f[0x12]);
  Hermite3((float *)(iVar6 + 0xac), f[0x17], f[0xf], f[0x13]);
  Hermite3((float *)(iVar6 + 0xb8), f[0x18], f[0x10], f[0x14]);
  Hermite3((float *)(iVar6 + 0xc4), f[0x19], f[0x11], f[0x15]);
  Hermite3((float *)(iVar6 + 0xd0), f[0x1c], f[0x1a], f[0x1b]);
  *(int *)(iVar6 + 0x58) = 0;
  *(int *)(iVar6 + 0x5c) = 0;
  *(char *)(iVar6 + 0x54) = 1;
  *(char *)(iVar6 + 0x4c) = 1;
  return iVar6;
}
