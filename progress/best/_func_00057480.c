/* _func_00057480: the closest attempt so far, 96.0% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_00056D50.cpp */

void func_00057480(int param_1)
{
  int func_00116A90(...);
  int func_0009C7A0(...);
  extern undefined D_001D2A3C;
  extern undefined D_001D381C;
  extern undefined D_001D3854;
  extern undefined D_001D383C;
  extern undefined D_001D3830;
  extern undefined D_001D51AC;
  int func_00045A60(...);
  int func_000A1BB0(...);
  extern undefined D_001D519C;
  extern undefined D_001D518C;
  int func_00131990(...);
  extern undefined D_001D29C7;
  int func_0009CD40(...);
  extern undefined D_001D2940;
  int func_00110060(...);
  float func_00047510(...);
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)func_00116A90(0xa0,1,1);
  *(undefined4 **)(param_1 + 0x110) = puVar1;
  memset(puVar1, 0, 0xa0);
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D2A3C),1);
  puVar1[4] = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D381C),1);
  puVar1[3] = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D3854),1);
  puVar1[1] = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D383C),1);
  puVar1[2] = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D3830),1);
  puVar1[7] = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D51AC),1);
  puVar1[8] = uVar2;
  func_00045A60(param_1);
  uVar2 = func_000A1BB0(param_1,((undefined *)&D_001D519C));
  puVar1[6] = uVar2;
  uVar2 = func_000A1BB0(param_1,((undefined *)&D_001D518C));
  puVar1[5] = uVar2;
  func_00131990(((undefined *)&D_001D29C7));
  iVar4 = func_0009CD40(param_1,((undefined *)&D_001D2940));
  if (iVar4 != 0) {
    puVar1[0x1c] = *(undefined4 *)(iVar4 + 0x54);
    puVar1[0x1d] = *(undefined4 *)(iVar4 + 0x58);
    puVar1[0x1e] = *(undefined4 *)(iVar4 + 0x5c);
  } else {
    puVar1[0x1c] = 0x44480000;
    puVar1[0x1d] = 0x44160000;
    puVar1[0x1e] = 0x43480000;
  }
  puVar3 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D2940),0);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1[0x1c] = *puVar3;
    puVar1[0x1d] = puVar3[1];
    puVar1[0x1e] = puVar3[2];
  }
  *(undefined4 *)(param_1 + 0x180) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x184) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x188) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18c) = 0x3f800000;
  *(undefined4 *)(param_1 + 400) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x194) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x198) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x19c) = 0x3f800000;
  *(volatile undefined4 *)(param_1 + 0x17c) = 0;
  *(volatile undefined4 *)(param_1 + 0x1a0) = 0;
  puVar1[0x24] = 0xffffffff;
  puVar1[0x25] = 0xffffffff;
  func_00110060(*(undefined4 *)(param_1 + 0x2c),puVar1 + 0xc);
  *(float*)(puVar1+0x23) = func_00047510(puVar1[0x14],puVar1[0x16]);
  return;
}
