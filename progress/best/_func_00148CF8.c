/* _func_00148CF8: the closest attempt so far, 36.1% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_00148CF8.cpp */

void func_00148CF8(unsigned *p)
{
  extern void func_0013F028(unsigned), func_0013F06A(unsigned,unsigned), func_0013F0FE(unsigned);
  extern int _D_00148E20(void *);
  unsigned esi=p[6];
  if (esi != 0) func_0013F028(esi);
  if (esi != 0) {
    if (_D_00148E20(p+8) && p[8] == 0x56433230) {
      if (p[9]) ((void (*)(unsigned))p[9])(p[0]);
    } else func_0013F06A(esi,p[7]);
  }
  func_0013F0FE(p[5]);
}
