/* _func_0014159F: the closest attempt so far, 56.0% match, by autopilot; it belongs in src/auto/text_00140F6C.cpp */

void func_0014159F(int param_1, undefined4 *param_2)
{
  int func_001456B2(...);
  if ((param_1 != 0) && ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0)) {
    func_001456B2(param_2);
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xee;
    param_2[6] = 0;
    *param_2 = 0;
    param_2[2] = 0;
  }
  return;
}
