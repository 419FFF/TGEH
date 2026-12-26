/* _func_000DCD80: the closest attempt so far, 97.3% match, by claude-opus-5-6-low-6; it belongs in src/auto/text_000DCD80.cpp */

void func_000DCD80(void)
{
  struct Obj
  {
    char unk0[0x254];
    float x;
    float y;
    char unk25C[0xb4];
  };
  extern float D_0031EA74;
  extern float D_0031EA78;
  extern char D_0031FC1C;
  extern char D_0031EA90;
  extern char D_001DB610;
  extern char D_0031EC00;
  extern void *D_0031FB50;
  extern void *D_0031EA8C;
  extern float D_0031FC64;
  extern float D_0031FC68;
  float func_0012E780(float *, float *);
  int func_00103210(void *);
  void func_00103990(int, int);
  float a[2];
  float b[2];
  Obj *p = &((Obj *) (&D_0031EC00))[D_0031FC1C];
  float bx = p->x;
  float ax = D_0031EA74;
  float ay = D_0031EA78;
  float by = *(volatile float *) &p->y;
  *(volatile float *) &b[0] = bx;
  b[1] = by;
  *(volatile float *) &a[0] = ax;
  *(volatile float *) &a[1] = ay;
  if (((func_0012E780(b, a) < 70.0f) && (D_0031EA78 > p->y)) && D_0031EA90)
  {
    D_0031FB50 = p;
    D_0031EA8C = p;
    D_0031FC64 = D_0031EA74;
    D_0031FC68 = 0.0f;
    func_00103990(func_00103210(&D_001DB610), 0);
  }
}
