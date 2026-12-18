/* _func_0004D990: the closest attempt so far, 81.6% match, by autopilot; it belongs in src/auto/text_0004CB90.cpp */

void func_0004D990(int param_1)
{
  int func_00116A90(...);
  int func_0004FA80(...);
  int func_0013E3F4(...);
  int func_00048720(...);
  extern undefined4 D_00307D10;
  extern undefined4 D_002EEB88;
  extern undefined4 D_002EEB80;
  extern undefined4 D_002EEB84;
  int func_00116E50(...);
  int func_0013E469(...);
  extern undefined D_001D503C;
  int func_00103210(...);
  extern undefined D_001D5030;
  int func_0009C7A0(...);
  extern undefined D_001D28FC;
  int func_00110060(...);
  int func_00047510(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  extern undefined D_001D2C10;
  extern undefined D_001D5024;
  int func_00131990(...);
  extern undefined D_001D29C7;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  longdouble lVar4;
  undefined1 local_150 [32];
  undefined4 local_130;
  undefined4 local_128;
  undefined1 local_110 [268];
  
  puVar1 = (undefined4 *)func_00116A90(0x330,1,1);
  *(undefined4 **)(param_1 + 0x110) = puVar1;
  puVar1[0x96] = *(undefined4 *)(param_1 + 0x130);
  func_0004FA80(param_1,puVar1 + 1);
  iVar2 = func_0013E3F4(puVar1[0x96],param_1);
  uVar3 = func_00048720(D_00307D10,iVar2 << 1);
  puVar1[0x1b] = uVar3;
  *puVar1 = 0;
  if (D_002EEB88 == D_002EEB80) {
    D_002EEB84 = func_00116E50(D_002EEB84,D_002EEB80 * 4 + 4,1,1);
    *(int *)(D_002EEB84 + D_002EEB80 * 4) = param_1;
    D_002EEB80 = D_002EEB80 + 1;
LAB_00002e9d:
    D_002EEB88 = D_002EEB88 + 1;
  }
  else {
    iVar2 = 0;
    if (0 < D_002EEB80) {
      do {
        if (*(int *)(D_002EEB84 + iVar2 * 4) == 0) {
          *(int *)(D_002EEB84 + iVar2 * 4) = param_1;
          goto LAB_00002e9d;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < D_002EEB80);
    }
  }
  func_0013E469(local_110,((undefined *)&D_001D503C),*(undefined4 *)(param_1 + 0xc));
  uVar3 = func_00103210(local_110);
  puVar1[200] = uVar3;
  func_0013E469(local_110,((undefined *)&D_001D5030),*(undefined4 *)(param_1 + 0xc));
  uVar3 = func_00103210(local_110);
  puVar1[0xc9] = uVar3;
  *(undefined1 *)(puVar1 + 0xca) = 0;
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 0x80;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x184) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x198) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x19c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1a0) = 0x3f800000;
  uVar3 = func_0009C7A0(param_1,((undefined *)&D_001D28FC),2);
  puVar1[0x97] = uVar3;
  func_00110060(*(undefined4 *)(param_1 + 0x2c),local_150);
  lVar4 = (longdouble)func_00047510(local_130,local_128);
  puVar1[0xc5] = (float)lVar4;
  puVar1[0xc6] = (float)lVar4;
  func_00045A60(param_1);
  uVar3 = func_000A1BB0(param_1,((undefined *)&D_001D2C10));
  puVar1[0x98] = uVar3;
  uVar3 = func_000A1BB0(param_1,((undefined *)&D_001D5024));
  puVar1[0x99] = uVar3;
  func_00131990(((undefined *)&D_001D29C7));
  puVar1[0x9a] = 0xffffffff;
  return;
}
