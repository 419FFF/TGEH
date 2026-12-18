/* _func_0010F8A0: the closest attempt so far, 85.9% match, by autopilot; it belongs in src/auto/text_0010F399.cpp */

int func_0010F8A0(void)
{
  extern int *D_00326124;
  int func_00116FB0(...);
  extern undefined D_0032531C;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)0x0;
  piVar3 = D_00326124;
  if (D_00326124 != (int *)0x0) {
    do {
      piVar1 = (int *)piVar3[3];
      if ((short)piVar3[1] != 0) {
        *(short *)(piVar3 + 1) = (short)piVar3[1] + -1;
      }
      piVar5 = piVar3;
      if ((short)piVar3[1] == 0) {
        iVar2 = *piVar3;
        piVar3 = piVar1;
        if (piVar4 != (int *)0x0) {
          piVar4[3] = (int)piVar1;
          piVar3 = D_00326124;
        }
        D_00326124 = piVar3;
        func_00116FB0(*(undefined4 *)(iVar2 + 0x28));
        if (*(code **)(((undefined *)&D_0032531C) + (uint)*(byte *)(iVar2 + 0x22) * 0x1c) != (code *)0x0) {
          (**(code **)(((undefined *)&D_0032531C) + (uint)*(byte *)(iVar2 + 0x22) * 0x1c))(iVar2);
        }
        func_00116FB0(iVar2);
        piVar5 = piVar4;
      }
      piVar3 = piVar1;
      piVar4 = piVar5;
    } while (piVar1 != (int *)0x0);
    if (D_00326124 != (int *)0x0) {
      return 1;
    }
  }
  return 0;
}
