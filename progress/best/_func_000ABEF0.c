/* _func_000ABEF0: the closest attempt so far, 29.2% match, by autopilot; it belongs in src/auto/text_000AB6E0.cpp */

void func_000ABEF0(void)
{
  extern undefined4 D_003137D4;
  extern undefined4 D_001D314C;
  extern undefined D_003134A8;
  extern undefined4 D_003137D8;
  extern undefined4 D_003137DC;
  extern undefined4 D_003137E0;
  extern undefined D_003137E4;
  extern undefined4 D_001D286C;
  extern undefined4 D_001D2868;
  extern undefined4 D_001D2874;
  int func_0012F120(...);
  int func_0012FD80(...);
  int func_0012E650(...);
  int func_0012F2E0(...);
  int func_0012E590(...);
  int func_001105E0(...);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [76];
  
  D_003137D4 = D_003137D4 + D_001D314C;
  puVar3 = (undefined4 *)((undefined *)&D_003134A8);
  iVar4 = 0;
  local_98 = 4;
  D_003137D8 = D_003137D8 - D_001D314C;
  D_003137DC = D_003137DC - D_001D314C;
  D_003137E0 = D_003137E0 + D_001D314C;
  do {
    iVar1 = *(int *)(((undefined *)&D_003137E4) + iVar4);
    if (D_001D286C < *(float *)(((undefined *)&D_003137D4) + iVar4)) {
      *(float *)(((undefined *)&D_003137D4) + iVar4) = *(float *)(((undefined *)&D_003137D4) + iVar4) - D_001D2868;
    }
    if (*(float *)(((undefined *)&D_003137D4) + iVar4) < D_001D2874) {
      *(float *)(((undefined *)&D_003137D4) + iVar4) = *(float *)(((undefined *)&D_003137D4) + iVar4) + D_001D2868;
    }
    func_0012F120(local_50);
    func_0012FD80(local_50,*(undefined4 *)(((undefined *)&D_003137D4) + iVar4));
    local_8c = puVar3[-1];
    local_90 = puVar3[-2];
    local_88 = *puVar3;
    local_80 = puVar3[2];
    local_84 = puVar3[1];
    local_74 = puVar3[5];
    local_7c = puVar3[3];
    local_78 = puVar3[4];
    local_68 = puVar3[8];
    local_70 = puVar3[6];
    local_6c = puVar3[7];
    local_5c = puVar3[0xb];
    local_64 = puVar3[9];
    local_60 = puVar3[10];
    iVar2 = iVar1 + 0xc0;
    local_58 = puVar3[0xc];
    local_54 = puVar3[0xd];
    func_0012E650(&local_60,iVar2);
    func_0012F2E0(&local_90,local_50);
    func_0012E590(&local_60,iVar2);
    func_001105E0(iVar1,&local_90,0);
    iVar4 = iVar4 + 4;
    puVar3 = puVar3 + 0x10;
    local_98 = local_98 + -1;
  } while (local_98 != 0);
  return;
}
