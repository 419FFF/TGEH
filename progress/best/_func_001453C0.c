/* _func_001453C0: the closest attempt so far, 72.3% match, by claude-opus-medium-2; it belongs in src/auto/text_00144678.cpp */

int _func_001453C0(int fh, const char *buf, unsigned int cnt)
{
 int _func_001467F1(...); int *_func_001460D6(...); int *_func_001460DF(...); int _func_00146891(...);
 extern unsigned int _D_0037C2E0; extern char *_D_0037C300[];
 int result;
 if ((unsigned int)fh < _D_0037C2E0 && (_D_0037C300[fh >> 5][(fh & 31) * 40 + 4] & 1)) {
  _func_001467F1(fh);
  __try {
   if (_D_0037C300[fh >> 5][(fh & 31) * 40 + 4] & 1)
    result = func_00145235(fh, buf, cnt);
   else {
    *_func_001460D6() = 9;
    *_func_001460DF() = 0;
    result = -1;
   }
  }
  __finally {
   _func_00146891(fh);
  }
  return result;
 }
 *_func_001460D6() = 9;
 *_func_001460DF() = 0;
 return -1;
}
