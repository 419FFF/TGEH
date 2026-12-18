/* _func_0010FC60: the closest attempt so far, 96.4% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0010F399.cpp */

void func_0010FC60(int param_1)
{
  extern int D_00329238;
  int func_00115E90(...);
  int func_0012F250(...);
  int func_00011CB0(...);
  int *s;
  int q;
  unsigned int a, b, c;
  int m;

  if ((*(unsigned char *)(param_1 + 0x20) & 2) == 0) {
    return;
  }
  s = *(int **)(param_1 + 0x2c);
  if (s != 0) {
    if (*(int *)(param_1 + 0xd4) != D_00329238) {
      *(unsigned char *)(param_1 + 0x23) ^= 1;
    }
    *(int *)(param_1 + 0xd4) = D_00329238;
    func_0010FC60(*s);
    if (s[4] == 0 || (*(unsigned char *)(param_1 + 0x20) & 0x40) != 0 ||
        (char)func_00115E90(s[4], param_1) == 0) {
      q = *s;
      a = *(unsigned char *)(param_1 + 0x23);
      b = *(unsigned char *)(q + 0x23);
      m = s[6];
      if ((*(unsigned char *)((int)s + 6) & 1) != 0) {
        func_00011CB0((a + 1) * 0x40 + param_1, (b + 1) * 0x40 + q);
      } else {
        func_0012F250((a + 1) * 0x40 + param_1, (int)s + m * 0x40 + 0x20, (b + 1) * 0x40 + q);
      }
      c = 1 - a;
      if (s[5] == D_00329238) {
        m = 1 - m;
      }
      if (*(int *)(*s + 0xd4) == D_00329238) {
        b = 1 - b;
      }
      if ((*(unsigned char *)((int)s + 6) & 1) != 0) {
        func_00011CB0((c + 1) * 0x40 + param_1, (b + 1) * 0x40 + *s);
      } else {
        func_0012F250((c + 1) * 0x40 + param_1, (int)s + m * 0x40 + 0x20, (b + 1) * 0x40 + *s);
      }
    }
  }
  *(unsigned char *)(param_1 + 0x20) &= 0xfd;
}
