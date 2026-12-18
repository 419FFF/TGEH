/* _func_0013AC60: the closest attempt so far, 89.1% match, by codex-gpt-6-luna-medium-8; it belongs in src/auto/text_00139D80.cpp */

void _func_0013AC60(int param_1, char param_2)
{
  extern int _D_001E8878;
  extern char _D_001E88F0;
  extern char _D_001E88B8;
  int __stdcall _func_001B0362(int, const char *);
  int value;
  char flag = param_2;
  int mode = _D_001E8878;
  *(char *)(param_1 + 0x1f) = flag;
  if (mode == 8 && (value = *(int *)(param_1 + 0x88)) != 0) {
    if (flag) _func_001B0362(value, &_D_001E88F0);
    else _func_001B0362(value, &_D_001E88B8);
  }
}
