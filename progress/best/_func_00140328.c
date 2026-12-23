/* _func_00140328: the closest attempt so far, 73.6% match, by deep-permuter; it belongs in src/auto/text_00140018.cpp */

void __fastcall _func_00140328(char *p, unsigned int offset)
{
  char *new_var3;
  int _func_0013EB10(...);
  char *new_var2;
  char *new_var;
  new_var2 = p + 1;
  if (offset)
  {
    char *start = new_var2;
    char *end = p;
    char c;
    do
    {
      new_var3 = end++;
      c = *new_var3;
    }
    while (c);
    new_var = p + offset;
    _func_0013EB10(new_var, p, (end - start) + 1);
  }
}
