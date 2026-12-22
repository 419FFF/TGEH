/* _func_00018A40: the closest attempt so far, 93.1% match, by deep-permuter; it belongs in src/auto/text_000188E0.cpp */

void _func_00018A40(int a, int b, int idx)
{
  int func_00110330(...);
  int func_00110060(...);
  int func_00115100(...);
  int func_00115170(...);
  int func_0012F2E0(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_0012ED20(char *, char *, float);
  int func_0012E590(...);
  int func_0012F7A0(...);
  int func_0012F420(...);
  int func_0012F250(...);
  char func_00112250(...);
  char func_00011D20(...);
  extern float D_001E461C;
  extern float D_001D2B64;
  extern float D_001D29D8;
  extern float D_001D2CE0;
  extern char D_001D2CA0;
  extern int D_00307DF8;
  int *p = (int *) ((b + 0x2e0) + (idx * 0x14));
  float *f = (float *) p;
  __declspec(align(16)) char m90[32];
  __declspec(align(16)) char md0[48];
  char m70[16];
  char m60[16];
  char m50[76];
  char mdc[16];
  float v[4];
  float w[4];
  float e[4];
  int u;
  switch (p[1])
  {
    case 0:
      func_00110330(*((int *) (p[0] + 0x2c)), 0);
      return;

    case 1:
      func_00110330(*((int *) (p[0] + 0x2c)), 1);
      p[1] = 2;
      func_00110060(*((int *) (a + 0x2c)), m90);
      u = func_00115100(*((int *) (a + 0x98)), &D_001D2CA0);
      func_00115170(*((int *) (a + 0x98)), u, md0);
      func_0012F2E0(md0, m90);
      func_001105E0(*((int *) (p[0] + 0x2c)), md0, 0);
      func_00110000(*((int *) (p[0] + 0x2c)));
      f[2] = 2000.0f;
      f[3] = -10.0f;
      f[4] = 0;
      return;

    case 2:
    {
      f[4] = D_001E461C + f[4];
      if (f[4] > D_001D2B64)
      {
        func_00110330(*((int *) (p[0] + 0x2c)), 0);
        p[1] = 0;
      }
      func_00110060(*((int *) (p[0] + 0x2c)), m90);
      f[2] = f[2] * D_001D29D8;
      f[3] = (D_001E461C * D_001D2CE0) + f[3];
      func_0012ED20(mdc, m70, f[2] * D_001E461C);
      ((float *) mdc)[1] = (D_001E461C * f[3]) + ((float *) mdc)[1];
      func_0012E590(m60, mdc);
      func_001105E0(*((int *) (p[0] + 0x2c)), m90, 0);
      e[0] = *((float *) (D_00307DF8 + 0xe8));
      e[1] = *((float *) (D_00307DF8 + 0xec));
      e[2] = *((float *) (D_00307DF8 + 0xfc));
      e[2] = ((*((float *) (D_00307DF8 + 0xf0))) + (*((float *) (D_00307DF8 + 0xfc)))) + e[2];
      func_00110060(*((int *) (D_00307DF8 + 0x2c)), md0);
      func_0012F7A0(e, md0);
      v[0] = e[0];
      v[1] = e[1];
      v[2] = e[2];
      w[0] = 40.0f;
      w[1] = 40.0f;
      w[2] = 40.0f;
      func_0012F420(m90);
      func_0012F250(m50, md0, m90);
      if (func_00112250(w, m50, D_00307DF8 + 0xf4) && (!func_00011D20(D_00307DF8)))
      {
        *((char *) (D_00307DF8 + 0x174)) = 1;
        *((int *) (D_00307DF8 + 0x160)) = p[0];
        p[1] = 3;
      }
      return;
    }

    case 3:
      f[4] = D_001E461C + f[4];
      if (f[4] > D_001D2B64)
    {
      func_00110330(*((int *) (p[0] + 0x2c)), 0);
      p[1] = 0;
    }
      func_00110060(*((int *) (p[0] + 0x2c)), md0);
      f[3] = (D_001E461C * D_001D2CE0) + f[3];
      w[0] = 0;
      w[2] = 0;
      w[1] = f[3] * D_001E461C;
      func_0012E590(m60, w);
      func_001105E0(*((int *) (p[0] + 0x2c)), md0, 0);
      return;

  }

}
