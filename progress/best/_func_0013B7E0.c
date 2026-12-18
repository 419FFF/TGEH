/* _func_0013B7E0: the closest attempt so far, 6.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0013AD40.cpp */

void __cdecl _func_0013B7E0(int a, unsigned int b)
{
  extern int _func_00131920(int, void *);
  extern int *_func_0013EA50(void *, int);
  extern int D_001DFA1C;
  extern char D_001DFA20;
  char buf[0x400];
  char name[0x10];
  int *p;
  _func_00131920(a, name);
  p = _func_0013EA50(name, 0x2e);
  *p = D_001DFA1C;
  *(char *)(p + 1) = D_001DFA20;
}
