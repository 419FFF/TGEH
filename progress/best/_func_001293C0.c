/* _func_001293C0: the closest attempt so far, 69.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00129090.cpp */

void func_001293C0(int param_1, int param_2, int param_3, unsigned int param_4)
{
  int func_0012B1F0(...);
  int func_00116A90(...);
  char buf[256];
  unsigned int n;
  unsigned int i;
  int off;
  short *src;
  short *a;
  short *b;
  char c = *(char *)(param_1 + 0x34);
  off = 0;
  *(int *)(param_1 + 0x3c) = 0;
  while (c == 0) {
    func_001293C0(*(int *)(param_1 + 0x38), param_2, param_3, param_4);
    param_1 = *(int *)(param_1 + 0x38) + 0x40;
    *(int *)(param_1 + 0x3c) = 0;
    c = *(char *)(param_1 + 0x34);
  }
  if (param_2 != 0) {
    int p = *(int *)(param_1 + 0x38);
    if (*(char *)(p + 1) != 0) {
      func_0012B1F0(p, buf);
      src = (short *)buf;
    } else {
      src = (short *)(p + 2);
    }
    n = **(unsigned char **)(param_1 + 0x38);
    *(int *)(param_1 + 0x3c) = func_00116A90(n << 5, 1, 1);
    if (n > (unsigned int)off) {
      a = src + 2;
      do {
        i = 0;
        if (param_4 != 0) {
          b = (short *)(param_3 + 4);
          do {
            if (b[-2] == a[-2] && b[-1] == a[-1] && b[0] == a[0] && b[1] == a[1]) break;
            b += 4;
            i++;
          } while (i < param_4);
        }
        {
          int *d = (int *)(*(int *)(param_1 + 0x3c) + off);
          int *s = (int *)(i * 0x20 + param_2);
          a += 4;
          off += 0x20;
          n--;
          for (int k = 0; k < 8; k++) *d++ = *s++;
        }
      } while (n != 0);
    }
  }
}
