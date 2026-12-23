/* _func_000CBA10: the closest attempt so far, 86.7% match, by deep-permuter; it belongs in src/auto/text_000CBA10.cpp */

void func_000CBA10(int param_1)
{
  char *new_var2;
  extern unsigned char D_00318E44;
  extern int D_0031A944;
  extern int D_0031A948;
  extern int D_001E4A30;
  extern int D_001E4A34;
  extern int D_001E4A38;
  extern char D_00318E54;
  extern char D_00318E5C;
  extern char D_00318E58;
  extern char D_00318E70;
  char *new_var;
  extern char D_00318EF0;
  extern char D_00318EF8;
  extern char D_00318E40;
  extern char D_00318E4C;
  extern char D_00318EB0;
  int func_00110060(...);
  int off = param_1 * 0xc0;
  if (*(((unsigned char *) (&D_00318E44)) + off))
  {
    return;
  }
  if (D_0031A944 == (-1))
  {
    D_0031A944 = param_1;
  }
  else
  {
    if ((D_0031A948 != (-1)) || (D_0031A944 == param_1))
    {
      return;
    }
    D_0031A948 = param_1;
  }
  *((int *) ((&D_00318E54) + off)) = D_001E4A30;
  *((int *) ((&D_00318E58) + off)) = D_001E4A34;
  new_var = &D_00318EB0;
  *((int *) ((&D_00318E5C) + off)) = D_001E4A38;
  *((int *) ((&D_00318EF0) + off)) = 0;
  *((new_var2 = &D_00318EF8) + off) = 0;
  func_00110060(*((int *) ((&D_00318E40) + off)), (&D_00318E70) + off);
  func_00110060(*((int *) ((&D_00318E4C) + off)), new_var + off);
}
