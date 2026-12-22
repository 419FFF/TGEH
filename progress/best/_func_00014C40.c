/* _func_00014C40: the closest attempt so far, 99.8% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00014A30.cpp */

float func_00014C40(int p, int q, int r)
{
  char func_00012120(...); int func_00011CB0(...); int func_0012F7A0(...); int func_000F8F40(...);
  int func_00069540(...); int func_00110060(...); char func_0011AFD0(...);
  extern float D_001D27B0; extern float D_001D27B8;
  V3 *ps = (V3*)(p + 0xf4); V3 *pd = (V3*)(p + 0xe8);
  struct { int cnt; int list[602]; int n; } buf;
  __declspec(align(16)) float m[4][4];
  __declspec(align(16)) struct { int pad[12]; V3 c; int w; } w;
  V3 a; V3 b;
  int i;
  if (func_00012120(p, pd, ps, q, r)) return D_001D27B0;
  a = *ps;
  func_00011CB0(m, q);
  b = *pd;
  func_0012F7A0(&b, q);
  w.c = b;
  buf.n = func_00069540(q + 0x30, 0x42c80000, &buf, func_000F8F40(*(int*)(p + 0x2c)));
  i = 0;
  if (buf.n != 0) {
    int *e = buf.list;
    do {
      if (*e != 0) {
        func_00110060(*e, &w);
        if (func_0011AFD0(*e, m, &a, &w)) return D_001D27B0;
      }
      i++; e += 3;
    } while (i != buf.n);
  }
  return D_001D27B8;
}
