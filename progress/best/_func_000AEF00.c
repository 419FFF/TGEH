/* _func_000AEF00: the closest attempt so far, 57.2% match, by autopilot; it belongs in src/auto/text_000AE080.cpp */

void func_000AEF00(int param_1, undefined4 *param_2)
{
  int func_0013E600(...);
  extern undefined D_001D73E4;
  int func_001053E0(...);
  extern int D_00307D18;
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  char local_80 [128];
  
  iVar2 = *(int *)(param_1 + 0x2c);
  iVar3 = *(int *)(param_1 + 0x30);
  pcVar5 = (char *)*param_2;
  iVar4 = -(int)pcVar5;
  do {
    cVar1 = *pcVar5;
    pcVar5[(int)(local_80 + iVar4)] = cVar1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  puVar6 = (undefined1 *)func_0013E600(local_80,((undefined *)&D_001D73E4));
  if (puVar6 != (undefined1 *)0x0) {
    *puVar6 = 0;
  }
  uVar7 = func_001053E0(D_00307D18,local_80);
  *(undefined4 *)(iVar3 + iVar2 * 0x14 + 8) = uVar7;
  return;
}
