/* _func_0013E600: the closest attempt so far, 21.7% match, by deep-permuter; it belongs in src/auto/text_0013E4C4.cpp */

char *_func_0013E600(char *hay, char *needle)
{
  char *new_var2;
  extern int _func_0013EA56(char);
  volatile int new_var;
  char *start;
  if (!needle[0])
  {
    return hay;
  }
  if (!needle[1])
  {
    return (char *) _func_0013EA56(needle[0]);
  }
  for (start = hay; *start; start++)
  {
    char *h = start;
    char *n = needle;
    new_var2 = &(*h);
    while ((*n) && ((*new_var2) == (*n)))
    {
      n++;
      h++;
    }

    new_var = !(*n);
    if (new_var)
    {
      return start;
    }
  }

  return 0;
}
