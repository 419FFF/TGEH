/* _func_000E39C0: the closest attempt so far, 69.4% match, by autopilot; it belongs in src/auto/text_000E2F50.cpp */

void func_000E39C0(void)
{
  int func_0009CBE0(...);
  extern undefined D_001D7BE0;
  int func_00110060(...);
  extern undefined4 D_00307DF8;
  extern undefined4 D_001E5840;
  extern undefined D_001E5848;
  int func_0012E590(...);
  int func_0012E6D0(...);
  int func_00131210(...);
  extern undefined4 D_001D27FC;
  extern undefined4 D_001D27B8;
  int func_000E30F0(...);
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined *puVar7;
  longdouble lVar8;
  int local_ac;
  undefined1 local_9c [4];
  float local_98;
  undefined4 local_94;
  undefined1 local_90 [48];
  undefined1 local_60 [16];
  undefined1 local_50 [48];
  undefined1 local_20 [28];
  
  iVar4 = func_0009CBE0(((undefined *)&D_001D7BE0));
  iVar2 = *(int *)(iVar4 + 0x110);
  func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_50);
  fVar1 = *(float *)(D_00307DF8 + 0xf8);
  local_ac = 0;
  if (0 < D_001E5840) {
    piVar5 = (int *)(iVar2 + 0x2c4);
    do {
      uVar3 = *(uint *)(*piVar5 + 0xc);
      uVar6 = 1;
      puVar7 = ((undefined *)&D_001E5848);
      do {
        if ((uVar3 & uVar6) != 0) {
          func_00110060(*(undefined4 *)(*(int *)*piVar5 + 0x2c),local_90);
          func_0012E590(local_60,puVar7);
          func_0012E6D0(local_9c,local_60,local_20);
          lVar8 = (longdouble)func_00131210(local_94);
          if (((lVar8 < (longdouble)D_001D27FC) && (D_001D27B8 < local_98)) &&
             (local_98 < fVar1 + fVar1)) {
            func_000E30F0(iVar4,0x3f000000);
          }
        }
        puVar7 = puVar7 + 0xc;
        uVar6 = uVar6 * 2;
      } while ((int)puVar7 < 0x4120);
      local_ac = local_ac + 1;
      piVar5 = piVar5 + 1;
    } while (local_ac < D_001E5840);
  }
  return;
}
