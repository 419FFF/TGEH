/* _func_00145235: the closest attempt so far, 35.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00144678.cpp */

int __cdecl func_00145235(int fh, const char *buf, unsigned int cnt)
{
  extern int D_0037C300[];
  int *func_001460D6(...);
  int *func_001460DF(...);
  int func_001468B3(...);
  int func_001460E8(...);
  int __stdcall func_0010BB8D(void *, const void *, unsigned long, int *, void *);
  int func_0010AA7B(...);
  int lfcount = 0;
  int written = 0;
  int err;
  int n;
  int *slot;
  int off;
  const char *p;
  int total;
  char tmp[0x400];
  char *out;
  char c;

  if (cnt == 0) return 0;
  slot = (int *)((char *)D_0037C300 + (fh >> 5) * 4);
  off = (fh & 0x1f) * 0x28;
  if (*(unsigned char *)(*slot + off + 4) & 0x20)
    func_001468B3(fh, 0, 0, 2);
  if (*(unsigned char *)(*slot + off + 4) & 0x80) {
    p = buf;
    err = 0;
    if (cnt != 0) {
      do {
        unsigned int used = p - buf;
        out = tmp;
        n = 0;
        do {
          if (cnt <= used) break;
          c = *p++;
          used++;
          if (c == '\n') {
            lfcount++;
            *out++ = '\r';
            n++;
          }
          *out++ = c;
          n++;
        } while (n < 0x400);
        total = out - tmp;
        if (!func_0010BB8D(*(void **)(*slot + off), tmp, total, &n, 0)) {
          err = func_0010AA7B();
          break;
        }
        written += n;
        if (n < total) break;
      } while ((unsigned int)(p - buf) < cnt);
    }
  } else {
    if (func_0010BB8D(*(void **)(*slot + off), buf, cnt, &n, 0)) {
      err = 0;
      written = n;
    } else {
      err = func_0010AA7B();
    }
  }
  if (written != 0) return written - lfcount;
  if (err != 0) {
    if (err == 5) {
      *func_001460D6() = 9;
      *func_001460DF() = err;
    } else {
      func_001460E8(err);
    }
    return -1;
  }
  if ((*(unsigned char *)(*slot + off + 4) & 0x40) && *buf == 0x1a) return 0;
  *func_001460D6() = 0x1c;
  *func_001460DF() = 0;
  return -1;
}
