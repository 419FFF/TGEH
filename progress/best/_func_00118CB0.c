/* _func_00118CB0: the closest attempt so far, 52.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00118240.cpp */

void __cdecl _func_00118CB0(int *param_1, unsigned int *param_2)
{
  unsigned int n = _func_0013E9DB(*param_2);
  int off = 0;
  *(short *)((char *)param_1 + 6) = 0;
  *param_1 = n;
  _func_00117100();
  param_1[4] = _func_00116A90(n * 0xb8, 1, 1);
  for (; n > 0; n--) {
    *(int *)(param_1[4] + off) = _func_00116A90(0x4c, 1, 1);
    *(int *)(param_1[4] + off + 4) = 0x11;
    off += 0xb8;
  }
  _func_00117130();
}
