/* _func_0010DA9F@12: the closest attempt so far, 5.3% match, by deep-permuter; it belongs in src/auto/text_0010D67B.cpp */

void func_0010DA9F(int a, int flags, int size)
{
  extern char D_001DF068;
  int *p = (int *) (a & 0xFFFFu);
  int rounded;
  int blocks;
  extern int func_0013EEE4(...);
  int new_var;
  p = p;
  func_0013EEE4(&D_001DF068, 0x180);
  flags |= p[6];
  if (size == 0)
  {
    if (a)
    {
      size = 1;
    }
    else
    {
      size = 1;
    }
  }
  rounded = (size + 31) & (~15);
  blocks = rounded;
  blocks = blocks >> 4;
  if (((new_var = flags) & 1) == 0)
  {
    func_0013EEE4(0, 0);
  }
  if (blocks >= 128)
  {
    return;
  }
}
