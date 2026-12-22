/* _func_00131460: the closest attempt so far, 75.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00131310.cpp */

int func_00131460(float x) {
 extern double D_001D27EC, D_001D27B8;
 volatile float y = (float)(x + D_001D27EC);
 unsigned int b = *(volatile unsigned int *)&y;
 unsigned int s = 0x9d - ((b >> 23) & 255);
 if (s > 31) s = 31;
 int v = ((b & 0x7fffff) + 0x800000) << 7;
 if (y < D_001D27B8) v = -v;
 return v >> s;
}
