/* _func_000D51E0: the closest attempt so far, 99.8% match, by codex-gpt-6-luna-medium-8; it belongs in src/auto/text_000D4920.cpp */

void func_000D51E0(int param1, int param2)
{
  int func_00011CB0(...), func_0012ED20(...), func_0012F7A0(...), func_001105E0(...);
  __declspec(align(16)) char local[0x40];
  char dummy[16];
  int *v = (int *)local;
  func_00011CB0(local, param1);
  func_0012ED20(v, param2 + 0x40, 0xbf800000);
  func_0012F7A0(v, param1);
  *(int *)(local + 0x30) = v[0]; *(int *)(local + 0x34) = v[1]; *(int *)(local + 0x38) = v[2];
  func_001105E0(*(int *)(param2 + 0x2c), local, 0);
}
