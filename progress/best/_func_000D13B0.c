/* _func_000D13B0: the closest attempt so far, 66.9% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000D1220.cpp */

void _func_000D13B0(void)
{
  extern char D_0031A9B4, D_0031A954, D_0031A9F4, D_0031A9F5, D_0031AC49;
  extern char D_0031A9A4[];
  extern float D_0031A9B0, D_001E461C, D_001D2808, D_001D99CC, D_001D28E4, D_0031A9FC, D_0031AA00;
  extern float D_0031AC70, D_0031AC74, D_001D27EC, D_001D288C;
  extern float D_001E4AC0[], D_001E4ADC[];
  extern int D_0031A9B8, D_0031A9AC, D_0031A9F8, D_0031AA04, D_0031A9BC;
  extern int D_00313A88, D_00313AF8, D_00313B34, D_00313AD0, D_00307D08, D_00318D14, D_00318D10;
  extern int D_00317658, D_00317640, D_0031AC40;
  extern int D_001E4BE4[], D_001E4CC0[];
  extern int D_001E4B30[], D_001E4B14[], D_001E4AF8[];
  extern int D_0031A96C[], D_0031A988[];
  extern Mtx_D13B0 D_0031AA80[];
  extern char D_001DAB34[], D_001DAB28[], D_001D9DAC[];
  int func_000CAD00(int, int, int, int, int);
  int func_000CB1F0(int);
  int func_000CB080(int, int, int);
  int func_000CB150(int, int);
  int func_000CAFA0(int, int, int);
  int func_000CC4F0(int);
  int func_001031C0(int, char *);
  int func_00103990(int, int);
  int func_00110060(int, void *);
  int func_0012F250(void *, void *, void *);
  int func_001105E0(int, void *, int);
  __declspec(align(16)) Mtx_D13B0 m;
  __declspec(align(16)) Mtx_D13B0 m2;
  __declspec(align(16)) Mtx_D13B0 view;
  __declspec(align(16)) Mtx_D13B0 out;
  Mtx_D13B0 *p;
  Mtx_D13B0 *q;
  int *t;
  int i, j, idx, s;
  char ok;
  float dx, dy;
  Ent_D13B0 *e;

  D_0031A954 = 1;
  if (D_0031A9B4 != 0) return;
  D_0031A9B0 += D_001E461C;
  D_0031A9B8++;
  if (D_0031A9AC == 2) {
    D_0031A954 = 0;
  } else {
    ok = 1;
    D_0031A954 = 1;
    D_0031A9B4 = ok;
    for (t = D_001E4BE4; t < D_001E4CC0; t += 11) {
      if (t[-1] == 0) ok = 0;
      if (t[0] == 0) ok = 0;
      if (t[1] == 0) ok = 0;
      if (t[2] == 0) ok = 0;
      if (t[3] == 0) ok = 0;
    }
    D_0031A9B4 = ok;
    if (ok) return;
  }
  switch (D_0031A9AC) {
  case 2:
    m = D_0031AA80[0];
    D_00317658 = *(int *)&m.m[12];
    D_00317640 = *(int *)&m.m[12];
    D_0031AC40 = *(int *)&m.m[14];
    for (i = 0, p = D_0031AA80; p < (Mtx_D13B0 *)&D_0031AC40; p++, i++) {
      if (func_000CAD00(i, 0, 1, 0, 1)) {
        m = *p;
        m.m[14] -= D_001D2808;
        *p = m;
        func_000CAD00(i, 0, 1, 0, 0);
      }
      D_0031A9AC = 1;
      for (j = 0; j < D_001E4B30[i]; j++) {
        func_000CB1F0(i);
      }
      func_000CB080(i, D_001E4AF8[i], D_001E4B14[i]);
      if (func_000CAD00(i, 0, -1, 0, 1)) {
        m2 = *p;
        m2.m[14] -= D_001D99CC;
        *p = m2;
        func_000CAD00(i, 0, -1, 0, 0);
      }
      D_0031A9AC = 0;
    }
    D_0031A9AC = 0;
    D_0031A9F8 = 0;
    D_0031AC49 = 1;
    break;
  case 1:
    D_0031A9F4 = 0;
    if (D_0031A9F8 != 0) {
      dx = D_0031A9FC * D_001D28E4;
      q = &D_0031AA80[D_0031AA04];
      m = *q;
      m.m[12] -= dx;
      dy = D_0031AA00 * D_001D28E4;
      m.m[13] -= dy;
      *q = m;
      D_0031A9F8--;
      D_0031AC70 += dx;
      D_0031AC74 += dy;
    }
    e = (Ent_D13B0 *)*(int *)(D_00307D08 + 0x10);
    if ((float)e[D_00313A88].s > D_001D27EC) {
      func_000CB1F0(D_0031A9BC);
    }
    if (D_0031A9F8 != 0) break;
    if (((Ent_D13B0 *)*(int *)(D_00307D08 + 0x10))[D_00313AF8].s > 0) {
      if (func_000CB150(D_0031A9BC, -1)) {
        D_0031A9BC = -1;
        s = func_001031C0(D_00318D14, D_001DAB34);
      } else {
        s = func_001031C0(D_00318D14, D_001DAB28);
      }
      func_00103990(s, 0);
    }
    if (D_0031A9F8 != 0) break;
    e = (Ent_D13B0 *)*(int *)(D_00307D08 + 0x10);
    if (e[D_00313B34].f > D_001D27EC) {
      func_000CAFA0(D_0031A9BC, -1, 0);
    } else if (e[D_00313B34].f < D_001D288C) {
      func_000CAFA0(D_0031A9BC, 1, 0);
    } else if (e[D_00313AD0].f > D_001D27EC) {
      func_000CAFA0(D_0031A9BC, 0, -1);
    } else if (e[D_00313AD0].f < D_001D288C) {
      func_000CAFA0(D_0031A9BC, 0, 1);
    }
    break;
  case 0:
    if (D_0031A9BC != -1) {
      D_0031A9AC = 1;
      break;
    }
    D_0031A9F4 = 1;
    D_0031A9F5 = 0;
    for (t = D_0031A96C; t < D_0031A988; t++) {
      if (func_000CC4F0(*t)) D_0031A9F5 = 1;
    }
    if (((Ent_D13B0 *)*(int *)(D_00307D08 + 0x10))[D_00313AF8].s > 0) {
      for (i = 0; i < 7; i++) {
        if (func_000CC4F0(D_0031A96C[i])) D_0031A9BC = i;
      }
      idx = D_0031A9BC;
      if (idx != -1 && func_000CAD00(idx, 0, 1, 0, 1)) {
        q = &D_0031AA80[idx];
        m2 = *q;
        m2.m[14] -= D_001D2808;
        *q = m2;
        func_000CAD00(idx, 0, 1, 0, 0);
        D_0031A9AC = 1;
        func_00103990(func_001031C0(D_00318D14, D_001D9DAC), 0);
      }
    }
    break;
  }
  func_00110060(*(int *)(D_00318D10 + 0x2c), &view);
  for (i = 0, p = D_0031AA80; p < (Mtx_D13B0 *)&D_0031AC40; p++, i++) {
    func_0012F250(&out, p, &view);
    func_001105E0(D_0031A96C[i], &out, 1);
    if (D_001E4AC0[i] < D_001D99CC || D_001E4AC0[i] > D_001D2808 ||
        D_001E4ADC[i] < D_001D99CC || D_001E4ADC[i] > D_001D2808) {
      D_0031A9A4[i] = 0;
    } else {
      D_0031A9A4[i] = 1;
    }
  }
}
