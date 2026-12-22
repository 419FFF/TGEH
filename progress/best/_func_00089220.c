/* _func_00089220: the closest attempt so far, 95.4% match, by claude-sonnet-5-6-low-12; it belongs in src/auto/text_00089220.cpp */

void func_00089220(void)
{
  extern int D_002FDF58, D_002FDF50, D_002FDF54, D_002FDF68;
  extern char D_002FDF64;
  extern float D_002FDF5C;
  extern const float D_00307DB4, D_001D28C0;
  extern char D_001D6DE0[], D_001D6DCC[], D_001D6DB4[], D_001D6D58[], D_001D6D44[], D_001D6D30[];
  extern int D_002FDF60;
  int func_000688D0(...);
  int func_0011BF40(...);
  int func_0011F890(...);
  int __stdcall func_00164770(char *, char *, int, int, int, int *, int, int, int, int, int);
  int __stdcall func_0015CBDC(int);
  int __stdcall func_0014D2D0(int, int *);
  int __stdcall func_0016072D(int);
  int h;
  int s[9];
  int r;
  int i;
  double x;

  func_000688D0();
  D_002FDF58 = func_0011BF40(D_001D6DE0, 0);
  D_002FDF50 = func_0011BF40(D_001D6DCC, 0);
  D_002FDF54 = func_0011BF40(D_001D6DB4, 0);
  func_00164770(D_001D6D44, D_001D6D58, strlen(D_001D6D58), 0, 0, &h, 0, 0, 0, 0, 0);
  r = func_0015CBDC(h);
  func_0014D2D0(r, &D_002FDF60);
  func_0016072D(h);
  func_000688D0();
  s[0] = 0;
  for (i = 1; i < 4; i++)
    s[i] = 0x3f800000;
  s[4] = 0;
  s[6] = 0x3ecccccd;
  D_002FDF68 = func_0011F890(D_001D6D30, s);
  D_002FDF64 = 0;
  x = D_00307DB4;
  D_002FDF5C = x - D_001D28C0;
}
