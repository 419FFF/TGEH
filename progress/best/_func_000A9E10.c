/* _func_000A9E10: the closest attempt so far, 98.2% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000A9E10.cpp */

void func_000A9E10(void)
{
  extern int D_0031315C, D_00307DF8, D_003130D4, D_003130D0, D_00313090, D_0031308C, D_0031342C;
  extern int D_003130A8, D_00313094, D_003130A0, D_00313124, D_003130F4, D_00325194, D_0032518C;
  extern int D_00313428, D_003130C8;
  extern char D_00313160, D_001D7F8C, D_001D7F7C, D_003130D8, D_00313430;
  extern float D_003130B0, D_00307DB4, D_001D27F4, D_001D29F4, D_001D27EC, D_001D27B0, D_003130AC, D_001D7F9C;
  int func_001100A0(...); int func_00107C40(...); int func_0009D3E0(...); int func_0005CCC0(...);
  int func_00110420(...); int func_0012E5F0(...); int func_0012E6D0(...); int func_0012E590(...);
  int func_00110480(...); int func_0005F7D0(...); int func_000F8FA0(...); int func_0002D7B0(...);
  int func_00103210(...); int func_00103990(...); int func_0009D280(...); int func_0002DF20(...);
  int func_0012F120(...); int func_0012FD80(void *, float); int func_0012E650(...); int func_0012F2E0(...);
  int func_001105E0(...);
  float fVar1;
  float *c4;
  char local_c0[16];
  __declspec(align(16)) char local_b0[48];
  char local_80[16];
  char local_70[16];
  char local_60[16];
  __declspec(align(16)) char local_50[64];

  switch (D_0031315C) {
  case 0:
    func_001100A0(*(int *)(D_00307DF8 + 0x2c), &c4);
    {
      float *a = (float *)D_003130D4;
      float *b;
      if (a[0x12] - a[0x15] < c4[0xc] && a[0x15] + a[0x12] > c4[0xc] &&
          a[0x13] - a[0x16] < c4[0xd] && a[0x16] + a[0x13] > c4[0xd] &&
          a[0x14] - a[0x17] < c4[0xe] && a[0x17] + a[0x14] > c4[0xe]) {
        if (D_00313160 == 0) break;
        D_00313090 = D_003130A8;
        D_0031342C = D_0031308C;
        D_00313094 = D_003130F4;
        D_00313124 = D_003130A0;
      } else if (b = (float *)D_003130D0,
                 b[0x12] - b[0x15] < c4[0xc] && b[0x15] + b[0x12] > c4[0xc] &&
                 b[0x13] - b[0x16] < c4[0xd] && b[0x16] + b[0x13] > c4[0xd] &&
                 b[0x14] - b[0x17] < c4[0xe] && b[0x17] + b[0x14] > c4[0xe]) {
        if (D_00313160 == 0) break;
        D_00313090 = D_0031308C;
        D_0031342C = D_003130A8;
        D_00313094 = D_003130A0;
        D_00313124 = D_003130F4;
      } else {
        D_00313160 = 1;
        break;
      }
    }
    D_00313160 = 0;
    D_0031315C = 1;
    break;
  case 1:
    func_00107C40(D_00325194, D_003130F4, D_003130F4);
    func_00107C40(D_00325194, D_003130A0, D_003130A0);
    func_0009D3E0(D_003130F4);
    func_0009D3E0(D_003130A0);
    D_003130B0 = D_00307DB4 + D_001D27F4;
    D_0031315C = 2;
    func_0005CCC0(0xd);
    break;
  case 2:
    if (D_00307DB4 > D_003130B0) {
      int p = *(int *)(D_00307DF8 + 0x2c);
      D_003130B0 = D_00307DB4 + 2.0f;
      D_0031315C = 3;
      func_00110420(p, **(int **)(p + 0x2c));
      func_001100A0(*(int *)(D_0031342C + 0xe0), &c4);
      func_0012E5F0(local_60, *(int *)(D_0031342C + 0xe0), (int)c4 + 0x30);
      func_001100A0(*(int *)(D_00313090 + 0xe0), &c4);
      func_0012E5F0(local_70, *(int *)(D_00313090 + 0xe0), (int)c4 + 0x30);
      func_0012E6D0(local_c0, local_60, local_70);
      func_0012E590(*(int *)(D_00307DF8 + 0x2c) + 0x70, local_c0);
      func_0012E590(*(int *)(D_00307DF8 + 0x2c) + 0xb0, local_c0);
      func_00110480(*(int *)(D_0031342C + 0xe0), *(int *)(D_00307DF8 + 0x2c), 8);
      func_0005F7D0(*(int *)(D_0031342C + 0xe0));
      func_000F8FA0(D_00307DF8);
      func_0002D7B0(D_00307DF8, 0);
    }
    break;
  case 3:
    fVar1 = (D_003130B0 - D_00307DB4) * D_001D27EC;
    if (fVar1 > D_001D27B0) fVar1 = D_001D27B0;
    if (D_00313094 == D_003130F4) fVar1 = D_001D27B0 - fVar1;
    D_003130AC = (fVar1 - D_001D27EC) * D_001D7F9C;
    if (D_00307DB4 > D_003130B0) {
      func_00103990(func_00103210(&D_001D7F8C), 0);
      func_00103990(func_00103210(&D_001D7F7C), 0);
      D_0031315C = 4;
    }
    break;
  case 4:
    func_0009D280(D_003130F4);
    func_0009D280(D_003130A0);
    func_00107C40(D_0032518C, D_00313124, D_00313124);
    D_003130B0 = D_00307DB4 + D_001D27F4;
    D_0031315C = 5;
    func_0002DF20(D_00307DF8);
    break;
  case 5:
    if (D_00307DB4 > D_003130B0) {
      func_0005CCC0(1);
      D_0031315C = 0;
    }
  }
  func_0012F120(local_50);
  func_0012FD80(local_50, D_003130AC);
  func_0012F120(local_b0);
  func_0012E650(local_80, D_00313428 + 0xc0);
  func_0012F2E0(local_b0, local_50);
  func_0012E590(local_80, D_00313428 + 0xc0);
  func_0012E590(local_80, &D_003130D8);
  func_001105E0(D_00313428, local_b0, 0);
  func_0012E590(local_80, &D_00313430);
  func_0012E650(local_80, &D_003130D8);
  func_001105E0(D_003130C8, local_b0, 0);
}
