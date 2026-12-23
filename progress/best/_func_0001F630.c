/* _func_0001F630: the closest attempt so far, 88.7% match, by deep-permuter; it belongs in src/auto/text_0001F520.cpp */

void func_0001F630(int param_1)
{
  int func_00110060(...);
  int func_0012F7A0(...);
  int func_0012E6D0(...);
  int func_0012E8C0(...);
  float func_0012EA60(...);
  extern int D_00307DF8;
  float v[3];
  int b[4];
  int a[4];
  __declspec(align(16)) char m1[64];
  __declspec(align(16)) char m2[56];
  func_00110060(*((int *) (param_1 + 0x2c)), m1);
  func_00110060(*((int *) (D_00307DF8 + 0x2c)), m2);
  a[0] = *((int *) (param_1 + 0xe8));
  a[1] = *((int *) (param_1 + 0xec));
  a[2] = *((int *) (param_1 + 0xf0));
  b[0] = *((int *) (D_00307DF8 + 0xe8));
  b[1] = *((int *) (D_00307DF8 + 0xec));
  b[2] = *((int *) (D_00307DF8 + 0xf0));
  a[3] = 0;
  func_0012F7A0(a, m1);
  b[3] = 0;
  func_0012F7A0(b, m2);
  func_0012E6D0(v, b, a);
  func_0012EA60(v);
  func_0012E8C0(v, m1);
}
