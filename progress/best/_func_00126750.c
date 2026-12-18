/* _func_00126750: the closest attempt so far, 61.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00126330.cpp */

int func_00126750(unsigned char r, unsigned char g, unsigned char b, unsigned char *h, unsigned char *s, unsigned char *l)
{
  extern double D_001DF0B8, D_001DF6D8, D_001DF0B0;
  extern float D_001D290C, D_001D27D0, D_001D313C, D_001D29F4, D_001D2A2C;
  unsigned char mn, mx;
  unsigned int sum, den;
  double hue;
  if (r > 0) { int t = r; if (t < 255) r = (unsigned char)t; else r = 255; } else r = 0;
  if (g > 0) { int t = g; if (t < 255) g = (unsigned char)t; else g = 255; } else g = 0;
  if (b > 0) { int t = b; if (t < 255) b = (unsigned char)t; else b = 255; } else b = 0;
  mn = r;
  if (g <= r) mn = g;
  if (mn < b) {
    mn = b;
    if (r < g) mn = r;
  }
  mx = g;
  if (g <= r) mx = r;
  if (b <= mx) {
    b = r;
    if (r < g) b = g;
  }
  *l = (unsigned char)(int)((double)(unsigned int)((mn + b) * 240) * D_001DF6D8 + D_001DF0B0);
  if (b == mn) {
    *s = 0;
    *h = 160;
    return 0;
  }
  sum = mn + b;
  den = sum <= 255 ? sum : 510 - sum;
  *s = (unsigned char)(int)((double)(int)(b - mn) / (double)den * D_001D27D0 + D_001DF0B0);
  if (r == b) hue = (double)(int)(g - b) / (double)(int)(b - mn) * D_001D313C;
  else if (g == b) hue = ((double)(int)(b - r) / (double)(int)(b - mn) + D_001D29F4) * D_001D313C;
  else hue = ((double)(int)(r - g) / (double)(int)(b - mn) + D_001D2A2C) * D_001D313C;
  if (hue > D_001D27D0) hue -= D_001D27D0;
  *h = (unsigned char)(int)(hue + D_001DF0B0);
  return 1;
}
