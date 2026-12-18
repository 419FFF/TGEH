/* _func_00141FF5: the closest attempt so far, 42.1% match, by codex-gpt-6-luna-low-2; it belongs in src/auto/text_00141815.cpp */

int _func_00141FF5(void *a, void *b, unsigned int *c) {
  unsigned char *x=(unsigned char *)*(void **)((char *)a+4);
  unsigned char *y=(unsigned char *)*(void **)((char *)b+4);
  if (x && x[8]) {
    if (*(void **)((char *)a+4) != *(void **)((char *)b+4)) {
      x+=8; y+=8;
      while (*x == *y && *x) {
        if (x[1] != y[1]) return 0;
        x+=2; y+=2;
      }
      if (*x != *y) return 0;
    }
    if ((*(unsigned char *)b & 2) && !(*(unsigned char *)a & 8)) return 0;
    if ((*c & 1) && !(*(unsigned char *)a & 1)) return 0;
    if ((*c & 2) && !(*(unsigned char *)a & 2)) return 0;
  }
  return 1;
}
