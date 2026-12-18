/* _func_000293B0: the closest attempt so far, 98.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00028DB0.cpp */

float __cdecl _func_000293B0(int p, int q)
{
  float func_0004EF90(int); float func_00012070(float, float);
  int func_0012F120(...); int func_00115170(...); int func_0012F2E0(...);
  int func_00068DA0(...); int func_001105E0(...);
  extern float D_001D27B8, D_001D386C;
  float f = func_0004EF90(p);
  float d = func_00012070(f, *(float*)(q + 0x7c));
  float r;
  int b[4]; int t[16];
  __declspec(align(16)) int m[16];
  if (d > D_001D27B8) {
    d = d - D_001D386C;
    if (d > D_001D27B8) { *(float*)(q + 0x7c) = *(float*)(q + 0x7c) - D_001D386C; r = d; }
    else { *(float*)(q + 0x7c) = f; r = 0.0f; }
  } else {
    d = d + D_001D386C;
    if (d < D_001D27B8) { *(float*)(q + 0x7c) = D_001D386C + *(float*)(q + 0x7c); r = d; }
    else { *(float*)(q + 0x7c) = f; r = 0.0f; }
  }
  func_0012F120(m);
  m[12] = *(int*)(q + 0x50); m[13] = *(int*)(q + 0x54); m[14] = *(int*)(q + 0x58);
  b[3] = *(int*)(q + 0x7c);
  b[0] = 0; b[1] = 0x3f800000; b[2] = 0;
  func_00115170(*(int*)(p + 0x98), *(int*)(q + 0x80), t);
  func_0012F2E0(t, m);
  func_00068DA0(m, b, 0);
  func_001105E0(*(int*)(p + 0x2c), m, 0);
  return r;
}
