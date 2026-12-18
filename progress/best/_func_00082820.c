/* _func_00082820: the closest attempt so far, 73.3% match, by opencode-grok-4.7-5; it belongs in src/auto/text_00081DC0.cpp */

void func_00082820(int param_1, int param_2)
{
  extern float D_001D27B8;
  extern int D_002FBB18, D_0030809C, D_002FBB14;
  int func_000F8F40(...);
  int func_00110420(...);
  int func_00110480(...);
  int n, i;

  if (*(int *)(param_1 + 0x4c) == 0) {
    n = *(int *)(param_1 + 0x15c);
    for (i = 0; i < n; i++) {
      if ((long double)D_001D27B8 != *(float *)(*(int *)(param_1 + 0x160) + i * 0x58 + 0x20)) break;
    }
    if (i == n) {
      int r = func_000F8F40(param_2);
      func_00110420(*(int *)(r + 0xe0), D_002FBB18);
      func_00110480(D_0030809C, D_002FBB18, 8);
      D_002FBB14 = 0;
    }
  }
}
