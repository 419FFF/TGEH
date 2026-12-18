/* _func_000C35B0: the closest attempt so far, 40.3% match, by autopilot; it belongs in src/auto/text_000C2DA0.cpp */

void func_000C35B0(void)
{
  extern undefined D_00316098;
  extern undefined D_001D9C38;
  extern undefined D_00316058;
  extern undefined D_00315190;
  int func_0011E840(...);
  extern undefined D_001D9C28;
  int func_00110480(...);
  extern undefined4 D_001D6C2C;
  extern undefined4 D_001D2B98;
  extern undefined4 D_001D504C;
  extern undefined4 D_001D9AEC;
  int func_00131310(...);
  int func_0013E3F4(...);
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int local_108;
  int *local_104;
  undefined4 local_100 [57];
  undefined4 local_1c;
  undefined4 local_18;
  
  if (D_00316098 == '\0') {
    puVar6 = local_100;
    for (iVar5 = 0x3d; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    local_18 = 0;
    local_1c = 0xc;
    puVar6 = (undefined4 *)((undefined *)&D_001D9C38);
    puVar7 = local_100;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
    piVar8 = (int *)((undefined *)&D_00316058);
    local_104 = (int *)((undefined *)&D_00315190);
    do {
      iVar5 = func_0011E840(((undefined *)&D_001D9C28),local_100);
      *piVar8 = iVar5;
      *(undefined4 *)(iVar5 + 0xf4) = 2;
      *(undefined4 *)(*piVar8 + 0xf8) = 2;
      *(undefined4 *)(*piVar8 + 0x11c) = 1;
      *(undefined4 *)(*piVar8 + 0x120) = 1;
      *(undefined4 *)(*piVar8 + 0x10c) = 3;
      func_00110480(*(undefined4 *)(*local_104 + 0x2c),*piVar8,8);
      puVar6 = *(undefined4 **)(*piVar8 + 0x14c);
      local_108 = 0;
      do {
        *puVar6 = 0;
        puVar6[1] = 0xc4c80000;
        fVar1 = (float)local_108 * D_001D6C2C;
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[6] = 0x3f800000;
        puVar6[7] = 0x3f800000;
        fVar2 = D_001D2B98 - fVar1 * D_001D504C;
        puVar6[8] = fVar2;
        puVar6[9] = fVar2;
        puVar6[2] = fVar1 * D_001D9AEC - D_001D2B98;
        uVar4 = func_00131310();
        puVar6[10] = uVar4 & 0x1f;
        cVar3 = func_0013E3F4();
        *(char *)(puVar6 + 3) = -1 - cVar3;
        cVar3 = func_0013E3F4();
        *(char *)((int)puVar6 + 0xd) = 'z' - cVar3;
        cVar3 = func_0013E3F4();
        local_108 = local_108 + 1;
        *(char *)((int)puVar6 + 0xe) = '^' - cVar3;
        *(undefined1 *)((int)puVar6 + 0xf) = 0xff;
        puVar6 = puVar6 + 0xc;
      } while (local_108 < 0xc);
      local_104 = local_104 + 0xb;
      piVar8 = piVar8 + 1;
    } while ((int)local_104 < 0x4078);
    D_00316098 = '\x01';
  }
  return;
}
