/* _func_0001E890: the closest attempt so far, 95.2% match, by deep-permuter; it belongs in src/auto/text_0001E550.cpp */

void __cdecl _func_0001E890(int p)
{
  extern char _D_001D31B8[];
  extern int __cdecl _func_00115100(int, int);
  extern void __cdecl _func_00115170(int, int, void *);
  extern void __cdecl _func_00110060(int, void *);
  extern void __cdecl _func_0012F2E0(void *, void *);
  extern void __cdecl _func_00130590(void *);
  extern void __cdecl _func_001105E0(int, void *, int);
  __declspec(align(16)) unsigned char a[48];
  unsigned char b[48];
  unsigned char c[48];
  int *s;
  if (s[0x288 / 4] == (-1))
  {
    s[0x288 / 4] = _func_00115100(*((int *) ((*((int *) (s[0x260 / 4] + 0x18))) + 0x34)), (int) _D_001D31B8);
  }
  _func_00115170(*((int *) ((*((int *) (s[0x260 / 4] + 0x18))) + 0x34)), s[0x288 / ((unsigned int) 4)], a);
  _func_00110060(*((int *) (p + 0x2c)), b);
  _func_0012F2E0(a, b);
  s = *((int **) (p + 0x110));
  _func_00130590(a);
  _func_001105E0(*((int *) (p + 0x2c)), c, 0);
}
