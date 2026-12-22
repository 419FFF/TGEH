/* _func_00084660: the closest attempt so far, 99.7% match, by claude-haiku-low-2; it belongs in src/auto/text_00083B30.cpp */

void _func_00084660(void)
{
  extern unsigned int _D_002FDD60;
  extern int _D_002FC16C[];
  extern int _func_00084080(int);
  extern void _func_00084110(...);
  extern void _func_000841F0(int, char *);
  extern void _func_00084390(void);
  unsigned int i;
  unsigned char *p = (unsigned char *)_D_002FC16C;
  for (i = 0; i < _D_002FDD60; i++, p += 0x70) {
    int r = _func_00084080(*(int *)(p + 0x10));
    if (*(int *)(p + 0x54) != 0 && r != 0) {
      _func_00084110(*(int *)(p + 0), *(int *)(p + 8), *(int *)(p + 0xc), *(int *)(p - 0xc), *(int *)(p - 8), *(int *)(p - 4), *(int *)(p + 4));
      _func_000841F0(*(int *)(p + 0x10), (char *)(p + 0x14));
      _func_00084390();
    }
  }
}
