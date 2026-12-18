/* _func_00017760: the closest attempt so far, 75.2% match, by autopilot; it belongs in src/auto/text_00016B70.cpp */

void func_00017760(int param_1)
{
  extern undefined4 D_00314240;
  int func_0005C5E0(...);
  extern undefined D_002EB0B8;
  int func_0012F120(...);
  int func_0009C7A0(...);
  extern undefined D_001D2BD8;
  extern undefined D_001D2BC4;
  int func_0012FE20(...);
  extern undefined4 D_001D2BC0;
  int func_001105E0(...);
  int func_00110000(...);
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_50 [48];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar1 = 0;
  piVar4 = (int *)(D_00314240 + 0x1b30);
  piVar5 = piVar4;
  do {
    if (*piVar5 == param_1) break;
    iVar1 = iVar1 + 1;
    piVar5 = piVar5 + 0x28;
  } while (iVar1 < 0x14);
  iVar1 = 0;
  do {
    if (*piVar4 == param_1) goto LAB_00002c19;
    iVar1 = iVar1 + 1;
    piVar4 = piVar4 + 0x28;
  } while (iVar1 < 0x14);
  iVar1 = -1;
LAB_00002c19:
  func_0005C5E0(((undefined *)&D_002EB0B8) + iVar1 * 0x40);
  func_0012F120(local_50);
  puVar2 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D2BD8),0);
  local_20 = *puVar2;
  local_1c = puVar2[1];
  local_18 = puVar2[2];
  pfVar3 = (float *)func_0009C7A0(param_1,((undefined *)&D_001D2BC4),0);
  func_0012FE20(local_50,*pfVar3 * D_001D2BC0,pfVar3[1] * D_001D2BC0,pfVar3[2] * D_001D2BC0);
  func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_50,0);
  func_00110000(*(undefined4 *)(param_1 + 0x2c));
  return;
}
