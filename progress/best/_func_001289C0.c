/* _func_001289C0: the closest attempt so far, 87.7% match, by autopilot; it belongs in src/auto/text_001280C0.cpp */

void func_001289C0(int param_1, int param_2)
{
  int func_001100A0(...);
  int func_0013AB80(...);
  int func_0013ABA0(...);
  extern undefined4 D_00329238;
  int func_0012E6D0(...);
  int func_0012ECA0(...);
  extern undefined4 D_001E7D28;
  int func_0012E750(...);
  int func_0013ABC0(...);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_10 [16];
  
  iVar3 = param_1;
  if ((*(byte *)(param_1 + 0x108) & 2) == 0) {
    func_001100A0(param_1,&param_1);
    iVar2 = param_2 * 5 + 0x3c;
    puVar1 = (undefined4 *)(iVar3 + iVar2 * 4);
    func_0013AB80(*(undefined4 *)(iVar3 + iVar2 * 4),param_1 + 0x20);
    func_0013ABA0(*puVar1,param_1 + 0x30);
    if (*(int *)(iVar3 + 0xd4) == D_00329238) {
      uVar4 = *(byte *)(iVar3 + 0x23) & 1;
      func_0012E6D0(local_10,iVar3 + uVar4 * -0x40 + 0xb0,uVar4 * 0x40 + 0x70 + iVar3);
      func_0012ECA0(local_10,D_001E7D28);
    }
    else {
      func_0012E750(local_10);
    }
    func_0013ABC0(*puVar1,local_10);
  }
  return;
}
