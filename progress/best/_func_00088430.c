/* _func_00088430: the closest attempt so far, 98.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00088220.cpp */

void _func_00088430(void)
{
  extern int D_00308158;
  extern char D_001D6CD4, D_001D6768;
  int func_0011B530(...);
  int func_00080180(...);
  int func_000959D0(...);
  int func_00110550(...);
  int func_0006F540(...);
  char cVar1;
  int iVar2;
  char *pcVar3;
  unsigned int uVar4;
  int uVar5;
  char *pcVar6;
  unsigned int uVar7;
  int iVar8;
  char local_20[32];

  iVar2 = *(int *)(D_00308158 + 0x1c);
  uVar7 = 0;
  if (uVar7 < *(unsigned int *)(iVar2 + 0x24)) {
    iVar8 = 0;
    do {
      iVar2 = func_0011B530(*(int *)(*(int *)(iVar2 + 0x28) + 0x40 + iVar8), &D_001D6CD4, 6);
      if (iVar2 == 0) {
        pcVar3 = (char *)(*(int *)(*(int *)(*(int *)(D_00308158 + 0x1c) + 0x28) + 0x40 + iVar8) + 6);
        pcVar6 = local_20;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          *pcVar6 = cVar1;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        uVar4 = 0;
        do {
          if (local_20[uVar4] == '\0') break;
          if (local_20[uVar4] == '_') {
            local_20[uVar4] = '\0';
            break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x20);
        iVar2 = *(int *)(*(int *)(D_00308158 + 0x1c) + 0x28) + iVar8;
        uVar5 = func_00080180(&D_001D6768, iVar2 + 0x48, iVar2 + 0x54);
        iVar2 = func_000959D0(*(int *)(D_00308158 + 0x2c), local_20);
        if (iVar2 != 0) {
          func_00110550(iVar2, uVar5, 8);
        }
      }
      iVar2 = *(int *)(D_00308158 + 0x1c);
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + 0x70;
    } while (uVar7 < *(unsigned int *)(iVar2 + 0x24));
  }
  func_0006F540();
}
