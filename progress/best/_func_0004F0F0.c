/* _func_0004F0F0: the closest attempt so far, 24.9% match, by autopilot; it belongs in src/auto/text_0004EA60.cpp */

void func_0004F0F0(int param_1, int param_2, int param_3)
{
  int func_00110060(...);
  int func_0012E6D0(...);
  int func_0012E9D0(...);
  extern float D_001D280C;
  int func_00047F00(...);
  int func_00048240(...);
  longdouble lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_5c [12];
  undefined1 local_50 [48];
  undefined1 local_20 [28];
  
  if (*(char *)(param_3 + 0x173) == '\0') {
    func_00110060(*(undefined4 *)(param_1 + 0x2c),local_50);
    func_0012E6D0(local_5c,param_2 + 0x30,local_20);
    lVar1 = (longdouble)func_0012E9D0(local_5c);
    if ((longdouble)D_001D280C < lVar1) {
      if ((*(byte *)(param_1 + 0x10) & 0x20) == 0) {
        if (*(char *)(param_3 + 0x94) == '\0') {
          uVar2 = *(undefined4 *)(param_3 + 0x84);
          uVar4 = 0;
          iVar3 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(param_3 + 0x8c);
          uVar2 = *(undefined4 *)(param_3 + 0x84);
          iVar3 = param_3 + 0x144;
        }
        func_00047F00(param_1,param_2,param_3 + 0x138,uVar2,iVar3,0,uVar4);
      }
      else if ((*(int *)(param_3 + 0x68) != 0) &&
              (iVar3 = *(int *)(*(int *)(param_3 + 0x68) + 8), iVar3 != 0)) {
        func_00048240(param_1,param_2,param_3 + 0x138,iVar3,*(undefined4 *)(param_3 + 0x84));
        return;
      }
    }
  }
  return;
}
