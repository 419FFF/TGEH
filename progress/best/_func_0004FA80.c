/* _func_0004FA80: the closest attempt so far, 83.7% match, by deep-permuter; it belongs in src/auto/text_0004F9B0.cpp */

void func_0004FA80(int param_1, int param_2)
{
  int func_0009C7A0(...);
  extern undefined D_001D2A3C;
  extern undefined D_001D5124;
  extern undefined D_001D381C;
  extern undefined D_001D4DDC;
  extern undefined D_001D4DC4;
  extern undefined D_001D4DAC;
  extern undefined D_001D2ACC;
  extern undefined D_001D2968;
  extern undefined D_001D2A60;
  extern undefined D_001D383C;
  extern undefined D_001D3830;
  extern undefined D_001D2950;
  extern undefined D_001D3314;
  extern undefined D_001D5114;
  extern undefined D_001D5108;
  extern undefined D_001D50F0;
  extern undefined D_001D50D8;
  extern undefined D_001D50C0;
  int func_0009CD40(...);
  extern undefined D_001D2940;
  extern undefined D_001D2AA4;
  extern undefined D_001D3304;
  extern undefined D_001D32F4;
  extern undefined D_001D50B4;
  extern undefined4 D_001D290C;
  extern undefined D_001D5098;
  extern undefined D_001D507C;
  extern undefined D_001D4F48;
  int func_00115100(...);
  extern undefined D_001D5060;
  extern undefined D_001D28FC;
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D2A3C),0);
  *(undefined4 *)(param_2 + 0x24) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D5124),0);
  *(undefined4 *)(param_2 + 0x20) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D381C),0);
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D4DDC),0);
  *(undefined4 *)(param_2 + 8) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D4DC4),0);
  *(undefined4 *)(param_2 + 0xc) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D4DAC),0);
  *(undefined4 *)(param_2 + 0x10) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D2ACC),0);
  *(undefined4 *)(param_2 + 0x50) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D2968),0);
  *(undefined4 *)(param_2 + 4) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D2A60),0);
  *(undefined4 *)(param_2 + 0x48) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D383C),0);
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D3830),0);
  *(undefined4 *)(param_2 + 0x2c) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D2950),0);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D3314),0);
  *(undefined4 *)(param_2 + 0x54) = uVar2;
  uVar2 = func_0009C7A0(param_1,0x3f00,0);
  *(undefined4 *)(param_2 + 0x4c) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D5114),0);
  *(undefined4 *)(param_2 + 0x5c) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D5108),0);
  *(undefined4 *)(param_2 + 0x58) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D50F0),0);
  *(undefined4 *)(param_2 + 0x38) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D50D8),0);
  *(undefined4 *)(param_2 + 0x3c) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D50C0),0);
  *(undefined4 *)(param_2 + 0x40) = uVar2;
  iVar3 = func_0009CD40(param_1,((undefined *)&D_001D2940));
  if (iVar3 == 0) {
    *(undefined4 *)(param_2 + 0x6c) = 0x44480000;
    *(undefined4 *)(param_2 + 0x70) = 0x44160000;
    *(undefined4 *)(param_2 + 0x74) = 0x43480000;
  }
  else {
    *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(iVar3 + 0x54);
    *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(iVar3 + 0x5c);
  }
  puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D2940),0);
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined4 *)(param_2 + 0x6c) = *puVar4;
    *(undefined4 *)(param_2 + 0x70) = puVar4[1];
    *(undefined4 *)(param_2 + 0x74) = puVar4[2];
  }
  puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D2AA4),0);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(param_2 + 0x84) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x84) = *puVar4;
  }
  *(undefined1 *)(param_2 + 0x94) = 0;
  puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3304),0);
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined1 *)(param_2 + 0x94) = 1;
    *(undefined4 *)(param_2 + 0x8c) = *puVar4;
  }
  puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D32F4),0);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined1 *)(param_2 + 0x172) = 1;
  }
  else {
    *(undefined4 *)(param_2 + 0x88) = *puVar4;
  }
  piVar5 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D50B4),0);
  if (piVar5 == (int *)0x0) {
    *(undefined4 *)(param_2 + 0x78) = 0x41200000;
    *(undefined4 *)(param_2 + 0x7c) = 0x41200000;
  }
  else {
    fVar1 = (float)(piVar5[1] - *piVar5);
    if (piVar5[1] - *piVar5 < 0) {
      fVar1 = fVar1 + D_001D290C;
    }
    *(float *)(param_2 + 0x78) = fVar1;
    fVar1 = (float)*piVar5;
    if (*piVar5 < 0) {
      fVar1 = fVar1 + D_001D290C;
    }
    *(float *)(param_2 + 0x7c) = fVar1;
  }
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D5098),0);
  *(undefined4 *)(param_2 + 0x30) = uVar2;
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D507C),0);
  *(undefined4 *)(param_2 + 0x34) = uVar2;
  puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D4F48),0);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(param_2 + 0x90) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x90) = *puVar4;
  }
  puVar4 = (undefined4 *)func_0009C7A0(param_1,0x3f80,0);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(param_2 + 0x16c) = 0;
  }
  else {
    uVar2 = func_00115100(*(undefined4 *)(param_1 + 0x98),*puVar4);
    *(undefined4 *)(param_2 + 0x16c) = uVar2;
  }
  *(undefined1 *)(param_2 + 0x173) = 0;
  piVar5 = (int *)func_0009C7A0(param_1,((undefined *)&D_001D5060),0);
  if ((piVar5 != (int *)0x0) && (*piVar5 == 0x3f800000)) {
    *(undefined1 *)(param_2 + 0x173) = 1;
  }
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D28FC),2);
  *(undefined1 *)(param_2 + 0x95) = 0;
  *(undefined4 *)(param_2 + 0x164) = 0;
  *(undefined4 *)(param_2 + 0x134) = uVar2;
  *(undefined1 *)(param_2 + 0x96) = 1;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x184) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x188) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18c) = 0x3f800000;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x198) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x19c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1a0) = 0x3f800000;
  return;
}
