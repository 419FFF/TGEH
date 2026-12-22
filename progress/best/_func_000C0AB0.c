/* _func_000C0AB0: the closest attempt so far, 87.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000BFCD0.cpp */

void _func_000C0AB0(void **p)
{
  extern int D_00314D90, D_00307DF8;
  unsigned char _func_000400F0(void);
  void _func_000BF200(void);
  int *state = (int *)((char *)p[0] + 0x110);
  char *scene = *(char **)((char *)p[1] + 8);
  int *q;
  int g;
  char c;

  if (scene) goto ok;
fail:
  *state = 10;
  return;
ok:
  if (*state == 6) {
    g = D_00314D90;
    if ((int)scene == g) {
      *state = 10;
      q = *(int **)(g + 0x110);
      if (*q == 3 || *q == 4) *q = 11;
    }
  }
  scene = *(char **)((char *)p[1] + 8);
  c = scene[0x13];
  if (c == 0x26 || c == 0x27 || c == 0x19 || *state == 10) return;
  if ((int)scene != D_00307DF8) goto fail;
  if (_func_000400F0()) return;
  c = ((char *)state)[0x18];
  *state = 10;
  if (!c) return;
  if (*((char *)p[0] + 0x174)) return;
  scene = *(char **)((char *)p[1] + 8);
  c = scene[0x175];
  scene += 0x150;
  if (c) return;
  memset(scene, 0, 0x2c);
  scene[0x24] = 1;
  *(void **)(scene + 0x10) = p[0];
  _func_000BF200();
  q = *(int **)((char *)D_00314D90 + 0x110);
  *q = 0;
}
