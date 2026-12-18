/* _func_000EA1C0: the closest attempt so far, 95.3% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000E9970.cpp */

void func_000EA1C0(int param_1)
{
  extern int D_00307DF8, D_00324194, D_00324198, D_00324190, D_003241F8;
  extern char D_001DC6F4, D_001DC6E8, D_003241E8;
  int func_0003F820(...), func_0009D3E0(...), func_0009D280(...), func_00110300(...), func_00110330(...);
  int func_00110060(...), func_0012F7A0(...), func_001105E0(...), func_00110000(...), func_001031C0(...), func_00103990(...);
  int *puVar1;
  int uVar2;
  int v[3];
  __declspec(align(16)) char local_50[80];

  puVar1 = *(int **)(D_00307DF8 + 0x110);
  func_0003F820(D_00307DF8, puVar1);
  *puVar1 = 1;
  func_0009D3E0(D_00307DF8);
  func_0009D280(D_00324194);
  uVar2 = func_00110300(*(int *)(D_00324194 + 0x2c), &D_001DC6F4, 0x18, 0);
  func_00110330(uVar2);
  func_00110330(*(int *)(D_00307DF8 + 0x2c), 0);
  func_00110330(*(int *)(D_00324194 + 0x2c), 1);
  func_00110330(*(int *)(D_00324198 + 0x2c), 0);
  func_00110060(*(int *)(D_00307DF8 + 0x2c), local_50);
  v[0] = *(int *)(D_00307DF8 + 0xe8);
  v[1] = *(int *)(D_00307DF8 + 0xec);
  v[2] = *(int *)(D_00307DF8 + 0xf0);
  *(float *)&v[1] = (long double)*(float *)&v[1] - *(float *)(D_00307DF8 + 0xf8);
  func_0012F7A0(v, local_50);
  *(int *)(local_50 + 0x30) = v[0];
  *(int *)(local_50 + 0x34) = v[1];
  *(int *)(local_50 + 0x38) = v[2];
  func_001105E0(*(int *)(D_00324194 + 0x2c), local_50, 0);
  func_00110000(*(int *)(D_00324194 + 0x2c));
  D_00324190 = 5;
  D_003241E8 = 0;
  D_003241F8 = 0;
  uVar2 = func_001031C0(param_1, &D_001DC6E8);
  func_00103990(uVar2, 0);
}
