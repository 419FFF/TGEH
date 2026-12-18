/* _func_0004F7D0: the closest attempt so far, 46.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0004EA60.cpp */

unsigned char func_0004F7D0(int a, int b, int *c) {
 int func_000476A0(...);
 float func_000A2310(...);
 extern float D_001D290C, D_001E461C, D_001D28E4;
 unsigned int *r; float x; unsigned char z; float t, d;
 z = (unsigned char)a;
 if (*(int *)(b+0x58) == 0) {
  z = func_000476A0(c, b+0x138, b+0x158);
 } else {
  x = func_000A2310(a+100);
  r = *(unsigned int **)(b+0x58);
  if ((double)r[0] < x && x < (double)r[1]) { z = func_000476A0(c, b+0x138, b+0x158); }
 }
 if (*(int *)(b+0x84) == -0x40800000) {
  int i = c[0x14];
  if (i == *(int *)c[0]) i = 0;
  t = *(float *)(*(int *)(c[0]+4) + 4 + i*0x10);
  d = D_001E461C * *(float *)(c+0x18) * D_001D28E4;
  if (*(float *)(b+0x13c) <= t) {
   d += *(float *)(b+0x13c);
   if (t <= d) *(float *)(b+0x13c) = t; else *(float *)(b+0x13c) = d;
  } else {
   d = *(float *)(b+0x13c) - d;
   if (d <= t) *(float *)(b+0x13c) = t; else *(float *)(b+0x13c) = d;
  }
 }
 return z;
}
