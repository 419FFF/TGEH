/* _func_00127200: the closest attempt so far, 95.0% match, by permuter; it belongs in src/auto/text_00126330.cpp */

char *func_00127200(char *name)
{
  char func_00131A10(char *);
  int func_00126120(char *);
  int func_0012DE60(int);
  void func_00126300(int);
  int func_00131C80(char *, int);
  int func_0012D240(int);
  void func_00131D10(int);
  int func_00116A90(int, int, int);
  extern int D_001DF6E8;
  char buf[256];
  char c;
  char *p;
  char *q;
  int h;
  char *r;
  int new_var;
  p = name;
  do
  {
    c = *p;
    p[buf - name] = c;
    p++;
  }
  while (c != 0);
  p = buf;
  q = p + 1;
  do
  {
    c = *(p++);
  }
  while (c != 0);
  buf[(p - q) - 2] = c;
  p = buf - 1;
  do
  {
    q = p + 1;
    p = p + 1;
  }
  while ((*q) != 0);
  *((int *) p) = D_001DF6E8;
  if (func_00131A10(buf))
  {
    h = func_00126120(buf);
    r = (char *) func_0012DE60(h);
    func_00126300(h);
  }
  else
  {
    h = func_00131C80(name, 0);
    if (h == 0)
    {
      return 0;
    }
    r = (char *) func_0012D240(h);
    func_00131D10(h);
  }
  if (r == 0)
  {
    return 0;
  }
  new_var = (*((short *) (r + 0x18))) * 200;
  *((int *) (r + 8)) = func_00116A90(new_var, 1, 1);
  *((int *) (r + 0x264)) = -1;
  *((short *) (r + 0x160)) = -1;
  *((short *) (r + 0x162)) = -1;
  *((int *) (r + 0x15c)) = 0x3f800000;
  *((int *) (r + 0x268)) = 0;
  *((short *) (r + 0x1a)) = 0;
  return r;
}
