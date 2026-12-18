/* _func_000638D0: the closest attempt so far, 93.1% match, by autopilot; it belongs in src/auto/text_000630D0.cpp */

void func_000638D0(void)
{
  extern undefined4 D_00307DF8;
  int func_00063270(...);
  extern undefined4 D_002F7308;
  extern undefined D_002EF5FC;
  int func_000679D0(...);
  int func_0005CCC0(...);
  int func_00063690(...);
  extern undefined4 D_002F7310;
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_10 [16];
  
  if ((**(int **)(D_00307DF8 + 0x110) != 0x1c) && (**(int **)(D_00307DF8 + 0x110) != 0x1d)) {
    func_00063270(local_10);
    iVar2 = 0;
    if (0 < D_002F7308) {
      piVar4 = (int *)((undefined *)&D_002EF5FC);
      do {
        iVar3 = 0;
        if (0 < *piVar4) {
          piVar5 = piVar4 + -0x3c;
          do {
            *(undefined1 *)(piVar4 + 1) = 0;
            cVar1 = func_000679D0(*piVar5,local_10);
            if (cVar1 != '\0') {
              *(undefined1 *)(piVar4 + 1) = 1;
LAB_00002825:
              func_0005CCC0(0x17);
              func_00063690();
              D_002F7310 = iVar2;
              return;
            }
            if ((char)piVar4[1] != '\0') goto LAB_00002825;
            iVar3 = iVar3 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar3 < *piVar4);
        }
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 0x7e;
        if (D_002F7308 <= iVar2) {
          return;
        }
      } while( true );
    }
  }
  return;
}
