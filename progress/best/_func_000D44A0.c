/* _func_000D44A0: the closest attempt so far, 0.0% match, by autopilot; it belongs in src/auto/text_000D3A60.cpp */

void func_000D44A0(void)
{
  extern undefined D_0031B7C8;
  int func_00110060(...);
  extern undefined4 D_0031ACB0;
  extern undefined4 D_001D35FC;
  extern undefined D_0031B3DC;
  int func_0012E5F0(...);
  extern undefined4 D_001D2C00;
  int func_0012FE20(...);
  extern undefined4 D_0031B7CC;
  int func_0012E590(...);
  int func_0012E6D0(...);
  int func_0012EB70(...);
  int func_0012E940(...);
  int func_0012ECA0(...);
  extern undefined D_0031ADB8;
  int func_001031C0(...);
  extern undefined4 D_0031ACB4;
  extern undefined D_001DADD4;
  int func_00103990(...);
  extern undefined D_0031ADAC;
  int func_0009A880(...);
  int func_0009A8A0(...);
  extern undefined4 D_001DADD0;
  extern undefined4 D_001D31C8;
  extern undefined4 D_001D411C;
  extern undefined4 D_0031ADB4;
  extern undefined D_0031AD9C;
  extern undefined4 D_00307DC8;
  extern undefined4 D_0031B7C4;
  int func_00131210(...);
  extern undefined4 D_0031AD40;
  extern undefined4 D_001DADB0;
  extern undefined4 D_001D35F8;
  extern undefined4 D_0031ADA0;
  int func_0012F610(...);
  extern undefined D_0031AD10;
  extern undefined4 D_001DADAC;
  extern undefined4 D_001D27B8;
  extern undefined4 D_001D2BB4;
  int func_000D2ED0(...);
  extern undefined D_001DADC0;
  extern undefined D_001DADB4;
  int func_001105E0(...);
  int func_00110000(...);
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float *pfVar10;
  longdouble lVar11;
  longdouble lVar12;
  undefined4 local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [12];
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_a0 [48];
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined1 local_5c [12];
  undefined1 local_50 [48];
  float local_20;
  float local_1c;
  
  bVar5 = false;
  D_0031B7C8 = '\0';
  func_00110060(D_0031ACB0,local_50);
  fVar3 = local_1c - D_001D35FC;
  puVar9 = (undefined4 *)((undefined *)&D_0031B3DC);
  do {
    puVar1 = puVar9 + -7;
    func_00110060(puVar9[-7],local_a0);
    func_0012E5F0(&local_d0,0x3f80,puVar9 + -5);
    switch(*(undefined1 *)(puVar9 + -6)) {
    case 0:
      puVar9[-2] = 0;
      puVar9[-1] = 0;
      *puVar9 = 0;
      break;
    case 1:
      fVar4 = ((float)puVar9[4] - (float)puVar9[1]) * D_001D2C00 + (float)puVar9[1];
      puVar9[1] = fVar4;
      func_0012FE20(local_a0,fVar4,puVar9[2],puVar9[3]);
      local_c4 = 0;
      local_c0 = 0;
      local_bc = D_0031B7CC;
      func_0012E590(puVar9 + -2,&local_c4);
      func_0012E6D0(local_5c,&local_d0,&local_70);
      func_0012EB70(local_b8,local_5c);
      lVar12 = (longdouble)func_0012E940(puVar9 + -2);
      func_0012ECA0(local_b8,(float)lVar12);
      func_0012E590(&local_70,local_b8);
      func_0012E6D0(local_b8,&local_d0,&local_70);
      lVar12 = (longdouble)func_0012E940(local_b8);
      lVar11 = (longdouble)func_0012E940(local_5c);
      if (lVar11 < (longdouble)(float)lVar12) {
        D_0031ADB8 = D_0031ADB8 + '\x01';
        *(undefined1 *)(puVar9 + -6) = 2;
        uVar7 = func_001031C0(D_0031ACB4,((undefined *)&D_001DADD4),0);
        func_00103990(uVar7);
        pfVar10 = (float *)((undefined *)&D_0031ADAC);
        do {
          uVar6 = func_0009A880();
          if ((uVar6 & 1) == 0) {
            lVar12 = (longdouble)func_0009A8A0();
            lVar12 = lVar12 * (longdouble)D_001DADD0 - (longdouble)D_001D31C8;
          }
          else {
            lVar12 = (longdouble)func_0009A8A0();
            lVar12 = lVar12 * (longdouble)D_001D411C + (longdouble)D_001D31C8;
          }
          *pfVar10 = (float)lVar12;
          pfVar10 = pfVar10 + 1;
        } while ((int)pfVar10 < 0x43e0);
        D_0031ADB4 = 0;
        local_70 = local_d0;
        local_6c = local_cc;
        local_68 = local_c8;
        bVar5 = true;
      }
      break;
    case 2:
      *(undefined1 *)(puVar9 + -6) = 3;
      break;
    case 3:
      if (D_0031AD9C == '\0') {
        if (D_00307DC8 != D_0031B7C4) {
          D_0031ADB8 = D_0031ADB8 + -1;
          D_0031B7C4 = D_00307DC8;
          lVar12 = (longdouble)func_00131210(D_0031AD40 - (local_20 - D_001DADB0));
          if ((longdouble)D_001D35F8 <= lVar12) {
            puVar9[-2] = -D_0031ADA0;
            puVar9[-1] = 0;
            *puVar9 = 0xc2c80000;
            func_0012F610(puVar9 + -2,((undefined *)&D_0031AD10));
            *(undefined1 *)(puVar9 + -6) = 7;
          }
          else {
            puVar9[-2] = 0;
            puVar9[-1] = 0;
            *puVar9 = 0;
            *(undefined1 *)(puVar9 + -6) = 6;
          }
        }
      }
      else {
        local_70 = local_d0;
        local_6c = local_cc;
        local_68 = local_c8;
      }
      break;
    case 4:
      break;
    case 5:
      fVar4 = D_001DADAC;
      if ((float)puVar9[7] < D_001D27B8) {
        fVar4 = D_001D2BB4;
      }
      fVar2 = (float)puVar9[8];
      puVar9[8] = fVar4 + fVar2;
      fVar4 = fVar4 + fVar2 + (float)puVar9[7];
      puVar9[7] = fVar4;
      func_0012FE20(local_a0,0,0,fVar4);
      D_0031B7C8 = D_0031B7C8 + '\x01';
      break;
    case 6:
      if (fVar3 <= local_6c) {
        local_c4 = 0;
        local_c0 = 0xc0800000;
        local_bc = 0;
        puVar8 = &local_c4;
LAB_00002d27:
        func_0012E590(puVar9 + -2,puVar8);
        func_0012E590(&local_70,puVar9 + -2);
      }
      else {
        func_000D2ED0(puVar1,local_a0);
        bVar5 = true;
        uVar7 = func_001031C0(D_0031ACB4,((undefined *)&D_001DADC0),0);
        func_00103990(uVar7);
      }
      break;
    case 7:
      if (fVar3 <= local_6c) {
        local_ac = 0;
        local_a8 = 0xc1400000;
        local_a4 = 0;
        puVar8 = &local_ac;
        goto LAB_00002d27;
      }
      *(undefined1 *)(puVar9 + -6) = 0;
      uVar7 = func_001031C0(D_0031ACB4,((undefined *)&D_001DADB4),0);
      func_00103990(uVar7);
      break;
    default:
      goto switchD_00002ac0_default;
    }
    func_001105E0(*puVar1,local_a0,0);
    if (bVar5) {
      func_00110000(*puVar1);
    }
    puVar9 = puVar9 + 0x10;
  } while ((int)puVar9 < 0x41c8);
switchD_00002ac0_default:
  return;
}
