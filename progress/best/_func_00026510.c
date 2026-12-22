/* _func_00026510: the closest attempt so far, 90.2% match, by deep-permuter; it belongs in src/auto/text_00025990.cpp */

void _func_00026510(int param_1)
{
  int func_00116A90(...);
  int func_0009C6A0(...);
  extern char D_001D35EC[];
  extern char D_001D3614[];
  extern char D_001D3608[];
  extern char D_001D2968[];
  extern char D_001D35E4[];
  extern char D_001D29C7[];
  int func_00110420(...);
  int func_000F8F40(...);
  int func_00110480(...);
  int func_0011DF00(...);
  int func_0009C7A0(...);
  int func_00110060(...);
  float func_00131760(void);
  int func_0012F560(...);
  int func_0012ECA0(...);
  int func_0012F2E0(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  int func_00131990(...);
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  __declspec(align(16)) char local_90[64];
  char local_50[64];
  piVar1 = (int *) func_00116A90(0x1c, 1, 1);
  *((int **) (param_1 + 0x110)) = piVar1;
  memset(piVar1, 0, 0x1c);
  iVar2 = func_0009C6A0(param_1, D_001D35EC);
  *piVar1 = iVar2;
  func_00110420(*((int *) (param_1 + 0x2c)), (*((int *) (iVar2 + 0x2c))) & 0xFFFFu);
  iVar2 = func_000F8F40(*((int *) (param_1 + 0x2c)));
  func_00110480(*((int *) (iVar2 + 0xe0)), *((int *) ((*piVar1) + 0x2c)), 8);
  iVar2 = *((int *) ((*((int *) ((*piVar1) + 0x2c))) + 0x158));
  piVar1[1] = iVar2;
  func_0011DF00(iVar2);
  pfVar3 = (float *) func_0009C7A0(param_1, D_001D3614, 0);
  pfVar4 = (float *) func_0009C7A0(param_1, D_001D3608, 0);
  if ((pfVar3 == 0) || (pfVar4 == 0))
  {
    *((char *) (((int) piVar1) + 0x1a)) = 1;
  }
  else
  {
    func_00110060(*((int *) (param_1 + 0x2c)), local_50);
    *((float *) (&piVar1[5])) = (((*pfVar4) - (*pfVar3)) * func_00131760()) + (*pfVar3);
    func_00110060(*((int *) ((*piVar1) + 0x2c)), local_90);
    func_0012F560(local_90, local_50);
    func_0012ECA0(local_90 + 0x30, piVar1[5]);
    func_0012F2E0(local_90, local_50);
    func_001105E0(*((int *) ((*piVar1) + 0x2c)), local_90, 0);
    func_00110000(*((int *) ((*piVar1) + 0x2c)));
    *((char *) (((int) piVar1) + 0x1a)) = 0;
  }
  iVar2 = func_0009C7A0(param_1, D_001D2968, 0);
  piVar1[2] = iVar2;
  func_00045A60(param_1);
  iVar2 = func_000A1BB0(param_1, D_001D35E4);
  piVar1[3] = iVar2;
  func_00131990(D_001D29C7);
  *((char *) (piVar1 + 6)) = 1;
  piVar1[4] = 0x40a00000;
}
