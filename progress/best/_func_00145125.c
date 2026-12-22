/* _func_00145125: the closest attempt so far, 90.0% match, by deep-permuter; it belongs in src/auto/text_00144678.cpp */

int _func_00145125(int index, int arg1, int arg2)
{
 int _func_001467F1(...); int _func_001450B3(...); int *_func_001460D6(...); int *_func_001460DF(...); int _func_001451AC(...);
 int result = 0;
 extern unsigned int _D_0037C2E0; extern char *_D_0037C300[];
 if ((unsigned int)index < _D_0037C2E0 && (_D_0037C300[index >> 5][(index & 31) * 40 + 4] & 1)) {
  _func_001467F1(index);
  __try {
   if (_D_0037C300[index >> 5][(index & 31) * 40 + 4] & 1)
    register result = _func_001450B3(index, arg1, arg2);
   else {
    *_func_001460D6() = 9;
    *_func_001460DF() = 0;
    register result = -1;
   }
  }
  __finally {
   _func_001451AC();
  }
 }
 return result;
}
