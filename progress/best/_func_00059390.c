/* _func_00059390: the closest attempt so far, 95.6% match, by claude-sonnet-5-6-medium-3; it belongs in src/auto/text_00058610.cpp */

void func_00059390(char *param_1, float *param_2)
{
  extern float func_0012E780(float *, float *);
  void func_00059260(char *, float *);
  int func_00058C80(char *, float *);
  struct Vec2 {
    float x, y;
    __forceinline void scale(float s, const Vec2 &v) { x = s * v.x; y = s * v.y; }
  };
  Vec2 a, b, c, e;
  float dist[4];
  int order[4];
  int i, j;
  Vec2 t, u;

  if (func_0012E780(param_2, param_2 + 2) < 5.0f) {
    func_00059260(param_1, param_2);
    return;
  }
  *param_1 = 0;
  float f = param_2[8];
  *(float *)(param_1 + 0x24) = f;
  t.x = param_2[5];
  t.y = -param_2[4];
  a.scale(f, t);
  b.x = -a.x;
  b.y = -a.y;
  u.x = param_2[7];
  u.y = -param_2[6];
  c.scale(f, u);
  e.x = -c.x;
  e.y = -c.y;
  a.x += param_2[0];
  a.y += param_2[1];
  b.x += param_2[0];
  b.y += param_2[1];
  c.x += param_2[2];
  c.y += param_2[3];
  e.x += param_2[2];
  e.y += param_2[3];
  dist[0] = func_0012E780(&a.x, &c.x);
  dist[1] = func_0012E780(&a.x, &e.x);
  dist[2] = func_0012E780(&b.x, &c.x);
  dist[3] = func_0012E780(&b.x, &e.x);
  for (i = 0; i != 4; i++) {
    float best = 3.402823466e+38f;
    for (j = 0; j != 4; j++) {
      if (best > dist[j] && dist[j] > -1.0f) {
        order[i] = j;
        best = dist[j];
      }
    }
    dist[order[i]] = -1.0f;
  }
  for (i = 0; i != 4; i++) {
    switch (order[i]) {
    case 0:
      *(float *)(param_1 + 0x14) = a.x;
      *(float *)(param_1 + 0x18) = a.y;
      *(float *)(param_1 + 0x1c) = c.x;
      *(float *)(param_1 + 0x20) = c.y;
      break;
    case 1:
      *(float *)(param_1 + 0x14) = a.x;
      *(float *)(param_1 + 0x18) = a.y;
      *(float *)(param_1 + 0x1c) = e.x;
      *(float *)(param_1 + 0x20) = e.y;
      break;
    case 2:
      *(float *)(param_1 + 0x14) = b.x;
      *(float *)(param_1 + 0x18) = b.y;
      *(float *)(param_1 + 0x1c) = c.x;
      *(float *)(param_1 + 0x20) = c.y;
      break;
    case 3:
      *(float *)(param_1 + 0x14) = b.x;
      *(float *)(param_1 + 0x18) = b.y;
      *(float *)(param_1 + 0x1c) = e.x;
      *(float *)(param_1 + 0x20) = e.y;
      break;
    }
    switch (func_00058C80(param_1, param_2)) {
    case 0:
      return;
    case 2:
      param_2[8] *= 0.75f;
      func_00059390(param_1, param_2);
      return;
    }
  }
  param_1[0x4c] = 1;
  func_00059390(param_1, param_2);
}
