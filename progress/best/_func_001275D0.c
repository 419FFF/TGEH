/* _func_001275D0: the closest attempt so far, 60.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00127310.cpp */

void _func_001275D0(char *p)
{
  int func_0013B380(...);
  extern int D_00331960;
  int func_0012D120(...);
  int func_00127500(...);
  extern float D_001D27B8;
  int func_0013A020(...);
  extern float D_001D6008;
  int func_0013AC00(...);
  int func_0013AC20(...);
  int func_0013AC30(...);
  extern float D_001DF660;
  extern float D_001D27EC;
  int func_0013AA30(...);
  int func_0013AC60(...);
  int func_0013ACA0(...);
  int func_0013ADF0(...);
  extern float D_001D6784;
  int now;
  unsigned int i;
  int off;
  int *q;
  int n;

  now = func_0013B380(D_00331960);
  if (*(int *)(p + 0x264) == -1) {
    *(int *)(p + 0x264) = now;
  }
  while (*(int *)(p + 0x264) < now) {
    if (now - *(int *)(p + 0x264) > 1000) {
      *(int *)(p + 0x264) = now - 1000;
    }
    if (*(int *)(p + 0x140) == 0) break;
    *(int *)(p + 0x264) += 0x9c4 / *(int *)(p + 0x140);
    func_0012D120(p);
  }
  i = 0;
  if (*(unsigned short *)(p + 0x18) != 0) {
    off = 0;
    do {
      char *e = *(char **)(p + 8) + off;
      if (e[0xb8] & 1) {
        func_00127500(p, e);
      }
      if ((e[0xb8] & 2) && (*(float *)(e + 0xc4) > D_001D27B8) && (*(float *)(p + 0x15c) > D_001D27B8)) {
        int obj = *(int *)(e + 4);
        if (obj != 0 && *(int *)(obj + 0x18) != 0) {
          *(int *)(e + 0xbc) = func_0013A020(*(int *)(obj + 0x18), 0);
        } else {
          *(int *)(e + 0xbc) = 0;
        }
      }
      int h = *(int *)(e + 0xbc);
      if (h != 0) {
        if (D_001D27B8 == *(float *)(e + 0xc4) || D_001D27B8 == *(float *)(p + 0x15c)) {
          func_00127500(p, e);
        } else {
          float v = (float)*(int *)(e + 0xac) * *(float *)(p + 0x15c) * *(float *)(e + 0xc4) * D_001D6008;
          *(float *)(e + 0xc0) = v;
          func_0013AC00(h, v);
          func_0013AC20(h, *(int *)(e + 0xa8));
          func_0013AC30(h, (float)(*(short *)(e + 0xb0) - 0x80) * D_001DF660);
          if (e[0xb8] & 2) {
            func_0013AC00(h, *(float *)(e + 0xc0) * D_001D27EC);
            func_0013AA30(h, *(char *)(*(int *)(e + 4) + 0x2f) == 2);
            if (*(char *)(*(int *)(e + 4) + 0x30) != 0) {
              func_0013AC60(h, 1);
            } else {
              func_0013AC60(h, 0);
            }
          }
        }
      }
      e[0xb8] = 0;
      i++;
      off += 200;
    } while (i < (unsigned int)(int)*(short *)(p + 0x18));
  }
  q = (int *)(p + 0x164);
  n = 0x20;
  do {
    if (*q != 0) {
      if (func_0013ACA0(*q) == 0) {
        func_0013ADF0(*q);
        *q = 0;
      } else if (*(float *)(q + 0x20) >= D_001D6784) {
        float v = *(float *)(q + 0x20) * D_001D27EC;
        *(float *)(q + 0x20) = v;
        if (v >= D_001D27B8) {
          func_0013AC00(*q, v);
        } else {
          func_0013AC00(*q, 0.0f);
        }
      } else {
        func_0013ADF0(*q);
        *q = 0;
      }
    }
    q++;
    n--;
  } while (n != 0);
}
