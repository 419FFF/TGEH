/* _func_000B75C0: the closest attempt so far, 20.0% match, by autopilot; it belongs in src/auto/text_000B75C0.cpp */

void func_000B75C0(void)
{
  extern int D_00314240;
  extern int func_0009C590(...);
  extern undefined D_001D8F08;
  extern void func_0011F8D0(...);
  extern undefined D_001D8EF0;
  extern undefined D_001D8ED8;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined4 local_24 [6];
  undefined4 local_c;
  
  iVar1 = D_00314240;
  bVar6 = 0;
  iVar2 = func_0009C590(((undefined *)&D_001D8F08));
  puVar4 = (undefined4 *)(*(int *)(iVar2 + 0x2c) + 0xe4);
  puVar5 = local_24;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
    puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
  }
  local_c = *(undefined4 *)(iVar1 + 0x157c);
  func_0011F8D0(*(undefined4 *)(iVar2 + 0x2c),local_24);
  iVar2 = func_0009C590(((undefined *)&D_001D8EF0));
  puVar4 = (undefined4 *)(*(int *)(iVar2 + 0x2c) + 0xe4);
  puVar5 = local_24;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
    puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
  }
  local_c = *(undefined4 *)(iVar1 + 0x15b8);
  func_0011F8D0(*(undefined4 *)(iVar2 + 0x2c),local_24);
  iVar2 = func_0009C590(((undefined *)&D_001D8ED8));
  puVar4 = (undefined4 *)(*(int *)(iVar2 + 0x2c) + 0xe4);
  puVar5 = local_24;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
    puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
  }
  local_c = *(undefined4 *)(iVar1 + 0x15f4);
  func_0011F8D0(*(undefined4 *)(iVar2 + 0x2c),local_24);
  return;
}
