/* _func_0011D000: the closest attempt so far, 81.0% match, by autopilot; it belongs in src/auto/text_0011CF30.cpp */

void func_0011D000(char *param_1, undefined4 param_2)
{
  extern undefined4 D_003281E0;
  extern undefined4 D_003281D8;
  int func_00116A90(...);
  int func_00116E50(...);
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  
  do {
    uVar5 = 0;
    if (D_003281E0 != 0) {
      do {
        if (*(int *)(D_003281D8 + uVar5 * 4) == 0) {
          if (uVar5 != 0xffffffff) {
            pcVar4 = (char *)func_00116A90(0x14c,1,1);
            iVar3 = D_003281D8;
            *(char **)(D_003281D8 + uVar5 * 4) = pcVar4;
            do {
              cVar2 = *param_1;
              param_1 = param_1 + 1;
              *pcVar4 = cVar2;
              pcVar4 = pcVar4 + 1;
            } while (cVar2 != '\0');
            pcVar4 = *(char **)(iVar3 + uVar5 * 4);
            iVar6 = 0;
            cVar2 = *pcVar4;
            while (cVar2 != '\0') {
              iVar6 = iVar6 + cVar2;
              pcVar1 = pcVar4 + 1;
              pcVar4 = pcVar4 + 1;
              cVar2 = *pcVar1;
            }
            *(int *)(*(int *)(iVar3 + uVar5 * 4) + 0x20) = iVar6;
            *(undefined4 *)(*(int *)(iVar3 + uVar5 * 4) + 0x24) = param_2;
            *(undefined4 *)(*(int *)(iVar3 + uVar5 * 4) + 0x138) = 0;
            *(undefined4 *)(*(int *)(iVar3 + uVar5 * 4) + 0x13c) = 0;
            *(undefined4 *)(*(int *)(iVar3 + uVar5 * 4) + 0x140) = 0;
            *(undefined4 *)(*(int *)(iVar3 + uVar5 * 4) + 0x144) = 0;
            *(undefined4 *)(*(int *)(iVar3 + uVar5 * 4) + 0x148) = 0;
            *(undefined4 *)(*(int *)(iVar3 + uVar5 * 4) + 0x28) = 0;
            return;
          }
          break;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < D_003281E0);
    }
    D_003281D8 = func_00116E50(D_003281D8,D_003281E0 * 4 + 0x28,1,1);
    D_003281E0 = D_003281E0 + 10;
  } while( true );
}
