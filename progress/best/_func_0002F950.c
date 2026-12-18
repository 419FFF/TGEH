/* _func_0002F950: the closest attempt so far, 99.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0002ED30.cpp */

void func_0002F950(int p1)
{
  extern int D_001D3CAC, D_001D3CA8, D_001D3CA4, D_001D3CB0;
  extern short D_001D3CB4;
  extern char D_001D3C90, D_001D3C7C;
  int func_0011E840(...); int func_0011DD60(...); int func_0011E830(...); int func_00110480(...);
  int a[61];
  int x = *(int*)(p1 + 0x110);
  int i, r;
  for (i = 0; i < 61; i++) a[i] = 0;
  a[46] = 1; a[47] = 1;
  a[36] = 2; a[37] = 2;
  a[32] = 0; a[33] = 0; a[34] = 0; a[35] = 0;
  a[42] = 3; a[43] = 3; a[44] = 3; a[45] = 3;
  a[48] = 0; a[54] = 0; a[53] = 0; a[55] = 0;
  a[2] = D_001D3CAC;
  a[0] = D_001D3CA4;
  a[1] = D_001D3CA8;
  a[60] = 10;
  a[57] = 0x18;
  a[5] = D_001D3CB0;
  *(short*)&a[6] = D_001D3CB4;
  a[59] = 0x58;
  r = func_0011E840(&D_001D3C90, a);
  *(int*)(x + 0x20c) = r;
  *(int*)(x + 0x208) = func_0011DD60(&D_001D3C7C, 0x18, r, *(int*)(r + 0x14c));
  func_0011E830(*(int*)(x + 0x20c), *(int*)(x + 0x208));
  func_00110480(*(int*)(p1 + 0x2c), *(int*)(x + 0x20c), 8);
}
