/* _func_0013DAD0: the closest attempt so far, 69.6% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_0013DAD0.cpp */

char *__fastcall func_0013DAD0(int idx, int type, char *dst)
{
  extern char *D_001E8B2C[], *D_001E8B1C[], *D_001E8B4C[], *D_001E8B5C[], *D_001E8B3C[];
  switch(type) {
  case 1: {
    char *src = D_001E8B2C[idx];
    char *s = src; while (*s++) {}
    unsigned n = s - src;
    char *end = dst - 1; while (*++end) {}
    memcpy(end, src, n);
    return dst;
  }
  case 2: {
    char *src = D_001E8B1C[idx];
    char *s = src; while (*s++) {}
    unsigned n = s - src;
    char *end = dst - 1; while (*++end) {}
    memcpy(end, src, n);
    return dst;
  }
  case 3: {
    char *src = D_001E8B4C[idx];
    char *s = src; while (*s++) {}
    unsigned n = s - src;
    char *end = dst - 1; while (*++end) {}
    memcpy(end, src, n);
    return dst;
  }
  case 4: {
    char *src = D_001E8B5C[idx];
    char *s = src; while (*s++) {}
    unsigned n = s - src;
    char *end = dst - 1; while (*++end) {}
    memcpy(end, src, n);
    return dst;
  }
  case 5: {
    char *src = D_001E8B3C[idx];
    char *s = src; while (*s++) {}
    unsigned n = s - src;
    char *end = dst - 1; while (*++end) {}
    memcpy(end, src, n);
    return dst;
  }
  }
  return dst;
}
