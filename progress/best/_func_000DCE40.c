/* _func_000DCE40: the closest attempt so far, 20.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000DCD80.cpp */

void func_000DCE40(void)
{
  extern char *D_0031FB50; extern char D_0031EA90, D_0031FC1C; extern int D_0031EA8C;
  extern int D_0031FC84, D_0031FC88, D_0031FC8C, D_0031FC78, D_0031FC7C, D_0031FC80;
  extern int D_0031FC10, D_0031FC14, D_0031FC18; extern float D_001D35F8, D_00307DB4, D_0031E6C4;
  extern char D_001DB5F4;
  float func_0012E7B0(...); int func_000DCA80(...), func_0012E6D0(...), func_0012E5F0(...), func_000D5170(...), func_00103210(...), func_00103990(...);
  char *p = D_0031FB50;
  int a[3], b[3], c[3], d[3];
  if (p != 0 && D_0031EA90 == 0) {
    D_0031FC84 = *(int*)(p + 0x260);
    D_0031FC88 = *(int*)(p + 0x264);
    D_0031FC8C = *(int*)(p + 0x268);
    D_0031FC78 = D_0031FC10;
    D_0031FC7C = D_0031FC14;
    D_0031FC80 = D_0031FC18;
    if (func_0012E7B0(p + 0x260, &D_0031FC10) < D_001D35F8) {
      *(int*)(p + 0x2f4) = 0;
      func_000DCA80(p + 0x10, p);
      func_0012E6D0(c, p + 0x40, p + 0x260);
      func_0012E5F0(a, &D_0031FC10, c);
      *(int*)(p + 0x40) = a[0];
      *(int*)(p + 0x44) = a[1];
      *(int*)(p + 0x48) = a[2];
      func_000D5170(p + 0x10, *(int*)(p + 4));
      b[0] = 0;
      *(float*)&b[1] = *(float*)(*(char**)p + 0xf8);
      b[2] = 0;
      func_0012E5F0(d, p + 0x40, b);
      D_0031FC10 = d[0];
      D_0031FC18 = d[2];
      D_0031FC14 = d[1];
      D_0031FC1C++;
      D_0031FB50 = 0;
      D_0031EA8C = 0;
      func_00103990(func_00103210(&D_001DB5F4, 0));
      if (D_0031FC1C == 5) D_0031E6C4 = D_00307DB4;
    }
  }
}
