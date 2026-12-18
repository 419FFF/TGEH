/* _func_001336F0: the closest attempt so far, 93.5% match, by codex-gpt-6.3-astra-low-1; it belongs in src/auto/text_00132E10.cpp */

void __fastcall func_001336F0(int *s)
{
  extern float *D_00331C84;
  extern signed char D_001E82AC[];
  void __fastcall func_0014CD20(int, float *, int);
  __declspec(align(16)) float m[12];
  unsigned int k;
  if (D_00331C84) {
    for (k = 0; k < (unsigned int)s[1]; k++) {
      unsigned int idx = ((volatile unsigned char *)s)[8 + k];
      if (D_00331C84) {
        idx *= 16;
        m[0] = D_00331C84[idx + 0]; m[1] = D_00331C84[idx + 4]; m[2] = D_00331C84[idx + 8]; m[3] = D_00331C84[idx + 12];
        m[4] = D_00331C84[idx + 1]; m[5] = D_00331C84[idx + 5]; m[6] = D_00331C84[idx + 9]; m[7] = D_00331C84[idx + 13];
        m[8] = D_00331C84[idx + 2]; m[9] = D_00331C84[idx + 6]; m[10] = D_00331C84[idx + 10]; m[11] = D_00331C84[idx + 14];
      }
      func_0014CD20(D_001E82AC[(signed char)k] + 0x60, m, 12);
    }
  }
 else {
    int identity[16];
    void func_0012F120(int *);
    func_0012F120(identity);
    int *dst = (int *)m;
    dst[0] = identity[0];
    dst[1] = identity[4];
    dst[2] = identity[8];
    dst[3] = identity[12];
    dst[4] = identity[1];
    dst[5] = identity[5];
    dst[6] = identity[9];
    dst[7] = identity[13];
    dst[8] = identity[2];
    dst[9] = identity[6];
    dst[10] = identity[10];
    dst[11] = identity[14];
    for (k = 0; k < (unsigned int)s[1]; k++)
      func_0014CD20(D_001E82AC[(signed char)k] + 0x60, m, 12);
  }
}
