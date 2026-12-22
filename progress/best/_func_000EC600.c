/* _func_000EC600: the closest attempt so far, 87.8% match, by deep-permuter; it belongs in src/auto/text_000EC2C0.cpp */

void func_000EC600(int param_1)
{
  int *new_var;
  int func_00116E50(...);
  int iVar1;
  new_var = &(*((int *) (param_1 + 8)));
  iVar1 = func_00116E50(*((undefined4 *) (param_1 + 0xc)), ((*new_var) + 1) * 0x80, 1, 1);
  *((int *) (param_1 + 0xc)) = iVar1;
  *((undefined1 *) (((unsigned char) (((*new_var) * 0x80) + iVar1)) + 0x50)) = 0;
  *((int *) (param_1 + 8)) = (*new_var) + 1;
  return;
}
