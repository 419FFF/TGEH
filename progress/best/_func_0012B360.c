/* _func_0012B360: the closest attempt so far, 78.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0012ADA0.cpp */

unsigned char *_func_0012B360(unsigned short *param_1, unsigned param_2)
{
  void *func_00116A90(...);
  void func_0013E700(void *, unsigned, unsigned, int (*)(const void *, const void *));
  int _func_0012B340(const void *, const void *);
  unsigned short A[1024];
  unsigned bits2[256];
  unsigned short B[1024];
  unsigned bits1[256];
  unsigned short C[1024];
  unsigned char *out, *p;
  unsigned short first;
  unsigned i, j, k, cnt, bpi, acc, pos, nwords, rawBytes;
  unsigned short *a;
  bool same;
  volatile unsigned local_4;

  rawBytes = param_2 * 8;
  out = (unsigned char *)func_00116A90(param_2 * 8 + 4, 1, 1);
  first = param_1[3];
  i = 1;
  if (i < param_2) {
    unsigned short *q = param_1 + 7;
    do {
      if (*q != first) break;
      i++;
      q += 4;
    } while (i < param_2);
  }
  same = (i == param_2);
  a = A;
  {
    unsigned short *q = param_1 + 2;
    for (i = param_2; i > 0; i--) {
      *a++ = q[-2];
      *a++ = q[-1];
      *a++ = q[0];
      if (!same) {
        *a++ = q[1];
      }
      q += 4;
    }
  }
  cnt = (same ? 3 : 4) * param_2;
  memcpy(B, A, cnt * 2);
  func_0013E700(B, cnt, 2, (int (*)(const void *, const void *))_func_0012B340);
  C[0] = B[0];
  k = 1;
  for (i = 1; i < cnt; i++) {
    if (C[k - 1] + 15 < B[i]) {
      C[k] = B[i];
      k++;
    }
  }
  if (k <= 2) {
    bpi = 1;
  } else if (k <= 4) {
    bpi = 2;
  } else if (k <= 16) {
    bpi = 4;
  } else {
    out[0] = (unsigned char)param_2;
    out[1] = 0;
    memcpy(out + 2, param_1, rawBytes);
    return out;
  }
  acc = 0;
  pos = 0;
  p = (unsigned char *)bits1;
  for (i = 0; i < cnt; i++) {
    for (j = 0; j < k; j++) {
      if (A[i] >= C[j] && A[i] <= C[j] + 15) break;
    }
    acc |= j << pos;
    pos += bpi;
    if (pos == 32) {
      *(unsigned *)p = acc;
      p += 4;
      pos = 0;
      acc = 0;
    }
  }
  if (pos > 0) *(unsigned *)p = acc;
  acc = 0;
  pos = 0;
  p = (unsigned char *)bits2;
  for (i = 0; i < cnt; i++) {
    unsigned short v = A[i];
    for (j = 0; j < k; j++) {
      if (C[j] <= v && v <= C[j] + 15) break;
    }
    acc |= (v - C[j]) << pos;
    pos += 4;
    if (pos == 32) {
      *(unsigned *)p = acc;
      p += 4;
      pos = 0;
      acc = 0;
    }
  }
  if (pos > 0) *(unsigned *)p = acc;
  out[0] = (unsigned char)param_2;
  out[1] = (same ? 0x80 : 0) | (unsigned char)k;
  p = out + 2;
  if (same) {
    *(unsigned short *)p = first;
    p += 2;
  }
  memcpy(p, C, k * 2);
  p += k * 2;
  if (((p - out) & 2) != 0) p += 2;
  nwords = (bpi * cnt + 31) >> 5;
  memcpy(p, bits1, nwords * 4);
  p += nwords * 4;
  nwords = (cnt * 4 + 31) >> 5;
  memcpy(p, bits2, nwords * 4);
  local_4 = out[1] & 0x7f;
  return out;
}
