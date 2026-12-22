/* _func_0013DE00: the closest attempt so far, 96.6% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0013DAD0.cpp */

int func_0013DE00(int a)
{
  extern char *D_001E8AA8, *D_001E8B14;
  extern char D_003785D8[];
  extern char D_001E1A98[];
  void __fastcall func_0013DBF0(int, char *);
  void func_0013DD50(char *);
  void __fastcall func_0013DD90(char *, int);
  int __stdcall func_00164770(char *, char *, unsigned int, int, int, int *, int, int, int, int, int);
  int r;
  strcpy(D_003785D8, D_001E8AA8);
  func_0013DBF0(a, D_003785D8);
  func_0013DD50(D_003785D8);
  func_0013DD90(D_003785D8, a);
  strcat(D_003785D8, D_001E8B14);
  func_00164770(D_001E1A98, D_003785D8, strlen(D_003785D8), 0, 0, &r, 0, 0, 0, 0, 0);
  return r;
}
