/* _func_00133150: the closest attempt so far, 99.8% match, by claude-opus-medium-2; it belongs in src/auto/text_00132E10.cpp */

void __fastcall func_00133150(int *data)
{
  extern float D_003326D0[], D_00332370[];
  int func_0013BB70(int);
  int *func_0013BB80(int);
  void func_0012F810(float *, float *, float *);
  void __fastcall func_0014CB30(int, float *);
  void __fastcall func_0014CD20(int, int *, int);
  float out[4];
  int m[16];
  unsigned int reg;
  int i;
  char any;
  int *src;

  if (data) {
    any = 0;
    i = 0;
    for (reg = 0x68; reg < 0x74; reg += 3) {
      if (func_0013BB70(i) == 3)
        any = 1;
      src = func_0013BB80(i);
      m[0] = src[0]; m[1] = src[4]; m[2] = src[8]; m[3] = src[12];
      m[4] = src[1]; m[5] = src[5]; m[6] = src[9]; m[7] = src[13];
      m[8] = src[2]; m[9] = src[6]; m[10] = src[10]; m[11] = src[14];
      func_0014CD20(reg, m, 12);
      i++;
    }
    if (any) {
      func_0012F810(out, D_00332370, D_003326D0);
      func_0014CB30(0x88, out);
    }
  }
}
