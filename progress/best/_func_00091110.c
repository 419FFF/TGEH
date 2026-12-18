/* _func_00091110: the closest attempt so far, 89.3% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_000905C0.cpp */

void func_00091110(int param_1, undefined4 param_2, float param_3)
{
  extern int D_00304164;
  extern int D_00304178;
  extern undefined D_0030416C;
  extern int D_0030418C;
  extern undefined D_00304180;
  extern int D_003041A0;
  extern undefined D_00304194;
  extern int D_003041B4;
  extern undefined D_003041A8;
  int func_00115170(...);
  int func_00110060(...);
  int func_0012F250(...);
  int func_00110420(...), func_001105E0(...), func_00110000(...), func_000F8F40(...), func_00110480(...), func_0011CFC0(...), func_0011DED0(...);
  extern int D_003041DC;
  extern undefined D_00304158;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_9c;
  __declspec(align(16)) undefined1 local_90 [64];
  __declspec(align(16)) undefined1 local_50 [124];
  
  piVar3 = (int *)0x0;
  iVar2 = 999;
  if (D_00304164 < 999) {
    piVar3 = (int *)((undefined *)&D_00304158);
    iVar2 = D_00304164;
  }
  if (D_00304178 < iVar2) {
    piVar3 = (int *)((undefined *)&D_0030416C);
    iVar2 = D_00304178;
  }
  if (D_0030418C < iVar2) {
    piVar3 = (int *)((undefined *)&D_00304180);
    iVar2 = D_0030418C;
  }
  if (D_003041A0 < iVar2) {
    piVar3 = (int *)((undefined *)&D_00304194);
    iVar2 = D_003041A0;
  }
  if (D_003041B4 < iVar2) {
    piVar3 = (int *)((undefined *)&D_003041A8);
  }
  func_00115170(*(undefined4 *)(param_1 + 0x98),param_2,local_50);
  func_00110060(*(undefined4 *)(param_1 + 0x2c),local_90);
  func_0012F250(&local_d0,local_50,local_90);
  local_9c = local_9c + param_3;
  local_d0 = 0x3f800000;
  local_cc = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_bc = 0x3f800000;
  local_b8 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0x3f800000;
  puVar1 = *(undefined4 **)(*piVar3 + 0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    func_00110420(*piVar3,*puVar1);
  }
  func_001105E0(*piVar3,&local_d0,0);
  func_00110000(*piVar3);
  iVar2 = func_000F8F40(*(undefined4 *)(param_1 + 0x2c));
  func_00110480(*(undefined4 *)(iVar2 + 0xe0),*piVar3,8);
  iVar2 = D_003041DC;
  piVar3[2] = param_1;
  piVar3[3] = iVar2;
  piVar3[4] = 0;
  func_0011CFC0(piVar3[1] + 0x54,0x40800000);
  func_0011DED0(piVar3[1]);
  D_003041DC = D_003041DC + 1;
  if (5 < D_003041DC) {
    D_003041DC = 0;
  }
  return;
}
