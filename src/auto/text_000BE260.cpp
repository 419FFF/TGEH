/* 7 functions from 0x000BE260 to 0x000BF1F7, found by Ghidra. */
#include "common.h"
#include <string.h>

extern int D_00313B60, D_00314DB8, D_00314DBC;
extern void func_0011FED0(int, void*);
extern int func_0011BDD0(int, int);
extern void func_00133F30(void*);
struct BeamVec {
    float x, y, z;
    BeamVec &operator=(const BeamVec &v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct Beam { BeamVec start; BeamVec end; float bright; float prevBright; float width; };
struct BeamTunnel {
    float alpha, prevAlpha;
    float bright[14];
    float prevBright[14];
    BeamVec rings[14][20];
    int unk_D98[2];
    int matrix[16];
};
struct BeamState { int mode[2]; int texture; int unk_0C[3]; int unk_18; int unk_1C[3]; int unk_28, unk_2C, unk_30; int unk_34[4]; int unk_44, unk_48, unk_4C; float unk_50; };
extern Beam *D_00314E58;
extern BeamTunnel *D_00314E54;
extern float D_00329234;
extern float D_00332738, D_0033273C, D_00332740;
extern void func_001364D0(void*);
extern void func_001378E0(int, int);
extern unsigned int func_00137870(float, float, float, float);
extern void func_00137A20(void);
extern void func_00137A60(unsigned int);
extern void func_00137A90(float, float);
extern void func_00137AB0(void);
extern float func_00131760(void);
#define COPY_POINT(n) \
    points[i + n].x = D_00314E54->rings[0][i + n].x; \
    points[i + n].y = D_00314E54->rings[0][i + n].y; \
    points[i + n].z = D_00314E54->rings[0][i + n].z
static __forceinline void beamVertex(float x, float y, float z) {
    func_00137A20();
    D_00332738 = x;
    D_0033273C = y;
    D_00332740 = z;
}
#pragma optimize("y", on)
void func_000BE260(void) {
    __declspec(align(16)) float camera[16];
    BeamVec points[20];
    float us[20];
    BeamVec right;
    BeamState state;
    int i, j;
    int texture;
    float t;
    func_0011FED0(D_00313B60, camera);
    right.x = camera[0];
    right.z = camera[2];
    if (D_00314DB8 != 0) {
        memset(&state, 0, sizeof(state));
        state.unk_28 = 1;
        state.unk_2C = 1;
        state.mode[0] = 2;
        state.mode[1] = 2;
        state.unk_30 = 0;
        state.unk_48 = 0;
        state.unk_44 = 0;
        state.unk_4C = 2;
        state.unk_50 = 0.0f;
        state.texture = func_0011BDD0(D_00314DBC, 0);
        state.unk_18 = 0;
        func_00133F30(&state);
        func_001378E0(4, 7);
        i = 0;
        if (D_00314DB8 > 0) {
            Beam *beams = D_00314E58;
            do {
                float c = 1.0f - (D_00329234 * beams[i].bright + (1.0f - D_00329234) * beams[i].prevBright);
                unsigned int color = func_00137870(c, c, c, 1.0f);
                BeamVec side;
                BeamVec pos;
                BeamVec taper;
                side.x = right.x * beams[i].width;
                side.z = right.z * beams[i].width;
                pos.x = beams[i].start.x;
                pos.y = beams[i].start.y;
                pos.z = beams[i].start.z;
                beamVertex(pos.x + side.x, pos.y, pos.z + side.z);
                func_00137A60(color);
                func_00137A90(0.0f, 0.0f);
                beamVertex(pos.x + side.x, pos.y, pos.z + side.z);
                func_00137A60(color);
                func_00137A90(0.0f, 1.0f);
                beamVertex(pos.x + side.x, pos.y, pos.z + side.z);
                func_00137A60(color);
                func_00137A90(0.0f, 0.0f);
                beamVertex(pos.x - side.x, pos.y, pos.z - side.z);
                func_00137A60(color);
                func_00137A90(0.0f, 1.0f);
                float step = (beams[i].start.y - beams[i].end.y) * c * 0.0625f;
                pos.y = beams[i].start.y;
                t = 0.0f;
                for (j = 0; j < 16; j++) {
                    pos.x = (func_00131760() - 0.5f) * 60.0f + beams[i].start.x;
                    pos.y -= step;
                    pos.z = (func_00131760() - 0.5f) * 60.0f + beams[i].start.z;
                    float next = t + 0.0625f;
                    taper.x = side.x - next * side.x;
                    taper.z = side.z - next * side.z;
                    beamVertex(pos.x + taper.x, pos.y, pos.z + taper.z);
                    func_00137A60(color);
                    func_00137A90(t, 0.0f);
                    beamVertex(pos.x - taper.x, pos.y, pos.z - taper.z);
                    func_00137A60(color);
                    func_00137A90(t, 1.0f);
                    t = next;
                }
                beamVertex(pos.x - taper.x, pos.y, pos.z - taper.z);
                func_00137A60(color);
                func_00137A90(1.0f, 1.0f);
                beamVertex(pos.x - taper.x, pos.y, pos.z - taper.z);
                func_00137A60(color);
                func_00137A90(1.0f, 1.0f);
                i++;
            } while (i < D_00314DB8);
        }
        func_00137AB0();
        texture = D_00314DBC;
        --*(short *)(texture + 0x2a);
    } else {
        texture = D_00314DBC;
    }
    if (D_00314E54->alpha > 0.001f) {
        memset(&state, 0, sizeof(state));
        state.unk_28 = 1;
        state.unk_2C = 1;
        state.mode[0] = 2;
        state.mode[1] = 2;
        state.unk_30 = 0;
        state.unk_48 = 0;
        state.unk_44 = 0;
        state.unk_4C = 2;
        state.unk_50 = 0.0f;
        state.texture = func_0011BDD0(texture, 0);
        state.unk_18 = 0;
        func_00133F30(&state);
        for (i = 0; i < 20; i += 10) {
            COPY_POINT(0); COPY_POINT(1); COPY_POINT(2); COPY_POINT(3); COPY_POINT(4);
            COPY_POINT(5); COPY_POINT(6); COPY_POINT(7); COPY_POINT(8); COPY_POINT(9);
        }
        func_001364D0(D_00314E54->matrix);
        func_001378E0(4, 7);
        t = 0.0f;
        float alpha = D_00329234 * D_00314E54->alpha + (1.0f - D_00329234) * D_00314E54->prevAlpha;
        float b = ((1.0f - D_00329234) * D_00314E54->prevBright[0] + D_00329234 * D_00314E54->bright[0]) * 0.9f + 0.1f;
        float fade = (1.0f - t) * alpha;
        unsigned int color = func_00137870(fade * b, fade * b, fade * b, 1.0f);
        for (i = 0; i < 20; i++) {
            float u = i * 0.05f;
            us[i] = u;
            beamVertex(0.0f, 0.0f, 0.0f);
            func_00137A60(color);
            func_00137A90(u, 0.3f);
            beamVertex((func_00131760() - 0.5f) * 40.0f + points[i].x,
                       (func_00131760() - 0.5f) * 40.0f + points[i].y,
                       (func_00131760() - 0.5f) * 40.0f + points[i].z);
            func_00137A60(color);
            func_00137A90(u, 0.7f);
        }
        t += 1.0f / 14.0f;
        for (j = 1; j < 14; j++) {
            BeamVec *ring = (BeamVec *)D_00314E54;
            t += 1.0f / 14.0f;
            float b = (1.0f - D_00329234) * ((BeamTunnel *)ring)->prevBright[j] + D_00329234 * ((BeamTunnel *)ring)->bright[j];
            ring = ((BeamTunnel *)ring)->rings[j];
            BeamVec *point = points;
            float fade = (1.0f - t) * alpha;
            unsigned int color = func_00137870(fade * b, fade * b, fade * b, 1.0f);
            for (i = 0; i < 20; i++) {
                beamVertex((func_00131760() - 0.5f) * 40.0f + point->x,
                           (func_00131760() - 0.5f) * 40.0f + point->y,
                           (func_00131760() - 0.5f) * 40.0f + point->z);
                func_00137A60(color);
                func_00137A90(us[i], 0.3f);
                beamVertex((func_00131760() - 0.5f) * 40.0f + ring->x,
                           (func_00131760() - 0.5f) * 40.0f + ring->y,
                           (func_00131760() - 0.5f) * 40.0f + ring->z);
                func_00137A60(color);
                func_00137A90(us[i], 0.7f);
                if (j + 1 < 14)
                    *point = *ring;
                ring++;
                point++;
            }
        }
        func_00137AB0();
    }
}

void __cdecl _func_000BEB30(void) { extern char _D_001D9794[]; extern int _D_003080AC; extern int _D_00314D90; extern float _D_001D32C4; extern void __cdecl _func_0009C590(void*); extern void __cdecl _func_000A2780(int,int,float); _func_0009C590(_D_001D9794); if (_D_003080AC != 2) { char *q = *(char **)(_D_00314D90 + 0x110); double v = *(int *)(q + 0xfc) * (double)_D_001D32C4; _func_000A2780(0x33, 1, 1.0f - (float)v); } }

#pragma optimize("y", on)
void func_000BEB80(int param_1)
{
  extern int D_00314D98, D_00314D9C, D_00314DA0, D_00314DA4, D_00314DA8, D_00314DAC, D_00314DB0, D_00314DB4;
  extern float D_00314DC0, D_00314DC4, D_00314DC8, D_00314DCC, D_00314DD0, D_00314DD4, D_00314DD8, D_00314DDC;
  if (D_00314D98 == 0) { D_00314D98 = param_1; D_00314DC0 = 1.0f; }
  if (D_00314D9C == 0) { D_00314D9C = param_1; D_00314DC4 = 1.0f; }
  if (D_00314DA0 == 0) { D_00314DA0 = param_1; D_00314DC8 = 1.0f; }
  if (D_00314DA4 == 0) { D_00314DA4 = param_1; D_00314DCC = 1.0f; }
  if (D_00314DA8 == 0) { D_00314DA8 = param_1; D_00314DD0 = 1.0f; }
  if (D_00314DAC == 0) { D_00314DAC = param_1; D_00314DD4 = 1.0f; }
  if (D_00314DB0 == 0) { D_00314DB0 = param_1; D_00314DD8 = 1.0f; }
  if (D_00314DB4 == 0) { D_00314DB4 = param_1; D_00314DDC = 1.0f; }
}
#pragma optimize("y", off)

#pragma optimize("y", on)
void __cdecl _func_000BEC50(void) { extern char *_D_00314D98[]; extern float _D_00314DC0[]; extern void __cdecl _func_00088A50(char *,float,int); int i; for (i = 0; i < 8; i++) { char *p = _D_00314D98[i]; if (p) { double d = _D_00314DC0[i] - 0.08f; float f = (float)d; _D_00314DC0[i] = (float)d; if (f > 0.0f) { _func_00088A50(p, f, 1); } else { _func_00088A50(p, 1.0f, 1); *(unsigned short *)(_D_00314D98[i] + 0x20) |= 1; _D_00314D98[i] = 0; } } } }

extern float D_00307DB4, D_00314DE4, D_001D28E0, D_001D28C0;
extern int g_player, D_00314D90;
extern char D_001D29E4[];
extern void __cdecl _func_0009D280(int);
extern int __cdecl _func_00115100(int, void *);
extern void __cdecl _func_001151F0(int, int, void *);
extern void __cdecl _func_0012F7A0(void *, void *);
extern void __cdecl _func_00110060(int, void *);
extern void __cdecl _func_0012F910(void *, float);
extern void __cdecl _func_001105E0(int, void *, int);
extern void __cdecl _func_00110000(int);
extern float __cdecl _func_00131760(void);
#pragma optimize("y", on)
void __cdecl _func_000BECD0(void)
{
  __declspec(align(16)) float m[16];
  __declspec(align(16)) float v[4];
  int *list = *(int **)(D_00314D90 + 0x110);
  int i;
  int *s;
  int r;
  if (D_00307DB4 < D_00314DE4)
    return;
  for (i = 0; i < 14; i++) {
    s = (int *)(list[i + 1] + 0x110);
    if (*s == 0) {
      _func_0009D280(list[i + 1]);
      v[0] = 0.0f;
      v[1] = *(float *)(g_player + 0x34) * 0.75f + *(float *)(g_player + 0x44);
      v[2] = 0.0f;
      v[3] = 1.0f;
      r = _func_00115100(*(int *)(g_player + 0x98), D_001D29E4);
      _func_001151F0(*(int *)(g_player + 0x98), r, m);
      _func_0012F7A0(v, m);
      _func_00110060(*(int *)(g_player + 0x2c), m);
      _func_0012F7A0(v, m);
      m[12] = v[0];
      m[13] = v[1];
      m[14] = v[2];
      _func_0012F910(m, 0.4f);
      _func_001105E0(*(int *)(list[i + 1] + 0x2c), m, 0);
      _func_00110000(*(int *)(list[i + 1] + 0x2c));
      *s = 0xb;
      D_00314DE4 = _func_00131760() * D_001D28C0 + D_00307DB4;
      return;
    }
  }
}

extern float D_001D27D4, D_001D97B8, D_001D2BC0, D_001D2E24, D_001D27B8, D_001D35F8, D_001D97B4;
extern char D_001D97A4[];
extern void __cdecl vec3_rotate(void *, void *);
extern void __cdecl _func_0012E650(void *, void *);
extern void __cdecl vec3_sub(void *, void *, void *);
extern float __cdecl _func_00131610(float, float, int);
extern float __cdecl _func_00131610(float, float);
extern void __cdecl _func_0012FE20(void *, float, float, float);
struct ShotVec { float x, y, z; };
struct ShotVec4 { float x, y, z, w; };
struct ShotMatrix { float m[3][4]; ShotVec pos; float w; };
struct ShotState { int state; char unk4[0x18]; float y; float time; ShotVec velocity; char index; };
struct ShotTarget {
    char unk0[0x2c]; int node; char unk30[0xb8]; ShotVec pos; char unkF4[8]; float radius; char unk100[0x10];
    ShotState shot;
};
struct ShotList {
    int count; ShotTarget *objs[62]; int level; char unk100[0x370]; float speeds[4]; char speed;
};
struct ShotOwner {
    char unk0[0x2c]; int node; char unk30[0xb8]; ShotVec pos; char unkF4[8]; float radius; char unk100[0x10];
    ShotList *list;
};
extern void __cdecl vec3_scale(void *, void *, float);
extern float __cdecl vec3_length(void *);
extern void __cdecl _func_0012F0F0(void *);
extern void __cdecl _func_0012EA60(void *);
extern void __cdecl vec3_scale(void *, void *, int);
extern int * __cdecl object_get_property(int, void *, int);
#pragma optimize("y", on)
void __cdecl _func_000BEE40(char param_1, float param_2)
{
  __declspec(align(16)) int m1[12];
  int m2[12];
  int m4[19];
  int q[3];
  int f[3];
  int a[3];
  int b[3];
  int r[3];
  int *list = *(int **)(D_00314D90 + 0x110);
  int *pp = (int *)(D_00314D90 + 0x110);
  int i = 15;
  int *p = list + 16;
  do {
    if (*(int *)(*p + 0x110) == 0) goto found;
    i++; p++;
  } while (i < 0x3c);
  return;
found:
  int *s = (int *)(list[i + 1] + 0x110);
  if (s != 0) {
    float c = (float)(int)param_1;
    float ang = (float)(((long double)c * (long double)D_001D27D4 - (long double)D_001D97B8) * (long double)D_001D2BC0 + (long double)param_2);
    _func_0009D280(list[i + 1]);
    _func_00110060(*(int *)(D_00314D90 + 0x2c), m1);
    a[0] = *(int *)(D_00314D90 + 0xe8);
    a[1] = *(int *)(D_00314D90 + 0xec);
    a[2] = *(int *)(D_00314D90 + 0xf0);
    *(float *)&a[2] = (float)((long double)*(float *)(D_00314D90 + 0xfc) * 2 + (long double)*(float *)&a[2]);
    _func_0012F7A0(a, m1);
    {
      int *o2 = (int *)(list[i + 1] + 0xe8);
      b[0] = o2[0];
      b[1] = o2[1];
      b[2] = o2[2];
    }
    r[0] = a[0]; r[1] = a[1]; r[2] = a[2];
    vec3_rotate(b, m1);
    _func_0012E650(r, b);
    _func_00110060(*(int *)(g_player + 0x2c), m2);
    *(float *)&r[1] = (float)((long double)*(float *)&r[1] - (long double)D_001D2E24);
    q[1] = r[1];
    vec3_sub(f, q, r);
    if ((long double)D_001D27B8 != (long double)*(float *)&f[1])
      _func_0012FE20(m1, 0, (float)((long double)_func_00131610(*(float *)&f[0], *(float *)&f[2], 0) + (long double)ang), 0);
    else
      _func_0012FE20(m1, 0, ang, 0);
    _func_001105E0(*(int *)(list[i + 1] + 0x2c), m1, 0);
    _func_00110000(*(int *)(list[i + 1] + 0x2c));
    if ((long double)vec3_length(f) > (long double)D_001D35F8)
      vec3_length(f);
    _func_0012F0F0(m4);
    _func_0012FE20(m4, 0, ang, 0);
    vec3_rotate(f, m4);
    _func_0012EA60(f);
    vec3_scale(s + 9, f, *(int *)(*pp + 0x470 + *(char *)(*pp + 0x480) * 4));
    s[7] = r[1];
    *s = 0xd;
    *(float *)(s + 8) = (float)((long double)c * (long double)D_001D97B4);
    {
      int *rr = object_get_property(list[i + 1], D_001D97A4, 0);
      if (list[0x3f] >= 3) {
        *rr = 0x3f800000;
        *(char *)(s + 12) = param_1;
        return;
      }
      *rr = 0;
      *(char *)(s + 12) = param_1;
    }
  }
}
void func_000BF130(void)
{
  extern int D_00314D90;
  int *p = (int *)(*(int *)(D_00314D90 + 0x110) + 8);
  int i, j;
  for (i = 0; i < 10; i++)
  {
    for (j = 0; j < 6; j++)
    {
      int a = p[j - 1];
      *(int *)(a + 0x110) = (*(unsigned char *)(*(int *)(a + 0x2c) + 0x20) & 1) ? 0 : 10;
    }
    p += 6;
  }
}

#pragma optimize("", on)
extern int D_00314D98;
extern int D_00314DC0;
extern int D_00314D9C;
extern int D_00314DC4;
extern int D_00314DA0;
extern int D_00314DC8;
extern int D_00314DA4;
extern int D_00314DCC;
extern int D_00314DA8;
extern int D_00314DD0;
extern int D_00314DAC;
extern int D_00314DD4;
extern int D_00314DB0;
extern int D_00314DD8;
extern int D_00314DB4;
extern int D_00314DDC;
