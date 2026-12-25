/* _func_0009C300: the closest attempt so far, 93.3% match, by claude-sonnet-5-6-medium-4; it belongs in src/auto/text_0009B5C0.cpp */

void func_0009C300(void)
{
  extern unsigned int D_003104B4;
  extern SoundObj *D_0030C630[];
  extern SoundItem *D_0030BFE0;
  extern int D_00307D18;
  extern char D_001D73E4;
  int func_0013E600(...);
  int func_00116A90(...);
  int func_001053E0(...);
  int func_00116FB0(...);
  unsigned int total;
  unsigned int i, j, k, n;

  total = 0;
  for (i = 1; i < D_003104B4; i++) {
    SoundState *s = D_0030C630[i]->state;
    if (s->state == 0) {
      s->state = 1;
      if (D_0030C630[i]->type == 1 && func_0013E600(D_0030C630[i]->name, &D_001D73E4) == 0) {
        s->state = 2;
        total += s->count;
      }
    }
  }
  D_0030BFE0 = 0;
  if (total > 0) {
    D_0030BFE0 = (SoundItem *)func_00116A90(total * 0x18, 1, 1);
  }
  n = 0;
  for (j = 0; j < D_003104B4; j++) {
    SoundModel *m = D_0030C630[j]->model;
    for (k = 0; k < m->entryCount; k++) {
      SoundEntry *e = &m->entries[k];
      short type = e->type;
      if (type != 3) {
        SoundItem *old = e->items;
        if (old != 0) {
          e->items = 0;
          if (type == 2) {
            SoundItem *p = old;
            e->items = &D_0030BFE0[n];
            for (i = 0; i < e->count; i++, p++) {
              int *dst = (int *)&D_0030BFE0[n];
              int *src = (int *)p;
              dst[0] = src[0];
              dst[1] = src[1];
              dst[2] = src[2];
              dst[3] = src[3];
              dst[4] = src[4];
              dst[5] = src[5];
              D_0030BFE0[n].unk0 = func_001053E0(D_00307D18, p->unk0);
              if (p->unk6 == 1) {
                D_0030BFE0[n].unk8 = func_001053E0(D_00307D18, p->unk8);
              }
              n++;
            }
          }
          func_00116FB0(old);
        }
        e->type = 3;
      }
    }
  }
}
