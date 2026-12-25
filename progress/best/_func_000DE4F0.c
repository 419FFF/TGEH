/* _func_000DE4F0: the closest attempt so far, 98.4% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000DDB30.cpp */

void func_000DE4F0(int *param_1)
{
  extern int D_0031EA8C;
  extern float D_0031FC68, D_0031EA74, D_0031FC64, D_001D4C68, D_001D29D8, D_001E461C;
  extern float D_001D38B8, D_001D411C, D_001DADD0, D_001D2B64, D_001D31C8, D_001D27EC, D_001D27B8;
  extern float D_0031FC98, D_0031FCA0, D_0031FC9C, D_001D2BF4, D_001D27B0, D_001D35F8;
  extern char D_001DB864, D_001D70F8, D_0031FCA8, D_0031FCB4, D_001DB840;
  extern int D_0031E760, D_0031EC00, D_0031EF10, D_0031F220, D_0031F530;
  extern float D_0031EA68[3];
  float func_00131610(float, float);
  float func_00131210(float);
  int func_00103210(char *);
  void func_00103990(int, int);
  void func_001031A0(int, float);
  void func_00110060(int, void *);
  void func_000DCA80(void *, int *);
  void func_001105E0(int, void *, int);
  void func_000D5250(int, void *);
  void func_000DD770(void *, int *);
  void func_000DCB30(void);
  void func_0012E590(void *, void *);
  char func_000DC740(int, void *, float *, int, float *);
  void func_000DCAE0(void);
  void func_00091F00(void *);
  float func_0012E940(void *);
  void func_00091510(char *, int, void *, int, int);
  float func_0012EA60(void *);
  void func_0012ECA0(void *, float);
  void func_000DC610(int *, void *);
  void func_0012ED20(void *, void *, float);
  void func_000DC9E0(void);
  __declspec(align(16)) float mat[16];
  float hit[3];
  float pos[3];
  float tmp[3];
  float buf[16];
  float *vel;
  float old;
  float v;
  float k;
  float len;
  int obj;

  if (D_0031EA8C != 0) {
    old = *(float *)&param_1[0xbd];
    D_0031FC68 = ((D_0031EA74 - D_0031FC64) * D_001D4C68 + D_0031FC68) * D_001D29D8;
    D_0031FC64 = D_0031FC68 * 0.04f + D_0031FC64;
    v = func_00131610(D_0031FC64 - D_0031EA74, 1200.0f) * D_001D38B8;
    *(float *)&param_1[0xbd] = v;
    if (v > D_001D411C)
      *(float *)&param_1[0xbd] = 15.0f;
    else if (v < D_001DADD0)
      *(float *)&param_1[0xbd] = -15.0f;
    if (func_00131210(old) < D_001D2B64 && func_00131210(*(float *)&param_1[0xbd]) >= D_001D2B64)
      func_00103990(func_00103210(&D_001DB864), 0);
  }
  func_00110060(param_1[1], mat);
  func_000DCA80(mat, param_1);
  func_001105E0(param_1[1], mat, 0);
  func_000D5250(param_1[1], param_1 + 4);
  if (D_0031EA8C != 0) {
    func_000DD770(&D_0031E760, param_1);
    func_000DCB30();
    func_00110060(param_1[1], mat);
  }
  vel = (float *)(param_1 + 0x9b);
  func_0012E590(&mat[12], vel);
  if (func_000DC740(*param_1, mat, hit, 0, pos)) {
    func_000DCAE0();
    buf[12] = pos[0];
    buf[13] = pos[1];
    buf[14] = pos[2];
    func_00091F00(buf);
    if (func_0012E940(vel) > D_001D31C8)
      func_00091510(&D_001D70F8, D_0031E760, buf, 0, 0);
    func_0012EA60(hit);
    func_0012ECA0(hit, 5.0f);
    mat[12] = hit[0] + mat[12];
    mat[14] = hit[2] + mat[14];
    func_0012EA60(hit);
    func_0012ECA0(hit, 5.0f);
    vel[0] = vel[0] * 0.5f;
    ((float *)param_1)[0x9c] = ((float *)param_1)[0x9c] * 0.0f;
    ((float *)param_1)[0x9d] = ((float *)param_1)[0x9d] * 0.5f;
    func_0012E590(vel, hit);
  }
  func_000DC610(param_1, mat);
  if (D_0031FCA8 != 0) {
    if (-((float *)param_1)[0x9c] > D_001D31C8) {
      D_0031FC98 = *(float *)&param_1[0x10];
      D_0031FC9C = *(float *)&param_1[0x11];
      D_0031FCA0 = *(float *)&param_1[0x12];
      D_0031FC9C = D_0031FC9C - *(float *)(*param_1 + 0xf8);
      func_0012ED20(pos, vel, -1.0f);
      obj = *param_1;
      k = 0.0f;
      if (obj == D_0031EC00) k = 300.0f;
      if (obj == D_0031EF10) k = 250.0f;
      if (obj == D_0031F220) k = 200.0f;
      if (obj == D_0031F530) k = 150.0f;
      D_0031FC98 = D_0031FC98 - k;
      D_0031FCA0 = D_0031FCA0 - k;
      func_000DC9E0();
      if (k != 0.0f) {
        D_0031FC98 = (k = k + k) + D_0031FC98;
        func_000DC9E0();
        D_0031FCA0 = k + D_0031FCA0;
        func_000DC9E0();
        D_0031FC98 = D_0031FC98 - k;
        func_000DC9E0();
      }
    }
    v = -((float *)param_1)[0x9c];
    ((float *)param_1)[0x9c] = 0.0f;
    D_0031FCB4 = 1;
    if (v > D_001D31C8) {
      k = (v - D_001D31C8) * D_001D2BF4;
      if (k > D_001D27B0) k = 1.0f;
      func_001031A0(func_00103210(&D_001DB840), k);
      func_00103990(func_00103210(&D_001DB840), 0);
      D_0031FCB4 = 0;
      goto done;
    }
  }
  D_0031FCB4 = 1;
done:
  func_001105E0(param_1[1], mat, 0);
  func_000D5250(param_1[1], param_1 + 4);
  len = func_0012E940(vel);
  if (len > D_001D35F8) {
    func_0012ED20(tmp, vel, D_001D35F8 / len);
    vel[0] = tmp[0];
    vel[1] = tmp[1];
    vel[2] = tmp[2];
  }
  len = func_0012E940(D_0031EA68);
  if (len > D_001D35F8) {
    func_0012ED20(tmp, D_0031EA68, D_001D35F8 / len);
    D_0031EA68[0] = tmp[0];
    D_0031EA68[1] = tmp[1];
    D_0031EA68[2] = tmp[2];
  }
}
