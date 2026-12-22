/* _func_000AE080: the closest attempt so far, 82.0% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000AE080.cpp */

void func_000AE080(int param_1, int *param_2)
{
  int func_0011B4F0(...);
  unsigned int i;
  for (i = 0; i < *(unsigned short *)(param_1 + 4); i++) {
    if (!func_0011B4F0(*(int *)(*(int *)(param_1 + 8) + i * 0x18), *param_2)) {
      *(short *)(*(int *)(param_1 + 8) + 4 + i * 0x18) = 3;
      return;
    }
  }
}
