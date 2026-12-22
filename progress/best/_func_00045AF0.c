/* _func_00045AF0: the closest attempt so far, 56.6% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000452F0.cpp */

void func_00045AF0(int p, unsigned int *c, char mode)
{
  int func_000A2310(int);
  int func_000A22B0(int,int,int,int,int,int);
  int func_000A2350(int,float);
  extern float D_001D27B8;
  int q = p + 0x64;
  float t = ((float (__cdecl *)(int))func_000A2310)(q);
  int z = **(int **)(*(int *)(p + 0x84) + 0x10);
  int lo = *(unsigned short *)(z + 0x18);
  int hi = *(unsigned short *)(z + 0x1a);
  float f = ((double)lo == (double)hi) ? D_001D27B8 : (float)(((double)t - (double)lo) / ((double)hi - (double)lo));
  float r = (float)(((double)c[1] - (double)c[0]) * (double)f + (double)c[0]);
  func_000A22B0(q, mode ? 2 : 1, c[0], c[1], c[2], 0x3e4ccccd);
  func_000A2350(q, r);
}
