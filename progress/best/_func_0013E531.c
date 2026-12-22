/* _func_0013E531: the closest attempt so far, 74.8% match, by claude-opus-5-5-low-3; it belongs in src/auto/text_0013E4C4.cpp */

int __cdecl _func_0013E531(const char *fmt, ...)
{
  extern int D_002E8C78;
  int func_001414A2(int, void *), func_00141517(void *), func_001407E2(void *, const char *, void *), func_0014159F(int, void *), func_001415F1(int, void *);
  int buffing, ret;
  func_001414A2(1, &D_002E8C78);
  __try {
    buffing = func_00141517(&D_002E8C78);
    ret = func_001407E2(&D_002E8C78, fmt, (char *)&fmt + sizeof(fmt));
    func_0014159F(buffing, &D_002E8C78);
  } __finally {
    func_001415F1(1, &D_002E8C78);
  }
  return ret;
}
