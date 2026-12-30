#include "common.h"
#include "ghidra.h"

/* 18 functions from 0x0011DF00 to 0x0011EE3D, found by Ghidra. */

extern "C" void *__cdecl memset(void *, int, unsigned int);
extern float float_4_0;
extern float float_3_0;
struct FBox { float v; FBox(float x) : v(x) {} };
static __forceinline void Hermite3(float *o, float a, float b, FBox cb)
{
  float c = cb.v;
  long double la = a;
  long double lb = b;
  long double lc = c;
  long double t = lc * float_4_0;
  long double s = lb + la;
  o[0] = (float)((s + s) - t);
  o[1] = (float)(t - (la + lb * (long double)(float)float_3_0));
  o[2] = (float)lb;
}
static __forceinline void QuadraticCoefficients(float *out, float p0, float p1, float p2);
static __forceinline void SetCurves(int param_1, int param_2)
{
  *(int *)(param_1 + 0x90) = *(int *)(param_2 + 0x28);
  *(int *)(param_1 + 0x94) = *(int *)(param_2 + 0x2c);
  *(int *)(param_1 + 0x98) = *(int *)(param_2 + 0x30);
  *(int *)(param_1 + 0x9c) = *(int *)(param_2 + 0x34);
  *(int *)(param_1 + 0x78) = *(int *)(param_2 + 0x10);
  *(int *)(param_1 + 0x7c) = *(int *)(param_2 + 0x14);
  *(int *)(param_1 + 0x80) = *(int *)(param_2 + 0x18);
  *(int *)(param_1 + 0x84) = *(int *)(param_2 + 0x1c);
  *(int *)(param_1 + 0x88) = *(int *)(param_2 + 0x20);
  *(int *)(param_1 + 0x8c) = *(int *)(param_2 + 0x24);
  *(int *)(param_1 + 0xdc) = *(int *)(param_2 + 0x74);
  *(int *)(param_1 + 0xe0) = *(int *)(param_2 + 0x78);
  *(int *)(param_1 + 0xe4) = *(int *)(param_2 + 0x7c);
  *(int *)(param_1 + 0xe8) = *(int *)(param_2 + 0x80);
  QuadraticCoefficients((float *)(param_1 + 0x60), *(float *)(param_2 + 4), *(float *)(param_2 + 8), *(float *)(param_2 + 0xc));
  QuadraticCoefficients((float *)(param_1 + 0xa0), *(float *)(param_2 + 0x38), *(float *)(param_2 + 0x48), *(float *)(param_2 + 0x58));
  QuadraticCoefficients((float *)(param_1 + 0xac), *(float *)(param_2 + 0x3c), *(float *)(param_2 + 0x4c), *(float *)(param_2 + 0x5c));
  QuadraticCoefficients((float *)(param_1 + 0xb8), *(float *)(param_2 + 0x40), *(float *)(param_2 + 0x50), *(float *)(param_2 + 0x60));
  QuadraticCoefficients((float *)(param_1 + 0xc4), *(float *)(param_2 + 0x44), *(float *)(param_2 + 0x54), *(float *)(param_2 + 0x64));
  QuadraticCoefficients((float *)(param_1 + 0xd0), *(float *)(param_2 + 0x68), *(float *)(param_2 + 0x6c), *(float *)(param_2 + 0x70));
  }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
template<int K, int T = 0> struct CurveSetterB {
  static __forceinline void Curve(int k, float *out, float p0, float p1, float p2)
  {
    out[0] = (p0 + p2) * 2.0f - p1 * 4.0f;
    if (k == 4) {
      if (K > 0) _ReadWriteBarrier();
      if (K > 1) _ReadWriteBarrier();
      if (K > 2) _ReadWriteBarrier();
      if (K > 3) _ReadWriteBarrier();
      if (K > 4) _ReadWriteBarrier();
      if (K > 5) _ReadWriteBarrier();
      if (K > 6) _ReadWriteBarrier();
      if (K > 7) _ReadWriteBarrier();
      if (K > 8) _ReadWriteBarrier();
      if (K > 9) _ReadWriteBarrier();
      if (K > 10) _ReadWriteBarrier();
      if (K > 11) _ReadWriteBarrier();
      if (K > 12) _ReadWriteBarrier();
      if (K > 13) _ReadWriteBarrier();
      if (K > 14) _ReadWriteBarrier();
      if (K > 15) _ReadWriteBarrier();
      if (K > 16) _ReadWriteBarrier();
      if (K > 17) _ReadWriteBarrier();
      if (K > 18) _ReadWriteBarrier();
    }
    out[1] = p1 * 4.0f - (p0 * 3.0f + p2);
    out[2] = p0;
  }
  static __forceinline void Set(int param_1, int param_2)
  {
    *(int *)(param_1 + 0x90) = *(int *)(param_2 + 0x28);
    *(int *)(param_1 + 0x94) = *(int *)(param_2 + 0x2c);
    *(int *)(param_1 + 0x98) = *(int *)(param_2 + 0x30);
    *(int *)(param_1 + 0x9c) = *(int *)(param_2 + 0x34);
    *(int *)(param_1 + 0x78) = *(int *)(param_2 + 0x10);
    *(int *)(param_1 + 0x7c) = *(int *)(param_2 + 0x14);
    *(int *)(param_1 + 0x80) = *(int *)(param_2 + 0x18);
    *(int *)(param_1 + 0x84) = *(int *)(param_2 + 0x1c);
    *(int *)(param_1 + 0x88) = *(int *)(param_2 + 0x20);
    *(int *)(param_1 + 0x8c) = *(int *)(param_2 + 0x24);
    *(int *)(param_1 + 0xdc) = *(int *)(param_2 + 0x74);
    *(int *)(param_1 + 0xe0) = *(int *)(param_2 + 0x78);
    *(int *)(param_1 + 0xe4) = *(int *)(param_2 + 0x7c);
    *(int *)(param_1 + 0xe8) = *(int *)(param_2 + 0x80);
    Curve(0, (float *)(param_1 + 0x60), *(float *)(param_2 + 4), *(float *)(param_2 + 8), *(float *)(param_2 + 0xc));
    Curve(2, (float *)(param_1 + 0xa0), *(float *)(param_2 + 0x38), *(float *)(param_2 + 0x48), *(float *)(param_2 + 0x58));
    Curve(4, (float *)(param_1 + 0xac), *(float *)(param_2 + 0x3c), *(float *)(param_2 + 0x4c), *(float *)(param_2 + 0x5c));
    Curve(6, (float *)(param_1 + 0xb8), *(float *)(param_2 + 0x40), *(float *)(param_2 + 0x50), *(float *)(param_2 + 0x60));
    Curve(8, (float *)(param_1 + 0xc4), *(float *)(param_2 + 0x44), *(float *)(param_2 + 0x54), *(float *)(param_2 + 0x64));
    Curve(10, (float *)(param_1 + 0xd0), *(float *)(param_2 + 0x68), *(float *)(param_2 + 0x6c), *(float *)(param_2 + 0x70));
    if (T & 1) _ReadWriteBarrier();
    *(int *)(param_1 + 0x58) = 0;
    if (T & 2) _ReadWriteBarrier();
    *(int *)(param_1 + 0x5c) = 0;
    if (T & 4) _ReadWriteBarrier();
    *(char *)(param_1 + 0x54) = 1;
  }
};
struct Blk100 { int d[25]; };
struct Blk30 { int d[12]; };

void emitter_reset(int param_1)
{
  uint i;
  *(volatile int *)(param_1 + 0x4c) = 0;
  for (i = 0; i < *(uint *)(param_1 + 0x15c); i++) {
    *(undefined4 *)(*(int *)(param_1 + 0x160) + i * 0x58 + 0x20) = 0;
  }
}

bool func_0011DF40(int param_1)
{
  return *(int *)(param_1 + 0x4c) != 0;
}

// Advances one particle emitter by the frame's time: runs its update callback,
// moves and recycles particles (spawning new ones at the emitter's rate), and
// copies the live particles' position, colour and size into the render buffer.
// Returns true when the frame was handled.
bool particle_emitter_update(void* instance, void* model, float* pose)
{
    extern int g_renderTransformOverride;
    extern char D_003281E8;
    extern float g_time;
    void func_0011D450(void*, unsigned, float, float*, void*);
    int floor_float_to_int(float);
    void func_0011D310(float*, int, float*);
    void vec3_rotate(void*, const void*);
    void vec3_scale(float*, const float*, float);
    unsigned char func_00131460(float);
    typedef void (*UpdateCallback)(char*, char*, float*);
    struct Vec { float x, y, z; };

    char* emitter = (char*)instance;
    char* render = (char*)model;
    float remaining = 0.0f;
    if (g_renderTransformOverride != 0) return true;
    if (*(float*)(emitter + 0x168) < 0.0f) {
        *(float*)(emitter + 0x168) = g_time;
        if (*(int*)(emitter + 0x4c) == 2) *(int*)(emitter + 0x4c) = 1;
        *(float*)(emitter + 0x16c) = pose[12];
        *(float*)(emitter + 0x170) = pose[13];
        *(float*)(emitter + 0x174) = pose[14];
        return true;
    }
    if (!D_003281E8) {
        UpdateCallback callback = *(UpdateCallback*)(*(char**)(emitter + 0x50) + 0x140);
        if (callback) callback(emitter, render, pose);
    }
    float delta = g_time - *(float*)(emitter + 0x168);
    *(float*)(emitter + 0x168) = g_time;
    if (delta > 0.04f) *(int*)&delta = 0x3d23d70a;
    if (!D_003281E8) {
        func_0011D450(*(void**)(emitter + 0x160), *(unsigned*)(emitter + 0x15c), delta, (float*)(emitter + 0x54), render);
        switch (*(int*)(emitter + 0x4c)) {
        case 1:
            if (*(float*)(emitter + 0x148) <= 0.0f) break;
            {
                if (*(float*)(emitter + 0x178) > delta) {
                    *(float*)(emitter + 0x178) -= delta;
                } else {
                    remaining = delta - *(float*)(emitter + 0x178);
                    int spawned = floor_float_to_int(remaining * *(float*)(emitter + 0x148)) + 1;
                    *(float*)(emitter + 0x178) = spawned * *(float*)(emitter + 0x14c) + *(float*)(emitter + 0x178) - delta;
                }
            }
            break;
        case 2:
            *(int*)(emitter + 0x4c) = 1;
            break;
        }
    }
    for (unsigned i = 0; i < *(unsigned*)(emitter + 0x15c); i++) {
        float* particle = (float*)(*(char**)(emitter + 0x160) + i * 0x58);
        if (!D_003281E8 && remaining > 0.0f && particle[8] == 0.0f) {
            Vec points[2];
            Vec &to = points[0], &from = points[1];
            func_0011D310(particle, *(int*)(*(char**)(emitter + 0x50) + 0x2c), (float*)(emitter + 0x54));
            vec3_rotate(particle + 12, pose);
            vec3_rotate(particle, pose);
            float blend = remaining / delta;
            vec3_scale(&from.x, (float*)(emitter + 0x16c), blend);
            vec3_scale(&to.x, pose + 12, 1.0f - blend);
            particle[0] += to.x + from.x;
            particle[1] = particle[1] + (from.y + to.y);
            particle[2] += to.z + from.z;
            func_0011D450(particle, 1, remaining, (float*)(emitter + 0x54), render);
            remaining -= *(float*)(emitter + 0x14c);
        }
        if (*(int*)(emitter + 0x164) == 0) {
            float* dest = (float*)(*(char**)(render + 0x14c) + *(int*)(render + 0x150) * i);
            if (particle[8] == 0.0f) {
                dest[8] = 0.0f;
            } else {
                dest[8] = particle[8];
                dest[9] = particle[9];
                dest[0] = particle[0];
                dest[1] = particle[1];
                dest[2] = particle[2];
                dest[6] = particle[6];
                dest[7] = particle[7];
                dest[4] = particle[4];
                dest[5] = particle[5];
                ((unsigned char*)dest)[12] = func_00131460(particle[17] * 255.0f);
                ((unsigned char*)dest)[13] = func_00131460(particle[16] * 255.0f);
                ((unsigned char*)dest)[14] = func_00131460(particle[15] * 255.0f);
                ((unsigned char*)dest)[15] = func_00131460(particle[18] * 255.0f);
                ((int*)dest)[11] = ((int*)particle)[21];
            }
        } else if (particle[8] != 0.0f) {
            unsigned char* color = (unsigned char*)(particle + 3);
            color[0] = func_00131460(particle[17] * 255.0f);
            color[1] = func_00131460(particle[16] * 255.0f);
            color[2] = func_00131460(particle[15] * 255.0f);
            color[3] = func_00131460(particle[18] * 255.0f);
            *(int*)(*(char**)(render + 0x14c) + *(int*)(render + 0x150) * i + 0x2c) = ((int*)particle)[21];
        }
    }
    if (!D_003281E8) {
        *(float*)(emitter + 0x54) += delta;
        if (*(float*)(emitter + 0x58) > 0.0f && *(float*)(emitter + 0x54) > *(float*)(emitter + 0x58)) *(int*)(emitter + 0x4c) = 0;
    }
    *(float*)(emitter + 0x16c) = pose[12];
    *(float*)(emitter + 0x170) = pose[13];
    *(float*)(emitter + 0x174) = pose[14];
    return true;
}

void func_0011E3A0(int self, int value) { int f=*(int *)(*(int *)(self+0x50)+0x144); if(f) { ((void (__cdecl *)(int,int))f)(self,value); } else { *(int *)(self+0x17c)=value; } }

int func_0011E3D0(int self) { int f=*(int *)(*(int *)(self+0x50)+0x148); if(f)return ((int (__cdecl *)(int))f)(self); return *(int *)(self+0x17c); }

void func_0011E3F0(void) { extern int D_003281EC,D_003281E4,D_003281D8,D_003281DC,D_003281E0; int particle_emitter_update(...),func_0011DE70(...),func_00115D60(...); if(D_003281EC==0){int local[6];local[2]=(int)particle_emitter_update;local[1]=0;local[3]=0;local[4]=0;local[5]=(int)func_0011DE70;D_003281E4=func_00115D60(local);D_003281D8=0;D_003281DC=0;D_003281E0=0;}D_003281EC++; }

void func_0011E450(void){extern int D_003281EC,D_003281D8,D_003281E4;int heap_free(...);int func_00115DD0(...);if(--D_003281EC==0){if(D_003281D8)heap_free(D_003281D8);func_00115DD0(D_003281E4);}}

void func_0011E480(int a0, int a1) {
    int particle_system_create(...);
    particle_system_create(a0, a1, 0, 0);
}

// Draws one quad as four vertices (a triangle strip or fan, as set up by
// func_001378E0). Corners are (left, top) to (right, bottom) at depth z. color
// (ARGB, packed once) and uv_top_left / uv_bottom_right (texture coordinates) are
// optional: pass NULL to skip them.
void draw_screen_quad(float left, float top, float right, float bottom, int *uv_top_left,
                   int *uv_bottom_right, int *color, float z)
{
  int pack_argb(int, int, int, int);
  void func_001378E0(int, int);
  void flush_vertex(void);
  extern float g_vertex_x, g_vertex_y, g_vertex_z;
  void func_00137A60(int);
  void func_00137A90(int, int);
  void end_vertex_batch(void);
  int argb;
  int flags;

  if (color)
    argb = pack_argb(color[0], color[1], color[2], color[3]);
  flags = 1;
  if (uv_top_left)
    flags = 5;
  if (color)
    flags |= 2;
  func_001378E0(8, flags);

  flush_vertex();
  g_vertex_x = left;
  g_vertex_y = top;
  g_vertex_z = z;
  if (color)
    func_00137A60(argb);
  if (uv_top_left)
    func_00137A90(uv_top_left[0], uv_top_left[1]);

  flush_vertex();
  g_vertex_x = right;
  g_vertex_y = top;
  g_vertex_z = z;
  if (color)
    func_00137A60(argb);
  if (uv_top_left)
    func_00137A90(uv_bottom_right[0], uv_top_left[1]);

  flush_vertex();
  g_vertex_x = right;
  g_vertex_y = bottom;
  g_vertex_z = z;
  if (color)
    func_00137A60(argb);
  if (uv_top_left)
    func_00137A90(uv_bottom_right[0], uv_bottom_right[1]);

  flush_vertex();
  g_vertex_x = right;
  g_vertex_y = bottom;
  g_vertex_z = z;
  if (color)
    func_00137A60(argb);
  if (uv_top_left)
    func_00137A90(uv_bottom_right[0], uv_bottom_right[1]);

  flush_vertex();
  g_vertex_x = left;
  g_vertex_y = bottom;
  g_vertex_z = z;
  if (color)
    func_00137A60(argb);
  if (uv_top_left)
    func_00137A90(uv_top_left[0], uv_bottom_right[1]);

  flush_vertex();
  g_vertex_x = left;
  g_vertex_y = top;
  g_vertex_z = z;
  if (color)
    func_00137A60(argb);
  if (uv_top_left)
    func_00137A90(uv_top_left[0], uv_top_left[1]);
  end_vertex_batch();
}

void func_0011E690(int param_1, char *param_2, char param_3)
{
  extern int D_0032924C;
  int func_0011FF70(...); int func_00115E70(...); int func_001364D0(...);
  int func_0011BDD0(...); int render_apply_material(...); int func_0013C0F0(...);
  void func_0012F120(void *);
  int n;
  int *p;
  __declspec(align(16)) char local_50[64];

  if (*(int *)(param_1 + 0x14c) != 0) {
    if (param_3 != 0) {
      if (*(int *)(param_1 + 0x120) == 0)
        return;
    } else if (*(int *)(param_1 + 0x120) != 0) {
      func_0011FF70(param_1, param_2);
      return;
    }
    func_0012F120(local_50);
    if ((*(unsigned char *)(param_1 + 0x154) & 8) != 0) {
      if (*(int *)(param_1 + 0x158) != 0)
        func_00115E70(*(int *)(param_1 + 0x158), param_1, param_2);
      func_001364D0(local_50);
    } else {
      if (*(int *)(param_1 + 0x158) != 0)
        func_00115E70(*(int *)(param_1 + 0x158), param_1, local_50);
      func_001364D0(param_2);
    }
    p = (int *)(param_1 + 0xfc);
    n = 4;
    do {
      if (p[-6] != 0)
        *p = func_0011BDD0(p[-6], 0);
      else
        *p = 0;
      p++;
      n--;
    } while (n != 0);
    render_apply_material(param_1 + 0xf4);
    if (*(int *)(param_1 + 0xe4) != 0)
      *(short *)(*(int *)(param_1 + 0xe4) + 0x2a) -= 1;
    if (*(int *)(param_1 + 0xe8) != 0)
      *(short *)(*(int *)(param_1 + 0xe8) + 0x2a) -= 1;
    if (*(int *)(param_1 + 0xec) != 0)
      *(short *)(*(int *)(param_1 + 0xec) + 0x2a) -= 1;
    if (*(int *)(param_1 + 0xf0) != 0)
      *(short *)(*(int *)(param_1 + 0xf0) + 0x2a) -= 1;
    D_0032924C = D_0032924C + 1;
    func_0013C0F0(*(int *)(param_1 + 0xe0), *(int *)(param_1 + 0x14c), *(int *)(param_1 + 0x154), *(int *)(param_1 + 0x150));
  }
}

void func_0011E7E0(int param_1)
{
  int heap_free(...);
  heap_free(*(undefined4 *)(param_1 + 0x14c));
  *(undefined4 *)(param_1 + 0x14c) = 0;
  return;
}

void func_0011E800(int param_1)
{
  int func_00116A90(...);
  undefined4 uVar1;
  
  uVar1 = func_00116A90(*(int *)(param_1 + 0x150) * *(int *)(param_1 + 0x148),1,1);
  *(undefined4 *)(param_1 + 0x14c) = uVar1;
  return;
}

void particle_mesh_set_system(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x158) = param_2;
  return;
}

int particle_mesh_create(int param_1, char *param_2)
{
    extern int D_003281F0;
    int object_create(...);
    int func_0011BF40(...);
    int func_0013C000(...);
    int func_00116A90(...);
    int obj;
    int size;
    unsigned int i;

    obj = object_create(param_1, D_003281F0, 0x160);
    *(Blk100 *)(obj + 0xe4) = *(Blk100 *)(param_2 + 0x80);
    if (*param_2 != 0) {
        *(int *)(obj + 0xe4) = func_0011BF40(param_2, 0);
    } else {
        *(int *)(obj + 0xe4) = 0;
    }
    *(int *)(obj + 0x148) = *(int *)(param_2 + 0xe4);
    *(int *)(obj + 0x154) = *(int *)(param_2 + 0xf0);
    *(int *)(obj + 0xe0) = func_0013C000(*(int *)(obj + 0x148));
    size = *(int *)(param_2 + 0xec);
    if (size == 0) size = 0x30;
    *(int *)(obj + 0x150) = size;
    *(int *)(obj + 0x14c) = func_00116A90(*(int *)(obj + 0x148) * size, 1, 1);
    if (*(int *)(param_2 + 0xe8) != 0 && *(int *)(obj + 0x14c) != 0) {
        for (i = 0; i < *(unsigned int *)(obj + 0x148); i++) {
            *(Blk30 *)(*(int *)(obj + 0x150) * i + *(int *)(obj + 0x14c)) = *(Blk30 *)(*(int *)(param_2 + 0xe8) + i * 0x30);
        }
    }
    return obj;
}

void func_0011E950(int p){int func_0011B990(...);int heap_free(...);int func_0013C020(int);func_0011B990(*(int*)(p+0xe4));heap_free(*(int*)(p+0x14c));*(int*)(p+0x14c)=0;func_0013C020(*(int*)(p+0xe0));}

void func_0011E990(void){extern int D_003281F4,D_003281F0;int func_000688D0(...);int func_0011E950(...);int func_0011E690(...);int func_00110370(...);int local[7];if(!D_003281F4){func_000688D0();local[4]=0;local[3]=(int)func_0011E950;local[1]=(int)func_0011E690;local[2]=0;D_003281F0=func_00110370(local);}D_003281F4++;}

// Creates one curve track: a 0xf0-byte object from the pool in D_003281F8, with
// count keyframes in a buffer of count * 0x18 bytes and its curves set from the
// descriptor desc (count is its first word). Returns the track.
int func_0011E9E0(int *desc)
{
  int func_00116070(...);
  int func_00116A90(...);
  extern int D_003281F8;
  int track, count;

  track = func_00116070(D_003281F8, 0xf0);
  count = *desc;
  *(int *)(track + 0x50) = count;
  *(int *)(track + 0xec) = func_00116A90(count * 0x18, 1, 1);
  CurveSetterB<13, 6>::Set(track, (int)desc);
  *(char *)(track + 0x4c) = 1;
  return track;
}

/* power-basis coefficients of a quadratic Bezier */
static __forceinline void QuadraticCoefficients(float *out, float p0, float p1, float p2)
{
  out[0] = (p0 + p2) * 2.0f - p1 * 4.0f;
  out[1] = p1 * 4.0f - (p0 * 3.0f + p2);
  out[2] = p0;
}

/* Loads a path's keyframe data into a curve state: copies the four key values
   at +0x28..+0x34 and the ten at +0x10..+0x24 and +0x74..+0x80 into the curve,
   computes the quadratic coefficients of each axis from its three control
   values, and resets the curve's play position and state. */
void func_0011EC30(int curve, int path)
{
  *(int *)(curve + 0x90) = *(int *)(path + 0x28);
  *(int *)(curve + 0x94) = *(int *)(path + 0x2c);
  *(int *)(curve + 0x98) = *(int *)(path + 0x30);
  *(int *)(curve + 0x9c) = *(int *)(path + 0x34);
  *(int *)(curve + 0x78) = *(int *)(path + 0x10);
  *(int *)(curve + 0x7c) = *(int *)(path + 0x14);
  *(int *)(curve + 0x80) = *(int *)(path + 0x18);
  *(int *)(curve + 0x84) = *(int *)(path + 0x1c);
  *(int *)(curve + 0x88) = *(int *)(path + 0x20);
  *(int *)(curve + 0x8c) = *(int *)(path + 0x24);
  *(int *)(curve + 0xdc) = *(int *)(path + 0x74);
  *(int *)(curve + 0xe0) = *(int *)(path + 0x78);
  *(int *)(curve + 0xe4) = *(int *)(path + 0x7c);
  *(int *)(curve + 0xe8) = *(int *)(path + 0x80);
  QuadraticCoefficients((float *)(curve + 0x60), *(float *)(path + 4), *(float *)(path + 8), *(float *)(path + 0xc));
  QuadraticCoefficients((float *)(curve + 0xa0), *(float *)(path + 0x38), *(float *)(path + 0x48), *(float *)(path + 0x58));
  QuadraticCoefficients((float *)(curve + 0xac), *(float *)(path + 0x3c), *(float *)(path + 0x4c), *(float *)(path + 0x5c));
  QuadraticCoefficients((float *)(curve + 0xb8), *(float *)(path + 0x40), *(float *)(path + 0x50), *(float *)(path + 0x60));
  QuadraticCoefficients((float *)(curve + 0xc4), *(float *)(path + 0x44), *(float *)(path + 0x54), *(float *)(path + 0x64));
  QuadraticCoefficients((float *)(curve + 0xd0), *(float *)(path + 0x68), *(float *)(path + 0x6c), *(float *)(path + 0x70));
  *(int *)(curve + 0x58) = 0;
  *(int *)(curve + 0x5c) = 0;
  *(char *)(curve + 0x54) = 1;
}
#pragma optimize("", on)

/* 19 functions from 0x0011EE40 to 0x0011FE22, found by Ghidra. */
struct V3f { int x, y, z; };

struct Particle0011EE40 { char active; float birth; float life; float vel[3]; };
struct Color0011EE40 { int c[4]; };
inline float Fraction0011EE40(float x, float start, float end) { return (x - start) / (end - start); }
inline float Quadratic0011EE40(const float *k, float x) { return (k[0] * x + k[1]) * x + k[2]; }
struct Vertex0011EE40 { float pos[3]; unsigned char b, g, r, a; Color0011EE40 uv; float width, height; };
struct Tint0011EE40 { float b, g, r, a; };
struct Mesh0011EE40 { char unk0[0x148]; unsigned int count; char *vertices; int stride; };
struct Matrix0011EE40 { float m[3][4]; V3f pos; float w; };
struct Emitter0011EE40 {
    char unk0[4]; char *owner; char unk8[0x44]; char mode; char unk4d[7]; char paused; char unk55[3];
    float emitTime; float lastTime; float rate[3]; float offset[3]; float velBase[3]; float velRange[3];
    float speedBase; float speedRange; float lifeBase; float lifeRange;
    float red[3]; float green[3]; float blue[3]; float alpha[3]; float size[3];
    Color0011EE40 uv; Particle0011EE40 *particles;
};

// Updates an emitter's particles for this frame: ages and fades the live ones,
// moves them by their velocity, and spawns new ones at the emitter's rate (up to one
// per whole unit of pending emission), each with random life, velocity and speed.
bool _func_0011EE40(Emitter0011EE40 *self, Mesh0011EE40 *mesh, Matrix0011EE40 *mtx)
{
    int _func_001163C0(char *);
    float _func_00116480(char *);
    unsigned char _func_00131460(float);
    float _func_00131760(void);
    float _func_0012EA60(float *);
    void vec3_scale_in_place(float *, float);
    void vec3_rotate(void *, const void *);
    extern float g_time;
    char *anim = *(char **)(self->owner + 8);
    if (_func_001163C0(anim) == 0) {
        if (self->paused) {
            return false;
        }
        self->paused = 1;
    } else {
        self->paused = 0;
    }
    float t, u;
    if (*(float *)(anim + 0x1c) == 0.0f) {
        t = g_time;
        u = 0.0f;
    } else {
        t = _func_00116480(anim);
        u = Fraction0011EE40(t, *(unsigned short *)(anim + 0x18), *(unsigned short *)(anim + 0x1a));
    }
    float dt = t - self->lastTime;
    float pending;
    if (!self->paused) {
        pending = Quadratic0011EE40(self->rate, u) * (t - self->emitTime);
        if (pending > 0.0f) {
            self->emitTime = t;
        }
    } else {
        pending = 0.0f;
    }
    Particle0011EE40 *p = self->particles;
    for (unsigned int i = 0; i < mesh->count; p++, i++) {
        Vertex0011EE40 *v = (Vertex0011EE40 *)(mesh->vertices + mesh->stride * i);
        if (p->active) {
            if (p->birth + p->life < t) {
                p->active = 0;
                v->width = 0.0f;
            } else {
                float f = (t - p->birth) / p->life;
                Tint0011EE40 c;
                c.r = Quadratic0011EE40(self->red, f);
                c.g = Quadratic0011EE40(self->green, f);
                c.b = Quadratic0011EE40(self->blue, f);
                c.a = Quadratic0011EE40(self->alpha, f);
                v->b = _func_00131460(c.b * 255.0f);
                v->g = _func_00131460(c.g * 255.0f);
                v->r = _func_00131460(c.r * 255.0f);
                v->a = _func_00131460(c.a * 255.0f);
                v->height = v->width = Quadratic0011EE40(self->size, f);
                v->pos[0] += dt * p->vel[0];
                v->pos[1] += dt * p->vel[1];
                v->pos[2] += dt * p->vel[2];
                self->paused = 0;
            }
        }
        if (pending > 0.0f && !p->active) {
            if (self->mode == 1) {
                p->active = 1;
                p->birth = t;
                p->life = _func_00131760() * self->lifeRange + self->lifeBase;
                p->vel[0] = (_func_00131760() - 0.5f) * self->velRange[0] + self->velBase[0];
                p->vel[1] = (_func_00131760() - 0.5f) * self->velRange[1] + self->velBase[1];
                p->vel[2] = (_func_00131760() - 0.5f) * self->velRange[2] + self->velBase[2];
                _func_0012EA60(p->vel);
                vec3_scale_in_place(p->vel, (_func_00131760() - 0.5f) * self->speedRange + self->speedBase);
                vec3_rotate(p->vel, mtx);
                v->pos[0] = ((float *)&mtx->pos)[0];
                v->pos[1] = ((float *)&mtx->pos)[1];
                v->pos[2] = ((float *)&mtx->pos)[2];
                p->vel[0] += self->offset[0];
                p->vel[1] += self->offset[1];
                p->vel[2] += self->offset[2];
                v->uv.c[0] = self->uv.c[0];
                v->uv.c[1] = self->uv.c[1];
                v->uv.c[2] = self->uv.c[2];
                v->uv.c[3] = self->uv.c[3];
            }
            pending -= 1.0f;
        }
    }
    self->lastTime = t;
    return true;
}
#pragma optimize("", on)
int func_0011F200(int *param_1)
{
  int heap_free(...);
  return heap_free(param_1[0x3b]);
}

void __cdecl _func_0011F220(void)
{
    extern int _D_003281FC, _D_003281F8;
    int _func_0011F200(...), _func_00115D60(...);
    if (_D_003281FC == 0) {
        int local[6];
        local[1] = 0;
        local[3] = 0;
        local[4] = 0;
        local[2] = (int)_func_0011EE40;
        local[5] = (int)_func_0011F200;
        _D_003281F8 = _func_00115D60(local);
    }
    ++_D_003281FC;
}
#pragma optimize("", on)
