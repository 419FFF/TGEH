/* _func_000CC300: the closest attempt so far, 82.8% match, by autopilot; it belongs in src/auto/text_000CBA10.cpp */

void func_000CC300(int param_1)
{
  extern undefined D_00318D44;
  extern undefined D_00318D40;
  int func_00110060(...);
  extern undefined4 D_00318D10;
  int func_0012F420(...);
  int func_0012F250(...);
  extern undefined4 D_00318E08;
  extern undefined4 D_00318E0C;
  extern undefined4 D_00318E10;
  int func_0012F5B0(...);
  extern undefined D_00318D48;
  int func_0012E590(...);
  extern undefined4 D_00318E18;
  extern undefined4 D_00318E14;
  extern undefined4 D_00318E1C;
  extern undefined4 D_00318E00;
  extern undefined4 D_00318E04;
  extern undefined4 D_00318DF4;
  extern undefined4 D_00318DFC;
  int func_001031C0(...);
  extern undefined4 D_00318D14;
  extern undefined D_001DAA68;
  int func_00103990(...);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_dc [12];
  undefined1 local_d0 [48];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_90 [64];
  undefined1 local_50 [76];
  
  iVar3 = param_1 * 0x14;
  iVar1 = *(int *)(((undefined *)&D_00318D44) + iVar3);
  uVar2 = *(undefined4 *)(((undefined *)&D_00318D40) + iVar3);
  func_00110060(*(undefined4 *)(D_00318D10 + 0x2c),local_90);
  func_00110060(uVar2,local_50);
  func_0012F420(local_90);
  func_0012F250(local_d0,local_50,local_90);
  D_00318E08 = local_a0;
  D_00318E0C = local_9c;
  D_00318E10 = local_98;
  func_0012F5B0(local_dc,((undefined *)&D_00318D48) + iVar3,local_d0);
  func_0012E590(&local_a0,local_dc);
  D_00318E18 = local_9c;
  D_00318E14 = local_a0;
  D_00318E1C = local_98;
  D_00318E00 = param_1;
  D_00318E04 = 0;
  D_00318DF4 = 1;
  D_00318DFC = uVar2;
  *(undefined4 *)(((undefined *)&D_00318D40) + iVar1 * 0x14) = uVar2;
  *(undefined4 *)(((undefined *)&D_00318D40) + iVar3) = 0;
  uVar2 = func_001031C0(D_00318D14,((undefined *)&D_001DAA68),0);
  func_00103990(uVar2);
  return;
}
