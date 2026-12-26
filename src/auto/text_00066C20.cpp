/* 7 functions from 0x00066C20 to 0x00067B3B, found by Ghidra. */
#include "common.h"

extern "C" void* __cdecl memset(void*,int,unsigned int);

static __forceinline void EaseA(float &r)
{
    float v = r;
    if (v > 1.0f)
        v = 1.0f;
    else if (v < 0.0f)
        v = 0.0f;
    v = 1.0f - v;
    v = v * v;
    r = 1.0f - v;
}

static __forceinline float Clamp01(float v)
{
    if (v > 1.0f)
        return 1.0f;
    if (v < 0.0f)
        return 0.0f;
    return v;
}

#define EASE_M(k) { float v = t[k]; if (v > 1.0f) v = 1.0f; else if (v < 0.0f) v = 0.0f; v = 1.0f - v; v = v * v; t[k] = 1.0f - v; }
#define EASE_S(k) { float v = t[k]; if (v > 1.0f) v = 1.0f; else if (v < 0.0f) v = 0.0f; t[k] = 1.0f - (1.0f - v) * (1.0f - v); }
#define EASE_V(k) v = t[k]; if (v > 1.0f) v = 1.0f; else if (v < 0.0f) v = 0.0f; v = 1.0f - v; v = v * v; v = 1.0f - v; t[k] = v;
#define EASE_C(k) if (t[k] > 1.0f) t[k] = 1.0f; else if (t[k] < 0.0f) t[k] = 0.0f; t[k] = 1.0f - (1.0f - t[k]) * (1.0f - t[k]);
static __forceinline float Square(float x) { return x * x; }
static __forceinline void Clamp(float &x) { if (x > 1.0f) x = 1.0f; else if (x < 0.0f) x = 0.0f; }
#define EASE_T(k) { if (t[k] > 1.0f) t[k] = 1.0f; else if (t[k] < 0.0f) t[k] = 0.0f; float u = Square(1.0f - t[k]); t[k] = 1.0f - u; }
static __forceinline double SquareD(double x) { return x * x; }
#define EASE_Q(k) { Clamp(t[k]); float u = (float)SquareD(1.0f - t[k]); t[k] = 1.0f - u; }
#define EASE_R(k) { Clamp(t[k]); double d = 1.0f - t[k]; d *= d; float u = (float)d; t[k] = 1.0f - u; }
#define EASE_P(k) { if (t[k] > 1.0f) t[k] = 1.0f; else if (t[k] < 0.0f) t[k] = 0.0f; t[k] = 1.0f - t[k]; } 
#define EASE_P2(k) t[k] = t[k] * t[k];
#define EASE_P3(k) t[k] = 1.0f - t[k];
struct LevelProgress {
    unsigned short b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1, rest : 8;
    char pad[0x2b2];
};
#define EASE_D(k) { double v = t[k]; if (v > 1.0f) v = 1.0f; else if (v < 0.0f) v = 0.0f; v = 1.0f - v; v = v * v; t[k] = 1.0f - v; }

struct LevelRecord {
    unsigned short flags;
    char pad[0x2b2];
};
#define EASE_W(k) { Clamp(t[k]); t[k] = (float)SquareD(1.0f - t[k]); t[k] = 1.0f - t[k]; }
static __forceinline float EaseF(float x) { Clamp(x); float d = (float)SquareD(1.0f - x); return 1.0f - d; }
#define EASE_X(k) { Clamp(t[k]); float u = 1.0f - t[k]; u = (float)((double)u * u); t[k] = 1.0f - u; }

/* Clamps to 0..1 and eases out. */
static __forceinline float EaseOut(const float &x)
{
    float v = x;
    if (v > 1.0f)
        v = 1.0f;
    else if (v < 0.0f)
        v = 0.0f;
    return 1.0f - (1.0f - v) * (1.0f - v);
}

#pragma optimize("y", on)
extern float D_001D27B0, D_00329234, D_002F7790, D_002F7788, D_001D4210, D_002F77A4, D_002F7780, D_001D5724, D_001D29E0, D_001D27B8;
void func_00066C20(void)
{
  int func_0011BDD0(int, int);
  void func_00133F30(int *);
  void func_001378E0(int, int);
  void func_00066A50(float *, float *, float *, float *);
  void func_00137AB0(void);
  void func_00120E70(float, float, float, float);
  void func_00120E20(float, float, float, float);
  void func_00120E00(int);
  void func_00120EA0(int, int, int, int);
  void func_00120ED0(int, int);
  void func_00120F60(float);
  void func_00120F70(float);
  void func_00120F80(float, float);
  void func_00120E50(float, float);
  int func_0013E469(char *, const char *, ...);
  void func_00121990(const char *, ...);
  char *func_000AFD10(const char *);
  float func_001219C0(const char *, ...);
  int func_00131410(float);
  extern int D_002F7784, D_002F7798, D_00313A74;
  extern unsigned char D_002F778C;
  extern unsigned char D_00310776[];
  int nameWords[8];
  char *const name = (char *)nameWords;
  int state[21];
  int state2[21];
  float rect[4];
  float uv1[2];
  float uv0[2];
  float t[6];
  float color[4];
  int count, total, time;
  float mix, w, glow, fade;
  int i;

  mix = (D_002F7790 * (1.0f - D_00329234) + D_002F7788 * D_00329234) * 0.025f;
  t[0] = (D_002F77A4 * (1.0f - D_00329234) + D_002F7780 * D_00329234) * D_001D5724;
  t[1] = t[0] - 0.1f;
  t[2] = t[1] - 0.1f;
  t[3] = t[2] - 0.1f;
  t[4] = t[3] - 0.1f;
  t[5] = t[4] - 0.1f;
  EASE_C(0) EASE_C(1) EASE_C(2) EASE_C(3) EASE_C(4) EASE_C(5)
  memset(state, 0, sizeof(state));
  state[0] = 1;
  state[1] = 1;
  state[2] = func_0011BDD0(D_002F7784, 0);
  state[6] = 3;
  state[10] = 4;
  state[11] = 5;
  state[12] = 0;
  state[18] = 6;
  state[17] = 0;
  state[19] = 2;
  func_00133F30(state);
  color[0] = 1.0f;
  color[1] = 1.0f;
  color[2] = 1.0f;
  color[3] = 1.0f;
  uv0[0] = 180.0f / 255.0f;
  uv0[1] = 0.0f;
  uv1[0] = 216.0f / 255.0f;
  uv1[1] = 63.0f / 255.0f;
  for (i = 0; i < 6; i++) {
    func_001378E0(8, 3);
    rect[0] = 60.0f - (1.0f - t[i]) * 120.0f;
    rect[1] = i * 60.0f + 50.0f;
    rect[2] = rect[0] + 30.0f;
    rect[3] = rect[1] + 40.0f;
    func_00066A50(color, rect, uv0, uv1);
    func_00137AB0();
  }
  --*(short *)(D_002F7784 + 0x2a);
  fade = mix;
  if (mix > 1.0f)
    fade = 1.0f;
  color[3] = 0.0f;
  if (mix > 1.0f) {
    float v = mix - 1.0f;
    color[3] = v - 1.5f;
    if (color[3] < 0.0f)
      color[3] = 0.0f;
    else if (color[3] > 1.0f) {
      D_002F778C = 1;
      color[3] = 1.0f;
    }
    if (v > 1.0f)
      v = 1.0f;
    mix = 0.4f;
    glow = v * v;
    fade = 1.0f - glow;
  } else {
    float v = (mix - 0.5f) * 2.0f;
    glow = 0.0f;
    if (v < 0.0f)
      mix = v + 1.0f;
    else
      mix = (1.0f - v) * 0.6f + 0.4f;
  }
  w = (1.0f - fade) * 0.6f + 0.4f;
  func_00120E70(1.0f, 1.0f, 1.0f, w);
  func_00120E20(0.0f, 0.0f, 640.0f, 480.0f);
  func_00120E00(D_00313A74);
  func_00120EA0(0, 0, 1, 0);
  func_00120ED0(4, 5);
  func_00120F60(1.0f);
  func_00120F70(1.0f);
  func_00120F80(2.0f, 2.0f);
  count = 1;
  total = 0;
  for (i = 0; i < 6; i++) {
    int flags = *(unsigned short *)(D_00310776 + i * 0x2b4);
    if (flags & 1) count++;
    if (flags & 2) count++;
    if (flags & 4) count++;
    if (flags & 8) count++;
    if (flags & 0x10) count++;
    if (flags & 0x20) count++;
    if (flags & 0x40) count++;
    if (flags & 0x80) count++;
    int max = i ? 8 : 5;
    float frac = (float)count / max;
    func_00120E70((1.0f - frac) * 0.8f + 0.2f, frac * 0.8f + 0.2f, 0.2f, t[i] * (w * w));
    func_0013E469(name, "%d/%d", count, max);
    float y = i * 60.0f + 50.0f;
    float slide = 1.0f - t[i];
    func_00120E50(slide * 120.0f + 540.0f, y);
    func_00121990(name);
    func_0013E469(name, "LEVEL%d_NAME", i);
    func_00120E50(120.0f, y - slide * 180.0f);
    func_00121990(func_000AFD10(name));
    total += count;
    count = 0;
  }
  float done = (float)total * (1.0f / 45.0f);
  time = func_00131410(done * 100.0f);
  func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
  func_00120EA0(1, 1, 1, 0);
  float size = mix * 5.0f;
  func_00120F60(size);
  func_00120F70(size);
  func_00120E50(320.0f, glow * 180.0f + 240.0f);
  func_00121990("%d%%", time);
  memset(state2, 0, sizeof(state2));
  state2[0] = 2;
  state2[1] = 2;
  state2[2] = func_0011BDD0(D_002F7798, 0);
  state2[6] = 3;
  state2[10] = 4;
  state2[11] = 5;
  state2[12] = 0;
  state2[18] = 6;
  state2[17] = 0;
  state2[19] = 2;
  func_00133F30(state2);
  func_001378E0(8, 7);
  color[0] = 1.0f;
  color[1] = 1.0f;
  color[2] = 1.0f;
  uv0[0] = 0.0f;
  uv0[1] = 0.0f;
  uv1[0] = 0.25f;
  uv1[1] = 0.25f;
  rect[0] = 570.0f;
  rect[1] = 420.0f;
  rect[2] = 600.0f;
  rect[3] = 450.0f;
  func_00066A50(color, rect, uv0, uv1);
  func_00137AB0();
  --*(short *)(D_002F7798 + 0x2a);
  func_00120E70(1.0f, 1.0f, 1.0f, color[3]);
  func_00120EA0(0, 1, 1, 0);
  func_00120F60(0.7f);
  func_00120F70(0.7f);
  func_00120E50(560.0f - func_001219C0(func_000AFD10("CONTINUE")), 435.0f);
  func_00121990(func_000AFD10("CONTINUE"));
}

extern "C" void* __cdecl memset(void*,int,unsigned int);
#pragma optimize("p", on)
