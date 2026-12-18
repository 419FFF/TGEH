/* _func_0013D750: the closest attempt so far, 60.9% match, by autopilot; it belongs in src/auto/text_0013CB60.cpp */

void func_0013D750(int param_1, int param_2)
{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined4 local_44 [17];
  
  uVar1 = *(ushort *)(param_1 + 0x48);
  iVar2 = *(int *)(param_1 + 0x24);
  puVar7 = local_44;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0xffffffff;
    puVar7 = puVar7 + 1;
  }
  uVar4 = *(uint *)(iVar2 + 4);
  *(undefined2 *)puVar7 = 0xffff;
  uVar3 = 0;
  if (uVar4 != 0) {
    pbVar6 = (byte *)(iVar2 + 8);
    do {
      *(char *)((int)local_44 + (uint)*pbVar6) = (char)uVar3;
      uVar3 = uVar3 + 1;
      pbVar6 = pbVar6 + 1;
    } while (uVar3 < uVar4);
  }
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      *(undefined1 *)(uVar4 + param_2) =
           *(undefined1 *)((int)local_44 + (int)*(char *)(uVar4 + param_2));
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)uVar1 << 2);
  }
  return;
}
