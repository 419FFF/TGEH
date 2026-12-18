/* _func_0013E310: the closest attempt so far, 99.7% match, by codex-gpt-6-luna-medium-6; it belongs in src/auto/text_0013DAD0.cpp */

void func_0013E310(void)
{
  extern unsigned int D_003781D8[256];
  extern unsigned int D_0037B9D8;
  extern unsigned int D_0037A5D8[256];
  extern unsigned int D_003381D8[256];
  int func_00116FB0(...);
  void __stdcall func_0014D050(unsigned int);
  void __stdcall func_0016072D(unsigned int);
  unsigned int i;
  unsigned int *node;

  for (i = 0; i < 256; ++i) D_003781D8[i] = 0;
  D_0037B9D8 = 0;
  for (i = 0; i < 256; ++i) {
    if (D_0037A5D8[i] != 0) func_00116FB0(D_0037A5D8[i]);
    D_0037A5D8[i] = 0;
  }
  for (i = 0; i < 256; ++i) {
    for (node = (unsigned int *)D_003781D8[i]; node != 0; node = (unsigned int *)node[0]) {
      func_0014D050(node[2]);
    }
  }
  for (i = 0; i < 0x40000; ++i) {
    if (D_003381D8[i] != 0) func_0016072D(D_003381D8[i]);
    D_003381D8[i] = 0;
  }
}
