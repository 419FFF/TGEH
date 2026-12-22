/* _func_0010A2DC@12: the closest attempt so far, 80.6% match, by claude-haiku-low-3; it belongs in src/auto/text_00109A69.cpp */

int __stdcall func_0010A2DC(char *param_1, int param_2, int *param_3)
{
  int func_0013F116(...);
  extern char D_001DED48[];
  int __stdcall func_0010AAA3(int);
  char *p;
  char *q;
  char c;
  int iVar3;
  iVar3 = func_0013F116(param_2, *param_3, D_001DED48, param_1);
  if (iVar3 < 0) {
    p = param_1;
    q = param_1 + 1;
    do {
      c = *p;
      p++;
    } while (c != '\0');
    *param_3 = (int)(p - q) + 7;
    func_0010AAA3(0x7a);
    return 0;
  }
  *param_3 = iVar3 + 1;
  return 1;
}
