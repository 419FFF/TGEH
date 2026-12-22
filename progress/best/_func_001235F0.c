/* _func_001235F0: the closest attempt so far, 91.4% match, by deep-permuter; it belongs in src/auto/text_00122D70.cpp */

void __fastcall _func_001235F0(int *s)
{
  extern int _D_00331368;
  extern int _D_00331510;
  extern int _D_00331170;
  extern int _D_003292E4;
  float *new_var3;
  extern int _D_00331118;
  extern void __cdecl _func_001100A0(int, float *);
  extern void __cdecl _func_00011CB0(int *, float *);
  extern void __cdecl _func_001360A0(float *, int);
  extern void __cdecl _func_000688D0(int);
  extern void __cdecl _func_0011FD20(void);
  extern void __cdecl _func_001383B0(void);
  extern void __cdecl _func_00136480(int, int *);
  extern void __cdecl _func_00136510(int, int, int, int);
  float *new_var2;
  extern void __cdecl _func_00133F30(int *);
  float new_var;
  extern void __cdecl _func_00123570(int);
  extern void __cdecl _func_00136360(void);
  float *m;
  float loc[4];
  int e;
  char *p = (char *) s;
  char *g = (char *) s[0x15];
  *((float *) (&s[0x14])) = (*((float *) (g + 0x34))) * 2.3f;
  loc[0] = 0.0f;
  loc[1] = 0.0f;
  loc[2] = 0.0f;
  loc[3] = 0.0f;
  _func_001100A0(s[0x11 * 0], loc);
  e = *((int *) (s[0] + 0xe4));
  if (((e == 1) || (e == 5)) || (e == 6))
  {
    _D_00331510 = _D_00331368;
    *((float *) (_D_00331510 + 0xe4)) = 2.0f / (*((float *) (&s[0x14])));
    *((float *) (_D_00331510 + 0xe8)) = 2.0f / (*((float *) (&s[0x14])));
    new_var = *((float *) (&s[0x18]));
    new_var2 = (float *) (&s[0x17]);
    _func_00011CB0(&s[4], m);
    *((float *) (&s[0x10])) = (*(new_var3 = &(*((float *) (&s[0x16]))))) - (2 * (m[8] * (*((float *) (g + 0x34)))));
    *((float *) (&s[0x11])) = (*new_var2) - (2 * (m[9] * (*((float *) (g + 0x34)))));
    *((float *) (&s[0x12])) = new_var - (2 * (m[10] * (*((float *) (g + 0x34)))));
  }
  _D_00331170 = 0;
  p[0x6c] = 0;
  if (g[0x13] & 1)
  {
    p[0x6c] = 0;
    p[0x6d] = 0;
    return;
  }
  _func_001360A0(loc, s[3]);
  _func_000688D0(0);
  _func_0011FD20();
  _func_001383B0();
  _D_003292E4 = _D_00331510;
  _func_00136480(_D_00331510, &s[4]);
  _func_00136510(0xbf800000, 0x3f800000, 0xbf800000, 0x3f800000);
  _func_00133F30(&_D_00331118);
  _func_00123570(s[1]);
  _func_000688D0(1);
  _func_00136360();
  if (_D_00331170 == 0)
  {
    p[0x6c] = 1;
    return;
  }
  p[0x6d] = 0;
}
