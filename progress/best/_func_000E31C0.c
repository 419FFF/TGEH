/* _func_000E31C0: the closest attempt so far, 79.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000E2F50.cpp */

void func_000E31C0(int param_1)
{
  int func_00110060(...);
  extern int D_00307DF8;
  int func_0012F7A0(...);
  int func_0012F420(...);
  int func_0012F250(...);
  char func_00112250(...);
  int iVar1;
  int iVar2;
  int a[3], b[3], c[3], d[3];
  char m1[0x30], m2[0x30], m3[0x4c];

  iVar1 = *(int *)(param_1 + 0x110);
  iVar2 = *(int *)(*(int *)(iVar1 + 0xba8) + 0x2c);
  if ((*(unsigned char *)(iVar2 + 0x20) & 1) == 0) {
    func_00110060(iVar2, m1);
    func_00110060(*(int *)(D_00307DF8 + 0x2c), m2);
    iVar2 = *(int *)(iVar1 + 0xba8);
    a[0] = *(int *)(iVar2 + 0xe8);
    a[1] = *(int *)(iVar2 + 0xec);
    a[2] = *(int *)(iVar2 + 0xf0);
    func_0012F7A0(a, m1);
    b[0] = a[0]; b[1] = a[1]; b[2] = a[2];
    c[0] = *(int *)(D_00307DF8 + 0xe8);
    c[1] = *(int *)(D_00307DF8 + 0xec);
    c[2] = *(int *)(D_00307DF8 + 0xf0);
    func_0012F7A0(c, m2);
    d[0] = c[0]; d[1] = c[1]; d[2] = c[2];
    func_0012F420(m2);
    func_0012F250(m3, m1, m2);
    if (func_00112250(*(int *)(iVar1 + 0xba8) + 0xf4, m3, D_00307DF8 + 0xf4) != 0
        && *(char *)(D_00307DF8 + 0x175) == 0) {
      iVar2 = D_00307DF8;
      *(int *)(iVar2 + 0x160) = *(int *)(iVar1 + 0xba8);
      *(char *)(iVar2 + 0x174) = 1;
      *(int *)(iVar2 + 0x178) = 0;
      *(int *)(iVar2 + 0x16c) = 0x3f800000;
    }
  }
}
