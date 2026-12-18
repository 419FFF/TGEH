/* _func_00144EDD: the closest attempt so far, 0.0% match, by autopilot; it belongs in src/auto/text_00144678.cpp */

int * func_00144EDD(undefined4 param_1, undefined4 param_2, int *param_3, int param_4)
{
  int func_00144E23(...);
  int func_001464F0(...);
  char cVar1;
  int iVar2;
  char *pcVar3;
  byte bVar4;
  undefined2 auStackY_1034 [2036];
  undefined4 uStack_48;
  undefined2 auStack_44 [2];
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  short *psStack_38;
  short local_2c;
  char local_2a;
  char local_28 [24];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined2 auStack_8 [2];
  
  bVar4 = 0;
  psStack_38 = (short *)&param_1;
  puStack_3c = &local_10;
  uStack_40 = 0x287a;
  func_00144E23();
  psStack_38 = &local_2c;
  puStack_3c = (undefined4 *)0x0;
  uStack_40 = 0x11;
  (&uStack_48)[(uint)bVar4 * -2] = (&uStack_c)[(uint)bVar4 * -2];
  auStack_44[(uint)bVar4 * -4 + (uint)bVar4 * -4] = auStack_8[(uint)bVar4 * -4 + (uint)bVar4 * -4];
  iVar2 = func_001464F0(local_10);
  param_3[2] = iVar2;
  *param_3 = (int)local_2a;
  param_3[1] = (int)local_2c;
  pcVar3 = local_28;
  iVar2 = param_4 - (int)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[iVar2] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  param_3[3] = param_4;
  return param_3;
}
