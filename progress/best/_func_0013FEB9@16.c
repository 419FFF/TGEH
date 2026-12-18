/* _func_0013FEB9@16: the closest attempt so far, 5.2% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_0013FEB9.cpp */

void __stdcall func_0013FEB9(int *a, int step, int count, int (*callback)(int))
{
  extern int D_001E1B18;
  extern void func_0013EEE4(void *, int), func_0013EF1F(void);
  func_0013EEE4(&D_001E1B18, 0xc);
  int p=*a+step*count;
  while (--count >= 0) { p-=step; callback(p); }
  func_0013EF1F();
}
