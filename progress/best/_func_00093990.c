/* _func_00093990: the closest attempt so far, 79.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000934F0.cpp */

void func_00093990(void)
{
  extern S_00306E68 *D_00306E68;
  extern float D_001D7180, D_001D557C;
  float func_00131230(float);
  float func_00131210(int);
  int func_00131370(int);
  float func_00131760(void);
  int func_00116A90(int, int, int);
  short func_0013E3F4(float);
  unsigned int i;
  float v;
  *(int *)&D_00306E68->scale = 0x3e19999a;
  i = 0;
  do {
    v = func_00131230((float)i * D_001D7180);
    D_00306E68->tbl[i] = v;
    D_00306E68->tbl[i] = v * D_00306E68->scale;
    i++;
  } while (i < 256);
  D_00306E68->out1 = (short *)func_00116A90(D_00306E68->in->count << 1, 1, 0);
  D_00306E68->out2 = (short *)func_00116A90(D_00306E68->in->count << 1, 1, 0);
  i = 0;
  if (D_00306E68->in->count != 0) {
    do {
      func_00131210(D_00306E68->in->rows[i].a);
      func_00131210(D_00306E68->in->rows[i].c);
      func_00131370(D_00306E68->in->rows[i].c + D_00306E68->in->rows[i].a);
      D_00306E68->out1[i] = func_0013E3F4(func_00131760() * D_001D557C);
      D_00306E68->out2[i] = func_0013E3F4(func_00131760() * D_001D557C);
      i++;
    } while (i < D_00306E68->in->count);
  }
  D_00306E68->flag = 0;
}
