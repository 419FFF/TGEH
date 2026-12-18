/* _func_0013E290: the closest attempt so far, 62.4% match, by codex-gpt-6-luna-medium-6; it belongs in src/auto/text_0013DAD0.cpp */

void func_0013E290(unsigned int *param_1)
{
  int func_0013DF30(...);
  int func_0013E140(...);
  unsigned int flags;
  unsigned char result;

  func_0013DF30();
  flags = *param_1;
  result = 0;
  if ((flags & 0x40000) != 0) {
    result = 1;
    if ((flags & 1) != 0) result |= 2;
    if ((flags & 2) != 0) result |= 4;
    if ((flags & 4) != 0) result |= 8;
    if ((flags & 8) != 0) result |= 0x10;
    if ((flags & 0x10) != 0) result |= 0x20;
    if ((flags & 0x100000) != 0) result |= 0x40;
    if ((flags & 0x20000) != 0) result |= 0x80;
  }
  func_0013E140(result);
}
