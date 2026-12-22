/* _func_0014562E: the closest attempt so far, 95.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0014562E.cpp */

int _func_0014562E(void) { int count = 0; int i; _func_00143691(1); __try { for (i = 3; i < _D_0037C414; i++) { if (_D_0037C410[i] != 0) { if ((*(unsigned char*)(_D_0037C410[i] + 12) & 0x83) && _func_00146980(_D_0037C410[i]) != -1) count++; if (i >= 20) { _func_001436BF(_D_0037C410[i]); _D_0037C410[i] = 0; } } } } __finally { _func_001456A9(); } return count; }
