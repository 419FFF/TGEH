/* _func_00022C10: the closest attempt so far, 50.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00022020.cpp */

float func_00022C10(int p, int q)
{
  float func_0004EF90(int); long double func_00012070(float, float);
  int func_0012F120(...); int func_00115100(...); int func_00115170(...); int func_0012F2E0(...);
  int func_00068DA0(...); int func_001105E0(...);
  extern float D_001D27B8, D_001D2BF4; extern char D_001D3408;
  float f = func_0004EF90(p);
  long double d = func_00012070(f, *(float*)(q + 0x2dc));
  float r;
  __declspec(align(16)) char m[48]; int v[4]; int a[3]; int b[3]; int t[19];
  if (d <= (long double)D_001D27B8) {
    long double e = d + (long double)D_001D2BF4;
    if (e < (long double)D_001D27B8) { *(float*)(q + 0x2dc) = *(float*)(q + 0x2dc) + D_001D2BF4; r = (float)e; }
    else { *(float*)(q + 0x2dc) = f; r = 0.0f; }
  } else {
    long double e = d - (long double)D_001D2BF4;
    if ((long double)D_001D27B8 < e) { *(float*)(q + 0x2dc) = *(float*)(q + 0x2dc) - D_001D2BF4; r = (float)e; }
    else { *(float*)(q + 0x2dc) = f; r = 0.0f; }
  }
  func_0012F120(m);
  a[0] = *(int*)(q + 0x290); a[1] = *(int*)(q + 0x294); a[2] = *(int*)(q + 0x298);
  v[0] = *(int*)(q + 0x2dc);
  b[0] = 0; b[1] = 0x3f800000; b[2] = 0;
  func_00115170(*(int*)(p + 0x98), func_00115100(*(int*)(p + 0x98), &D_001D3408), t);
  func_0012F2E0(t, m);
  func_00068DA0(m, b, 0);
  func_001105E0(*(int*)(p + 0x2c), m, 0);
  return r;
}
