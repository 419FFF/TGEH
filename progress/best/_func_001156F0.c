/* _func_001156F0: the closest attempt so far, 90.5% match, by claude-opus-medium-2; it belongs in src/auto/text_001154A0.cpp */

char func_001156F0(unsigned char *param_1, unsigned char *param_2)
{
  extern float _D_0032923C;
  extern float _D_001D27B0;
  extern float _D_001D27B8;
  extern int D_00329238;
  int func_0012F0B0(...);
  int func_0011BDD0(...);
  int func_00116490(...);
  int func_0012B140(...);
  int func_00110330(...);
  int func_00115170(...);
  int func_001151F0(...);
  int func_0012F250(...);
  int func_0012F2E0(...);
  __m128 dummy = _mm_setzero_ps();
  float acc[16];
  float tmp[16];
  int key[4];
  float mat[16];
  unsigned char *obj = *(unsigned char **)(param_2 + 0x2c);
  unsigned int cur = param_2[0x23];
  unsigned int other = (*(unsigned char **)obj)[0x23];
  float weight;
  int *node;
  unsigned int count;
  int data;
  int anim;
  float f;
  double t;
  double s;
  unsigned char *base;
  unsigned char *dst;
  unsigned char *dst2;
  int n;

  *(unsigned int *)&weight = 0x3f800000;
  if (*(int **)(param_1 + 4) != (int *)(param_1 + 0x10)) {
    count = 0;
    func_0012F0B0(acc);
    *(unsigned int *)&acc[15] = 0x3f800000;
    for (node = *(int **)(param_1 + 4); node != (int *)(param_1 + 0x10) && count < 8; node = (int *)*node) {
      data = node[2];
      anim = func_0011BDD0(*(int *)(data + 0x30), 0);
      if (anim != 0) {
        func_00116490(data, *(unsigned short *)(anim + 2), key);
        func_0012B140(*(int *)(anim + 4), key, tmp);
        f = (float)((double)_D_0032923C - (double)*(float *)(data + 0x28));
        if ((double)f < (double)*(float *)(data + 0x2c) && (int *)*node != (int *)(param_1 + 0x10) && count + 2 < 8)
          t = (double)f / (double)*(float *)(data + 0x2c);
        else
          t = _D_001D27B0;
        s = weight * t;
        weight = (float)(((double)_D_001D27B0 - t) * (double)weight);
        acc[0] = (float)(tmp[0] * s + acc[0]);
        acc[1] = (float)(tmp[1] * s + acc[1]);
        acc[2] = (float)(tmp[2] * s + acc[2]);
        acc[4] = (float)(tmp[4] * s + acc[4]);
        acc[5] = (float)(tmp[5] * s + acc[5]);
        acc[6] = (float)(tmp[6] * s + acc[6]);
        acc[8] = (float)(tmp[8] * s + acc[8]);
        acc[9] = (float)(tmp[9] * s + acc[9]);
        acc[10] = (float)(tmp[10] * s + acc[10]);
        acc[12] = (float)(tmp[12] * s + acc[12]);
        acc[13] = (float)(tmp[13] * s + acc[13]);
        acc[14] = (float)(tmp[14] * s + acc[14]);
        if (node == *(int **)(param_1 + 4)) {
          if (*(char *)(key[0] + *(int *)(anim + 8)) != 0)
            func_00110330(param_2, 0);
          else
            func_00110330(param_2, 1);
        }
        --*(short *)(*(int *)(data + 0x30) + 0x2a);
        if ((double)weight <= (double)_D_001D27B8)
          break;
        count += 2;
      }
    }
    func_00115170(*(int *)(param_1 + 0x1c), *(int *)(param_1 + 0x20), mat);
    func_0012F2E0(acc, mat);
    func_0012F250(param_2 + (cur + 1) * 0x40, acc, *(unsigned char **)obj + (other + 1) * 0x40);
    n = 1 - cur;
    if (*(int *)(*(unsigned char **)obj + 0xd4) == D_00329238)
      other = 1 - other;
    func_0012F250(param_2 + (n + 1) * 0x40, acc, *(unsigned char **)obj + (other + 1) * 0x40);
    *(unsigned short *)(obj + 6) &= ~1;
    return 1;
  }
  func_001151F0(*(int *)(param_1 + 0x1c), *(int *)(param_1 + 0x20), mat);
  dst = param_2 + (cur + 1) * 0x40;
  func_0012F250(dst, obj + *(int *)(obj + 0x18) * 0x40 + 0x20, mat);
  dst2 = param_2 + (2 - cur) * 0x40;
  func_0012F250(dst2, obj + (1 - *(int *)(obj + 0x18)) * 0x40 + 0x20, mat);
  func_0012F2E0(dst, *(unsigned char **)obj + (other + 1) * 0x40);
  base = *(unsigned char **)obj;
  if (*(int *)(base + 0xd4) == D_00329238)
    func_0012F2E0(dst2, base + (2 - other) * 0x40);
  else
    func_0012F2E0(dst2, base + (other + 1) * 0x40);
  return 1;
}
