/* _func_000EB560: the closest attempt so far, 87.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000EB340.cpp */

char __cdecl _func_000EB560(char *a, char *b) {
  char buf[128];
  char buf2[128];
  if (_D_0032458C) {
    strcpy(buf, a);
    char *p = (char *)_func_0013E600(buf, _D_001D73E4);
    if (p) *p = 0;
    strcpy(buf2, buf);
    char *e = buf - 1;
    while (*++e);
    *(short *)e = *(short *)_D_001D73E4;
    strcat(buf, b);
    e = buf2 - 1;
    while (*++e);
    *(short *)e = *(short *)_D_001DC788;
    e[2] = _D_001DC788[2];
    strcat(buf2, b);
    if (_func_00131A10(buf2) || _func_00131A10(buf)) return 1;
  }
  return 0;
}
