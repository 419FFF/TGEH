/* _func_000856F0: the closest attempt so far, 98.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000856F0.cpp */

void func_000856F0(struct S856F0 **pp, int h)
{
  extern float D_001D27B0, D_001D2B64;
  S856F0 *func_0011CD40(int,int,int,int,int);
  float func_00131760(void);
  float func_0012EA60(float *);
  int func_0011CDF0(int);
  int func_0011CE10(int,int);
  int func_0011CE20(int,int);
  int func_0011CE30(int,int,int);
  int func_0011CE50(int,int,int,int,int);
  int func_0011CF30(int,int,int);
  int func_0011CFC0(int,int);
  unsigned int i;
  float *v;
  *pp = func_0011CD40(10, 1, 1, 1, 1);
  for (i = 0; i < 10; i++) {
    (*pp)->a[i * 3] = func_00131760() * 2 - D_001D27B0;
    ((int*)(*pp)->a)[i * 3 + 1] = 0;
    (*pp)->a[i * 3 + 2] = func_00131760() * 2 - D_001D27B0;
    func_0012EA60(&(*pp)->a[i * 3]);
    v = &(*pp)->a[i * 3];
    *v = func_00131760() * *v * D_001D2B64;
    v = &(*pp)->a[i * 3 + 2];
    *v = func_00131760() * *v * D_001D2B64;
  }
  (*pp)->b[0] = 0;
  (*pp)->b[1] = 0x3f800000;
  (*pp)->b[2] = 0;
  (*pp)->c[0] = 0x3e4ccccd;
  (*pp)->c[1] = 0x3e4ccccd;
  (*pp)->c[2] = 0x3e4ccccd;
  (*pp)->c[3] = 0x3f800000;
  (*pp)->d[0] = 0x3f000000;
  (*pp)->d[1] = 0x3f000000;
  (*pp)->e[0] = 0;
  (*pp)->e[1] = 0;
  (*pp)->e[2] = 0x3f800000;
  (*pp)->e[3] = 0x3f800000;
  func_0011CDF0(h);
  func_0011CE10(h, 0);
  func_0011CE20(h, 0);
  func_0011CE30(h, 0x41700000, 0x41c80000);
  func_0011CE50(h, 0xbd4ccccd, 0xbd4ccccd, 0xbd4ccccd, 0xbf000000);
  func_0011CF30(h, 0x40600000, 0x40c00000);
  func_0011CFC0(h, 0x41200000);
}
