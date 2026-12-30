/* 11 functions from 0x000397C0 to 0x0003A709, found by Ghidra. */
#include "common.h"

struct V3_397C0 { float x, y, z; };
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct BoxVec
{
  float x, y, z;
  BoxVec() {}
  BoxVec(float a, float b, float c) : x(a), y(b), z(c) {}
};

/* func_0002E000's body, inlined: moves the state's collision box from one size to another. */
__forceinline void set_box(int state, const BoxVec *from, const BoxVec *to, float length, char loop)
{
  *(float *) (state + 0x1e4) = length;
  *(float *) (state + 0x1e0) = 0;
  *(BoxVec *) (state + 0x134) = *from;
  *(BoxVec *) (state + 0x140) = *to;
  *(char *) (state + 0x1ae) = loop;
}
__forceinline void set_box_xyz(int state, const BoxVec *from, const BoxVec *to, float length, char loop)
{
  *(float *) (state + 0x1e4) = length;
  *(float *) (state + 0x1e0) = 0;
  *(float *) (state + 0x134) = from->x;
  *(float *) (state + 0x138) = from->y;
  *(float *) (state + 0x13c) = from->z;
  *(float *) (state + 0x140) = to->x;
  *(float *) (state + 0x144) = to->y;
  *(float *) (state + 0x148) = to->z;
  *(char *) (state + 0x1ae) = loop;
}
#include <string.h>
extern unsigned int D_0000FFFF;
extern float frame_time;
extern float float_0_0;
extern float D_001D37AC;
struct __declspec(align(16)) Mtx39F90 { float m[16]; };
struct __declspec(align(16)) Vec39F90 { float v[4]; };
struct Vec39D30 { int x,y,z; };

extern char func_000A21A0(int);
extern void func_000A1D10(int, int, int, int, int, int);
extern float *object_get_property(int, void *, int);
extern void node_copy_front_matrix(int, void *);
extern void func_00090A90(int, void *);
extern int sound_find(int, void *);
extern void sound_play(int, int);
extern char D_001D3314;
extern char D_001D44F8;
extern int g_player;
extern int D_003080B0;
#pragma optimize("y", on)

extern "C" char func_000B5650(int);
extern "C" int anim_is_playing(int);
extern "C" void func_0008BFB0(int);
extern "C" void func_00044E50();
extern "C" void func_000E8780();
extern "C" void func_00039140(int, int *);
extern "C" int D_00324B08;
extern "C" int D_00324B30;
extern "C" char D_0031151C;

extern "C" void anim_play(int, int, int, int, int, int);
extern "C" int sound_find_by_path(void *);
extern int D_00307CFC;
extern char D_001D44E0;
extern char D_001D44D4;
extern float g_game_time;
extern float float_10_0;

#pragma optimize("", on)

void func_00039C70(int p, int q)
{
  extern char D_001D3550;
  int new_var;
  __declspec(align(16)) int m[16];
  int *r;
  float v;
  r = (int *) object_get_property(p, &D_001D3550, 0);
  anim_play(p + 100, 1, r[0], r[1], r[2], 0x3e4ccccd);
  *((int *) (q + 0x318)) = 0;
  *((int *) (q + 0x31c)) = 0x3e99999a;
  v = *object_get_property(p, &D_001D3314, 0);
  *((float *) (q + 0x310)) = v;
  *((float *) (q + 0x314)) = -(v / (*((float *) (q + 0x31c))));
  node_copy_front_matrix(*((int *) (p + 0x2c)), m);
  *((int *) (q + 0x320)) = m[12];
  *((int *) (q + 0x324)) = m[13];
  *((int *) (q + 0x328)) = m[14];
  new_var = q + 0x9c;
  *((int *) new_var) = 0;
}
/* Per-frame update of one moving object's state record (p): counts down its timer, slides it along a
   velocity taken from a stored path, and sends a message through func_0006D7A0 while it is active.
   When the path ends or the timer runs out it parks the object in the stopped state. */
void func_00039D30(int a,int *state) {
 extern int *D_00307D08; extern int D_00313AF8,D_00313A68,D_00313B34,D_00313AD0;
 extern float D_001D39B4,D_001D3B18;
 extern char D_002EDDE8; extern int D_00307DD8,D_003080FC,D_003080B8[16];
 void func_0012ED20(void*,void*,float); int func_000A2370(int);
 int func_0006D7A0(int,int*,int*);
 int vel_i[3]; float *vel=(float*)vel_i; __declspec(align(16)) int msg[0x58];
 if(*(short*)(D_00307D08[4]+D_00313AF8*24+16)!=0) {
   state[0]=4;state[0x104]=0x3f800000;((char*)state)[0x346]=0;((char*)state)[0x347]=0;
 }
 if(*(short*)(D_00307D08[4]+D_00313A68*24+16)!=0)state[0]=24;
 ((float*)state)[0x27]-=D_001D39B4*frame_time;
 if(((float*)state)[0x27]<D_001D3B18)state[0x27]=0xc53b8000;
 vel[0]=0.0f;vel[1]=0.0f;vel[2]=0.0f;
 ((float*)state)[0xc6]+=frame_time;
 if(((float*)state)[0xc6]<((float*)state)[0xc7]){
   func_0012ED20(vel,state+12,(float)((((float*)state)[0xc6]*((float*)state)[0xc5]+((float*)state)[0xc4])*frame_time));
 } else if(*(float*)(D_00307D08[4]+D_00313B34*24)!=float_0_0 || *(float*)(D_00307D08[4]+D_00313AD0*24)!=float_0_0){state[0x27]=0;goto stopped;}
 if(func_000A2370(a+100)){
   float target_y=frame_time*((float*)state)[0x27]+vel[1];
   for(int i=0;i<0x58;++i)msg[i]=0;
   ((float*)msg)[2]=target_y;msg[1]=((int*)vel)[0];msg[0]=25;msg[3]=((int*)vel)[2];msg[4]=0x41f00000;msg[83]=(int)&D_002EDDE8;
   func_0006D7A0(a,state+4,msg);
   D_003080FC=msg[59];D_00307DD8=msg[58];
   unsigned char msg_flags=((char*)msg)[0x40];
   memcpy(D_003080B8,msg+42,64);
   if(msg_flags&2)return;
   state[0]=8;_ReadWriteBarrier();memcpy(state+4,state+20,64);
   state[0x47]=state[0x10];_ReadWriteBarrier();state[0x48]=state[0x11];_ReadWriteBarrier();state[0x49]=state[0x12];return;
 }
 stop:state[0x27]=0;stopped:state[0]=2;_ReadWriteBarrier();state[0x47]=state[0x20];_ReadWriteBarrier();state[0x48]=state[0x21];_ReadWriteBarrier();state[0x49]=state[0x22];
}
#pragma optimize("y", on)
void func_00039F90(int a, int *p)
{
  union { unsigned char c; int i; } same;
  int h;
  float f;
  Mtx39F90 m;
  if (func_000A21A0(p[0x9d]))
  {
    func_000A1D10(p[0x9d], 1, 0, (int) (&D_0000FFFF), 0x42480000, 0);
    p[0] = 0x2c;
    p[0x27] = 0;
    *(((char *) p) + 0x310) = 0;
  }
  *(((char *) p) + 0x311) = 0;
  p[0xc7] = 0;
  p[0xc8] = 0x3f000000;
  f = *object_get_property(a, &D_001D3314, 0);
  ((float *) p)[0xc5] = f;
  ((float *) p)[0xc6] = -(f / ((float *) p)[0xc8]);
  node_copy_front_matrix(*((int *) (a + 0x2c)), &m);
  p[0xc9] = *((int *) (&m.m[12]));
  p[0xca] = *((int *) (&m.m[13]));
  p[0xcb] = *((int *) (&m.m[14]));
  func_00090A90(a, &m.m[8]);
  same.c = g_player == D_003080B0;
  h = sound_find(g_player, &D_001D44F8);
  if (h != 0)
  {
    sound_play(h, same.i);
  }
}
#pragma optimize("", on)
/* Per-frame update of one actor's movement: applies gravity and damping to its
   velocity, pushes it out of the surrounding volumes, runs the collision handler
   on a message record, and reacts to contact with a wall or a pickup. */
void func_0003A090(int owner, int *state, int *msg)
{
    extern float D_001D39B4, D_001D3B18;
    extern int D_002EE754, D_00313B54;
    extern char D_002EDDE8, D_001D3F60, D_001D3BCC;
    extern unsigned char D_002EDC00;
    extern int D_00307DD8, D_003080FC, D_003080B8[16];
    void vec3_scale(void *, void *, float);
    void func_0012F7A0(void *, void *);
    void vec3_add_to(void *, void *);
    float sqrt_f(int);
    void func_0002ED30(void *, void *, void *, float, int, int);
    int func_0006D7A0(int, int *, int *);
    unsigned func_00131310(void);
    void func_0008F380(void *);
    void node_set_enabled(int, int);
    void func_0002D450(void *);
    int sound_find_by_path(void *);
    void func_00103960(int, int, int);
    char func_00011D20(int);
    int func_0013E469(char *, void *, int, void *);
    void func_00102E80(int);
    struct MsgPos {
        int x, y, z;
        __forceinline void set(const float *v) { x = *(const int *)&v[0]; y = *(const int *)&v[1]; z = *(const int *)&v[2]; }
    };
    float len;
    int pos[4];
    float vel[3];
    char name[256];
    int i, handle;

    ((float *)state)[0x27] -= D_001D39B4 * frame_time;
    if (((float *)state)[0x27] < D_001D3B18) state[0x27] = 0xc53b8000;
    vel[0] = 0.0f;
    vel[1] = 0.0f;
    vel[2] = 0.0f;
    vec3_scale(vel, state + 12, (((float *)state)[0xc5] + ((float *)state)[0xc5] + ((float *)state)[0xc7] * ((float *)state)[0xc6]) * frame_time);
    if (*((char *)state + 0x310)) {
        float z, x;
        pos[0] = *(int *)(owner + 0xe8);
        pos[1] = *(int *)(owner + 0xec);
        pos[2] = *(int *)(owner + 0xf0);
        func_0012F7A0(pos, state + 4);
        vec3_add_to(pos, vel);
        z = *(float *)(owner + 0x38);
        x = *(float *)(owner + 0x30);
        len = x * x + z * z;
        len = sqrt_f(*(int *)&len);
        for (i = 0; i != D_002EE754; i++)
            func_0002ED30(&D_002EDDE8 + i * 12, state + 0xcb, pos, len, *(int *)(owner + 0xf8), 3);
    }
    memset(msg, 0, 0x58 * 4);
    msg[0] = 0x15b;
    ((MsgPos *)(msg + 1))->set(vel);
    msg[4] = 0x41f00000;
    ((float *)msg)[2] += frame_time * ((float *)state)[0x27];
    msg[0x53] = (int)&D_002EDDE8;
    func_0006D7A0(owner, state + 4, msg);
    D_003080FC = msg[0x3b];
    D_00307DD8 = msg[0x3a];
    memcpy(D_003080B8, msg + 0x2a, 64);
    state[0x70] = 0;
    if (*((unsigned char *)msg + 0x40) & 0x10) {
        if (*(float *)(owner + 0x34) * 0.6666667f < ((float *)msg)[0x24]) {
            state[0x70] = 1;
            pos[0] = *(int *)(owner + 0xe8);
            pos[2] = *(int *)(owner + 0xf0);
            func_0012F7A0(pos, state + 4);
            pos[1] = msg[0x25];
            if (!D_002EDC00) {
                D_002EDC00 = func_00131310() % 5 + 10;
                func_0008F380(pos);
            }
            D_002EDC00--;
        }
        if (((float *)state)[0x27] <= float_0_0 && *(float *)(owner + 0x34) * 1.5f < ((float *)msg)[0x24]) {
            state[0] = 0x10;
            node_set_enabled(state[0x84], 0);
            *((char *)state + 0x1ac) = 0;
            func_0002D450(&D_001D44F8);
            return;
        }
    }
    if ((msg[0x10] & 0x200) && ((float *)msg)[0x25] - ((float *)state)[0x11] > float_0_0) {
        if (state[0x6f] == 0) {
            handle = sound_find_by_path(&D_001D3F60);
            func_00103960(handle, owner, 0);
            state[0x26] = 0;
            state[0x27] = 0;
            state[0x28] = 0;
        }
        state[0x6f] = 1;
        if (((float *)state)[0x27] < float_0_0) {
            state[0] = 2;
            func_0002D450(&D_001D44F8);
            return;
        }
    } else {
        state[0x6f] = 0;
    }
    if (msg[0x10] & 0x480) {
        if (D_00313B54 == 5 && func_00011D20(owner)) return;
        *((char *)state + 0x410) = ((unsigned)msg[0x10] >> 10) & 1;
        state[0x105] = msg[0x25];
        state[0] = 0x4c;
        func_0013E469(name, &D_001D3BCC, *(int *)(g_player + 0xc), &D_001D44F8);
        handle = sound_find_by_path(name);
        if (handle) func_00102E80(handle);
    }
}

#pragma optimize("p", on)
void func_0003A470(int a, int *p)
{
  extern int func_000A1F50(int);
  extern void func_0003A090(int, int *, int *);
  extern float func_0012EA60(void *);
  __declspec(align(16)) int s[0x58];
  if (*((char *)p + 0x310) == 0 && func_000A1F50(p[0x9d]) == 0 && func_000A21A0(p[0x9e])) {
    func_000A1D10(p[0x9e], 2, 0, (int)&D_0000FFFF, 0x41c00000, 0);
    *((char *)p + 0x310) = 1;
  }
  if (((float *)p)[199] < ((float *)p)[200]) {
    ((float *)p)[199] += frame_time;
    func_0003A090(a, p, s);
    if ((((unsigned char *)s)[0x40] & 0x40) != 0 && (long double)float_0_0 != (long double)((float *)s)[0x28]) {
      func_0012EA60(&s[0x27]);
      if (((float *)s)[0x28] < D_001D37AC) {
        p[0] = 0x2d;
        p[0x27] = 0;
      }
    }
    return;
  }
  p[0] = 0x2d;
  p[0x27] = 0;
}
#pragma optimize("", on)
void func_0003A570(int a, int *p)
{
  int func_000A1F50(int);
  void func_00030540(int, int *);
  void func_0002D450(void *);
  __declspec(align(16)) int s[0x58];
  if (*((char *)p + 0x311) == 0) {
    if (func_000A21A0(p[0x9f])) {
      func_000A1D10(p[0x9f], 1, 0, (int)&D_0000FFFF, 0x42480000, 0);
      *((char *)p + 0x311) = 1;
      func_0002D450(&D_001D44F8);
    }
  }
  else if (func_000A1F50(p[0x9f]) == 0) {
    func_00030540(a, p);
    p[0x27] = 0;
  }
  func_0003A090(a, p, s);
}

void func_0003A630(int p, int q)
{
  int func_000A22B0(...);
  extern float *func_0009C7A0(int, void *, int);
  extern unsigned char D_001D450C;
  int new_var2;
  short new_var;
  extern float D_002EE848;
  int *r = (int *) func_0009C7A0(p, &D_001D450C, 0);
  func_000A22B0(p + 0x64, 2, r[0], r[1], r[2], 0x3e4ccccd);
  *((int *) (q + 0x314)) = 0;
  float x = ((V3_397C0 *) (&D_002EE848))->x;
  float x2 = ((V3_397C0 *) (&D_002EE848))->x;
  float y = ((V3_397C0 *) (&D_002EE848))->y;
  V3_397C0 t;
  t.x = ((V3_397C0 *) (&D_002EE848))->x;
  t.y = ((V3_397C0 *) (&D_002EE848))->y;
  t.z = ((V3_397C0 *) (&D_002EE848))->z;
  *((int *) (q + 0x1e0)) = 0;
  *((unsigned int *) (q + 0x1e4)) = 0x3f000000;
  new_var2 = q + 0x134;
  ((V3_397C0 *) new_var2)->x = x;
  ((V3_397C0 *) (q + 0x134))->y = y;
  new_var = 0x140;
  ((V3_397C0 *) (q + 0x134))->z = x2;
  ((V3_397C0 *) ((q & 0xFFFFFFFFFFFFFFFFu) + 0x140))->x = t.x;
  ((V3_397C0 *) (q + new_var))->y = t.y;
  ((V3_397C0 *) ((q & 0xFFFFFFFFFFFFFFFFu) + 0x140))->z = t.z;
  *((char *) (q + 0x1ae)) = 0;
  *((unsigned int *) (q + 0x31c)) = 0x41900000;
  *((int *) (q + 0x1b8)) = -1;
}

#pragma optimize("", on)
