/* _func_0009A460: the closest attempt so far, 70.3% match, by autopilot; it belongs in src/auto/text_0009A0D0.cpp */

void func_0009A460(void)
{
  extern int D_00307DD0;
  int func_001100A0(...);
  extern int D_00313B60;
  extern int D_00324AFC;
  int func_0012E6D0(...);
  int func_0012EB70(...);
  float func_0012E8C0(...);
  extern float D_001D27EC;
  float func_0012E9D0(...);
  extern float D_001D2CEC;
  extern float D_001D7298;
  float func_0012E940(...);
  extern float D_001D729C;
  extern float D_001D5728;
  extern float D_001D2B64;
  int func_00110330(...);
  extern int D_00307F08;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  longdouble lVar4;
  int local_28;
  uint local_24;
  int local_20;
  float local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  D_00307DD0 = 0;
  func_001100A0(D_00313B60,&local_28);
  local_24 = 0;
  if (*(int *)(D_00324AFC + 0xe4) != 0) {
    iVar3 = 0xe8;
    iVar2 = D_00324AFC;
    do {
      puVar1 = *(undefined4 **)(*(int *)(iVar2 + iVar3) + 0x294);
      for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
        iVar2 = puVar1[2];
        if (*(int *)(iVar2 + 0x98) != 0) {
          *(byte *)(iVar2 + 0x10) = *(byte *)(iVar2 + 0x10) & 0xcf;
          if (((*(byte *)(*(int *)(iVar2 + 0x2c) + 0x20) & 1) == 0) &&
             ((*(ushort *)(iVar2 + 0x10) & 0x1080) == 0)) {
            func_001100A0(*(int *)(iVar2 + 0x2c),&local_20);
            func_0012E6D0(local_18,local_20 + 0x30,local_28 + 0x30);
            func_0012EB70(local_c,local_18);
            lVar4 = (longdouble)func_0012E8C0(local_18,local_28 + 0x20);
            if (lVar4 <= (longdouble)D_001D27EC) {
              lVar4 = (longdouble)func_0012E9D0(local_18);
              if ((longdouble)D_001D2CEC <= lVar4) {
                *(byte *)(iVar2 + 0x10) = *(byte *)(iVar2 + 0x10) | 0x20;
              }
              if ((longdouble)D_001D7298 <= lVar4) goto LAB_000024df;
            }
            else {
              lVar4 = (longdouble)func_0012E940(local_18);
              local_1c = (float)((longdouble)*(float *)(iVar2 + 0x34) / lVar4);
              lVar4 = (longdouble)func_0012E9D0(local_18);
              if ((longdouble)D_001D729C <= lVar4) {
                *(byte *)(iVar2 + 0x10) = *(byte *)(iVar2 + 0x10) | 0x20;
              }
              if (local_1c * D_001D5728 <= D_001D2B64) {
LAB_000024df:
                func_00110330(*(undefined4 *)(iVar2 + 0x2c),0);
                *(int *)(((undefined *)&D_00307F08) + D_00307DD0 * 4) = iVar2;
                D_00307DD0 = D_00307DD0 + 1;
                *(ushort *)(iVar2 + 0x10) = *(ushort *)(iVar2 + 0x10) | 0x10;
              }
            }
          }
        }
        iVar2 = D_00324AFC;
      }
      local_24 = local_24 + 1;
      iVar3 = iVar3 + 8;
    } while (local_24 < *(uint *)(iVar2 + 0xe4));
  }
  return;
}
