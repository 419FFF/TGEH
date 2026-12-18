/* _func_00124BF0: the closest attempt so far, 89.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00124700.cpp */

void func_00124BF0(RNode *list)
{
  RNode *b[256];
  RNode *a[256];
  RNode *n, *nx, *t;
  unsigned i;
  unsigned char c;

  if (list == 0) return;
  for (i = 0; i < 256; i++) b[i] = 0;
  for (i = 0; i < 256; i++) a[i] = 0;
  n = list;
  do {
    t = b[n->k[0]];
    b[n->k[0]] = n;
    nx = n->next;
    n->next = t;
    n = nx;
  } while (n);
  for (i = 0; i < 256; i++) {
    n = b[i];
    while (n) {
      c = ~n->k[1];
      t = a[c];
      a[c] = n;
      nx = n->next;
      n->next = t;
      n = nx;
    }
  }
  for (i = 0; i < 256; i++) b[i] = 0;
  for (i = 0; i < 256; i++) {
    n = a[i];
    while (n) {
      t = b[n->k[2]];
      b[n->k[2]] = n;
      nx = n->next;
      n->next = t;
      n = nx;
    }
  }
  for (i = 0; i < 256; i++) a[i] = 0;
  for (i = 0; i < 256; i++) {
    n = b[i];
    while (n) {
      c = ~n->k[3];
      t = a[c];
      a[c] = n;
      nx = n->next;
      n->next = t;
      n = nx;
    }
  }
  i = 0;
  do {
    if (a[i] != 0) break;
    if (a[i + 1] != 0) { i = i + 1; break; }
    if (a[i + 2] != 0) { i = i + 2; break; }
    if (a[i + 3] != 0) { i = i + 3; break; }
    i = i + 4;
  } while (i < 256);
  nx = a[i];
  if (nx == 0) return;
  for (n = nx; n->next != 0; n = n->next) ;
  while (++i < 256) {
    t = a[i];
    if (t != 0) {
      n->next = t;
      for (n = t; n->next != 0; n = n->next) ;
    }
  }
}
