/* _func_001156F0: the closest attempt so far, 92.7% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_001154A0.cpp */

char func_001156F0(unsigned char *param_1, unsigned char *param_2)
{
  extern float _D_0032923C;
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
  __declspec(align(16)) float acc[16];
  __declspec(align(16)) float tmp[16];
  int key[4];
  __declspec(align(16)) float mat[16];
  unsigned char *obj = *(unsigned char **)(param_2 + 0x2c);
  unsigned int cur = param_2[0x23];
  unsigned int other = (*(unsigned char **)obj)[0x23];
  float weight = 1.0f;

  if (*(int **)(param_1 + 4) != (int *)(param_1 + 0x10)) {
    unsigned int count = 0;
    int *node;
    func_0012F0B0(acc);
    acc[15] = 1.0f;
    for (node = *(int **)(param_1 + 4); node != (int *)(param_1 + 0x10); node = (int *)*node) {
      if (count >= 8)
        break;
      int data = node[2];
      int anim = func_0011BDD0(*(int *)(data + 0x30), 0);
      if (anim != 0) {
        float f;
        float t;
        float s;
        func_00116490(data, *(unsigned short *)(anim + 2), key);
        func_0012B140(*(int *)(anim + 4), key, tmp);
        f = _D_0032923C - *(float *)(data + 0x28);
        if (!(f >= *(float *)(data + 0x2c)) && (int *)*node != (int *)(param_1 + 0x10) && count + 2 < 8)
          t = f / *(float *)(data + 0x2c);
        else
          t = 1.0f;
        s = weight * t;
        weight = (1.0f - t) * weight;
        acc[0] += tmp[0] * s;
        acc[1] += tmp[1] * s;
        acc[2] += tmp[2] * s;
        acc[4] += tmp[4] * s;
        acc[5] += tmp[5] * s;
        acc[6] += tmp[6] * s;
        acc[8] += tmp[8] * s;
        acc[9] += tmp[9] * s;
        acc[10] += tmp[10] * s;
        acc[12] += tmp[12] * s;
        acc[13] += tmp[13] * s;
        acc[14] += tmp[14] * s;
        if (node == *(int **)(param_1 + 4)) {
          if (*(char *)(key[0] + *(int *)(anim + 8)) != 0)
            func_00110330(param_2, 0);
          else
            func_00110330(param_2, 1);
        }
        --*(short *)(*(int *)(data + 0x30) + 0x2a);
        if (weight <= 0.0f)
          break;
        count += 2;
      }
    }
    func_00115170(*(int *)(param_1 + 0x1c), *(int *)(param_1 + 0x20), mat);
    func_0012F2E0(acc, mat);
    func_0012F250(param_2 + (cur + 1) * 0x40, acc, *(unsigned char **)obj + (other + 1) * 0x40);
    cur = 1 - cur;
    if (*(int *)(*(unsigned char **)obj + 0xd4) == D_00329238)
      other = 1 - other;
    func_0012F250(param_2 + (cur + 1) * 0x40, acc, *(unsigned char **)obj + (other + 1) * 0x40);
    *(unsigned short *)(obj + 6) &= ~1;
    return 1;
  }
  func_001151F0(*(int *)(param_1 + 0x1c), *(int *)(param_1 + 0x20), mat);
  unsigned char *dst = param_2 + (cur + 1) * 0x40;
  func_0012F250(dst, obj + *(int *)(obj + 0x18) * 0x40 + 0x20, mat);
  unsigned char *dst2 = param_2 + (2 - cur) * 0x40;
  func_0012F250(dst2, obj + (1 - *(int *)(obj + 0x18)) * 0x40 + 0x20, mat);
  func_0012F2E0(dst, *(unsigned char **)obj + (other + 1) * 0x40);
  unsigned char *base = *(unsigned char **)obj;
  if (*(int *)(base + 0xd4) == D_00329238)
    func_0012F2E0(dst2, base + (2 - other) * 0x40);
  else
    func_0012F2E0(dst2, base + (other + 1) * 0x40);
  return 1;
}
