/* _func_0004B990: the closest attempt so far, 18.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0004B5E0.cpp */

unsigned char __cdecl _func_0004B990(int p, int a)
{
  int _func_00048430(...), _func_000484A0(...), _func_0012EA60(...), _func_00048A60(...);
  extern float _D_001D290C, _D_001D27B8;
  int x = *(int *)(p + 0x58), y = *(int *)(p + 0x5c), z = *(int *)(p + 0x60);
  float *f = (float *)(p + 0x90);
  float old = *f;
  float lim;
  if (*(char *)(p + 0xa1) == 0) {
    int n;
    _func_00048430(*(int *)(p + 4), f, p + 0x58, p + 0x70, a);
    n = **(int **)(p + 4) - 1;
    lim = (float)n;
    if (n < 0) lim += _D_001D290C;
    if (lim >= *f) goto ok;
  } else {
    _func_000484A0(*(int *)(p + 4), f, p + 0x58, p + 0x70, a, 3);
    if (*f >= _D_001D27B8) goto ok;
  }
  *(int *)(p + 0x74) = 0;
  _func_0012EA60(p + 0x70);
  _func_00048A60(p + 0x94, p + 0x70, 0x3e800000);
  return 0;
ok:
  *(int *)(p + 0x58) = x; *(int *)(p + 0x5c) = y; *(int *)(p + 0x60) = z;
  *f = old;
  return 1;
}
