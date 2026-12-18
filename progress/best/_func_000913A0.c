/* _func_000913A0: the closest attempt so far, 87.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000905C0.cpp */

void _func_000913A0(int *p1, int *p2)
{
  extern char D_001D5814, D_001D712C;
  extern int D_00326110, D_0030809C;
  int func_0010F750(...); int func_0013E469(...); int func_0011E840(...); int func_0011DD60(...);
  int func_0011E830(...); int func_0011DEF0(...); int func_00110480(...); int func_0012F120(...);
  int func_001105E0(...); int func_00110000(...);
  int a[61];
  char buf[268];
  char mat[64];
  int *p = a;
  int r;
  char *src;
  int d;
  int v;
  p1[0x1c] = (int)p2;
  v = p2[8];
  for (r = 0x3d; r != 0; r--)
    *p++ = 0;
  a[46] = p2[6];
  a[47] = p2[7];
  a[37] = p2[9];
  a[57] = p2[2];
  src = (char *)p2[10];
  a[42] = 3;
  a[54] = 0;
  a[55] = 0;
  a[60] = 10;
  a[59] = 0x58;
  d = -(int)src;
  a[36] = v;
  do {
    char c = *src;
    src[(int)a + d] = c;
    src++;
    if (!c) break;
  } while (1);
  p1[3] = func_0010F750(&D_001D5814, D_00326110, 0xe0);
  p1[0] = p2[0];
  func_0013E469(buf, &D_001D712C, p2[0]);
  p1[2] = func_0011E840(buf, a);
  r = func_0011DD60(p1[0], p2[2], p1[2], *(int *)(p1[2] + 0x14c));
  p1[4] = r;
  p1[1] = r;
  func_0011E830(p1[2], r);
  func_0011DEF0(p1[4]);
  func_00110480(D_0030809C, p1[3], 8);
  func_00110480(p1[3], p1[2], 8);
  func_0012F120(mat);
  func_001105E0(p1[2], mat, 0);
  func_00110000(p1[2]);
  p1[6] = 0;
  *(char *)(p1 + 0x1b) = 0;
}
