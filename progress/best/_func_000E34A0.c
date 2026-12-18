/* _func_000E34A0: the closest attempt so far, 93.5% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_000E2F50.cpp */

void _func_000E34A0(int param_1, float *param_2)
{
  int func_0012F120(...);
  int func_0012ECD0(...);
  extern float D_001E461C, D_001DC030, D_001D27B8;
  double func_00131230(float);
  int func_0012F7A0(...);
  int func_00068DA0(...);
  int func_001105E0(...);
  float mat[16];
  float v2[4];
  float v1[4];
  volatile float pos[3];
  float rot[4];
  float *obj;
  float t;

  func_0012F120(mat);
  pos[0] = param_2[5];
  pos[1] = param_2[6];
  pos[2] = param_2[7];
  func_0012ECD0(v1, 0xbf800000);
  func_0012ECD0(v2, 0xbf800000);
  *param_2 = D_001E461C + *param_2;
  t = (float)(func_00131230((*param_2 / param_2[2]) * D_001DC030) * param_2[1]);
  t = param_2[0xb] / *(float *)(param_1 + 0xb7c) * t;
  obj = *(float **)&param_2[4];
  rot[0] = 0;
  rot[1] = 0;
  rot[2] = 1.0f;
  rot[3] = 0;
  v1[0] = obj[0x10];
  v1[1] = obj[0x11];
  v1[2] = obj[0x12];
  v1[1] = v1[1] - obj[0xd];
  if (t > D_001D27B8) {
    v1[0] = v1[0] - obj[0xc];
  } else {
    v1[0] = v1[0] + obj[0xc];
  }
  rot[3] = t;
  func_0012F7A0(v1, rot);
  func_00068DA0(mat, rot, v1);
  func_001105E0(*(int *)((char *)*(float **)&param_2[4] + 0x2c), mat, 0);
}
