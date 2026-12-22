/* _func_0006DEE0: the closest attempt so far, 85.3% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_0006DEA0.cpp */

unsigned int func_0006DEE0(const char *name)
{
  extern unsigned int D_002F9C10;
  extern char D_002F8300[][0x40];
  int func_0013F2E9(...);
  unsigned int i = 0;
  for (; i < D_002F9C10; ++i) {
    if (func_0013F2E9(name, D_002F8300[i]) == 0)
      break;
  }
  return i;
}
