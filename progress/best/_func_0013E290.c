/* _func_0013E290: the closest attempt so far, 76.9% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0013DAD0.cpp */

void func_0013E290(unsigned int *param_1)
{
  int func_0013DF30(...);
  int func_0013E140(...);
  unsigned int flags;
  S_0013E290 result;

  func_0013DF30();
  flags = *param_1;
  result.b = 0;
  if ((flags & 0x40000) != 0) {
    result.b = 1;
    if ((flags & 1) != 0) result.b |= 2;
    if ((flags & 2) != 0) result.b |= 4;
    if ((flags & 4) != 0) result.b |= 8;
    if ((flags & 8) != 0) result.b |= 0x10;
    if ((flags & 0x10) != 0) result.b |= 0x20;
    if ((flags & 0x100000) != 0) result.b |= 0x40;
    if ((flags & 0x20000) != 0) result.b |= 0x80;
  }
  func_0013E140(result);
}
