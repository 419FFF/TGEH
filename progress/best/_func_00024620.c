/* _func_00024620: the closest attempt so far, 63.3% match, by autopilot; it belongs in src/auto/text_00023CF0.cpp */

void func_00024620(int param_1)
{
  int func_00116A90(...);
  int func_0004FA80(...);
  int func_0009C7A0(...);
  extern undefined D_001D3584;
  int func_0013E3F4(...);
  int func_00048720(...);
  extern undefined4 D_00307D10;
  int func_00110300(...);
  extern undefined D_001D3578;
  int func_00110330(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  extern undefined D_001D3570;
  int func_00131990(...);
  extern undefined D_001D29C7;
  extern undefined D_001D3344;
  extern undefined D_001D3564;
  int func_00110060(...);
  int func_00047510(...);
  int func_0012F7A0(...);
  int func_0012E870(...);
  extern undefined4 D_001D290C;
  float fVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  byte bVar7;
  longdouble lVar8;
  int local_70;
  int local_6c;
  float local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_50 [32];
  undefined4 local_30;
  undefined4 local_28;
  undefined1 local_20 [28];
  
  bVar7 = 0;
  puVar2 = (undefined4 *)func_00116A90(0x27c,1,1);
  *(undefined4 **)(param_1 + 0x110) = puVar2;
  puVar4 = puVar2;
  for (iVar5 = 0x9f; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + (uint)bVar7 * -2 + 1;
  }
  func_0004FA80(param_1,puVar2 + 1);
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  uVar3 = func_0009C7A0(param_1,((undefined *)&D_001D3584),0);
  puVar2[0x96] = uVar3;
  *(undefined1 *)((int)puVar2 + 0x99) = 0;
  puVar2[0x1a] = *(undefined4 *)(param_1 + 0x134);
  iVar5 = func_0013E3F4();
  puVar2[0x21] = iVar5 << 1;
  uVar3 = func_00048720(D_00307D10,iVar5 << 1,puVar2[0x1a],param_1);
  puVar2[0x1b] = uVar3;
  puVar2[0x19] = *(undefined4 *)(param_1 + 0x130);
  uVar3 = func_00110300(*(undefined4 *)(param_1 + 0x2c),((undefined *)&D_001D3578),0x18,0);
  func_00110330(uVar3);
  func_00045A60(param_1);
  uVar3 = func_000A1BB0(param_1,((undefined *)&D_001D3570));
  puVar2[0x97] = uVar3;
  func_00131990(((undefined *)&D_001D29C7));
  puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3344),0);
  if (puVar4 != (undefined4 *)0x0) {
    puVar2[0x98] = *puVar4;
  }
  puVar4 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D3564),0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar2[0x9c] = 0x40400000;
  }
  else {
    puVar2[0x9c] = *puVar4;
  }
  func_00110060(*(undefined4 *)(param_1 + 0x2c),local_50);
  puVar2[0x52] = 0;
  puVar2[0x53] = 0x3f800000;
  puVar2[0x54] = 0;
  lVar8 = (longdouble)func_00047510(local_30,local_28);
  puVar2[0x57] = (float)lVar8;
  local_60 = *(undefined4 *)(param_1 + 0xe8);
  local_58 = *(undefined4 *)(param_1 + 0xf0);
  local_5c = 0;
  func_0012F7A0(&local_60,local_50);
  puVar2[0x4f] = local_60;
  puVar2[0x50] = local_5c;
  puVar2[0x51] = local_58;
  *(undefined1 *)(param_1 + 0x174) = 0;
  local_68 = 3.4028235e+38;
  local_70 = 0;
  if (*(int *)puVar2[0x19] != 0) {
    local_6c = 0;
    do {
      lVar8 = (longdouble)func_0012E870(*(int *)(puVar2[0x19] + 4) + local_6c,local_20);
      if (lVar8 < (longdouble)local_68) {
        local_68 = (float)lVar8;
        local_64 = local_70;
      }
      local_6c = local_6c + 0x10;
      local_70 = local_70 + 1;
    } while (local_70 != *(int *)puVar2[0x19]);
  }
  fVar1 = (float)local_64;
  if (local_64 < 0) {
    fVar1 = fVar1 + D_001D290C;
  }
  puVar2[0x62] = fVar1;
  *(undefined1 *)(puVar2 + 0x4c) = 0xff;
  iVar5 = 0;
  if (*(int *)(*(int *)(puVar2[0x1b] + 8) + 0xd4) == 0) {
    *puVar2 = 0;
    puVar2[0x9d] = 0xffffffff;
    return;
  }
  piVar6 = *(int **)(*(int *)(puVar2[0x1b] + 8) + 0xd8);
  do {
    if (param_1 == *piVar6) {
      *(char *)(puVar2 + 0x4c) = (char)iVar5;
      puVar2[0x9d] = 0xffffffff;
      *puVar2 = 0;
      return;
    }
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 2;
  } while (iVar5 != *(int *)(*(int *)(puVar2[0x1b] + 8) + 0xd4));
  puVar2[0x9d] = 0xffffffff;
  *puVar2 = 0;
  return;
}
