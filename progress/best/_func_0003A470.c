/* _func_0003A470: the closest attempt so far, 99.1% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000397C0.cpp */

void func_0003A470(int a, int *p)
{
  extern int func_000A1F50(int);
  extern void func_0003A090(int, int *, int *);
  extern float func_0012EA60(void *);
  __declspec(align(16)) int s[0x58];
  if (*((char *)p + 0x310) == 0 && func_000A1F50(p[0x9d]) == 0 && func_000A21A0(p[0x9e])) {
    func_000A1D10(p[0x9e], 2, 0, (int)&D_0000FFFF, 0x41c00000, 0);
    *((char *)p + 0x310) = 1;
  }
  if (((float *)p)[199] < ((float *)p)[200]) {
    ((float *)p)[199] += D_001E461C;
    func_0003A090(a, p, s);
    if ((((unsigned char *)s)[0x40] & 0x40) == 0) return;
    if ((double)D_001D27B8 == (double)((float *)s)[0x28]) return;
    func_0012EA60(&s[0x27]);
    if (!(((float *)s)[0x28] < D_001D37AC)) return;
  }
  p[0] = 0x2d;
  p[0x27] = 0;
}
