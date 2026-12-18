/* _func_0011D310: the closest attempt so far, 99.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0011CF30.cpp */

void func_0011D310(unsigned int *o, unsigned int *e, int p)
{
  unsigned int func_00131310(...);
  float func_00131760(...);
  unsigned int idx;
  float s;
  float *f = (float *)o;
  idx = func_00131310() % e[0];
  o[0] = ((unsigned int *)e[1])[idx * 3];
  o[1] = ((unsigned int *)e[1])[idx * 3 + 1];
  o[2] = ((unsigned int *)e[1])[idx * 3 + 2];
  if (e[2] != e[0]) {
    idx = func_00131310() % e[2];
  }
  o[0xc] = ((unsigned int *)e[3])[idx * 3];
  o[0xd] = ((unsigned int *)e[3])[idx * 3 + 1];
  o[0xe] = ((unsigned int *)e[3])[idx * 3 + 2];
  s = func_00131760() * *(float *)(p + 0x10) + *(float *)(p + 0xc);
  f[0xc] = s * f[0xc];
  f[0xd] = s * f[0xd];
  f[0xe] = s * f[0xe];
  idx = func_00131310() % e[4];
  o[0xf] = ((unsigned int *)e[5])[idx * 4];
  o[0x10] = ((unsigned int *)e[5])[idx * 4 + 1];
  o[0x11] = ((unsigned int *)e[5])[idx * 4 + 2];
  o[0x12] = ((unsigned int *)e[5])[idx * 4 + 3];
  idx = func_00131310() % e[6];
  o[8] = ((unsigned int *)e[7])[idx * 2];
  o[9] = ((unsigned int *)e[7])[idx * 2 + 1];
  idx = func_00131310() % e[8];
  o[6] = ((unsigned int *)e[9])[idx * 4];
  o[7] = ((unsigned int *)e[9])[idx * 4 + 1];
  o[4] = ((unsigned int *)e[9])[idx * 4 + 2];
  o[5] = ((unsigned int *)e[9])[idx * 4 + 3];
  o[0x13] = 0;
  o[0x14] = *(unsigned int *)(p + 8);
  o[0x15] = func_00131310();
}
