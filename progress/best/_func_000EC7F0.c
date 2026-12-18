/* _func_000EC7F0: the closest attempt so far, 99.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000EC2C0.cpp */

void func_000EC7F0(int param)
{
  extern float D_001D27B0, D_001D290C;
  extern char D_001DC7F4[];
  extern int D_00324588;
  int func_0012E760(...);
  int func_0012E5C0(...);
  int func_0012E6D0(...);
  int func_0012EE00(...);
  char buf[20];
  char *func_0013E600(char *, const char *);
  int func_001053E0(...);
  char buf2[16];
  char all[192];
  char *part3 = all;
  char *part2 = all + 64;
  char *part1 = all + 128;
  register unsigned off;
  unsigned int i;
  char *p;
  long double f;

  func_0012E760(buf);
  i = 0;
  if (*(unsigned int *)(param + 0x64) > 0) {
    register off = 0;
    do {
      func_0012E5C0(buf, *(int *)(param + 0x78) + off);
      i = i + 1;
      off = off + 0x10;
    } while (i < *(unsigned int *)(param + 0x64));
  }
  f = (long double)*(int *)(param + 0x64);
  if (*(volatile int *)(param + 0x64) < 0) {
    f = f + D_001D290C;
  }
  func_0012ECD0(buf, (float)((long double)D_001D27B0 / f));
  func_0012E6D0(buf, *(int *)(param + 0x78), *(int *)(param + 0x78) + 0x20);
  func_0012E6D0(buf2, *(int *)(param + 0x78) + 0x10, *(int *)(param + 0x78) + 0x20);
  func_0012EE00(param + 0x68, buf, buf2);
  func_0012EA60(param + 0x68);
  strcpy(part1, *(char **)param);
  p = func_0013E600(part1, D_001DC7F4);
  strcpy(part2, p + 1);
  p = func_0013E600(p + 1, D_001DC7F4);
  strcpy(part3, p + 1);
  *func_0013E600(part2, D_001DC7F4) = 0;
  p = func_0013E600(part3, D_001DC7F4);
  if (p) {
    *p = 0;
  }
  *(int *)(param + 0x54) = func_001053E0(D_00324588, part2);
  *(int *)(param + 0x5c) = func_001053E0(D_00324588, part3);
}
