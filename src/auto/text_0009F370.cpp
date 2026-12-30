#include "common.h"
#include "ghidra.h"
#include <string.h>
#include "xmmintrin.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

/* 9 functions from 0x0009F370 to 0x0009FB57, found by Ghidra. */

extern u16 D_00311510;

extern "C" void* memset(void*, int, unsigned int);
#pragma intrinsic(memset)
// Fills in the current character's save/status record: the flags for each collectible
// the object reports, the count of Edgar tokens/pickups in the level, the per-level state
// bits and the packed per-level bytes for the slot that matches the level number.
void func_0009F370()
{
    extern int D_00308158, D_00313B54, g_player, D_003080B0, D_00307D00;
    extern unsigned int D_003104B4;
    extern int g_objects[];
    extern unsigned char D_003104D8[], D_00311513;
    extern char D_001D74D4;
    extern char D_001D36F0, D_001D36D8, D_001D36C0, D_001D36A8, D_001D3690, D_001D3678;
    extern char D_001D3770, D_001D3744, D_001D3648, D_001D3788, D_001D3758, D_001D3730, D_001D371C, D_001D3708;
    extern unsigned char D_002F9C18[], D_002F9C1C[], D_002F9B48[], D_002F9B4C[];
    extern unsigned char D_002F9B50[], D_002F9B54[], D_002F9B58[], D_002F9B5C[];
    extern unsigned char D_002F9B60[], D_002F9B64[], D_002F9B68[], D_002F9B6C[];
    extern unsigned char D_002F9B70[], D_002F9B74[], D_002F9B78[], D_002F9B7C[], D_002F9B80[], D_002F9B84[];
    float* object_get_property(int, const void*, int);
    int object = D_00308158;
    unsigned char* record = D_003104D8 + (D_00313B54 - 3) * 0x2b4;
    *record = 1;
    int table = *(int*)(object + 0x1c);
    unsigned int index = 0;
    if (index < *(unsigned short*)(table + 4)) {
        int objectOffset = 0;
        int tableOffset = 0;
        int* output = (int*)(record + 4);
        do {
            int entry = *(int*)(table + 8) + tableOffset;
            if (*(short*)(entry + 4) == 2) {
                if (*(short*)(entry + 6) == 0) {
                    *output++ = *(int*)(*(int*)(D_00308158 + 0x24) + objectOffset);
                }
                objectOffset += 0x10;
            }
            ++index;
            tableOffset += 0x18;
        } while (index < *(unsigned short*)(table + 4));
    }
    unsigned int bit = 0;
    unsigned int i = 0;
    if (i < D_003104B4) do {
        int entry = g_objects[i];
        if (entry && *(int*)object_get_property(entry, &D_001D74D4, 0) == 0x40800000) {
            int current = *(int volatile*)&g_objects[i];
            int status = *(int*)(current + 0x114);
            if (status == 4 || status == 3)
                record[0x25c + (bit >> 3)] |= (unsigned char)(1 << (bit & 7));
            ++bit;
        }
    } while (++i < D_003104B4);
    if (g_player && g_player != D_003080B0)
        D_00311513 = (g_player != D_00307D00) + 1;
    else
        D_00311513 = 0;

    unsigned int& first = *(unsigned int*)(record + 0x2a0);
    unsigned int& second = *(unsigned int*)(record + 0x2a4);
    first = 0;
    second = 0;
    first |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D36F0, 0) << 27;
    first |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D36D8, 0) << 22;
    first |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D36C0, 0) << 17;
    first |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D36A8, 0) << 12;
    first |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D3690, 0) << 7;
    int optional = object_get_property(D_00308158, &D_001D3678, 0)
                 ? (int)*object_get_property(D_00308158, &D_001D3678, 0) : 0;
    first |= (unsigned int)optional << 2;
    first |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D3770, 0) << 1;
    first |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D3744, 0);
    optional = object_get_property(D_00308158, &D_001D3648, 0)
             ? (int)*object_get_property(D_00308158, &D_001D3648, 0) : 0;
    second |= (unsigned int)optional << 17;
    second |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D3788, 0) << 8;
    second |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D3758, 0) << 4;
    second |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D3730, 0) << 3;
    second |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D371C, 0) << 2;
    second |= (unsigned int)(int)*object_get_property(D_00308158, &D_001D3708, 0) << 1;

    unsigned char* packed = record + 0x2a8;
    memset(packed, 0, 9);
    record[0x2a8] = D_002F9C18[((D_00313B54 - 3) * 9) << 3] | D_002F9C1C[((D_00313B54 - 3) * 9) << 3] << 2;
    int base = D_00313B54 * 9;
    record[0x2a9] = D_002F9B48[base * 8] | D_002F9B4C[base * 8] << 2;
    record[0x2aa] = D_002F9B50[base * 8] | D_002F9B54[base * 8] << 2;
    record[0x2ab] = D_002F9B58[base * 8] | D_002F9B5C[base * 8] << 2;
    record[0x2ac] = D_002F9B60[base * 8] | D_002F9B64[base * 8] << 2;
    record[0x2ad] = D_002F9B68[base * 8] | D_002F9B6C[base * 8] << 2;
    record[0x2ae] = D_002F9B70[base * 8] | D_002F9B74[base * 8] << 2;
    record[0x2af] = D_002F9B78[base * 8] | D_002F9B7C[base * 8] << 2;
    record[0x2b0] = D_002F9B80[base * 8] | D_002F9B84[base * 8] << 2;
}
unsigned int __cdecl _func_0009F820(void)
{
  extern unsigned char _D_00311512;
  extern unsigned short _D_00311510;
  extern int _D_0000FFFF;
  if (_D_00311512 & 1) return (unsigned int)&_D_0000FFFF;
  return _D_00311510;
}

void func_0009F840(unsigned short param_1)
{
  D_00311510 |= param_1;
}

#pragma intrinsic(memcpy)
extern "C" void *__cdecl memcpy(void *, const void *, unsigned);
void __cdecl _func_0009F850(unsigned int *dest)
{
  extern unsigned int _D_003104B8[];
  extern void __cdecl _func_0009F160(void);
  memcpy(dest, _D_003104B8, 0x41b * 4);
  _func_0009F160();
}
void func_0009F870(void)
{
  extern undefined4 D_003115C8;
  int func_0011B990(...);
  int iVar1;
  
  iVar1 = D_003115C8;
  *(short *)(D_003115C8 + 0x2a) = *(short *)(D_003115C8 + 0x2a) + -1;
  func_0011B990(iVar1);
  return;
}

void __cdecl _func_0009F890(float x,float y,float *out)
{
 extern char *_D_00313B60;
 extern float _D_001D68EC,float_1_0,_D_001D6014;
 extern void __cdecl node_copy_front_matrix(void *,void *);
 __declspec(align(16)) unsigned char local[64];
 double a,b;
 node_copy_front_matrix(_D_00313B60,local);
 a=(x*0.00312500005f-float_1_0)/(*(float *)(_D_00313B60+0xe4));
 b=(float_1_0-y*0.00416666688f)/(*(float *)(_D_00313B60+0xe8));
 *(unsigned int *)(out+2)=0x3f800000;
 out[0]=(float)a; out[1]=(float)b;
}

static __declspec(noinline) void func_0009F8F0(bool smooth, float *position, float *target)
{
    extern float D_003115B4[3], D_003115A0[3];
    extern float g_game_time, D_0031154C;
    extern int D_00311548;
    extern void func_0012E6D0(float *, float *, float *), vec3_scale_in_place(float *, float), func_0012E5F0(float *, float *, float *);
    extern float func_0012EA60(float *);
    float offset[3];

    if (smooth) {
        func_0012E6D0(offset, target, position);
        func_0012EA60(offset);
        vec3_scale_in_place(offset, 100.0f);
        func_0012E5F0(D_003115B4, position, offset);
    } else {
        D_003115B4[0] = position[0];
        D_003115B4[1] = position[1];
        D_003115B4[2] = position[2];
    }
    D_00311548 = 1;
    D_0031154C = g_game_time + 0.1f;
    D_003115A0[0] = target[0];
    D_003115A0[1] = target[1];
    D_003115A0[2] = target[2];
}

void func_0009F990(void)
{
    extern int _D_003115C0;
    if (_D_003115C0 < 0)
        _D_003115C0 = 0;
    else if (_D_003115C0 < 0xaf)
        _D_003115C0 += 2;
    else
        _D_003115C0 = 0xaf;
}

// Draws the HUD counter: its label and bar are textured quads whose UV rectangles
// depend on the counter value, drawn lower when the second display flag is set.
void func_0009F9C0(void)
{
  bool func_000B5650(int);
  void func_000688D0();
  void render_disable_lights();
  void render_apply_material(int *);
  void draw_screen_quad(float, float, float, float, int, int, float *, float);
  extern int D_003115C0;
  float y;
  float label_uv[4];
  float bar_uv[4];
  int state[21];

  if (func_000B5650(12))
    return;
  func_000688D0();
  render_disable_lights();
  memset(state, 0, sizeof(state));
  state[0] = 0;
  state[1] = 0;
  state[2] = 0;
  state[6] = 0;
  state[10] = 1;
  state[11] = 0;
  state[12] = 0;
  state[18] = 6;
  state[17] = 0;
  state[19] = 2;
  render_apply_material(state);
  if (D_003115C0 < 0x2c) {
    label_uv[0] = 0.75f;
    label_uv[1] = 0.0f;
    bar_uv[0] = 1.0f;
    bar_uv[1] = 0.0f;
  } else if (D_003115C0 < 0x28) {
    label_uv[0] = 0.75f;
    label_uv[1] = 0.75f;
    bar_uv[0] = 1.0f;
    bar_uv[1] = 1.0f;
  } else {
    label_uv[0] = 0.0f;
    label_uv[1] = 0.75f;
    bar_uv[0] = 0.0f;
    bar_uv[1] = 1.0f;
  }
  label_uv[2] = 0.0f;
  label_uv[3] = 1.0f;
  bar_uv[2] = 0.0f;
  bar_uv[3] = 1.0f;
  y = 440.0f;
  if (func_000B5650(12))
    y = 400.0f;
  draw_screen_quad(268.0f, y - 12.0f, 372.0f, y + 12.0f, 0, 0, label_uv, 1.0f);
  draw_screen_quad(270.0f, y - 10.0f, D_003115C0 * 0.571428597f + 270.0f, y + 10.0f, 0, 0, bar_uv, 1.0f);
}

/* 8 functions from 0x0009FB60 to 0x000A0778, found by Ghidra. */

struct Vec3 { float x, y, z; };
struct Color4 { float r, g, b, a; };
char func_000B5650(int);
extern int D_00311548, D_00311538;
extern Vec3 D_003115A0, D_003115B4;
extern float D_00311558, D_003115CC, D_00329234, D_00311534, D_003115AC;
extern float float_1_0, D_001D7508, D_001D7504, D_001D7500, D_001D74FC, D_001D74F8, D_001D74F4;
extern float D_001D2A1C, D_001D2BB4, float_half, D_001D313C, D_001D386C, float_3_0, float_5_0, D_001D74F0;
extern Vec3 g_vertex_x;
extern int g_vertex_y, g_vertex_z;
void vec3_sub(Vec3 *, Vec3 *, Vec3 *);
float vec3_length(Vec3 *);
void vec3_scale_in_place(Vec3 *, float);
void vec3_cross(Vec3 *, Vec3 *, Vec3 *);
float func_0012EA60(Vec3 *);
void render_apply_material(int *);
void func_0012F120(void *);
void func_001364D0(void *);
void render_disable_lights(void);
void func_001378E0(int, int);
float func_00131760(void);
int floor_float_to_int(float);
void flush_vertex(void);
void draw_quad(Color4 *);
void func_00137A90(float, float);
void end_vertex_batch(void);

/* one vertex of the beam: position, colour, texture coordinates */
static inline void beam_position(float x, float y, float z)
{
    g_vertex_x.x = x;
    g_vertex_x.y = y;
    g_vertex_x.z = z;
}
#define BEAM_VERTEX(pos, col, u, v) \
    flush_vertex(); \
    beam_position((pos).x, (pos).y, (pos).z); \
    draw_quad(&(col)); \
    func_00137A90(u, v);
void func_0009F9C0(void);

void func_0009FB60(void)
{
    char boost;
    unsigned int i;
    Vec3 dir, side, up, seg, p;
    Vec3 l0, r0, l1, r1, nl0, nr0, nl1, nr1;
    Vec3 tint;
    Color4 colPrev, colCur;
    int state[21];
    __declspec(align(16)) char mat[64];
    float base, t0, t1, sq, a, b, c, w, u0, u1, whole;

    boost = func_000B5650(0xc);
    boost |= func_000B5650(8);
    if (D_00311548 != 0) {
        vec3_sub(&dir, &D_003115A0, &D_003115B4);
        D_00311558 = vec3_length(&dir);
        vec3_scale_in_place(&dir, 1.0f / D_00311558);
        up.x = 0.0f;
        up.y = 1.0f;
        up.z = 0.0f;
        vec3_cross(&side, &up, &dir);
        vec3_cross(&up, &side, &dir);
        memset(state, 0, sizeof(state));
        state[0] = 2;
        state[1] = 2;
        state[2] = D_00311538;
        state[6] = 0;
        state[10] = 1;
        state[11] = 1;
        state[12] = 0;
        state[18] = 0;
        state[17] = 0;
        state[19] = 2;
        render_apply_material(state);
        func_0012F120(mat);
        func_001364D0(mat);
        render_disable_lights();
        tint.x = (61 / 255.0f) * (1.0f - D_003115CC) + D_003115CC * (173 / 255.0f);
        tint.y = (119 / 255.0f) * (1.0f - D_003115CC) + D_003115CC * (41 / 255.0f);
        tint.z = (185 / 255.0f) * (1.0f - D_003115CC) + D_003115CC * (54 / 255.0f);
        colPrev.r = tint.x;
        colPrev.g = tint.y;
        colPrev.b = tint.z;
        colPrev.a = 1.0f;
        colCur.r = tint.x;
        colCur.g = tint.y;
        colCur.b = tint.z;
        colCur.a = 1.0f;
        func_001378E0(3, 7);
        base = (1.0f - D_00329234) * D_003115AC + *(volatile float *)&D_00329234 * D_00311534;
        p.x = D_003115B4.x;
        p.y = D_003115B4.y;
        p.z = D_003115B4.z;
        l0.x = p.x - side.x;
        l0.y = p.y - side.y;
        l0.z = p.z - side.z;
        r0.x = side.x + p.x;
        r0.y = side.y + p.y;
        r0.z = side.z + p.z;
        l1.x = p.x - up.x;
        l1.y = p.y - up.y;
        l1.z = p.z - up.z;
        r1.x = p.x + up.x;
        r1.y = p.y + up.y;
        r1.z = p.z + up.z;
        seg.x = D_003115A0.x - D_003115B4.x;
        seg.y = D_003115A0.y - D_003115B4.y;
        seg.z = D_003115A0.z - D_003115B4.z;
        if (D_00311558 > 2000.0f) {
            func_0012EA60(&seg);
            seg.x = seg.x * 2000.0f;
            seg.y = seg.y * 2000.0f;
            seg.z = seg.z * 2000.0f;
        }
        t0 = 0.0f;
        t1 = 1.0f;
        for (i = 1; i < 50; i++) {
            t0 = t0 + 0.02f;
            t1 = t1 + 0.02f;
            sq = t0 * t0;
            if (i == 1) {
                colPrev.r = 0.0f;
                colPrev.g = 0.0f;
                colPrev.b = 0.0f;
            } else {
                colPrev.r = tint.x;
                colPrev.g = tint.y;
                colPrev.b = tint.z;
            }
            p.x = seg.x * sq + D_003115B4.x;
            p.y = seg.y * sq + D_003115B4.y;
            p.z = sq * seg.z + D_003115B4.z;
            a = (func_00131760() - 0.5f) * 40.0f;
            b = (func_00131760() - 0.5f) * 40.0f;
            c = (func_00131760() - 0.5f) * 40.0f;
            if (boost) {
                a = a * 0.15f;
                b = b * 0.15f;
                c = c * 0.15f;
            }
            p.x = dir.x * c + a * side.x + b * up.x + p.x;
            p.y = dir.y * c + a * side.y + b * up.y + p.y;
            p.z = dir.z * c + a * side.z + b * up.z + p.z;
            w = (t1 / D_00311558 + 3.0f) * 5.0f;
            if (boost)
                w = w * 0.15f;
            nl0.x = p.x - side.x * w;
            nl0.y = p.y - side.y * w;
            nl0.z = p.z - side.z * w;
            nr0.x = side.x * w + p.x;
            nr0.y = side.y * w + p.y;
            nr0.z = side.z * w + p.z;
            nl1.x = p.x - up.x * w;
            nl1.y = p.y - up.y * w;
            nl1.z = p.z - up.z * w;
            nr1.x = up.x * w + p.x;
            nr1.y = up.y * w + p.y;
            nr1.z = up.z * w + p.z;

            u0 = t0 * D_00311558 * 0.000133333335f + base;
            u1 = t1 * D_00311558 * 0.000133333335f + base;
            whole = (float)floor_float_to_int(u0);
            u0 -= whole;
            u1 -= whole;
            BEAM_VERTEX(l0, colPrev, 0.0f, u0)
            BEAM_VERTEX(nl0, colCur, 0.0f, u1)
            BEAM_VERTEX(r0, colPrev, 1.0f, u0)
            BEAM_VERTEX(nl0, colCur, 0.0f, u1)
            BEAM_VERTEX(nr0, colCur, 1.0f, u1)
            BEAM_VERTEX(r0, colPrev, 1.0f, u0)

            u0 = t0 * D_00311558 * 0.000133333335f + base;
            u1 = t1 * D_00311558 * 0.000133333335f + base;
            whole = (float)floor_float_to_int(u0);
            u0 -= whole;
            u1 -= whole;
            BEAM_VERTEX(l1, colPrev, 0.0f, u0)
            BEAM_VERTEX(nl1, colCur, 0.0f, u1)
            BEAM_VERTEX(r1, colPrev, 1.0f, u0)
            BEAM_VERTEX(nl1, colCur, 0.0f, u1)
            BEAM_VERTEX(nr1, colCur, 1.0f, u1)
            BEAM_VERTEX(r1, colPrev, 1.0f, u0)

            l0 = nl0;
            r0 = nr0;
            l1 = nl1;
            r1 = nr1;
        }
        end_vertex_batch();
    }
    func_0009F9C0();
}

float func_000A05A0(void) {
    extern float D_003115CC;
    return D_003115CC;
}

int func_000A05B0(void) {
    extern int D_00311548;
    return D_00311548;
}

float func_000A05C0(void) {
    extern float D_00311558;
    return D_00311558;
}

extern int sound_find(int, const void *);
extern int _func_00103480(int, int);
extern int sound_play(int, int);
extern int _func_001031A0(int, int);
extern int sound_stop(int);
extern int g_player;
extern unsigned char D_003115D8;
extern char D_001D750C, D_001D486C, D_001D4858;
void _func_000A05D0(char param_1)
{
    int a = sound_find(g_player, &D_001D750C);
    int b = sound_find(g_player, &D_001D486C);
    int c = sound_find(g_player, &D_001D4858);
    _func_00103480(c, 1);
    _func_00103480(b, 1);
    _func_00103480(a, 1);
    if (!D_003115D8) {
        if (!param_1)
            goto done;
        sound_play(a, 0);
        sound_play(b, 1);
        _func_001031A0(b, 0x3f800000);
        if (!D_003115D8)
            goto done;
    }
    if (!param_1) {
        sound_stop(b);
        sound_play(c, 0);
        _func_001031A0(c, 0x3f800000);
    }
done:
    D_003115D8 = param_1;
}

void func_000A0690(char a0) {
    extern char D_001E4630;
    D_001E4630 = a0;
}

char func_000A06A0(void) {
    extern char D_001E4630;
    return D_001E4630;
}

void _func_000A06B0(void) { extern int _D_00311554; extern unsigned char _D_003115D8; extern unsigned char _D_001E4630; extern char _D_001D7534; extern int _D_00308158; extern char _D_001D29C7,_D_001D7520; extern int _D_00311550,_D_0031154C,_D_00311548,_D_003115C8,_D_003115D4,_D_003115CC,_D_00311530,_D_00311534,_D_00311544,_D_003115AC,_D_003115D0,_D_00311538,_D_003115C0; extern int _func_00083200(int); extern int _func_0013E469(void*,void*,int); extern int _func_00110300(int,void*,int); extern int set_asset_path(void*); extern int _func_0011BF40(void*,int); extern int _func_0011BDD0(int,int); char local[64]; _D_00311554=0; _D_003115D8=0; _D_001E4630=1; _func_00083200(0); _func_0013E469(local,&_D_001D7534,1); _D_00311550=_func_00110300(*((int*)_D_00308158+11),local,0); _D_0031154C=0; _D_00311548=0; set_asset_path(&_D_001D29C7); _D_003115C8=_func_0011BF40(&_D_001D7520,0); set_asset_path(&_D_001D29C7); _D_00311538=_func_0011BDD0(_D_003115C8,0); _D_003115D4=0; _D_003115CC=0; _D_00311530=0; _D_00311534=0; _D_00311544=0; _D_003115AC=0; _D_003115D0=0; _D_003115C0=0xaf; }

extern Vec3 D_003115B4;
extern Vec3 D_003115A0;
extern char D_001E4630;
#define D_003115B4 ((float *)&D_003115B4)
#define D_003115A0 ((float *)&D_003115A0)
#define D_001E4630 (*(unsigned char *)&D_001E4630)
/* 4 functions from 0x000A0780 to 0x000A1698, found by Ghidra. */


struct CamKey_000A0780 {
    float weight;
    int unk_0x04[5];
};

struct CamTrack_000A0780 {
    int unk_0x00[4];
    CamKey_000A0780 *keys;
};

struct Vec3_000A0780 {
    float x, y, z;
};

#pragma optimize("", on)
#pragma optimize("y", on)
// Per-frame camera update: while the camera is in its follow mode, aims it
// from the current view basis at the target, and steps the camera's shake and
// pan timers; otherwise it eases the shake back to zero and calls off the pan.
void _func_000A0780(void)
{
    extern int D_00311548;
    extern int D_003115C0;
    extern int D_00307DF8;
    extern int D_00311554;
    extern int D_002EEC00;
    extern int D_002EF478;
    extern int D_00313B60;
    extern int D_00311530;
    extern unsigned int frame_rate;
    extern unsigned char D_002EB02D;
    extern unsigned char D_002EF4AC;
    extern float D_002EF4B0[];
    extern float D_003115AC;
    extern float D_00311534;
    extern float D_003115D0;
    extern float D_00311544;
    extern float D_003115DC;
    extern float D_001E4638;
    extern float D_001E4634;
    extern float D_003115CC;
    extern float D_0031154C;
    extern float g_game_time;
    extern CamTrack_000A0780 * D_00307D08;
    extern int D_00313B4C;
    extern unsigned char func_0009F820();
    extern void func_0009F990();
    extern int func_00083200(int), node_copy_front_matrix(int, void *), MatrixStore(void *, void *), func_00063090(void *);
    extern int func_0009F890(float, float, void *), vec3_scale_in_place(void *, float), func_0012F7A0(void *, void *), func_000A05D0(bool);
    __declspec(align(16)) float view_matrix[16];
    __declspec(align(16)) float basis[16];
    __declspec(align(16)) float origin[4];
    __declspec(align(16)) float direction[4];
    Vec3_000A0780 pos;
    int *p;

    D_00311548 = 0;
    if (!(func_0009F820() & 0x40)) {
        if (D_003115C0 < 0)
            D_003115C0 = 0;
        else if (D_003115C0 < 175)
            D_003115C0 += 2;
        else
            D_003115C0 = 175;
        return;
    }
    p = *(int **)(D_00307DF8 + 0x110);
    if (*p != 0x58) {
        if (!func_00083200(D_00311554) || D_002EEC00 != 4) {
            func_0009F990();
            return;
        }
        if (D_002EF478 != 1) {
            func_0009F990();
            return;
        }
    } else if (p[0xc4] != 1) {
        func_0009F990();
        return;
    }
    node_copy_front_matrix(D_00313B60, view_matrix);
    MatrixStore(basis, view_matrix);
    origin[3] = 1.0f;
    basis[12] += basis[0] * D_003115DC;
    basis[13] += basis[1] * D_003115DC;
    basis[14] += basis[2] * D_003115DC;
    basis[12] += basis[4] * D_001E4638;
    basis[13] += basis[5] * D_001E4638;
    basis[14] += basis[6] * D_001E4638;
    pos.x = basis[12] + basis[8] * D_001E4634;
    pos.y = basis[13] + basis[9] * D_001E4634;
    basis[14] += basis[10] * D_001E4634;
    origin[0] = pos.x;
    origin[1] = pos.y;
    *(int *)&origin[2] = *(int *)&basis[14];
    if (D_002EF4AC) {
        direction[0] = D_002EF4B0[0];
        direction[1] = D_002EF4B0[1];
        direction[2] = D_002EF4B0[2];
    } else {
        float angles[2];

        func_00063090(angles);
        func_0009F890(angles[0] + 320.0f, angles[1] + 240.0f, direction);
        vec3_scale_in_place(direction, 5000.0f);
        func_0012F7A0(direction, view_matrix);
    }
    func_000A05D0(D_00307D08->keys[D_00313B4C].weight != 0.0f && D_001E4630);
    if (D_00307D08->keys[D_00313B4C].weight != 0.0f && D_001E4630) {
        float step, twice;

        D_003115AC = D_00311534;
        D_003115D0 = D_00311544;
        step = 1.0f / frame_rate;
        twice = step + step;
        D_00311534 -= twice;
        D_00311544 -= step;
        if (D_003115AC < -1.0f) {
            D_003115AC = 0.0f;
            D_00311534 = -twice;
        }
        if (D_003115D0 < -1.0f) {
            D_003115D0 = 0.0f;
            D_00311544 = -step;
        }
        if (!D_002EB02D && D_003115C0 > 44)
            D_00311530--;
        else
            D_00311530 = 5;
        if (D_00311530 > 0) {
            D_003115CC += twice;
            if (D_003115CC > 1.0f)
                D_003115CC = 1.0f;
        } else {
            D_003115CC -= twice;
            if (D_003115CC < 0.0f)
                D_003115CC = 0.0f;
        }
        if (D_003115C0 > 40) {
            func_0009F8F0(*p != 0x58, origin, direction);
            D_003115C0--;
        } else if (D_003115C0 > 44) {
            if (D_003115C0 & 1)
                func_0009F8F0(*p != 0x58, origin, direction);
            D_003115C0--;
        } else if (D_003115C0 > 0) {
            if ((D_003115C0 & 3) == 3)
                func_0009F8F0(*p != 0x58, origin, direction);
            D_003115C0--;
        }
    } else {
        D_003115CC = 0.0f;
        D_00311530 = 0;
        func_0009F990();
    }
    if (D_0031154C < g_game_time)
        D_00311548 = 0;
}

void func_000A0BA0(void)
{
    extern int D_00307DF8, D_00311554, D_002EEC00, D_002EF478, D_00313B60, D_00311548;
    extern unsigned char D_002EF4AC;
    extern Vec3 D_002EF4B0;
    extern float D_003115E8, D_003115E4, D_003115E0, D_001E4650, D_001E464C, D_001E4648, D_001E4644, D_001E4640, D_001E463C;
    extern float D_003115B0, D_003115C4, D_003115D4, g_time;
    extern unsigned char func_0009F820();
    extern int func_00083200(int), func_00083210(int, void *), node_copy_front_matrix(int, void *), node_get_front_matrix(int, float *);
    extern int node_build_render_matrix(int, void *), func_00136480(int, void *), camera_set_viewport(float, float, float, float);
    extern int func_00063090(void *), func_0009F890(float, float, void *);
    extern int matrix_multiply(void *, void *, void *), func_0012F7A0(void *, void *), func_0012F6D0(void *, float);
    extern int matrix_set_euler_rotation(void *, float, float, float), func_0012E6D0(void *, void *, void *), vec3_scale_in_place(void *, float);
    extern float func_0012EA60(void *), func_00131550(float);
    extern int sparkle_effect_update(void *, void *);
    __declspec(align(16)) float world[16];
    __declspec(align(16)) float camera[16];
    __declspec(align(16)) float turn[16];
    __declspec(align(16)) float view[16];
    __declspec(align(16)) float dir[4];
    __declspec(align(16)) float to[4];
    __declspec(align(16)) float from[4];
    float step[4];
    float point[4];
    float mouse[2];
    float pitch;
    float lens[2];

    if (!(func_0009F820() & 0x40))
        return;
    if (**(int **)(D_00307DF8 + 0x110) == 0x58) {
        func_0009FB60();
        return;
    }
    if (!func_00083200(D_00311554))
        return;
    if (D_002EEC00 != 4)
        return;
    if (D_002EF478 != 1)
        return;

    func_00063090(mouse);
    mouse[0] += 320.0f;
    mouse[1] += 240.0f;
    func_0009F890(mouse[0], mouse[1], dir);
    mouse[0] -= 320.0f;
    mouse[1] -= 240.0f;
    node_copy_front_matrix(D_00313B60, view);
    view[12] += view[0] * D_003115E8;
    view[13] += view[1] * D_003115E8;
    view[14] += view[2] * D_003115E8;
    view[12] += view[4] * D_001E4650;
    view[13] += view[5] * D_001E4650;
    view[14] += view[6] * D_001E4650;
    view[12] += view[8] * D_001E464C;
    view[13] += view[9] * D_001E464C;
    view[14] += view[10] * D_001E464C;
    node_build_render_matrix(D_00313B60, camera);
    func_00136480(D_00313B60, camera);
    camera_set_viewport(-1.0f, 1.0f, -1.0f, 1.0f);
    func_0012F120(turn);
    turn[0] = D_001E4648;
    turn[5] = D_001E4648;
    turn[10] = D_001E4648;
    matrix_multiply(view, turn, view);
    func_00063090(mouse);
    if (!D_002EF4AC || func_000B5650(8)) {
        point[0] = mouse[0];
        point[1] = -mouse[1];
        point[2] = D_001E4644;
        point[3] = 1.0f;
        node_copy_front_matrix(D_00313B60, world);
        func_0012F7A0(point, world);
        D_002EF4B0.x = point[0];
        D_002EF4B0.y = point[1];
        D_002EF4B0.z = point[2];
    }
    from[0] = view[12];
    from[1] = view[13];
    from[2] = view[14];
    to[0] = D_002EF4B0.x;
    to[1] = D_002EF4B0.y;
    to[2] = D_002EF4B0.z;
    {
        float &x = lens[0], &fov = lens[1];
        node_get_front_matrix(D_00313B60, &fov);
        func_0012E6D0(point, to, from);
        func_0012EA60(point);
        func_0012F6D0(point, fov);
        float inv = 1.0f / point[2];
        float y = -(point[1] * inv);
        x = point[0] * inv;
        pitch = func_00131550(y);
        D_003115B0 = func_00131550(x);
        D_003115C4 = pitch;
    }
    func_0012F120(turn);
    matrix_set_euler_rotation(turn, D_003115C4, D_003115B0, 0.0f);
    matrix_multiply(view, turn, view);
    func_00083210(D_00311554, view);

    node_build_render_matrix(D_00313B60, view);
    _ReadWriteBarrier();
    view[12] += view[0] * D_003115E8;
    view[13] += view[1] * D_003115E8;
    view[14] += view[2] * D_003115E8;
    view[12] += view[4] * D_001E4650;
    view[13] += view[5] * D_001E4650;
    view[14] += view[6] * D_001E4650;
    view[12] += view[8] * D_001E464C;
    view[13] += view[9] * D_001E464C;
    view[14] += view[10] * D_001E464C;
    node_build_render_matrix(D_00313B60, camera);
    func_00136480(D_00313B60, camera);
    camera_set_viewport(-1.0f, 1.0f, -1.0f, 1.0f);
    func_0012F120(turn);
    turn[0] = D_001E4648;
    turn[5] = D_001E4648;
    turn[10] = D_001E4648;
    matrix_multiply(view, turn, view);
    func_00063090(mouse);
    if (!D_002EF4AC) {
        point[0] = mouse[0];
        point[1] = -mouse[1];
        point[2] = D_001E4640;
        point[3] = 1.0f;
        node_copy_front_matrix(D_00313B60, world);
        func_0012F7A0(point, world);
        D_002EF4B0.x = point[0];
        D_002EF4B0.y = point[1];
        D_002EF4B0.z = point[2];
    }
    from[0] = view[12];
    from[1] = view[13];
    from[2] = view[14];
    to[0] = D_002EF4B0.x;
    to[1] = D_002EF4B0.y;
    to[2] = D_002EF4B0.z;
    {
        float &fov = lens[0], &y = lens[1], &x = step[3];
        node_get_front_matrix(D_00313B60, &fov);
        func_0012E6D0(point, to, from);
        func_0012EA60(point);
        func_0012F6D0(point, fov);
        float inv = 1.0f / point[2];
        y = -(point[1] * inv);
        x = point[0] * inv;
        pitch = func_00131550(y);
        D_003115B0 = func_00131550(x);
        D_003115C4 = pitch;
    }
    func_0012F120(turn);
    matrix_set_euler_rotation(turn, D_003115C4, D_003115B0, 0.0f);
    matrix_multiply(view, turn, view);

    if (D_00311548) {
        if (D_003115D4 < 0.0f) {
            D_003115D4 = g_time;
            return;
        }
        from[3] = 1.0f;
        from[0] = view[12] + view[0] * D_003115E4;
        from[1] = view[13] + view[1] * D_003115E4;
        from[2] = view[14] + view[2] * D_003115E4;
        from[0] += view[4] * D_003115E0;
        from[1] += view[5] * D_003115E0;
        from[2] += view[6] * D_003115E0;
        from[0] += view[8] * D_001E463C;
        from[1] += view[9] * D_001E463C;
        from[2] += view[10] * D_001E463C;
        vec3_scale_in_place(dir, 3000.0f);
        func_0012F7A0(dir, camera);
        point[0] = dir[0];
        point[1] = dir[1];
        point[2] = dir[2];
        if (D_002EF4AC) {
            point[0] = D_002EF4B0.x;
            point[1] = D_002EF4B0.y;
            point[2] = D_002EF4B0.z;
        }
        func_0012E6D0(to, point, from);
        func_0012EA60(to);
        vec3_scale_in_place(to, 100.0f);
        D_003115B4[0] = from[0];
        D_003115B4[1] = from[1];
        D_003115B4[2] = from[2];
        D_003115A0[0] = point[0];
        D_003115A0[1] = point[1];
        D_003115A0[2] = point[2];
    }
    func_0012E6D0(step, D_003115A0, D_003115B4);
    func_0012EA60(step);
    vec3_scale_in_place(step, 10.0f);
    D_003115B4[0] += step[0];
    D_003115B4[1] += step[1];
    D_003115B4[2] += step[2];
    func_0009FB60();
    if (!func_000B5650(8) && D_00311548)
        sparkle_effect_update(D_003115A0, D_003115B4);
    func_0009F9C0();
}

#pragma optimize("y", on)
void _func_000A1480(int param_1, int param_2)
{
  int _func_00116A90(...);
  *(int *)(param_1 + 0x14) = _func_00116A90(param_2 * 0x18, 1, 1);
}

// Adds an entry to the table of object `set` (the file's base path at +0xc, entries at +0x14,
// count at +0x10, skeleton handle at +0x34) for the resource called `name`, of the given kind:
// 1 loads the .skl skeleton, 2 and 5 take a handle from their loaders, 3 and 4 take the
// animation `index` (loading the skeleton first if needed). Returns the new entry.
char *_func_000A14A0(char *set, char *name, int index, int kind, int arg)
{
  extern char D_001D73E4[];
  extern char * g_string_pool;
  extern char *func_0013E600(char *, char *);
  extern char *string_pool_add(char *, char *);
  extern int func_00115380(char *, int), func_00125470(void), func_00124F00(void), func_00115100(int, int), func_00117100(void), func_00115410(int, int), func_00117130(void), func_00115AB0(int, int), func_001153F0(int);
  char path[128];
  char buf[128];
  char *entry;
  char *p;
  char *copy;

  entry = *(char **)(set + 0x14) + (*(int *)(set + 0x10))++ * 0x18;
  strcpy(buf, name + strlen(*(char **)(set + 0xc)));
  p = func_0013E600(buf, D_001D73E4);
  if (p) *p = 0;
  copy = string_pool_add(g_string_pool, buf);
  *(char **)(entry + 0xc) = copy;
  *(int *)(entry + 0x14) = kind;
  switch (kind) {
  case 1:
    strcpy(path, *(char **)(set + 0xc));
    strcat(path, copy);
    strcat(path, ".skl");
    *(int *)(set + 0x34) = *(int *)(entry + 0x10) = func_00115380(path, arg);
    break;
  case 2:
    *(int *)(entry + 0x10) = func_00125470();
    *(int *)(*(int *)(entry + 0x10) + 0x1c) |= 2;
    break;
  case 3:
  case 4:
    if (*(int *)(set + 0x34) == 0)
      goto load;
    if (func_00115100(*(int *)(set + 0x34), index) == -1) {
load:
      func_00117100();
      func_00115410(*(int *)(set + 0x34), 0);
      func_00117130();
      func_00115100(*(int *)(set + 0x34), index);
      *(int *)(entry + 0x10) = func_00115AB0(*(int *)(set + 0x34), func_00115100(*(int *)(set + 0x34), index));
      func_001153F0(*(int *)(set + 0x34));
    } else {
      *(int *)(entry + 0x10) = func_00115AB0(*(int *)(set + 0x34), func_00115100(*(int *)(set + 0x34), index));
    }
    break;
  case 5:
    *(int *)(entry + 0x10) = func_00124F00();
    break;
  }
  return entry;
}
#pragma optimize("", on)
#undef D_003115B4
#undef D_003115A0
#undef D_001E4630
