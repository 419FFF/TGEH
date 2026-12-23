/* _func_0009CE20: the closest attempt so far, 94.6% match, by claude-opus-5-6-low-2; it belongs in src/auto/text_0009C590.cpp */

bool func_0009CE20(char *str, int obj)
{
  int func_0011B530(...), func_0013E600(...);
  extern char D_001D73E4;
  int n = strlen(str);
  if (obj == 0)
    return false;
  int c = func_0011B530(*(int *)(obj + 0xc), str, n);
  if (c == 0)
    c = func_0013E600(*(int *)(obj + 0xc) + n, &D_001D73E4);
  bool r = c == 0;
  return r;
}
