/* _func_00105990: the closest attempt so far, 70.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00105380.cpp */

void func_00105990(void)
{
  int func_0011BDD0(...);
  int func_00133F30(...);
  int func_0011E4A0(...);
  extern int D_003250E8, D_003250F8;
  extern char D_00325098[];
  extern float D_001D6008, D_001D31C8;
  int a[4];
  int c[4];
  int blk[21] = {0};
  char *p;
  int i = 0;
  c[0] = 0x3f800000; c[1] = 0x3f800000; c[2] = 0x3f800000; c[3] = 0x3f800000;
  blk[0] = 2;
  blk[1] = 2;
  blk[2] = func_0011BDD0(D_003250E8, 0);
  blk[6] = 3;
  blk[10] = 4;
  blk[11] = 5;
  blk[12] = 0;
  blk[18] = 6;
  blk[17] = 0;
  blk[19] = 2;
  if (0 < D_003250F8) {
    p = D_00325098;
    do {
      func_00133F30(blk);
      switch (*p) {
      case 0x41:
      case 0x61:
        a[0] = 0x3f400000; a[1] = 0; a[3] = 0x3e800000;
        a[2] = 0x3f800000;
        break;
      case 0x43:
      case 0x63:
        a[0] = 0x3e800000; a[1] = 0; a[2] = 0x3f000000; a[3] = 0x3e800000;
        break;
      case 0x4a:
      case 0x6a:
        a[0] = 0; a[1] = 0; a[2] = 0x3e800000; a[3] = 0x3e800000;
        break;
      case 0x4d:
      case 0x6d:
        a[0] = 0x3f000000; a[1] = 0x3e800000; a[3] = 0x3f000000;
        a[2] = 0x3f800000;
        break;
      case 0x53:
      case 0x73:
        a[0] = 0x3f000000; a[1] = 0; a[2] = 0x3f400000; a[3] = 0x3e800000;
        break;
      case 0x56:
      case 0x76:
        a[0] = 0; a[1] = 0x3e800000; a[2] = 0x3f000000; a[3] = 0x3f000000;
      }
      *(float *)&c[3] = (float)((double)(unsigned char)p[0x17] * D_001D6008);
      func_0011E4A0(*(int *)(p + 4), *(int *)(p + 8), *(int *)(p + 0xc), (float)((double)*(float *)(p + 0x10) + D_001D31C8), a, &a[2], c, 0x3f800000);
      i++;
      p += 0x18;
    } while (i < D_003250F8);
  }
  *(short *)(D_003250E8 + 0x2a) = *(short *)(D_003250E8 + 0x2a) - 1;
}
