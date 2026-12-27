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
extern float D_001E461C;
extern float trail_min_life;
extern float D_001D37AC;
struct __declspec(align(16)) Mtx39F90 { float m[16]; };
struct __declspec(align(16)) Vec39F90 { float v[4]; };
struct Vec39D30 { int x,y,z; };

extern char func_000A21A0(int);
extern void func_000A1D10(int, int, int, int, int, int);
extern float *object_get_property(int, void *, int);
extern void func_00110060(int, void *);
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
extern "C" int func_00103210(void *);
extern int D_00307CFC;
extern char D_001D44E0;
extern char D_001D44D4;
extern float D_00307DB4;
extern float D_001D31C8;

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
  func_00110060(*((int *) (p + 0x2c)), m);
  *((int *) (q + 0x320)) = m[12];
  *((int *) (q + 0x324)) = m[13];
  *((int *) (q + 0x328)) = m[14];
  new_var = q + 0x9c;
  *((int *) new_var) = 0;
}
void func_00039D30(int a,int *p) {
 extern int *D_00307D08; extern int D_00313AF8,D_00313A68,D_00313B34,D_00313AD0;
 extern float D_001D39B4,D_001D3B18;
 extern char D_002EDDE8; extern int D_00307DD8,D_003080FC,D_003080B8[16];
 void func_0012ED20(void*,void*,float); int func_000A2370(int);
 int func_0006D7A0(int,int*,int*);
 int vi[3]; float *v=(float*)vi; __declspec(align(16)) int s[0x58];
 if(*(short*)(D_00307D08[4]+D_00313AF8*24+16)!=0) {
 p[0]=4;p[0x104]=0x3f800000;((char*)p)[0x346]=0;((char*)p)[0x347]=0;
 }
 if(*(short*)(D_00307D08[4]+D_00313A68*24+16)!=0)p[0]=24;
 ((float*)p)[0x27]-=D_001D39B4*D_001E461C;
 if(((float*)p)[0x27]<D_001D3B18)p[0x27]=0xc53b8000;
 v[0]=0.0f;v[1]=0.0f;v[2]=0.0f;
 ((float*)p)[0xc6]+=D_001E461C;
 if(((float*)p)[0xc6]<((float*)p)[0xc7]){
 func_0012ED20(v,p+12,(float)((((float*)p)[0xc6]*((float*)p)[0xc5]+((float*)p)[0xc4])*D_001E461C));
 } else if(*(float*)(D_00307D08[4]+D_00313B34*24)!=trail_min_life || *(float*)(D_00307D08[4]+D_00313AD0*24)!=trail_min_life){p[0x27]=0;goto stopped;}
 if(func_000A2370(a+100)){
 float y=D_001E461C*((float*)p)[0x27]+v[1];
 for(int i=0;i<0x58;++i)s[i]=0;
 ((float*)s)[2]=y;s[1]=((int*)v)[0];s[0]=25;s[3]=((int*)v)[2];s[4]=0x41f00000;s[83]=(int)&D_002EDDE8;
 func_0006D7A0(a,p+4,s);
 D_003080FC=s[59];D_00307DD8=s[58];
 unsigned char flags=((char*)s)[0x40];
 memcpy(D_003080B8,s+42,64);
 if(flags&2)return;
 p[0]=8;_ReadWriteBarrier();memcpy(p+4,p+20,64);
 p[0x47]=p[0x10];_ReadWriteBarrier();p[0x48]=p[0x11];_ReadWriteBarrier();p[0x49]=p[0x12];return;
 }
 stop:p[0x27]=0;stopped:p[0]=2;_ReadWriteBarrier();p[0x47]=p[0x20];_ReadWriteBarrier();p[0x48]=p[0x21];_ReadWriteBarrier();p[0x49]=p[0x22];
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
  func_00110060(*((int *) (a + 0x2c)), &m);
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
void func_0003A090(int a, int *p, int *s)
{
    extern float D_001D39B4, D_001D3B18;
    extern int D_002EE754, D_00313B54;
    extern char D_002EDDE8, D_001D3F60, D_001D3BCC;
    extern unsigned char D_002EDC00;
    extern int D_00307DD8, D_003080FC, D_003080B8[16];
    void vec3_scale(void *, void *, float);
    void func_0012F7A0(void *, void *);
    void vec3_add_to(void *, void *);
    float func_00131220(int);
    void func_0002ED30(void *, void *, void *, float, int, int);
    int func_0006D7A0(int, int *, int *);
    unsigned func_00131310(void);
    void func_0008F380(void *);
    void func_00110330(int, int);
    void func_0002D450(void *);
    int func_00103210(void *);
    void func_00103960(int, int, int);
    char func_00011D20(int);
    int func_0013E469(char *, void *, int, void *);
    void func_00102E80(int);
    struct MsgPos {
        int x, y, z;
        __forceinline void set(const float *v) { x = *(const int *)&v[0]; y = *(const int *)&v[1]; z = *(const int *)&v[2]; }
    };
    float len;
    int w[4];
    float v[3];
    char buf[256];
    int i, h;

    ((float *)p)[0x27] -= D_001D39B4 * D_001E461C;
    if (((float *)p)[0x27] < D_001D3B18) p[0x27] = 0xc53b8000;
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    vec3_scale(v, p + 12, (((float *)p)[0xc5] + ((float *)p)[0xc5] + ((float *)p)[0xc7] * ((float *)p)[0xc6]) * D_001E461C);
    if (*((char *)p + 0x310)) {
        float z, x;
        w[0] = *(int *)(a + 0xe8);
        w[1] = *(int *)(a + 0xec);
        w[2] = *(int *)(a + 0xf0);
        func_0012F7A0(w, p + 4);
        vec3_add_to(w, v);
        z = *(float *)(a + 0x38);
        x = *(float *)(a + 0x30);
        len = x * x + z * z;
        len = func_00131220(*(int *)&len);
        for (i = 0; i != D_002EE754; i++)
            func_0002ED30(&D_002EDDE8 + i * 12, p + 0xcb, w, len, *(int *)(a + 0xf8), 3);
    }
    memset(s, 0, 0x58 * 4);
    s[0] = 0x15b;
    ((MsgPos *)(s + 1))->set(v);
    s[4] = 0x41f00000;
    ((float *)s)[2] += D_001E461C * ((float *)p)[0x27];
    s[0x53] = (int)&D_002EDDE8;
    func_0006D7A0(a, p + 4, s);
    D_003080FC = s[0x3b];
    D_00307DD8 = s[0x3a];
    memcpy(D_003080B8, s + 0x2a, 64);
    p[0x70] = 0;
    if (*((unsigned char *)s + 0x40) & 0x10) {
        if (*(float *)(a + 0x34) * 0.6666667f < ((float *)s)[0x24]) {
            p[0x70] = 1;
            w[0] = *(int *)(a + 0xe8);
            w[2] = *(int *)(a + 0xf0);
            func_0012F7A0(w, p + 4);
            w[1] = s[0x25];
            if (!D_002EDC00) {
                D_002EDC00 = func_00131310() % 5 + 10;
                func_0008F380(w);
            }
            D_002EDC00--;
        }
        if (((float *)p)[0x27] <= trail_min_life && *(float *)(a + 0x34) * 1.5f < ((float *)s)[0x24]) {
            p[0] = 0x10;
            func_00110330(p[0x84], 0);
            *((char *)p + 0x1ac) = 0;
            func_0002D450(&D_001D44F8);
            return;
        }
    }
    if ((s[0x10] & 0x200) && ((float *)s)[0x25] - ((float *)p)[0x11] > trail_min_life) {
        if (p[0x6f] == 0) {
            h = func_00103210(&D_001D3F60);
            func_00103960(h, a, 0);
            p[0x26] = 0;
            p[0x27] = 0;
            p[0x28] = 0;
        }
        p[0x6f] = 1;
        if (((float *)p)[0x27] < trail_min_life) {
            p[0] = 2;
            func_0002D450(&D_001D44F8);
            return;
        }
    } else {
        p[0x6f] = 0;
    }
    if (s[0x10] & 0x480) {
        if (D_00313B54 == 5 && func_00011D20(a)) return;
        *((char *)p + 0x410) = ((unsigned)s[0x10] >> 10) & 1;
        p[0x105] = s[0x25];
        p[0] = 0x4c;
        func_0013E469(buf, &D_001D3BCC, *(int *)(g_player + 0xc), &D_001D44F8);
        h = func_00103210(buf);
        if (h) func_00102E80(h);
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
    ((float *)p)[199] += D_001E461C;
    func_0003A090(a, p, s);
    if ((((unsigned char *)s)[0x40] & 0x40) != 0 && (long double)trail_min_life != (long double)((float *)s)[0x28]) {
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
