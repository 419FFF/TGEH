/* _func_000461D0: the closest attempt so far, 98.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000461D0.cpp */

int func_000461D0(char *param_1, int *param_2)
{
  int func_00106AC0(...);
  int func_00026F50(...);
  int func_00026EA0(...);
  char func_00045A10(...);
  int func_00106210(...);
  int iVar2;
  int a[2];
  int b[2];
  int c[2];
  char *p;
  
  if (*param_1 == '\0') {
    return 3;
  }
  p = param_1 + 4;
  func_00106AC0(p,param_2,a);
  if (a[0] >= 0) {
    iVar2 = *(int *)(param_1 + 0xc) - 1;
    if (a[0] <= iVar2 && a[1] >= 0 && a[1] <= iVar2) {
      iVar2 = func_00026F50(*(int *)(param_1 + 0x28),
                             *(int *)(param_1 + 0xc) * a[1] + a[0],param_1 + 0x118,300);
      if (iVar2 == 0) {
        return 2;
      }
      *(int *)(param_1 + 0x5c8) = func_00026EA0(*(int *)(param_1 + 0x28),param_1 + 0x118,iVar2);
      b[0] = *(int *)(p + 0x14) + a[0];
      b[1] = *(int *)(p + 0x18) + a[1];
      if (func_00045A10(*(int *)(param_1 + 8),b) == 0) {
        func_00106210(p,a,c);
        *(int *)(param_1 + 0x5d4) = c[0];
        *(int *)(param_1 + 0x5dc) = c[1];
        return 0;
      }
      *(int *)(param_1 + 0x5d4) = param_2[0];
      *(int *)(param_1 + 0x5d8) = param_2[1];
      *(int *)(param_1 + 0x5dc) = param_2[2];
      return 0;
    }
  }
  return 1;
}
