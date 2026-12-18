/* _func_000947E0: the closest attempt so far, 98.0% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00094380.cpp */

void _func_000947E0(Buf **out, int obj)
{
  extern float D_001D27B0, D_001D2B64, D_001D2BF4, D_001D411C;
  Buf *_func_0011CD40(int,int,int,int,int);
  float _func_00131760();
  float _func_0012EA60(...);
  void _func_0011CDF0(...);
  void _func_0011CE10(...);
  void _func_0011CE20(...);
  void _func_0011CE30(...);
  void _func_0011CE50(...);
  void _func_0011CF30(...);
  void _func_0011CFC0(...);
  unsigned int i;
  *out = _func_0011CD40(10,10,1,4,1);
  for (i = 0; i < 0x78; i += 0xc) {
    *(float *)((char *)(*out)->a + i) = _func_00131760() * 2 - D_001D27B0;
    *(float *)((char *)(*out)->a + i + 4) = _func_00131760() * 2 - D_001D27B0;
    *(float *)((char *)(*out)->a + i + 8) = _func_00131760() * 2 - D_001D27B0;
    _func_0012EA60((char *)(*out)->a + i);
    *(float *)((char *)(*out)->a + i) = (float)(_func_00131760() * (double)*(float *)((char *)(*out)->a + i) * D_001D2B64);
    *(float *)((char *)(*out)->a + i + 4) = (float)(_func_00131760() * (double)*(float *)((char *)(*out)->a + i + 4) * D_001D2B64);
    *(float *)((char *)(*out)->a + i + 8) = (float)(_func_00131760() * (double)*(float *)((char *)(*out)->a + i + 8) * D_001D2B64);
  }
#define NEG(n) (*out)->b[n] = (float)(-((double)(*out)->a[n] * D_001D2BF4));
#define ONE(n) ((int *)(*out)->b)[n] = 0x3f800000;
  NEG(0) ONE(1) NEG(2) NEG(3) ONE(4) NEG(5) NEG(6) ONE(7) NEG(8) NEG(9) ONE(10) NEG(11)
  NEG(12) ONE(13) NEG(14) NEG(15) ONE(16) NEG(17) NEG(18) ONE(19) NEG(20) NEG(21) ONE(22) NEG(23)
  NEG(24) ONE(25) NEG(26) NEG(27) ONE(28) NEG(29);
  ((int *)(*out)->c)[0] = 0x3f000000; ((int *)(*out)->c)[1] = 0x3f000000; ((int *)(*out)->c)[2] = 0x3f000000; ((int *)(*out)->c)[3] = 0x3f800000;
  for (i = 0; i < 0x20; i += 8) {
    *(float *)((char *)(*out)->d + i) = (_func_00131760() + D_001D27B0) * D_001D411C;
    *(float *)((char *)(*out)->d + i + 4) = (_func_00131760() + D_001D27B0) * D_001D411C;
  }
  ((int *)(*out)->e)[0] = 0; ((int *)(*out)->e)[1] = 0; ((int *)(*out)->e)[2] = 0x3f800000; ((int *)(*out)->e)[3] = 0x3f800000;
  _func_0011CDF0(obj);
  _func_0011CE10(obj, 0);
  _func_0011CE20(obj, 0);
  _func_0011CE30(obj, 0x42700000, 0x42b40000);
  _func_0011CE50(obj, 0xbecccccd, 0xbf333333, 0xbf333333, 0xbe4ccccd);
  _func_0011CF30(obj, 0xc1700000, 0xc1700000);
  _func_0011CFC0(obj, 0x42200000);
}
