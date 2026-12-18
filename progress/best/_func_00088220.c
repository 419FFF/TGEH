/* _func_00088220: the closest attempt so far, 99.2% match, by permuter; it belongs in src/auto/text_00088220.cpp */

int func_00088220(int param_1)
{
  extern undefined D_001D28A0;
  int func_0009C7A0(...);
  undefined4 func_000886A0(undefined4);
  int func_001313C0(...);
  int func_0011B4F0(...);
  extern undefined D_001D6CC0;
  extern undefined D_001D6CA8;
  extern undefined D_001D6C94;
  extern undefined D_001D6C9C;
  int func_00096F20(...);
  int func_00091310(...);
  extern undefined D_001D6C8C;
  extern undefined D_001D6C80;
  int func_00083DE0(...);
  int func_00083190(...);
  extern undefined D_001D6C74;
  int func_00086230(...);
  int func_00086280(...);
  extern undefined D_001D6CB0;
  int func_0007D750(...);
  extern undefined D_001D6C6C;
  extern undefined D_001D6CB8;
  int func_00093C50(...);
  int func_0007DD80(...);
  extern undefined D_001D6CCC;
  undefined4 uVar3;
  undefined4 *puVar2;
  unsigned iVar1;
  undefined4 v;
  volatile undefined4 local_4;
  unsigned flag;
  
  iVar1 = func_000886A0(param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D28A0),0);
    uVar3 = func_001313C0(*puVar2);
    switch(uVar3) {
    case 0x42:
      iVar1 = func_00093C50(((undefined *)&D_001D6CCC),param_1,1);
      *(undefined1 *)(param_1 + 0x14) = 1;
      break;
    case 0x24:
      func_0009C7A0(param_1,((undefined *)&D_001D6CC0),0);
      iVar1 = func_00086280(((undefined *)&D_001D6CB8),param_1,1);
      *(undefined1 *)(param_1 + 0x14) = 1;
      break;
    case 0x21:
      func_0009C7A0(param_1,((undefined *)&D_001D6CC0),0);
      iVar1 = func_00086230(((undefined *)&D_001D6CB0),param_1,1);
      *(undefined1 *)(param_1 + 0x14) = 1;
      break;
    case 0xc:
      flag = 0;
      if (func_0011B4F0(((undefined *)&D_001D6CA8),*(undefined4 *)(param_1 + 0xc)) == 0) {
        flag = 1;
      }
      iVar1 = func_0009C7A0(param_1,((undefined *)&D_001D6CC0),0);
      local_4 = 0;
      puVar2 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D6C9C),0);
      if (puVar2 != (undefined4 *)0x0) {
        local_4 = *puVar2;
      }
      iVar1 = func_00096F20(((undefined *)&D_001D6C94),param_1,iVar1,flag,local_4);
      *(undefined1 *)(param_1 + 0x14) = 1;
      break;
    case 0xd:
      iVar1 = func_00091310(((undefined *)&D_001D6C8C),param_1);
      *(undefined1 *)(param_1 + 0x14) = 1;
      break;
    case 0x13:
      iVar1 = func_00083DE0(((undefined *)&D_001D6C80),param_1);
      break;
    case 0x14:
      iVar1 = func_00083190(((undefined *)&D_001D6C74),param_1);
      break;
    case 0x33:
      iVar1 = func_0007D750(*(undefined4 *)(param_1 + 0xc));
      puVar2 = (undefined4 *)func_0009C7A0(param_1,((undefined *)&D_001D6C6C),0);
      if (puVar2 != (undefined4 *)0x0) {
        local_4 = v;
        func_0007DD80(iVar1,v);
        v = *puVar2;
        break;
      }
      local_4 = 0x42c80000;
      func_0007DD80(iVar1,local_4);
      break;
    }
  }
  return iVar1;
}
