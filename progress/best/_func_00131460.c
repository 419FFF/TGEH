/* _func_00131460: the closest attempt so far, 64.8% match, by codex-gpt-6-luna-low-2; it belongs in src/auto/text_00130F00.cpp */

int func_00131460(float x) {
 extern float D_001D27EC, D_001D27B8;
 unsigned int u = 0x9d - (((unsigned int)(x + D_001D27EC) >> 23) & 255);
 if (u > 31) u = 31;
 int v = (((unsigned int)(x + D_001D27EC) & 0x7fffff) + 0x800000) << 7;
 if (x + D_001D27EC < D_001D27B8) v = -v;
 return v >> u;
}
