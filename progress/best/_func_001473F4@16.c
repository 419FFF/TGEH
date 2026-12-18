/* _func_001473F4@16: the closest attempt so far, 86.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_001473F4.cpp */

int __stdcall func_001473F4(int h, unsigned short *name, unsigned short *out, int outlen)
{
  extern int _D_001E2804;
  int func_0013F47C(...);
  int __stdcall func_0010BAA0(int, void *, int, int *, int);
  unsigned short *func_00148BC5(...);
  int func_0013EB10(...);
  int func_0013F492(...);
  int __stdcall func_0010BCE7(int, int, int, int);
  int cur;
  int gotv = 0;
  int bytes;
  volatile int ok = 0;
  int namelen;
  volatile unsigned short z;
  unsigned short buf[0x8c];
  unsigned short *p = buf;
  int skipping = 0;
  unsigned short *q, *e;
  unsigned int total, off;
  int n;

  cur = 0x8c;
  namelen = func_0013F47C(name);
  z = 0;
  for (;;) {
    if (!gotv) {
      if (!func_0010BAA0(h, p, cur * 2, &bytes, 0) || !bytes)
        return ok;
    }
    gotv = 0;
    total = bytes + ((p - buf) * 2);
    if (skipping) {
      q = func_00148BC5(buf, &_D_001E2804);
      p = buf;
      cur = 0x8c;
      if (q) {
        off = ((char *)q - (char *)buf) + 4;
        if (off < total) {
          total -= off;
          func_0013EB10(p, (char *)buf + off, total);
          p = (unsigned short *)((char *)buf + total);
          cur = 0x8c - (total >> 1);
        }
        skipping = 0;
      }
    } else {
      q = func_00148BC5(buf, name);
      if (!q || *(unsigned short *)((char *)q + namelen * 2) != 0x3d) {
        skipping = 1;
        gotv = 1;
      } else {
        cur = (int)((char *)q + namelen * 2 + 2);
        e = func_00148BC5((unsigned short *)cur, &_D_001E2804);
        if (e) {
          n = (e - (unsigned short *)cur);
          if (n > outlen - 1)
            n = outlen - 1;
          func_0013F492(out, cur, n);
          out[n] = 0;
          off = ((char *)e - (char *)buf) + 4;
          if (off < total)
            func_0010BCE7(h, off - total, 0, 1);
          ok = 1;
          return ok;
        }
        skipping = 1;
        p = buf;
        cur = 0x8c;
      }
    }
  }
}
