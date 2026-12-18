/* _func_00125350: the closest attempt so far, 88.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00124700.cpp */

S_125350* _func_00125350(char *name)
{
  unsigned char _func_00131A10(...); int _func_00126120(...); S_125350* _func_00126180(...); int _func_0012ADA0(...); int _func_00126300(...); int _func_00125E80(...);
  S_125350 *r;
  char buf[0x100];
  char *p;
  char *q;
  int len;
  int i = 0;
  do { buf[i] = name[i]; } while (name[i++]);
  p = buf;
  q = p + 1;
  do { } while (*p++);
  len = p - q;
  buf[len + 1] = 0;
  p = buf + 3;
  do { p++; } while (*p);
  *(unsigned int*)p = D_001DF6B8;
  p[4] = D_001DF6BC;
  if (_func_00131A10(buf)) {
    int h = _func_00126120(buf);
    r = _func_00126180(h);
    r->c = (int)_func_00126180(h);
    r->b = _func_0012ADA0(h, 1);
    _func_00126300(h);
    r->a = 1;
    return r;
  }
  if (_func_00131A10(name)) {
    _func_00125E80(name, &r);
    return r;
  }
  return 0;
}
