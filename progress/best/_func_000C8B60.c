/* _func_000C8B60: the closest attempt so far, 78.7% match, by autopilot; it belongs in src/auto/text_000C7D70.cpp */

void func_000C8B60(void)
{
  extern Mtx_C85E0 D_00316180;
  int func_0012F7A0(...);
  int func_0012F120(...);
  void func_0012FCF0(void *, float);
  int func_0012F250(...);
  int func_001105E0(...);
  extern int D_0031692C;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined1 local_d0 [48];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_90 [16];
  undefined1 local_50 [76];
  
  puVar2 = (undefined4 *)((undefined *)&D_00316180);
  puVar3 = local_90;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0x447a0000;
  func_0012F7A0(&local_e0,local_90);
  func_0012F120(local_50);
  func_0012FCF0((void *)(local_50), 0x40490fdb);
  func_0012F250(local_d0,local_50,local_90);
  local_a0 = local_e0;
  local_9c = local_dc;
  local_98 = local_d8;
  func_001105E0(*(undefined4 *)(D_0031692C + 0x2c),local_d0,0);
  return;
}
