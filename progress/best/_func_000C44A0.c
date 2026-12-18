/* _func_000C44A0: the closest attempt so far, 77.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000C3BE0.cpp */

void func_000C44A0(float a, float b, int n)
{
  extern char D_00315194, D_00315454;
  extern float D_001D35FC, D_001D41D4, D_00314F64, D_00314F68, D_00314F60, D_001D27B0, D_001D9CC8, D_001D9CCC;
  extern int D_00315CC4, D_00315190, D_00315198, D_0031519C, D_003151A0, D_003151A4, D_003151A8, D_003151AC, D_003151B0, D_00315718, D_0031571C, D_00315720;
  int func_0012F120(void *), func_0012FE20(void *, int, int, int), func_001105E0(int, void *, int), func_00110330(int, int), func_00110000(int), func_00103990(int, int);
  __declspec(align(16)) struct { char pad[0x30]; int x, y, z; } buf;
  int i = 0;
  char *p = &D_00315194;
  do {
    if (*p == 0) goto found;
    p += 0x2c;
    ++i;
  } while ((int)p < (int)&D_00315454);
  return;
found:
  i *= 0x2c;
  n *= 0x40;
  *(int *)((char *)&D_00315198 + i) = *(int *)((char *)&D_00315718 + n);
  *(float *)((char *)&D_0031519C + i) = *(float *)((char *)&D_0031571C + n) - D_001D35FC;
  *(int *)((char *)&D_003151A0 + i) = *(int *)((char *)&D_00315720 + n);
  b = b * D_001D41D4;
  *(int *)((char *)&D_003151B0 + i) = 0x3f000000;
  b = b + D_00314F64;
  float c = *(float *)((char *)&D_0031571C + n);
  float d = D_001D27B0 / (D_00314F68 - *(float *)((char *)&D_00315720 + n));
  float e = a * D_001D9CC8 + D_00314F60;
  float f = *(float *)((char *)&D_00315718 + n);
  *(int *)((char *)&D_003151AC + i) = 0xc59c4000;
  *((char *)&D_00315194 + i) = 1;
  *(float *)((char *)&D_003151A4 + i) = (e - f) * d * D_001D9CCC;
  *(float *)((char *)&D_003151A8 + i) = d * (b - c) * D_001D9CCC;
  func_0012F120(&buf);
  func_0012FE20(&buf, 0, 0, 0);
  buf.x = *(int *)((char *)&D_00315198 + i);
  buf.y = *(int *)((char *)&D_0031519C + i);
  buf.z = *(int *)((char *)&D_003151A0 + i);
  func_001105E0(*(int *)(*(int *)((char *)&D_00315190 + i) + 0x2c), &buf, 0);
  func_00110330(*(int *)(*(int *)((char *)&D_00315190 + i) + 0x2c), 1);
  func_00110000(*(int *)(*(int *)((char *)&D_00315190 + i) + 0x2c));
  func_00103990(D_00315CC4, 0);
}
