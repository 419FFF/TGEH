/* _func_0003B990: the closest attempt so far, 60.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0003AEB0.cpp */

void _func_0003B990(int a, undefined4 *p)
{
  float _func_000A2310(...); int _func_0007B3E0(...); int _func_0009C7A0(...); int _func_000A22B0(...); int _func_000A2350(int, float); int _func_000A2370(...); int _func_0009C590(...); int _func_00110300(int, void*, int, int, void* = 0, float = 0, int = 0); int _func_00110330(...); int _func_00110060(...); int _func_001105E0(...); int _func_00028AE0(...); int _func_00110420(...); int _func_00110480(...); int _func_00011CB0(...); int _func_00110000(...); int _func_000F8FA0(...); int _func_0005F310(...); int _func_00100270(...); int _func_0007BB70(...); int _func_0009D3E0(...);
  extern float D_001E461C, D_001D2808, D_001D4608, D_001D4604, D_001D35F8;
  extern undefined D_001D45F0, D_001D37C0, D_001D460C, D_001D45E0;
  float m[14];
  float v[3];
  float f;
  int *q;
  int iVar;
  if (p[0xc4] == 0) {
    float t = D_001E461C + ((float *)p)[0xdb];
    ((float *)p)[0xdb] = t;
    if (t <= D_001D2808) {
      float r = _func_000A2310(a + 100);
      if (r <= D_001D4608) return;
      if (D_001D4604 <= r) return;
      _func_0007B3E0(a);
      return;
    }
    f = _func_000A2310(a + 100);
    q = (int *)_func_0009C7A0(a, &D_001D45F0, 0);
    _func_000A22B0(a + 100, 1, q[0], q[1], q[2], 0);
    _func_000A2350(a + 100, f);
    p[0xc4] = 1;
  } else if (p[0xc4] != 1) {
    return;
  }
  if (_func_000A2370(a + 100) != 0) return;
  q = (int *)_func_0009C7A0(p[0xd8], &D_001D37C0, 0);
  iVar = _func_0009C590(*q);
  if (*(char *)(iVar + 0x13) == 4) {
    int h = _func_00110300(*(int *)(p[0xd8] + 0x2c), &D_001D460C, 0x18, 0);
    _func_00110330(h);
    _func_00110060(*(int *)(iVar + 0x2c), m);
    m[13] = m[13] + D_001D35F8;
    _func_001105E0(*(int *)(iVar + 0x2c), m, 0);
    _func_00028AE0(iVar);
    p[0] = 2;
    p[0x27] = 0;
  } else {
    _func_00110420(*(int *)(a + 0x2c), **(undefined4 **)(*(int *)(a + 0x2c) + 0x2c));
    _func_00110480(p[0xda], *(int *)(a + 0x2c), 8);
    _func_00011CB0(p + 4, p + 200);
    _func_001105E0(*(int *)(a + 0x2c), p + 4, 1);
    _func_00110000(*(int *)(a + 0x2c));
    _func_000F8FA0(a);
    _func_0005F310(0);
    p[0] = 2;
    p[0x27] = 0;
    v[0] = 0; v[1] = 0; v[2] = 0;
    int h = _func_00110300(*(int *)(p[0xd8] + 0x2c), &D_001D460C, 0x18, 0, v, 1000.0f, 1);
    _func_00100270(h);
  }
  _func_0007BB70(*(int *)(p[0xd8] + 0x2c), p[0xd8]);
  _func_0009D3E0(_func_0009C590(&D_001D45E0));
}
