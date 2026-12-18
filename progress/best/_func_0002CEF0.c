/* _func_0002CEF0: the closest attempt so far, 82.3% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_0002BFE0.cpp */

void __cdecl _func_0002CEF0(int arg1, int arg2)
{
  extern unsigned char _D_002EDC00;
  extern unsigned int __cdecl _func_00131310(void);
  extern void __cdecl _func_0008F380(int);
  if (_D_002EDC00 == 0) {
    _D_002EDC00 = (unsigned char)(_func_00131310() % 5 + 10);
  }
  _func_0008F380(arg2);
  --_D_002EDC00;
}
