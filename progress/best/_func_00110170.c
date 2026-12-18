/* _func_00110170: the closest attempt so far, 90.4% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0010F399.cpp */

void func_00110170(int param_1)
{
  extern char D_00325320[];
  int func_0012E750(...);
  int func_0012E6D0(...);
  int func_0012ECA0(...);
  int func_0012E5F0(...);
  float func_0012E940(...);
  int iVar1;
  int *puVar2;
  float local_20[4];
  float local_10[4];

  if ((param_1 != 0) && ((*(unsigned char *)(param_1 + 0x21) & 4) == 0)) {
    puVar2 = *(int **)(param_1 + 0x28);
    local_10[0] = -3.4028235e+38f;
    local_10[1] = -3.4028235e+38f;
    local_10[2] = -3.4028235e+38f;
    local_20[0] = 3.4028235e+38f;
    local_20[1] = 3.4028235e+38f;
    local_20[2] = 3.4028235e+38f;
    for (; puVar2 != 0; puVar2 = (int *)puVar2[3]) {
      if ((*(unsigned char *)((int)puVar2 + 6) & 0x10) == 0) {
        func_00110170(*puVar2);
      }
    }
    typedef char (*Fn)(int, float *, float *);
    Fn fn = *(Fn *)(D_00325320 + *(unsigned char *)(param_1 + 0x22) * 0x1c);
    if (fn != 0 && fn(param_1, local_20, local_10)) {
      *(unsigned char *)(param_1 + 0x21) |= 4;
    }
    *(int *)(param_1 + 0xd8) = 0;
    if ((double)local_10[0] < (double)local_20[0]) {
      func_0012E750(param_1 + 0x10);
      func_0012E750(param_1);
      return;
    }
    iVar1 = param_1 + 0x10;
    func_0012E6D0(iVar1, local_10, local_20);
    func_0012ECA0(iVar1, 0x3f000000);
    func_0012E5F0(param_1, local_10, local_20);
    func_0012ECA0(param_1, 0x3f000000);
    *(float *)(param_1 + 0xd8) = func_0012E940(iVar1);
  }
}
