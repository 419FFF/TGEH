/* _func_00047960: the closest attempt so far, 52.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000471B0.cpp */

unsigned _func_00047960(int p1, float *p2, float p3, float p4, unsigned char flags, float *out)
{
 extern char D_00307D6C, D_002EDCD0, D_00307CF8;
 extern float D_001D27B8, D_001D27B0, D_001D4DFC, D_001D3200, D_001D27D4, D_001D4DF8;
 extern int D_00307DF8;
 int func_00110060(...), func_0012F7A0(...), func_0012E6D0(...);
 int func_0012ECA0(char *, float);
 float func_00131210(float), func_0012E940(...), func_0012E8C0(...), func_00131610(float, float);
 char func_00011D20(...);
 float ex, ey, dist, dot, ang, z3, lim, y2;
 float va[3]; float vb[3]; char d[12]; char m90[32]; char m70[32]; char m50[76];
 unsigned r;
 if (D_00307D6C != 0 || D_002EDCD0 == 1) return 0;
 ex = p2[0]; ey = p2[1]; z3 = p2[2];
 lim = p3;
 if (p3 == D_001D27B8) lim = z3 + z3;
 r = 0;
 func_00110060(*(int *)(p1 + 0x2c), m90);
 func_00110060(*(int *)(D_00307DF8 + 0x2c), m50);
 ((int *)va)[0] = *(int *)(p1 + 0xe8); ((int *)va)[2] = *(int *)(p1 + 0xf0);
 ((int *)vb)[0] = *(int *)(D_00307DF8 + 0xe8); ((int *)vb)[1] = *(int *)(D_00307DF8 + 0xec); ((int *)vb)[2] = *(int *)(D_00307DF8 + 0xf0);
 ((int *)va)[1] = *(int *)(p1 + 0xec);
 va[1] = 0; 
 func_0012F7A0(va, m90);
 func_0012F7A0(vb, m50);
 ang = vb[1] - p4;
 y2 = func_00131210(ang - va[1]);
 func_0012E6D0(d, vb, va);
 dist = func_0012E940(d);
 func_0012ECA0(d, D_001D27B0 / dist);
 dot = func_0012E8C0(m70, d);
 if (**(int **)(D_00307DF8 + 0x110) == 5 && (flags & 1)) y2 = 0;
 if ((flags & 2) && va[1] < ang) y2 = 0;
 if ((flags & 4) && ang < va[1]) y2 = 0;
 va[1] = 0; vb[1] = 0;
 func_0012E6D0(d, vb, va);
 if (*(float *)(p1 + 0xf8) <= y2) {
  float len = func_0012E940(d);
  float q = func_00131610(y2, len);
  if (q < D_001D4DFC) r = 0x20;
 } else r = 0x20;
 if ((flags & 8) || !func_00011D20(D_00307DF8)) {
  if (r) {
   if ((flags & 0x20) || D_001D3200 < dot) {
    if (dist < z3) r |= 4;
    if (dist < ex && z3 * D_001D27D4 < dist) r |= 0x40;
    if (D_001D3200 < dot) r |= 0x10;
   }
   if (D_001D4DF8 < dot && dist < lim) r |= 8;
   if (((flags & 0x10) || D_001D27B8 <= dot) && dist < ex) r |= 1;
  }
  if (dist < ey && (D_00307CF8 || (flags & 0x40))) r |= 2;
 }
 if (out) *out = dist;
 return r;
}
