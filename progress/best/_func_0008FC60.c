/* _func_0008FC60: the closest attempt so far, 89.1% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0008F780.cpp */

void func_0008FC60(void)
{
  extern int D_00304144;
  extern char D_00303C28;
  extern unsigned char D_00302E80[];
  extern V3 D_00332738;
  int func_0012F120(...);
  int func_001364D0(...);
  int func_00138440(...);
  int func_00133F30(...);
  int func_001378E0(...);
  int func_00137870(float, float, float, float);
  int func_0012F610(...);
  int func_00137A20(...);
  int func_00137A60(...);
  int func_00137A90(float, float);
  int func_00137AB0(...);
  __m128 dummy = _mm_setzero_ps();
  unsigned char *p;
  float a, b;
  int uVar6, n;
  unsigned char last;
  float c1, c2, c3, c4;
  V4 v0, v1, v2, v3;
  float ox, oy;
  V3 off;
  V3 t;
  char mtx[76];

  last = 8;
  if (D_00304144 != 0) {
    func_0012F120(mtx);
    func_001364D0(mtx);
    func_00138440(0);
    func_00133F30(&D_00303C28);
    func_001378E0(3, 7);
    n = 0;
    if (0 < D_00304144) {
      p = D_00302E80;
      do {
        if (last != *p) {
          switch (*p) {
          case 0: c3 = 0.0f; c2 = 0.0f; c1 = 0.5f; c4 = 0.5f; break;
          case 1: c2 = 0.0f; c4 = 0.5f; goto L;
          case 2: c3 = 0.0f; c2 = 0.5f; c1 = 0.5f; c4 = 1.0f; break;
          case 3: c2 = 0.5f; c4 = 1.0f;
          L: c3 = 0.5f; c1 = 1.0f;
          }
          last = *p;
        }
        a = *(float *)(p - 0x4c) * *(float *)(p - 0x4c);
        b = *(float *)(p - 0x50) - a * *(float *)(p - 0x50);
        uVar6 = func_00137870(a * *(float *)(p - 0x60), a * *(float *)(p - 0x5c), a * *(float *)(p - 0x58), 1.0f);
        v0.x = v0.y = v2.x = v3.y = -b;
        v1.x = v1.y = v2.y = v3.x = b;
        v0.z = v1.z = v2.z = v3.z = 0.0f;
        v0.w = v1.w = v2.w = v3.w = 0.0f;
        func_0012F610(&v0, p - 0x40);
        func_0012F610(&v1, p - 0x40);
        func_0012F610(&v2, p - 0x40);
        func_0012F610(&v3, p - 0x40);
        ox = *(float *)(p - 0x10);
        oy = *(float *)(p - 0xc);
        off.z = *(float *)(p - 0x8);
        v0.x += ox; v0.y += oy; v0.z += off.z;
        v1.x += ox; v1.y += oy; v1.z += off.z;
        v2.x += ox; v2.y += oy; v2.z += off.z;
        v3.x += ox; v3.y += oy; v3.z += off.z;
        t = *(V3 *)&v0; func_00137A20(); D_00332738 = t;
        func_00137A60(uVar6); func_00137A90(c3, c2);
        t = *(V3 *)&v1; func_00137A20(); D_00332738 = t;
        func_00137A60(uVar6); func_00137A90(c1, c2);
        t = *(V3 *)&v2; func_00137A20(); D_00332738 = t;
        func_00137A60(uVar6); func_00137A90(c3, c4);
        t = *(V3 *)&v1; func_00137A20(); D_00332738 = t;
        func_00137A60(uVar6); func_00137A90(c1, c2);
        t = *(V3 *)&v3; func_00137A20(); D_00332738 = t;
        func_00137A60(uVar6); func_00137A90(c1, c4);
        t = *(V3 *)&v2; func_00137A20(); D_00332738 = t;
        func_00137A60(uVar6); func_00137A90(c3, c4);
        n++;
        p += 0x70;
      } while (n < D_00304144);
    }
    func_00137AB0();
    func_00138440(1);
  }
}
