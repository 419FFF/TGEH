/* _func_0006B5A0: the closest attempt so far, 64.6% match, by autopilot; it belongs in src/auto/text_0006AC50.cpp */

void func_0006B5A0(int param_1, undefined4 param_2)
{
  int func_0009CD40(...);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  puVar1 = (undefined4 *)func_0009CD40(param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0xe4) = 3;
    return;
  }
  puVar3 = puVar1;
  puVar4 = (undefined4 *)(param_1 + 0xa0);
  for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
  }
  if (puVar1[0x11] == 2) {
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xf4);
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0xf4);
  }
  else if (puVar1[0x11] == 4) {
    *(undefined4 *)(param_1 + 0xfc) = puVar1[0x15];
    return;
  }
  return;
}
