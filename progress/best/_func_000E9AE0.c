/* _func_000E9AE0: the closest attempt so far, 99.6% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_000E9970.cpp */

static __declspec(noinline) void func_000E9AE0(int *mover)
{
  extern float D_001E461C, D_00323ED4, D_00323E68, D_00323ECC, D_00323ED0, D_00323E6C, D_00323E74, D_00323ED8, D_00323EDC;
  extern int D_00323EAC;
  void func_00110060(int, float *);
  void func_001105E0(int, float *, int);
  Mover *p = (Mover *)mover;
  __declspec(align(16)) float m[16];
  __declspec(align(16)) float n[16];
  p->timer = D_001E461C + p->timer;
  switch (p->state) {
  case 1:
    p->state = 2;
    p->timer = 0.0f;
    p->vx = 0.0f;
    p->vy = 0.0f;
    D_00323ED8 = 0.0f;
    return;
  case 2:
    p->vx += D_001E461C * 400.0f;
    p->vy -= D_001E461C * 300.0f;
    func_00110060(*(int *)(p->obj + 0x2c), m);
    func_00110060(*(int *)(D_00323EAC + 0x2c), n);
    m[12] += D_00323ED4 * p->vx * D_001E461C;
    m[13] += D_001E461C * p->vy;
    m[14] += D_00323E68 * p->vx * D_001E461C;
    func_001105E0(*(int *)(p->obj + 0x2c), m, 1);
    if (p->timer > 1.0f) {
      p->state = 3;
      p->timer = 0.0f;
    }
    return;
  case 3:
    p->vy -= D_001E461C * 400.0f;
    func_00110060(*(int *)(p->obj + 0x2c), m);
    func_00110060(*(int *)(D_00323EAC + 0x2c), n);
    m[13] += D_001E461C * p->vy;
    if (m[13] < n[13]) {
      m[13] = n[13];
      p->state = 5;
      p->timer = 0.0f;
    }
    func_001105E0(*(int *)(p->obj + 0x2c), m, 1);
    return;
  case 4:
    p->vy -= D_001E461C * 1000.0f;
    func_00110060(*(int *)(p->obj + 0x2c), m);
    func_00110060(*(int *)(D_00323EAC + 0x2c), n);
    m[12] += D_00323ECC * p->vx * D_001E461C;
    m[13] += D_001E461C * p->vy;
    m[14] += D_00323ED0 * p->vx * D_001E461C;
    D_00323E6C += D_00323ECC * p->vx * D_001E461C;
    D_00323E74 += D_00323ED0 * p->vx * D_001E461C;
    D_00323ED8 += D_001E461C * p->vx;
    if (D_00323ED8 > D_00323EDC) D_00323EDC = D_00323ED8;
    if (m[13] < n[13]) {
      m[13] = n[13];
      p->state = 5;
      p->timer = 0.0f;
    }
    func_001105E0(*(int *)(p->obj + 0x2c), m, 1);
    return;
  }
}
