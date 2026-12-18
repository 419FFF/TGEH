/* _func_000F03A0: the closest attempt so far, 13.4% match, by autopilot; it belongs in src/auto/text_000F03A0.cpp */

void func_000F03A0(uint param_1, int param_2)
{
  int func_000AFD10(...);
  int func_0013E9DB(...);
  extern undefined D_0031077C;
  extern undefined4 D_001E5C34;
  extern undefined4 D_001D2800;
  int func_000EDAE0(...);
  extern undefined4 D_001E5C30;
  extern undefined4 D_001E5C32;
  extern undefined4 D_001E5C36;
  extern undefined D_001DCCCC;
  extern undefined4 D_001E5C38;
  extern undefined4 D_001E5C3A;
  extern undefined4 D_001E5C3C;
  extern undefined4 D_001E5C3E;
  extern undefined D_001DA8BC;
  extern undefined D_00310776;
  extern undefined D_001E5BCE;
  extern undefined D_001E5BCC;
  extern undefined D_001E5BCA;
  extern undefined D_001E5BC8;
  int func_000EDBC0(...);
  extern undefined4 D_00324640;
  extern undefined D_00310774;
  extern undefined4 D_001D28C0;
  int func_00120E70(...);
  extern undefined4 D_00324608;
  extern undefined4 D_00324644;
  extern undefined4 D_00324618;
  extern undefined D_001E5BF8;
  extern undefined D_001E5BFA;
  extern undefined D_001E5BFC;
  extern undefined D_001E5BFE;
  extern undefined4 D_001E5C40;
  extern undefined4 D_001E5C42;
  extern undefined4 D_001E5C44;
  extern undefined4 D_001E5C46;
  extern undefined D_00310778;
  extern undefined4 D_001E5C48;
  extern undefined4 D_001E5C4A;
  extern undefined4 D_001E5C4C;
  extern undefined4 D_001E5C4E;
  extern undefined4 D_001E5C50;
  extern undefined4 D_001E5C52;
  extern undefined4 D_001E5C54;
  extern undefined4 D_001E5C56;
  extern undefined4 D_001E5C58;
  extern undefined4 D_001E5C5A;
  extern undefined4 D_001E5C5C;
  extern undefined4 D_001E5C5E;
  extern undefined4 D_001E5C60;
  extern undefined4 D_001E5C62;
  extern undefined4 D_001E5C64;
  extern undefined4 D_001E5C66;
  extern undefined4 D_001E5C68;
  extern undefined4 D_001E5C6A;
  extern undefined4 D_001E5C6C;
  extern undefined4 D_001E5C6E;
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  
  uVar5 = func_000AFD10(param_2);
  uVar6 = func_0013E9DB(uVar5);
  iVar9 = (param_1 & 0xff) * 0x2b4;
  uVar8 = *(uint *)(((undefined *)&D_0031077C) + iVar9) >> 8 & 0x1ff;
  if (uVar8 < uVar6) {
    uVar5 = func_000AFD10(param_2);
    fVar11 = (float)(int)(D_001E5C34 - 0x140) + D_001D2800;
  }
  else {
    *(undefined1 *)(param_2 + 0xb) = 0x32;
    uVar5 = func_000AFD10(param_2);
    fVar11 = (float)(int)(D_001E5C34 - 0x140) + D_001D2800;
  }
  func_000EDAE0((float)(int)(D_001E5C30 - 0x140) + D_001D2800,(float)D_001E5C32,fVar11,
                 (float)D_001E5C36,0x3f333333,((undefined *)&D_001DCCCC),uVar5);
  func_000EDAE0((float)(int)(D_001E5C38 - 0x140) + D_001D2800,(float)D_001E5C3A,
                 (float)(int)(D_001E5C3C - 0x140) + D_001D2800,(float)D_001E5C3E,0x3f333333,
                 ((undefined *)&D_001DA8BC),uVar8);
  iVar7 = 0;
  do {
    uVar6 = 1 << ((byte)iVar7 & 0x1f);
    bVar10 = (uVar6 & *(ushort *)(((undefined *)&D_00310776) + iVar9)) == 0;
    if (bVar10) {
      uVar1 = *(ushort *)(((undefined *)&D_001E5BCE) + iVar7 * 8);
      uVar2 = *(ushort *)(((undefined *)&D_001E5BCC) + iVar7 * 8);
      uVar3 = *(ushort *)(((undefined *)&D_001E5BCA) + iVar7 * 8);
      uVar4 = *(ushort *)(((undefined *)&D_001E5BC8) + iVar7 * 8);
    }
    else {
      uVar1 = *(ushort *)(((undefined *)&D_001E5BCE) + iVar7 * 8);
      uVar2 = *(ushort *)(((undefined *)&D_001E5BCC) + iVar7 * 8);
      uVar3 = *(ushort *)(((undefined *)&D_001E5BCA) + iVar7 * 8);
      uVar4 = *(ushort *)(((undefined *)&D_001E5BC8) + iVar7 * 8);
    }
    func_000EDBC0((float)(int)(uVar4 - 0x140) + D_001D2800,(float)uVar3,
                   (float)(int)(uVar2 - 0x140) + D_001D2800,(float)uVar1,bVar10);
    if (1 < iVar7) {
      *(byte *)(param_2 + 0xb) = (byte)iVar7 + 0x31;
      fVar11 = D_00324640;
      if ((uVar6 & *(ushort *)(((undefined *)&D_00310774) + iVar9)) == 0) {
        fVar11 = D_00324640 * D_001D28C0;
      }
      func_00120E70(D_00324608,D_00324644,D_00324618,fVar11);
      uVar5 = func_000AFD10(param_2);
      func_000EDAE0((float)(int)(*(ushort *)(((undefined *)&D_001E5BF8) + iVar7 * 8) - 0x140) + D_001D2800,
                     (float)*(ushort *)(((undefined *)&D_001E5BFA) + iVar7 * 8),
                     (float)(int)(*(ushort *)(((undefined *)&D_001E5BFC) + iVar7 * 8) - 0x140) + D_001D2800,
                     (float)*(ushort *)(((undefined *)&D_001E5BFE) + iVar7 * 8),0x3f333333,uVar5);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 7);
  func_000EDBC0((float)(int)(D_001E5C40 - 0x140) + D_001D2800,(float)D_001E5C42,
                 (float)(int)(D_001E5C44 - 0x140) + D_001D2800,(float)D_001E5C46,
                 ((((undefined *)&D_00310778))[iVar9] & 2) == 0);
  func_000EDBC0((float)(int)(D_001E5C48 - 0x140) + D_001D2800,(float)D_001E5C4A,
                 (float)(int)(D_001E5C4C - 0x140) + D_001D2800,(float)D_001E5C4E,
                 ((((undefined *)&D_00310778))[iVar9] & 1) == 0);
  func_000EDBC0((float)(int)(D_001E5C50 - 0x140) + D_001D2800,(float)D_001E5C52,
                 (float)(int)(D_001E5C54 - 0x140) + D_001D2800,(float)D_001E5C56,
                 ((((undefined *)&D_0031077C))[iVar9] & 8) == 0);
  func_000EDBC0((float)(int)(D_001E5C58 - 0x140) + D_001D2800,(float)D_001E5C5A,
                 (float)(int)(D_001E5C5C - 0x140) + D_001D2800,(float)D_001E5C5E,
                 ((((undefined *)&D_0031077C))[iVar9] & 4) == 0);
  func_000EDBC0((float)(int)(D_001E5C60 - 0x140) + D_001D2800,(float)D_001E5C62,
                 (float)(int)(D_001E5C64 - 0x140) + D_001D2800,(float)D_001E5C66,
                 ((((undefined *)&D_0031077C))[iVar9] & 2) == 0);
  func_000EDBC0((float)(int)(D_001E5C68 - 0x140) + D_001D2800,(float)D_001E5C6A,
                 (float)(int)(D_001E5C6C - 0x140) + D_001D2800,(float)D_001E5C6E,
                 -1 < (char)(((undefined *)&D_00310776))[iVar9]);
  return;
}
