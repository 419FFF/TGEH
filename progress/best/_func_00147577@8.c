/* _func_00147577@8: the closest attempt so far, 95.4% match, by deep-permuter; it belongs in src/auto/text_001473F4.cpp */

int __stdcall func_00147577(int a, int b)
{
  char *new_var4;
  char buf[256];
  int new_var5;
  int new_var;
  int new_var2;
  int r = 0;
  int h = func_0010BF49(a, 0x80100000, r, r, 4, 4, r);
  int (*new_var3)(void *, int);
  if (h != (-1))
  {
    new_var2 = 1;
    new_var = (!func_001473AC(h, new_var2)) || (!func_001473F4(h, (unsigned short *) (&_D_001E27B4), (unsigned short *) buf, 0x80));
    new_var3 = (int (*)(void *, int)) func_0013F44A;
    new_var4 = buf;
    if ((new_var || new_var3(new_var4, b)) != 0)
    {
      r = 0x491;
    }
 goto dummy_label_405105; dummy_label_405105: ;
    func_0010B7F8(h);
  }
  else
  {
    r = func_0010AA7B() & 0xFF;
  }
  new_var5 = r;
  return new_var5;
}
