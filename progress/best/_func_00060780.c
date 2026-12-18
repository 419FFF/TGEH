/* _func_00060780: the closest attempt so far, 84.8% match, by autopilot; it belongs in src/auto/text_0005FAD0.cpp */

void func_00060780(int param_1, undefined4 param_2, float param_3)
{
  extern unsigned int D_003268B0;
  int func_00110060(int,void *);
  int func_0012F730(...);
  int func_0012E870(...);
  extern unsigned int D_002EEF78;
  int func_00117100(...);
  extern unsigned int D_002EEF74;
  int func_00116E50(...);
  int func_00117130(...);
  undefined4 *puVar1;
  float fVar2;
  longdouble lVar3;
  undefined1 local_60 [16];
  undefined1 local_50 [76];
  
  if (((*(byte *)(param_1 + 0x20) & 1) == 0) && (*(byte *)(param_1 + 0x22) == D_003268B0)) {
    func_00110060((int)(param_1), (void *)(local_50));
    func_0012F730(local_60,param_1,local_50);
    fVar2 = param_3 + *(float *)(param_1 + 0xd8);
    lVar3 = (longdouble)func_0012E870(local_60,param_2);
    if (lVar3 <= (longdouble)fVar2 * (longdouble)fVar2) {
      if ((D_002EEF78 & 0x1f) == 0) {
        func_00117100();
        D_002EEF74 = func_00116E50(D_002EEF74,D_002EEF78 * 4 + 0x80,1,0);
        func_00117130();
      }
      *(int *)(D_002EEF74 + D_002EEF78 * 4) = param_1;
      D_002EEF78 = D_002EEF78 + 1;
    }
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x28); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    if ((*(byte *)((int)puVar1 + 6) & 0x18) == 0) {
      func_00060780(*puVar1,param_2,param_3);
    }
  }
  return;
}
