/* _func_000DD390: the closest attempt so far, 97.1% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_000DCD80.cpp */

void __cdecl _func_000DD390(void)
{
  __declspec(align(16)) struct {
    int reserved[3];
    int v[4];
    float a[3];
    union {
      float b[4];
      struct { int prefix[2]; int matrix[16]; } storage;
    } temporary;
    int m70[16];
  } locals;
  if (!D_0031FC30) {
    _func_000D5450(D_0031E7A0, locals.temporary.b);
    D_0031FC20 = (float)(((long double)locals.temporary.b[1] - D_001D504C) * D_001D27B4 + D_0031FC20);
  }
  _func_0012F120(locals.m70);
  _func_00011CB0(locals.temporary.storage.matrix, D_0031E6E0);
  _func_0012E760(locals.v);
  *(int *)&locals.v[1] = *(int *)&D_0031FC20;
  _func_0012F7A0(locals.v, locals.temporary.storage.matrix);
  locals.temporary.storage.matrix[12] = locals.v[0]; locals.temporary.storage.matrix[13] = locals.v[1]; locals.temporary.storage.matrix[14] = locals.v[2];
  locals.a[0] = (float)((long double)*(float *)(D_0031E6D4 + 0x18) + D_001D2A1C);
  *(int *)&locals.a[1] = 0x3f9c61aa;
  *(int *)&locals.a[2] = 0x3fc90fdb;
  _func_00011E30(locals.temporary.storage.matrix, locals.m70, locals.a);
  _func_001105E0(D_00313B60, locals.m70, 1);
  if (D_0031FC30) {
    _func_00110000(D_00313B60);
    D_0031FC30 = 0;
  }
}
