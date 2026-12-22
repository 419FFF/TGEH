/* _func_000D1AF0: the closest attempt so far, 93.1% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000D1220.cpp */

void func_000D1AF0(void)
{
  struct Pair {
    int obj; char flag; char pad0[3]; int type; int obj2; int pad1;
    unsigned vec[7]; unsigned m1[16]; unsigned m2[16];
    float f; int pad2; unsigned char state; char pad3[7];
  };
  extern char D_00318E30, D_0031AC48, D_0031A954, D_0031A9F5, D_00318E44, D_00318EF8;
  extern int D_00318E40, D_00318E4C, D_0031A940, D_0031A944[], D_0031A948, D_00313AF8, D_00307D08, D_00318D10, D_00318D14;
  extern float D_0031A94C, D_001D4C68, D_001D3334, D_001D27B8, D_001E461C;
  extern char D_001DAA3C, D_001DAB78, D_001DAB68;
  void func_000CBAB0(void);
  char func_000CC4F0(int);
  void func_00110330(int, int);
  void func_000CBA10(int);
  int func_001031C0(int, void *);
  void func_00103990(int, int);
  int func_00110060(int, void *);
  int func_0012F7A0(void *, void *);
  void func_0012F5B0(void *, void *, void *);
  void func_0012E5F0(void *, void *, void *);
  void func_0012ECA0(void *, float);
  void func_00068DA0(void *, void *, void *);
  void func_001105E0(int, void *, int);
  __declspec(align(16)) unsigned tmp[16], axis[4], v1[4], v2[4], mid[4], mat[16];
  struct Pair *e, *a, *b;
  unsigned *s;
  int *p;
  int i, k, idx;
  char done;
  char *q;

  if (D_00318E30 == 0) {
    if (D_0031AC48 == 0) {
      func_000CBAB0();
      D_0031A954 = 0;
      return;
    }
    D_0031A954 = 1;
    D_0031A9F5 = 0;
    i = 0;
    p = &D_00318E4C;
    do {
      if (func_000CC4F0(p[-3]) && i != D_0031A944[0] && !*(char *)(p - 2)) {
        D_0031A9F5 = 1;
        func_00110330(*p, 0);
      } else
        func_00110330(*p, 1);
      p += 0x30;
      i++;
    } while (p != (int *)&D_0031A94C);
    i = 0;
    p = &D_00318E40;
    do {
      if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AF8 * 0x18 + 0x10) != 0 && func_000CC4F0(*p)) {
        func_00103990(func_001031C0(D_00318D14, &D_001DAA3C), 0);
        if (i != -1) func_000CBA10(i);
        break;
      }
      p += 0x30;
      i++;
    } while (p != &D_0031A940);
    for (k = 0; k < 2; k++) {
      idx = D_0031A944[k];
      if (idx == -1) continue;
      e = (struct Pair *)&D_00318E40 + idx;
      switch (e->state) {
      case 0:
        e->f = (long double)e->f + D_001D4C68;
        if (!(e->f < (long double)D_001D3334)) {
          *(int *)&e->f = 0x40490fdc;
          e->state = 1;
        }
        break;
      case 1:
        if (k == 1) {
          a = (struct Pair *)&D_00318E40 + D_0031A944[0];
          b = (struct Pair *)&D_00318E40 + D_0031A948;
          *(int *)&D_0031A94C = 0x3e800000;
          if (a->type == b->type) {
            func_00103990(func_001031C0(D_00318D14, &D_001DAB78), 0);
            a->flag = 1;
            b->flag = 1;
            done = 1;
            q = &D_00318E44;
            do {
              if (*q == 0) done = 0;
              q += 0x180;
            } while (q != (char *)D_0031A944);
            D_00318E30 = done;
            D_0031A944[0] = -1;
            D_0031A948 = -1;
            *(int *)&D_0031A94C = 0;
          } else {
            func_00103990(func_001031C0(D_00318D14, &D_001DAB68), 0);
            (&D_00318EF8)[D_0031A944[0] * 0xc0] = 2;
            (&D_00318EF8)[D_0031A948 * 0xc0] = 2;
          }
        }
        break;
      case 2:
        if (k == 1) {
          D_0031A94C = (long double)D_0031A94C - D_001E461C;
          if (!(D_0031A94C > (long double)D_001D27B8)) {
            (&D_00318EF8)[D_0031A944[0] * 0xc0] = 3;
            (&D_00318EF8)[D_0031A948 * 0xc0] = 3;
          }
        }
        break;
      case 3:
        e->f = (long double)e->f - D_001D4C68;
        if (!(e->f > (long double)D_001D27B8)) {
          *(int *)&e->f = 0;
          e->state = 4;
        }
        break;
      case 4:
        if (k == 1) {
          D_0031A944[0] = -1;
          D_0031A948 = -1;
        }
        break;
      }
      func_00110060(*(int *)(D_00318D10 + 0x2c), mat);
      func_0012F5B0(axis, e->vec, mat);
      s = (unsigned *)e->obj; v1[0] = s[0]; v1[1] = s[1]; v1[2] = s[2];
      s = (unsigned *)e->obj2; v2[0] = s[0]; v2[1] = s[1]; v2[2] = s[2];
      func_0012F7A0(v1, e->m1);
      func_0012F7A0(v2, e->m2);
      func_0012E5F0(mid, v1, v2);
      func_0012ECA0(mid, 0.5f);
      s = e->m1;
      tmp[0] = s[0]; tmp[1] = s[1]; tmp[2] = s[2]; tmp[3] = s[3]; tmp[4] = s[4]; tmp[5] = s[5]; tmp[6] = s[6]; tmp[7] = s[7];
      tmp[8] = s[8]; tmp[9] = s[9]; tmp[10] = s[10]; tmp[11] = s[11]; tmp[12] = s[12]; tmp[13] = s[13]; tmp[14] = s[14]; tmp[15] = s[15];
      axis[3] = *(unsigned *)&e->f;
      func_00068DA0(tmp, axis, mid);
      func_001105E0(e->obj, tmp, 0);
      s = e->m2;
      tmp[0] = s[0]; tmp[1] = s[1]; tmp[2] = s[2]; tmp[3] = s[3]; tmp[4] = s[4]; tmp[5] = s[5]; tmp[6] = s[6]; tmp[7] = s[7];
      tmp[8] = s[8]; tmp[9] = s[9]; tmp[10] = s[10]; tmp[11] = s[11]; tmp[12] = s[12]; tmp[13] = s[13]; tmp[14] = s[14]; tmp[15] = s[15];
      axis[3] = *(unsigned *)&e->f;
      func_00068DA0(tmp, axis, mid);
      func_001105E0(e->obj2, tmp, 0);
    }
  }
  D_0031A954 = 1;
}
