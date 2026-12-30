/* 19 functions from 0x001360A0 to 0x00137090, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "render_state.h"

extern int g_vertex_x, g_vertex_y, g_vertex_z;
extern int g_texture_lock, D_003323A0, D_0033244C, D_00332340, D_003326D0;
extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(int *);
extern void __stdcall __imp__RtlEnterCriticalSection(int *);
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(int *);
int func_001378E0(...);
int flush_vertex(...);
int end_vertex_batch(...);
int func_0014B050(void);
int __stdcall func_0014AF40(int);
int func_0012F310(...);
int __stdcall func_0014ADB0(int, int *);
int MatrixStore(...);

extern short D_00332320, D_00332318;
extern float D_001DF788, D_001DF784, D_001DF780, float_1_0, float_half;
extern int g_render_target_width, g_render_target_height, D_00332454, D_00332434, D_00332438, D_0033243C, D_00332440, D_00332444, D_00332448;
extern int D_003321C0;
int floor_float_to_int(float);
void func_0012F120(float *);
void __stdcall func_0014B4E0(void*);
int func_00131460(float);
static inline unsigned int pack_color_001360A0(float *color) {
 unsigned int c=func_00131460(color[3]*255.0f);
 c<<=8; c|=func_00131460(color[0]*255.0f)&255;
 c<<=8; c|=func_00131460(color[1]*255.0f)&255;
 c<<=8; c|=func_00131460(color[2]*255.0f)&255;
 return c;
}

#pragma optimize("p", off)

void func_00136320(void)
{
    int i;
    func_001378E0(8, 1);
    i = 0xb4;
    do {
        flush_vertex();
        i--;
        *(float *)&g_vertex_x = 0.0f;
        *(float *)&g_vertex_y = 0.0f;
        *(float *)&g_vertex_z = 0.0f;
    } while (i != 0);
    end_vertex_batch();
}
void func_00136360(void) {
 extern int D_003326A8,D_00332240,D_00332334,D_00332714,D_001E832C;
 extern char D_00332711,D_00332720;
 void __stdcall func_0014B1D0(int,int); void __stdcall func_0014DF80(int);
 void func_00136320(void); void __stdcall func_0014F2F0(int);
 void func_000688D0(void); void func_0013CDD0(void);
 if(D_00332454){
  func_0014B1D0(D_00332334,D_00332240);
  func_0014DF80(D_00332454);
  D_00332454=0;
  if(D_003326A8){func_0014DF80(D_003326A8);D_003326A8=0;}
  RtlLeaveCriticalSection(&g_texture_lock);
 }else{
  func_00136320();
  if(D_00332720)func_0014F2F0(4); else func_0014F2F0(0);
  D_00332720=0;
  int h=func_0014B050();
  if(D_001E832C!=-1)func_0014AF40(D_001E832C);
  D_001E832C=h;
  func_000688D0();func_000688D0();func_000688D0();
  RtlLeaveCriticalSection(&g_texture_lock);
  func_0013CDD0();
 }
 D_00332711=0;D_00332714=0;D_0033244C=0;
}
int _func_00136440(void){return 0;}

void func_00136450(void) {
  RtlEnterCriticalSection(&g_texture_lock);
  int value = func_0014B050();
  func_0014AF40(value);
  RtlLeaveCriticalSection(&g_texture_lock);
}

void func_00136480(int a, int b) {
  RtlEnterCriticalSection(&g_texture_lock);
  D_0033244C = a;
  func_0012F310(&D_003323A0, b);
  func_0014ADB0(0, &D_003323A0);
  MatrixStore(&D_00332340, b);
  RtlLeaveCriticalSection(&g_texture_lock);
}

void func_001364D0(int a) {
  RtlEnterCriticalSection(&g_texture_lock);
  func_0014ADB0(6, (int *)a);
  MatrixStore(&D_003326D0, a);
  RtlLeaveCriticalSection(&g_texture_lock);
}

extern "C" void *memset(void *, int, unsigned int);
// Sets the viewport rectangle and the projection matrix for the current camera from a
// normalized screen rectangle (x0, x1, y1, y0 in -1..1). Uses the camera's own projection
// when one is set, otherwise a plain pixel-space projection. Writes the result into the
// shared viewport block and the render state, under the render lock.
void camera_set_viewport(float x0, float x1, float y1, float y0)
{
  float m[16];
  if (D_00332454 == 0) {
    float x = (float)D_00332320 * D_001DF788;
    x0 = x0 + x;
    float y = (float)D_00332318 * D_001DF784;
    y1 = y1 * 0.9405f + y;
    x1 = x1 + x;
    y0 = y0 * 0.9405f + y;
  }
  int width = g_render_target_width;
  int height = g_render_target_height;
  if (D_0033244C != 0) {
    char *q = (char *)D_0033244C;
    if (*(int *)(q + 0xf4) > 0 && *(int *)(q + 0xf8) > 0) {
      width = *(int *)(q + 0xf4);
      height = *(int *)(q + 0xf8);
    }
    int a = floor_float_to_int((x0 + 1.0f) * (float)width * 0.5f);
    int b = floor_float_to_int((1.0f - y0) * (float)height * 0.5f);
    int r = floor_float_to_int((x1 + 1.0f) * (float)width * 0.5f) + 1;
    int t = floor_float_to_int((1.0f - y1) * (float)height * 0.5f) + 1;
    if (r <= a) r = a + 1;
    if (t <= b) t = b + 1;
    if (a < 0) a = 0;
    if (b < 0) b = 0;
    if (a >= width) a = width - 1;
    if (b >= height) b = height - 1;
    if (r > width) r = width;
    if (t > height) t = height;
    if (r < 1) r = 1;
    if (t < 1) t = 1;
    memset(m, 0, sizeof(m));
    q = (char *)D_0033244C;
    if (*(unsigned char *)(q + 0xe0) & 1) {
      m[0] = (float)width * *(float *)(q + 0xe4) / (float)(r - a);
      m[5] = (float)height * *(float *)(q + 0xe8) / (float)(t - b);
      m[8] = (float)(width - r - a) / (float)(r - a);
      m[9] = -((float)(height - t - b) / (float)(t - b));
      m[10] = *(float *)(q + 0x104) / (*(float *)(q + 0xf0) - *(float *)(q + 0xec));
      m[15] = *(float *)(q + 0x104);
      m[14] = -(*(float *)(q + 0xec) * *(float *)(q + 0x104) / (*(float *)(q + 0xf0) - *(float *)(q + 0xec)));
    } else {
      float fw = (float)width;
      float s = (x0 + 1.0f) * fw * 0.5f;
      float fa = (float)r - s;
      float fb = (float_1_0 - y0) * (float)height * 0.5f;
      float fc = (float)t - fb;
      float ga = (float)a - s;
      float gb = (float)b - fb;
      float w = (x1 - x0) * (float)width * 0.5f;
      float h = (y0 - y1) * (float)height * 0.5f;
      m[0] = w * *(float *)(q + 0xe4) / (fa - ga);
      m[5] = h * *(float *)(q + 0xe8) / (fc - gb);
      m[8] = (2.0f * *(float *)(q + 0x108) + (w - (ga + fa))) / (fa - ga);
      m[9] = -((2.0f * *(float *)(q + 0x10c) + (h - (gb + fc))) / (fc - gb));
      m[10] = *(float *)(q + 0xf0) / (*(float *)(q + 0xf0) - *(float *)(q + 0xec));
      m[11] = 1.0f;
      m[14] = -(*(float *)(q + 0xec) * *(float *)(q + 0xf0) / (*(float *)(q + 0xf0) - *(float *)(q + 0xec)));
      m[10] = *(float *)(q + 0xf0) / (*(float *)(q + 0xf0) - *(float *)(q + 0xec));
      m[11] = 1.0f;
      m[14] = -(*(float *)(q + 0xec) * *(float *)(q + 0xf0) / (*(float *)(q + 0xf0) - *(float *)(q + 0xec)));
    }
    D_00332434 = a;
    D_00332438 = b;
    D_0033243C = r - a;
    D_00332440 = t - b;
    D_00332444 = 0;
    D_00332448 = 0x3f800000;
    if ((unsigned int)D_0033243C <= 0) D_0033243C = 1;
    if ((unsigned int)D_00332440 <= 0) D_00332440 = 1;
  } else {
    int a = floor_float_to_int((x0 + 1.0f) * (float)g_render_target_width * 0.5f);
    int b = floor_float_to_int((1.0f - y0) * (float)height * 0.5f);
    int r = floor_float_to_int((x1 + 1.0f) * (float)width * 0.5f) + 1;
    int t = floor_float_to_int((1.0f - y1) * (float)height * 0.5f) + 1;
    if (r <= a) r = a + 1;
    if (t <= b) t = b + 1;
    if (a < 0) a = 0;
    if (b < 0) b = 0;
    if (a >= width) a = width - 1;
    if (b >= height) b = height - 1;
    if (r > width) r = width;
    if (t > height) t = height;
    if (r < 1) r = 1;
    if (t < 1) t = 1;
    D_00332434 = a;
    D_00332438 = b;
    D_0033243C = r - a;
    D_00332440 = t - b;
    D_00332444 = 0;
    D_00332448 = 0x3f800000;
    if ((unsigned int)D_0033243C <= 0) D_0033243C = 1;
    if ((unsigned int)D_00332440 <= 0) D_00332440 = 1;
    func_0012F120(m);
  }
  RtlEnterCriticalSection(&g_texture_lock);
  func_0014ADB0(1, (int *)m);
  MatrixStore(&D_003321C0, m);
  RtlLeaveCriticalSection(&g_texture_lock);
  RtlEnterCriticalSection(&g_texture_lock);
  func_0014B4E0(&D_00332434);
  RtlLeaveCriticalSection(&g_texture_lock);
}

void render_draw_vertices(void) {
    int func_00137B20(...);
    func_00137B20();
}

int func_00136AF0(int *param) {
  extern int D_00332680;
  extern int D_00332724;
  int __stdcall func_0010C49A(int,int,int,int);
  int __stdcall func_001472B7(int);
  D_00332724 = func_0010C49A(*param, -1, 0, 4);
  func_001472B7((int)&D_00332680);
  return D_00332724;
}

void func_00136B20(void) {
    extern int D_00332724;
    int __stdcall MmFreeContiguousMemory(int);
    MmFreeContiguousMemory(D_00332724);
}

int func_00136B30(void) {
  int __stdcall func_001472B7(int);
  extern int D_0033269C, D_0033268C, D_00332694;
  int local[8];
  func_001472B7((int)local);
  return D_00332694 - local[5] - local[3] - local[7] + D_0033268C + D_0033269C;
}

int func_00136B70(void) {
    extern int D_00332340;
    return (int)&D_00332340;
}

/* Skinning: writes count 4x4 matrices to out, each the weighted sum of the bones' 3x4 matrices
   for that vertex (bone_mats[j] holds count matrices, bone_weights[j] is bone j's weight).
   With no bones, it just writes an identity matrix per vertex. */
void skin_blend_matrices(float *out_matrices, float **bone_mats, unsigned int count, float *bone_weights, unsigned int bone_count)
{
  void func_0012F120(float *);
  unsigned int i;
  unsigned int j;
  float w;
  float *m;

  if (bone_count > 0) {
    for (i = 0; i < count; i++, out_matrices += 16) {
      m = bone_mats[0] + i * 12;
      w = bone_weights[0];
      out_matrices[0] = w * m[0];
      out_matrices[1] = w * m[1];
      out_matrices[2] = w * m[2];
      out_matrices[4] = w * m[4];
      out_matrices[5] = w * m[5];
      out_matrices[6] = w * m[6];
      out_matrices[8] = w * m[8];
      out_matrices[9] = w * m[9];
      out_matrices[10] = w * m[10];
      out_matrices[12] = w * m[3];
      out_matrices[13] = w * m[7];
      out_matrices[14] = w * m[11];
      out_matrices[3] = 0;
      out_matrices[7] = 0;
      out_matrices[11] = 0;
      out_matrices[15] = 1;
      for (j = 1; j < bone_count; j++) {
        m = bone_mats[j] + i * 12;
        w = bone_weights[j];
        out_matrices[0] += w * m[0];
        out_matrices[1] += w * m[1];
        out_matrices[2] += w * m[2];
        out_matrices[4] += w * m[4];
        out_matrices[5] += w * m[5];
        out_matrices[6] += w * m[6];
        out_matrices[8] += w * m[8];
        out_matrices[9] += w * m[9];
        out_matrices[10] += w * m[10];
        out_matrices[12] += w * m[3];
        out_matrices[13] += w * m[7];
        out_matrices[14] += w * m[11];
      }
    }
  } else {
    for (i = 0; i < count; i++) {
      func_0012F120(out_matrices);
      out_matrices += 16;
    }
  }
}

int func_00136F80(void) {
    return 0;
}

void func_00136F90(short x, short y) {
  extern short D_00332320, D_00332318;
  if (x < -15) x = -15;
  else if (x > 15) x = 15;
  if (y < -15) y = -15;
  else if (y > 15) y = 15;
  D_00332320 = x;
  D_00332318 = y;
}

void func_00136FF0(unsigned int n)
{
  RtlEnterCriticalSection(&g_texture_lock);
  func_00088F10(0x95, n / 100);
  RtlLeaveCriticalSection(&g_texture_lock);
}

void func_00137030(void)
{
  RtlEnterCriticalSection(&g_texture_lock);
  func_00088F10(0x95, 0);
  RtlLeaveCriticalSection(&g_texture_lock);
}

void func_00137060(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  extern undefined4 D_003326C8;
  extern undefined4 D_003326A4;
  extern undefined4 D_00332430;
  extern undefined4 D_003323E0;
  *param_1 = D_003326C8;
  *param_2 = D_003326A4;
  *param_3 = D_00332430;
  *param_4 = D_003323E0;
  return;
}

