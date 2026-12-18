/* _func_0006F990: the closest attempt so far, 72.0% match, by autopilot; it belongs in src/auto/text_0006F6C0.cpp */

void func_0006F990(void)
{
  extern int D_00307DF8;
  extern char D_002FA05C;
  extern int D_001E3CD8;
  extern float D_002FA080;
  extern float D_002FA060;
  int func_000688D0(...);
  extern int D_002FA058;
  int func_00110330(...);
  extern int D_002FA068;
  extern int D_002FA078;
  extern int D_002FA064;
  int func_0012F120(...);
  int func_0012FE20(...);
  extern int D_002FA06C;
  extern int D_002FA070;
  extern int D_002FA074;
  int func_001105E0(...);
  extern int D_002FA07C;
  int func_00110000(...);
  int func_00120B60(...);
  int func_0011FED0(...);
  extern int D_00313B60;
  int func_00136480(...);
  int func_00136510(...);
  int func_001364D0(...);
  int func_001383B0(...);
  int func_00136FF0(...);
  extern int D_00324AFC;
  int func_0011BDD0(...);
  int func_00133F30(...);
  int func_00133860(...);
  extern char D_0000FFFF;
  int func_00137030(...);
  short *psVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_90 [48];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_50 [76];
  
  iVar5 = *(int *)(*(int *)(D_00307DF8 + 0x110) + 0x210);
  if (iVar5 != 0) {
    if (D_002FA05C == '\0') {
      uVar3 = *(ushort *)(iVar5 + 0x20) & 1;
      if (uVar3 == 0) {
        if (D_001E3CD8 != 1) {
          D_002FA080 = 0;
          D_001E3CD8 = 1;
          D_002FA060 = 0x3e19999a;
        }
      }
      else if (uVar3 != 0) {
        return;
      }
    }
    else if (((*(byte *)(iVar5 + 0x20) & 1) != 0) && (D_001E3CD8 != 2)) {
      D_002FA080 = 0x3f800000;
      D_001E3CD8 = 2;
      D_002FA060 = 0x3e19999a;
    }
    func_000688D0();
    if (D_002FA058 != 0) {
      func_00110330(D_002FA068,0);
      func_00110330(D_002FA078,0);
      func_00110330(D_002FA064,1);
      func_0012F120(local_90);
      func_0012FE20(local_90,0,0x40490fd0,0);
      local_60 = D_002FA06C;
      local_5c = D_002FA070;
      local_58 = D_002FA074;
      func_001105E0(D_002FA07C,local_90,0);
      func_00110000(D_002FA07C);
      func_00120B60(D_002FA07C,0);
    }
    func_000688D0();
    func_0011FED0(D_00313B60,local_50);
    func_00136480(D_00313B60,local_50);
    func_00136510(0xbf800000,0x3f800000,0xbf800000,0x3f800000);
    func_0012F120(local_50);
    func_001364D0(local_50);
    func_001383B0();
    func_00136FF0(1);
    if (*(int *)(D_00324AFC + 0xe4) != 0) {
      iVar6 = 0xe8;
      uVar7 = 0;
      iVar5 = D_00324AFC;
      do {
        iVar2 = *(int *)(*(int *)(iVar6 + iVar5) + 0x304);
        if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x58), iVar2 != 0)) {
          uVar4 = func_0011BDD0(**(undefined4 **)(*(int *)(iVar2 + 8) + 0x28),1);
          *(undefined4 *)(*(int *)(*(int *)(iVar2 + 8) + 0x28) + 0x18) = uVar4;
          func_00133F30(*(int *)(*(int *)(iVar2 + 8) + 0x28) + 0x10);
          psVar1 = (short *)(**(int **)(*(int *)(iVar2 + 8) + 0x28) + 0x2a);
          *psVar1 = *psVar1 + -1;
          func_00133860(*(undefined4 *)(*(int *)(iVar2 + 8) + 0x2c),((undefined *)&D_0000FFFF));
          iVar5 = D_00324AFC;
        }
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + 8;
      } while (uVar7 < *(uint *)(iVar5 + 0xe4));
    }
    func_00137030();
    if (D_002FA058 != 0) {
      func_00110330(D_002FA068,1);
      func_00110330(D_002FA078,1);
      func_00110330(D_002FA064,0);
      func_001105E0(D_002FA07C,local_90,0);
      func_00120B60(D_002FA07C,0);
    }
  }
  return;
}
