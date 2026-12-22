/* _func_0007BE40: the closest attempt so far, 87.9% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0007BDB0.cpp */

void func_0007BE40(void)
{
  extern int D_002FA71C;
  int func_0012F120(...);
  int func_001364D0(...);
  int func_00138440(...);
  int func_00133F30(...);
  extern char D_002FA8A8;
  int func_001378E0(...);
  struct E { float r, g, b, x, t; int a; char *o; };
  extern char D_002FA900;
  float func_00131210(float);
  extern float D_001D27EC;
  extern float D_001D27B0;
  int func_00137870(float, float, float, int);
  int func_00115170(...);
  int func_0011FED0(...);
  int func_0012F250(...);
  int func_0012FCF0(void *, float);
  extern struct V3_7BE40 D_002FA734;
  extern struct V3_7BE40 D_002FA8B4;
  int func_0012F5B0(...);
  int func_0012E590(...);
  float func_00131230(float);
  extern float D_001D2B64;
  int func_00137AB0(...);
  __declspec(align(16)) float mA[16];
  __declspec(align(16)) float mB[16];
  __declspec(align(16)) float mC[16];
  __declspec(align(16)) float m1[16];
  __declspec(align(16)) float m2[16];
  struct V3_7BE40 v0, v1, v2, v3;
  struct V3_7BE40 *q;
  struct E *e;
  int i;
  int col;
  int flag;
  float t, t2, c, k, scale, h;

  if (D_002FA71C == 0) return;
  func_0012F120(mA);
  func_0012F120(mB);
  func_0012F120(mC);
  func_001364D0(mA);
  func_00138440(0);
  func_00133F30(&D_002FA8A8);
  func_001378E0(3, 7);
  for (i = 0; i < D_002FA71C; i++) {
    e = &((struct E *)&D_002FA900)[i];
    t = e->t;
    c = func_00131210((e->t - D_001D27EC) + (e->t - D_001D27EC));
    c = c * c * c;
    k = D_001D27B0 - c;
    col = func_00137870(k * e->r, k * e->g, k * e->b, 0x3f800000);
    func_00115170(*(int *)(e->o + 0x98), e->a, m1);
    func_0011FED0(*(int *)(e->o + 0x2c), m2);
    func_0012F250(mA, m1, m2);
    func_0012FCF0(mB, t * 12.5663605f);
    func_0012FCF0(mC, (D_001D27B0 - t) * 12.5663605f);
    t2 = t;
    scale = c + c + D_001D27B0;
    flag = 0;
    q = &D_002FA734;
    do {
      if (flag) {
        func_0012F5B0(&v0, &q[-1], mB);
        func_0012F5B0(&v1, &q[0], mB);
        func_0012F5B0(&v2, &q[1], mB);
        func_0012F5B0(&v3, &q[2], mB);
      } else {
        func_0012F5B0(&v0, &q[-1], mC);
        func_0012F5B0(&v1, &q[0], mC);
        func_0012F5B0(&v2, &q[1], mC);
        func_0012F5B0(&v3, &q[2], mC);
      }
      v0.x = scale * v0.x;
      v0.z = scale * v0.z;
      flag ^= 1;
      v1.x = scale * v1.x;
      v1.z = scale * v1.z;
      v2.x = scale * v2.x;
      v2.z = scale * v2.z;
      v3.x = scale * v3.x;
      v3.z = scale * v3.z;
      func_0012E590(&v0, mA);
      func_0012E590(&v1, mA);
      func_0012E590(&v2, mA);
      func_0012E590(&v3, mA);
      h = func_00131230(t2 * 12.5663605f) * D_001D2B64;
      v0.y += h;
      v1.y += h;
      v2.y += h;
      v3.y += h;
      t2 += 0.25f;
      vtx_7BE40(v0, col, 0, 0);
      vtx_7BE40(v1, col, 0x3f800000, 0);
      vtx_7BE40(v2, col, 0, 0x3f800000);
      vtx_7BE40(v2, col, 0, 0x3f800000);
      vtx_7BE40(v1, col, 0x3f800000, 0);
      vtx_7BE40(v3, col, 0x3f800000, 0x3f800000);
      q += 4;
    } while (q < &D_002FA8B4);
  }
  func_00137AB0();
  func_00138440(1);
}
