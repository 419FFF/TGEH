/* _func_000D5AD0: the closest attempt so far, 90.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000D58C0.cpp */

void func_000D5AD0(char *param_1)
{
  extern char *D_001E5380[];
  extern char *D_001E5340[];
  extern char D_0031BCC0[];
  extern char D_0031BCC4[];
  int func_00110330(int, char);
  char cVar2;
  char cVar3;
  if (param_1 != 0) {
    char **local_c = D_001E5380;
    char *local_8 = D_0031BCC0;
    int local_4 = 3;
    do {
      char *pcVar5 = D_001E5340[*param_1];
      char *pcVar7 = *local_c;
      param_1++;
      cVar3 = 0;
      do {
        int uVar1 = *(int *)(local_8 + *pcVar7 * 0x90 + 0x3f4);
        if (*pcVar5 == -1 || cVar3 != *pcVar5) {
          cVar2 = 0;
        } else {
          cVar2 = 1;
          pcVar5++;
        }
        func_00110330(*(int *)(local_8 + *pcVar7 * 0x90 + 4), cVar2);
        func_00110330(uVar1, cVar2 == 0);
        cVar3++;
        pcVar7++;
      } while (cVar3 < 7);
      local_c++;
      local_8 += 0x7e0;
      local_4--;
    } while (local_4 != 0);
    return;
  }
  char *puVar6 = D_0031BCC4;
  int n = 3;
  do {
    int iVar4 = 7;
    char *puVar8 = puVar6;
    do {
      int uVar1 = *(int *)(puVar8 + 0x3f0);
      func_00110330(*(int *)puVar8, 0);
      func_00110330(uVar1, 1);
      puVar8 += 0x90;
      iVar4--;
    } while (iVar4 != 0);
    puVar6 += 0x7e0;
    n--;
  } while (n != 0);
}
