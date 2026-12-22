/* _func_0003A630: the closest attempt so far, 95.1% match, by deep-permuter; it belongs in src/auto/text_000397C0.cpp */

void func_0003A630(int p, int q)
{
  extern float *func_0009C7A0(int, void *, int);
  extern unsigned char D_001D450C;
  int new_var2;
  short new_var;
  extern float D_002EE848;
  int *r = (int *) func_0009C7A0(p, &D_001D450C, 0);
  func_000A22B0(p + 0x64, 2, r[0], r[1], r[2], 0x3e4ccccd);
  *((int *) (q + 0x314)) = 0;
  float x = ((V3_397C0 *) (&D_002EE848))->x;
  float x2 = ((V3_397C0 *) (&D_002EE848))->x;
  float y = ((V3_397C0 *) (&D_002EE848))->y;
  volatile V3_397C0 t;
  t.x = ((V3_397C0 *) (&D_002EE848))->x;
  t.y = ((V3_397C0 *) (&D_002EE848))->y;
  t.z = ((V3_397C0 *) (&D_002EE848))->z;
  *((int *) (q + 0x1e0)) = 0;
  *((unsigned int *) (q + 0x1e4)) = 0x3f000000;
  new_var2 = q + 0x134;
  ((V3_397C0 *) new_var2)->x = x;
  ((V3_397C0 *) (q + 0x134))->y = y;
  new_var = 0x140;
  ((V3_397C0 *) (q + 0x134))->z = x2;
  ((V3_397C0 *) (q + 0x140))->z = t.z;
  ((V3_397C0 *) ((q & 0xFFFFFFFFFFFFFFFFu) + 0x140))->x = t.x;
  ((V3_397C0 *) (q + new_var))->y = t.y;
  *((char *) (q + 0x1ae)) = 0;
  *((unsigned int *) (q + 0x31c)) = 0x41900000;
  *((int *) (q + 0x1b8)) = -1;
}
