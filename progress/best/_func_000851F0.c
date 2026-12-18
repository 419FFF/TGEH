/* _func_000851F0: the closest attempt so far, 78.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00084750.cpp */

void func_000851F0(int p, int q)
{
  extern float D_001D27B8;
  extern char D_002FDD68[], D_002FDD64[];
  extern int D_0030809C;
  int func_000F8F40(...); int func_00110420(...); int func_00110480(...);
  int n, i;
  unsigned int k;
  if (*(int *)(p + 0x4c) == 0) {
    n = *(int *)(p + 0x15c);
    for (i = 0; i < n; i++) {
      if (*(float *)(*(int *)(p + 0x160) + i * 0x58 + 0x20) != D_001D27B8) break;
    }
    if (i == n) {
      for (k = 0; k < 0x30; k += 0x10) {
        if (*(int *)(D_002FDD68 + k) == p) {
          int r = func_000F8F40(q);
          func_00110420(*(int *)(r + 0xe0), *(int *)(D_002FDD64 + k));
          func_00110480(D_0030809C, *(int *)(D_002FDD64 + k), 8);
        }
      }
    }
  }
}
