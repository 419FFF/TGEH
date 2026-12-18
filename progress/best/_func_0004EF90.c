/* _func_0004EF90: the closest attempt so far, 99.8% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_0004EA60.cpp */

void func_0004EF90(int param_1)
{
  int func_001100A0(...); extern int D_00307DF8; int func_0012F7A0(...); int func_0012E6D0(...);
  float func_0012EA60(...); int func_00047510(...);
  int s1, s2, r[4], v2[4], v1[3];
  func_001100A0(*(int*)(D_00307DF8 + 0x2c), &s1);
  func_001100A0(*(int*)(param_1 + 0x2c), &s2);
  v1[0] = *(int*)(D_00307DF8 + 0xe8);
  v1[1] = *(int*)(D_00307DF8 + 0xec);
  v1[2] = *(int*)(D_00307DF8 + 0xf0);
  v2[0] = *(int*)(param_1 + 0xe8);
  v2[1] = *(int*)(param_1 + 0xec);
  v2[2] = *(int*)(param_1 + 0xf0);
  func_0012F7A0(v1, s1);
  func_0012F7A0(v2, s2);
  func_0012E6D0(r, v1, v2);
  r[1] = 0;
  func_0012EA60(r);
  func_00047510(r[0], r[2]);
}
