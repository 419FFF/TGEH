/* _func_00074760: the closest attempt so far, 51.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00074760.cpp */

void func_00074760(unsigned int param_1)
{
  int func_000AFD10(...);
  extern char D_001D60CC;
  int func_00073410(...);
  extern int D_002FA3A8, D_002FA574, D_002FA558;
  int func_00073B40(...);
  if (param_1 == 0xffffffff) {
    if (*D_00313BAC == 0) func_000AFD10(&D_001D60CC);
    func_00073410();
    if (D_00313BAC[0x106c] == 0) func_000AFD10(&D_001D60CC);
    func_00073410();
    if (D_00313BAC[0x20d8] == 0) {
      func_000AFD10(&D_001D60CC);
      func_00073410();
      return;
    }
    func_00073410();
  } else if (param_1 != 0xfffffffe && param_1 != 0xfffffffd) {
    if (param_1 & 4) {
      const char *a = *(const char **)(D_002FA3A8 + D_002FA574 * 0xc);
      const char *b = (const char *)func_000AFD10(&D_001D60CC);
      D_002FA558 = D_002FA574;
      *(int *)(D_002FA3A8 + 4 + D_002FA574 * 0xc) = (strcmp(b, a) == 0) ? 0xc : 0xb;
      D_002FA558 = D_002FA558 - 2;
      func_00073B40(4);
      return;
    }
    if (param_1 & 2) func_00073B40(2);
  }
}
