/* _func_00015BC0: the closest attempt so far, 94.1% match, by deep-permuter; it belongs in src/auto/text_000156D0.cpp */

void func_00015BC0(int param_1)
{
  int func_00116A90(...);
  int func_0013E3F4(...);
  int func_00048720(...);
  extern undefined4 D_00307D10;
  int func_0009CC90(...);
  extern undefined D_001D2940;
  int func_0009C7A0(...);
  extern undefined D_001D2A60;
  extern undefined D_001D2ACC;
  extern undefined D_001D2AC0;
  extern undefined D_001D2AB4;
  extern undefined D_001D2AA4;
  extern undefined D_001D2A8C;
  int func_000A22B0(...);
  int func_00115170(...);
  int func_0012E6D0(...);
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_90[48];
  undefined1 local_60[16];
  undefined1 local_50[48];
  undefined1 local_20[28];
  puVar1 = (undefined4 *) func_00116A90(0x15c, 1, 1);
  *((undefined4 **) (param_1 + 0x110)) = puVar1;
  puVar1[0xb] = *((undefined4 *) (param_1 + 0x138));
  uVar3 = *((undefined4 *) (param_1 + 0x130));
  puVar1[9] = uVar3;
  puVar1[10] = *((undefined4 *) (param_1 + 0x134));
  puVar1[4] = uVar3;
  uVar2 = func_0013E3F4();
  uVar3 = func_00048720(D_00307D10, uVar2, uVar3, param_1);
  puVar1[0xf] = uVar3;
  puVar1[8] = 0;
  iVar4 = func_0009CC90(param_1, (undefined *) (&D_001D2940));
  puVar1[5] = *((undefined4 *) (iVar4 + 0x54));
  puVar1[6] = *((undefined4 *) (iVar4 + 0x58));
  puVar1[7] = *((undefined4 *) (iVar4 + 0x5c));
  puVar5 = (undefined4 *) func_0009C7A0(param_1, (undefined *) (&D_001D2940), 0);
  if (puVar5 != ((undefined4 *) 0x0))
  {
    puVar1[5] = *puVar5;
    puVar1[6] = puVar5[1];
    puVar1[7] = puVar5[2];
  }
  uVar3 = func_0009C7A0(param_1, (undefined *) (&D_001D2A60), 0);
  *puVar1 = uVar3;
  uVar3 = func_0009C7A0(param_1, (undefined *) (&D_001D2ACC), 0);
  puVar1[1] = uVar3;
  uVar3 = func_0009C7A0(param_1, (undefined *) (&D_001D2AC0), 0);
  puVar1[2] = uVar3;
  uVar3 = func_0009C7A0(param_1, (undefined *) (&D_001D2AB4), 0);
  puVar1[3] = uVar3;
  uVar3 = func_0009C7A0(param_1, (undefined *) (&D_001D2AA4), 0);
  puVar1[4] = uVar3;
  puVar5 = (undefined4 *) func_0009C7A0(param_1, (undefined *) (&D_001D2A8C), 0);
  func_000A22B0(param_1 + 100, 1, *puVar5, *puVar5, puVar5[2], 0);
  func_00115170(*((undefined4 *) (param_1 + 0x98)), 0, local_90);
  func_000A22B0(param_1 + 100, 1, puVar5[1], puVar5[1], puVar5[2], 0);
  func_00115170(*((undefined4 *) (param_1 + 0x98)), 0, local_50);
  func_0012E6D0(puVar1 + 0xc, local_20, local_60);
  puVar1[0x2a] = 0x437a0000;
  *((undefined4 *) (param_1 + 0x17c)) = 0;
  *((undefined4 *) (param_1 + 0x180)) = 0x3f800000;
  *((undefined4 *) (param_1 + 0x184)) = 0;
  *((undefined4 *) (param_1 + 0x188)) = 0;
  *((undefined4 *) (param_1 + 0x18c)) = 0;
  *((undefined4 *) (param_1 + 400)) = 0;
  *((undefined4 *) (param_1 + 0x194)) = 0;
  *((undefined4 *) (param_1 + 0x19c)) = 0;
  *((undefined4 *) (param_1 + 0x198)) = 0x3f800000;
  *((undefined4 *) (param_1 + 0x1a0)) = 0x3f800000;
  return;
}
