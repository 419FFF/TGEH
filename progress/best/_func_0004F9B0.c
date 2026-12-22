/* _func_0004F9B0: the closest attempt so far, 65.4% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0004F9B0.cpp */

char func_0004F9B0(int param_1, int param_2, unsigned char param_3)
{
  int func_00131310(...);
  int func_000A22B0(...);
  char alt = 0;
  unsigned int n, r;
  int *v;
  if ((param_3 & 0x10) && (alt = 1, *(int *)(param_2 + 0x38) != 0)) {
    n = 1;
    if (*(int *)(param_2 + 0x3c) != 0) {
      n = 2;
      if (*(int *)(param_2 + 0x40) != 0)
        n = 3;
    }
  } else {
    if (*(int *)(param_2 + 8) == 0)
      return 0;
    n = 1;
    if (*(int *)(param_2 + 0xc) != 0) {
      n = 2;
      if (*(int *)(param_2 + 0x10) != 0)
        n = 3;
    }
  }
  v = 0;
  r = (unsigned int)func_00131310() % n;
  if (alt) {
    if (r == 0) v = *(int **)(param_2 + 0x38);
    else if (r == 1) v = *(int **)(param_2 + 0x3c);
    else if (r == 2) v = *(int **)(param_2 + 0x40);
  }
  if (v == 0) {
    if (r == 0) v = *(int **)(param_2 + 8);
    else if (r == 1) v = *(int **)(param_2 + 0xc);
    else if (r == 2) v = *(int **)(param_2 + 0x10);
  }
  func_000A22B0(param_1 + 100, 1, v[0], v[1], v[2], 0x3e4ccccd);
  return 1;
}
