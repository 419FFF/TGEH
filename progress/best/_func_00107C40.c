/* _func_00107C40: the closest attempt so far, 95.8% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00107720.cpp */

void func_00107C40(unsigned int param_1, int param_2, int param_3)
{
  extern unsigned int D_00325160, D_00325150, D_003251C4;
  extern int D_00325218;
  int func_001100A0(...);
  int func_0012E6D0(...);
  float func_0012E9D0(...);
  float func_00131210(float);
  void func_00107BF0(short *, int);
  unsigned int i;
  short *e;
  short **pp;
  int mtx;
  float d[3];
  float r;
  int type;

  for (i = 0; i < D_00325160; i++) {
    e = ((short **)D_00325218)[i];
    if (*e == 0 || *(int *)(e + 2) != param_2 || (unsigned short)e[1] != param_1)
      continue;
    if (*(int *)(e + 4) != 0 && *(int *)(e + 4) != param_3)
      continue;
    if (param_1 != D_00325150 && param_1 != D_003251C4) {
      func_00107BF0(e, param_3);
      continue;
    }
    func_001100A0(*(int *)(param_2 + 0x2c), &mtx);
    func_0012E6D0(d, mtx + 0x30, *(int *)(((short **)D_00325218)[i] + 10) + 0x48);
    type = *(int *)(*(int *)(((short **)D_00325218)[i] + 10) + 0x44);
    if (type == 2) {
      pp = &((short **)D_00325218)[i];
      r = *(float *)(*(int *)(*pp + 10) + 0x54);
      if (func_0012E9D0(d) < r * r)
        func_00107BF0(*pp, param_3);
    } else if (type == 3) {
      if (func_00131210(d[0]) < *(float *)(*(int *)(((short **)D_00325218)[i] + 10) + 0x54) &&
          func_00131210(d[1]) < *(float *)(*(int *)(((short **)D_00325218)[i] + 10) + 0x58) &&
          func_00131210(d[2]) < *(float *)(*(int *)(((short **)D_00325218)[i] + 10) + 0x5c))
        func_00107BF0(((short **)D_00325218)[i], param_3);
    }
  }
}
