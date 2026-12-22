/* _func_0013DD50: the closest attempt so far, 85.0% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_0013DAD0.cpp */

void func_0013DD50(int p, unsigned short bits)
{
  int i = 0;
  for (int s = 0; s < 12; s += 3) {
    int value = ((unsigned int)bits >> s >> 4) & 7;
    if (value >= 0) func_0013DAD0(i, value, p);
    i++;
  }
}
