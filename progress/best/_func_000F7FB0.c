/* _func_000F7FB0: the closest attempt so far, 95.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000F7790.cpp */

int func_000F7FB0(int param_1)
{
  int func_0010F750(...);
  int func_00110480(...);
  extern int D_00324B00, D_00324AF8;
  extern char *D_00324968[], *D_00324964[];
  int iVar1;
  int *p;
  iVar1 = func_0010F750(*(int *)(param_1 + 0x38), D_00324B00, 0x330);
  D_00324968[D_00324AF8] = (char *)iVar1;
  *(int *)(iVar1 + 0xe0) = param_1;
  *(int *)(D_00324968[D_00324AF8] + 0xe4) = 0;
  *(char *)(D_00324968[D_00324AF8] + 0x284) = 1;
  *(char *)(D_00324968[D_00324AF8] + 0x285) = 0;
  *(char *)(D_00324968[D_00324AF8] + 0x28c) = 1;
  *(int *)(D_00324968[D_00324AF8] + 0x278) = 0;
  p = (int *)(D_00324968[D_00324AF8] + 0x2dc);
  p[0] = 0;
  p[1] = 0;
  p[2] = 0;
  p[3] = 0;
  p[4] = 0;
  p[5] = 0;
  p[6] = 0;
  p[7] = 0;
  p[8] = 0;
  p[9] = 0;
  *(char *)(D_00324968[D_00324AF8] + 0x28e) = 0;
  *(char *)(D_00324968[D_00324AF8] + 0x28f) = 0;
  *(int *)(D_00324968[D_00324AF8] + 0x30c) = D_00324AF8;
  func_000F7BE0((int)D_00324968[D_00324AF8]);
  func_00110480(param_1, D_00324968[D_00324AF8], 8);
  D_00324AF8 = D_00324AF8 + 1;
  return (int)D_00324964[D_00324AF8];
}
