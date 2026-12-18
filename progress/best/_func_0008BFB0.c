/* _func_0008BFB0: the closest attempt so far, 99.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0008B160.cpp */

void func_0008BFB0(int param_1)
{
  int func_00110420(...);
  extern int D_00307DF8;
  int func_00110480(...);
  extern int D_0030809C;
  int func_0011DEF0(...);
  int func_0011D310(...);
  extern int D_002FE018, D_002FE01C, D_002FE024, D_002FE028;
  extern char D_002FE020, D_002FE02C;
  unsigned int *puVar3;
  int *piVar1;
  int iVar2;
  int *piVar4;
  unsigned int uVar5;
  int iVar6;

  if (param_1 >= 0) {
    if (param_1 > 1) {
      if (param_1 == 2) {
        func_00110420(*(int *)(D_00307DF8 + 0x2c),D_002FE024);
        func_00110480(D_0030809C,D_002FE024,8);
        func_0011DEF0(D_002FE028);
        puVar3 = (unsigned int *)(D_002FE028 + 0x15c);
        uVar5 = 0;
        if (uVar5 < *puVar3) {
          iVar2 = D_002FE028 + 0x54;
          piVar1 = (int *)(D_002FE028 + 0x50);
          piVar4 = (int *)(D_002FE028 + 0x160);
          iVar6 = 0;
          do {
            func_0011D310(*piVar4 + iVar6,*(int *)(*piVar1 + 0x2c),iVar2);
            *(int *)(iVar6 + 0x20 + *piVar4) = 0;
            uVar5 = uVar5 + 1;
            iVar6 = iVar6 + 0x58;
          } while (uVar5 < *puVar3);
        }
        D_002FE02C = 0;
      }
    } else {
      func_00110420(*(int *)(D_00307DF8 + 0x2c),D_002FE018);
      func_00110480(D_0030809C,D_002FE018,8);
      func_0011DEF0(D_002FE01C);
      puVar3 = (unsigned int *)(D_002FE01C + 0x15c);
      uVar5 = 0;
      if (uVar5 < *puVar3) {
        iVar2 = D_002FE01C + 0x54;
        piVar1 = (int *)(D_002FE01C + 0x50);
        piVar4 = (int *)(D_002FE01C + 0x160);
        iVar6 = 0;
        do {
          func_0011D310(*piVar4 + iVar6,*(int *)(*piVar1 + 0x2c),iVar2);
          *(int *)(iVar6 + 0x20 + *piVar4) = 0;
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 0x58;
        } while (uVar5 < *puVar3);
      }
      D_002FE020 = 0;
    }
  }
}
