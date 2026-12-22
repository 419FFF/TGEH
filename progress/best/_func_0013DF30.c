/* _func_0013DF30: the closest attempt so far, 64.5% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0013DAD0.cpp */

unsigned short __fastcall _func_0013DF30(unsigned int *p)
{
  int func_00138480(void);
  unsigned short __fastcall func_0013DEC0(int, unsigned int *);
  unsigned int f = *p;
  unsigned int r;
  switch (f & 0x60000) {
  case 0: r = 0; break;
  case 0x20000: r = 1; break;
  case 0x40000: r = 2; break;
  case 0x60000: r = 3; break;
  default: r = 0;
  }
  if ((f & 0x10) && (char)func_00138480()) r |= 8;
  else if (*p & 0x100000) r |= 4;
  unsigned short v = func_0013DEC0(3, p);
  v |= func_0013DEC0(2, p);
  v |= func_0013DEC0(1, p);
  v |= func_0013DEC0(0, p);
  return (unsigned short)(v | r);
}
