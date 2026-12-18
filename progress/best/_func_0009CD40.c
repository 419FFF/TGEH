/* _func_0009CD40: the closest attempt so far, 99.8% match, by codex-gpt-6-luna-medium-8; it belongs in src/auto/text_0009C590.cpp */

int func_0009CD40(int param1, int param2)
{
  int func_0009C510(...), func_0009C590(...), func_0011B4F0(...);
  char local[0x100], local2[0x100];
  func_0009C510(param2, local, local2);
  if (param1 == 0) param1 = func_0009C590(local);
  int object = *(int *)(param1 + 0x1c);
  unsigned int count = *(unsigned int *)(object + 0x24);
  unsigned int offset;
  unsigned int i;
  i = 0;
  if (count > 0) {
    offset = 0;
    do {
      if (func_0011B4F0(*(int *)(*(int *)(object + 0x28) + offset + 0x40), local2) == 0)
        return i * 0x70 + *(int *)(object + 0x28);
      ++i;
      offset += 0x70;
      count = *(unsigned int *)(object + 0x24);
    } while (i < count);
  }
  return 0;
}
