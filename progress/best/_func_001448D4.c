/* _func_001448D4: the closest attempt so far, 27.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00144678.cpp */

int _func_001448D4(double x, double y, double *out)
{
  int r = 0;
  double ax = x;
  double res;
  int xlo = ((int *)&x)[0], xhi = ((int *)&x)[1];
  int ylo = ((int *)&y)[0], yhi = ((int *)&y)[1];
  int odd;
  if (ax < D_001DF1B0) ax = -ax;
  if (yhi == 0x7ff00000) {
    if (ylo != 0) goto notyinf;
    if (ax > D_001D3A30) res = D_002E8F10;
    else if (ax < D_001D3A30) res = 0.0;
    else { r = 1; res = D_002E8F18; }
    goto done;
  }
  if (yhi == (int)0xfff00000 && ylo == 0) {
    if (ax > D_001D3A30) res = 0.0;
    else if (ax < D_001D3A30) res = D_002E8F10;
    else { r = 1; res = D_002E8F18; }
    goto done;
  }
notyinf:
  if (xhi == 0x7ff00000) {
    if (xlo != 0) return r;
    if (y > D_001DF1B0) res = D_002E8F10;
    else if (y < D_001DF1B0) res = 0.0;
    else res = 1.0;
    goto done;
  }
  if (xhi != (int)0xfff00000 || xlo != 0) return r;
  odd = ((int (__cdecl *)(double))_func_0014486F)(y);
  if (y > D_001DF1B0) {
    res = D_002E8F10;
    if (odd == 1) res = -res;
  } else if (y < D_001DF1B0) {
    res = D_002E8F30;
    if (odd != 1) res = 0.0;
  } else res = 1.0;
done:
  *out = res;
  return r;
}
