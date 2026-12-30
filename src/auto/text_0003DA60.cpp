/* 6 functions from 0x0003DA60 to 0x0003EA55, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

struct Obj3E880 {
  int next;
  char pad0[0x1b4 - 4];
  int obj;
  char pad1[0x1d0 - 0x1b8];
  int idx;
  int idx2;
  char pad2[0x23c - 0x1d8];
  int owner;
  volatile int handle;
  char pad3[0x2f4 - 0x244];
  int *cfgA;
  int *cfgB;
  char pad4[0x314 - 0x2fc];
  int state;
  int nextState;
};

/* A matrix whose last word holds a surface type. */
struct SurfaceMtx {
  float m[15];
  int type;
};

struct Vec3f {
    float x, y, z;
  };

struct __declspec(align(16)) AlignedMtx {
  float m[16];
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct PadButton { float value; char pad04[0x14]; };
struct PadState { char pad00[0x10]; PadButton *buttons; };
__forceinline void vec_copy(Vec3f *to, const Vec3f *from) { to->x = from->x; to->y = from->y; to->z = from->z; }

__forceinline float max_f(float a, float b) { return b < a ? a : b; }
__forceinline float pad_value(PadState *pad, int button) { return pad->buttons[button].value; }

/* The argument block of _func_0006D7A0 (character movement and collision). */
struct MoveQuery {
  int flags;
  float move[3];
  float height;
  float unk14;
  float unk18;
  char pad1c[0x40 - 0x1c];
  unsigned int hit;
  char pad44[0x90 - 0x44];
  float depth;
  float surfaceY;
  char pad98[0x9c - 0x98];
  float normal[3];
  SurfaceMtx surface;
  int ground;
  int unkEC;
  SurfaceMtx platform;
  char pad130[0x140 - 0x130];
  int unk140;
  char pad144[0x148 - 0x144];
  void (*callback)();
  void *callbackArg;
  char pad150[0x160 - 0x150];
};

/* text_0002DF20.cpp's function: its body has to be visible here (the caller keeps a value in st across it). */
static __declspec(noinline) void func_0002E000(char *volatile p, Vec3f *volatile a, Vec3f *volatile b, float length, volatile int loop)
{
    /* volatile: all five arguments stay on the stack, as the original passes them. */
    ((float *)p)[0x1e4 / 4] = length;
    ((float *)p)[0x1e0 / 4] = 0;
    ((float *)p)[0x134 / 4] = a->x;
    ((float *)p)[0x138 / 4] = a->y;
    ((float *)p)[0x13c / 4] = a->z;
    ((float *)p)[0x140 / 4] = b->x;
    ((float *)p)[0x144 / 4] = b->y;
    ((float *)p)[0x148 / 4] = b->z;
    ((char *)p)[0x1ae] = loop;
    if (loop)
        ((char *)p)[0x1ad] = 1;
}

void _func_0003DA60(char *a, char *b)
{
    extern float frame_time; extern unsigned char _D_002EDCD0, _D_00307CF8, _D_002EDC00;
    extern int _D_00313B34; extern PadState *_D_00307D08; extern char _D_001D3314[]; extern int _D_0000FFFF; extern int _D_002EEC00, _D_002EECA0;
    extern int _D_001E3A90, _D_002EDDE8, _D_003080FC, _D_00307DD8, _D_00313B54; extern unsigned int frame_rate;
    extern SurfaceMtx _D_00307D70, _D_003080B8;
    extern char _D_001D2B50[], _D_001D3F54[], _D_001D3F60[], _D_001D3D90[], _D_001D3D84[];
    extern const float float_0_0;
    extern float _D_002EE850, _D_002EE848;
    void player_set_scared_light(void*, int); void sincos_f(float, float*, float*); int _func_000A1F50(int);
    float *_func_0009C7A0(void*, void*, int); void _func_0012F670(float*, float*, void*); float _func_0012EA60(float*);
    float atan2_lookup(float, float); float fabs_f(float); void _func_0012F120(float*);
    void matrix_set_euler_rotation(float*, int, float, int); void MatrixStore(void*, void*); void _func_000A1D10(int, int, int, void*, float, int);
    void vec3_scale_in_place(float*, float); float _func_0012E940(float*); float _func_0012E910(float*); void _func_0012EC80(float*, float);
    void _func_00068F90(void*, float*, void*); void _func_0012ED20(float*, float*, float); void _func_0002E300();
    void _func_0006D7A0(void*, void*, MoveQuery*); char *_func_0009CC90(void*, void*);
    void _func_0002D3E0(void*, int);
    int sound_find_by_path(void*); void _func_00103960(int, void*, int); void _func_000700B0(void*);
    int _func_00115100(int, void*); void mesh_get_bone_matrix(int, int, float*); void _func_0012F7A0(float*, void*);
    void _func_0002CEF0(void*, float*); char _func_00011D20(void*);
    AlignedMtx m, m2;
    MoveQuery st;
    float v[3], v2[2], v3[3];

    *(float*)(b + 0x370) -= frame_time;
    if (*(float*)(b + 0x370) <= 0.0f) {
        _D_002EDCD0 = 0;
        player_set_scared_light(a, 0);
        *(int*)b = 2;
        return;
    }
    if (pad_value(_D_00307D08, _D_00313B34) != 0.0f) {
        float c, s;
        sincos_f(-(pad_value(_D_00307D08, _D_00313B34) * *(float*)(b + 0x1f0) * frame_time), &s, &c);
        float nx = c * *(float*)(b + 0x368) - s * *(float*)(b + 0x36c);
        _ReadWriteBarrier();
        float nz = s * *(float*)(b + 0x368) + c * *(float*)(b + 0x36c);
        *(float*)(b + 0x368) = nx;
        *(float*)(b + 0x36c) = nz;
    }
    if (_func_000A1F50(*(int*)(b + 0x26c)))
        *(float*)(b + 0x178) = 0.0f;
    else
        *(float*)(b + 0x178) = *_func_0009C7A0(a, _D_001D3314, 0);
    if (*(float*)(b + 0x178) != 0.0f) {
        __declspec(align(16)) float r[4];
        float sign, ang;
        v[0] = *(float*)(b + 0x368); v[1] = 0.0f; v[2] = *(float*)(b + 0x36c);
        _func_0012F670(r, v, b + 0x10);
        v[1] = 0.0f;
        r[1] = 0.0f;
        _func_0012EA60(v);
        _func_0012EA60(r);
        ang = atan2_lookup(r[0], r[2]);
        sign = ang < 0.0f ? -1.0f : 1.0f;
        ang = fabs_f(ang);
        if (ang > 0.6f) {
            *(float*)(b + 0x178) *= 0.5f;
            ang = 0.6f;
        }
        if (*(int*)(b + 0x1bc) || *(int*)(b + 0x1c0)) ang *= 0.5f;
        _func_0012F120(m.m);
        matrix_set_euler_rotation(m.m, 0, atan2_lookup(*(float*)(b + 0x30), *(float*)(b + 0x38)) + sign * ang, 0);
        *(float*)(b + 0xb0) = v[0] * *(float*)(b + 0x178);
        *(float*)(b + 0xb8) = v[2] * *(float*)(b + 0x178);
        m.m[12] = *(float*)(b + 0x40);
        m.m[13] = *(float*)(b + 0x44);
        m.m[14] = *(float*)(b + 0x48);
        MatrixStore(b + 0x10, &m);
    }
    _D_00307CF8 = 1;
    *(int*)(b + 0x174) = 3;
    *(int*)(b + 0x170) = 0;
    _ReadWriteBarrier();
    if (!_func_000A1F50(*(int*)(b + 0x26c)) && !_func_000A1F50(*(int*)(b + 0x270)))
        _func_000A1D10(*(int*)(b + 0x270), 2, 0, &_D_0000FFFF, 24.0f, 0);
    if (_D_002EEC00 == 6 || _D_002EECA0 == 6) return;

    memset(&st, 0, sizeof(st));
    st.flags = 0x17b;
    st.unk140 = _D_001E3A90;
    if (*(int*)(b + 0x1bc) || *(int*)(b + 0x1c0)) {
        vec3_scale_in_place((float*)(b + 0xb0), 0.35f);
        *(float*)(b + 0x1e8) = _func_0012E940((float*)(b + 0xb0));
    }
    {
        float y = frame_time * 1500.0f;
        if (*(int*)(b + 0x1c4) > -1) {
            if (++*(int*)(b + 0x1c4) == 1) *(int*)(b + 0x1c4) = -1;
            y = 0.0f;
        }
        v2[0] = *(float*)(b + 0xb0);
        v2[1] = *(float*)(b + 0xb8);
        float len = _func_0012E910(v2);
        if (len > 0.001f) {
            float t = y + *(float*)(b + 0x1e8);
            if (t < len) *(float*)(b + 0x1e8) = t;
            else *(float*)(b + 0x1e8) = len;
            _func_0012EC80(v2, 1.0f / len);
            v3[0] = v2[0] * *(float*)(b + 0x1e8);
            v3[2] = v2[1] * *(float*)(b + 0x1e8);
        } else {
            *(float*)(b + 0x1e8) = 0.0f;
            v3[0] = 0.0f;
            v3[2] = 0.0f;
        }
        v3[1] = 0.0f;
        _func_00068F90(b + 0x314, v3, b + 0x354);
        _func_0012ED20(st.move, v3, frame_time);
    }
    st.height = 30.0f;
    st.callback = _func_0002E300;
    st.callbackArg = &_D_002EDDE8;
    float oldY = *(float*)(b + 0x44);
    st.unk14 = *(float*)(b + 0x90);
    st.unk18 = *(float*)(b + 0x94);
    *(float*)(b + 0x9c) -= frame_time * 4000.0f;
    if (*(float*)(b + 0x9c) < -3000.0f) *(float*)(b + 0x9c) = -3000.0f;
    st.move[1] += frame_time * *(float*)(b + 0x9c);
    _func_0006D7A0(a, b + 0x10, &st);
    if (st.platform.m[0] != 0.0f) _D_00307D70 = st.platform;
    if (st.hit & 0x20) {
        MatrixStore(b + 0x10, b + 0x50);
        *(float*)(b + 0x9c) = 0.0f;
    }
    float moved = *(float*)(b + 0x44) - oldY;
    if (frame_time * -40000.0f > *(float*)(b + 0x9c) && frame_time * *(float*)(b + 0x9c) < moved)
        *(float*)(b + 0x9c) = frame_rate * moved;
    _D_003080FC = st.unkEC;
    if (st.ground != 0) {
        _D_003080B8 = st.surface;
        _D_00307DD8 = st.ground;
    }
    if (st.hit & 2) {
        __declspec(align(16)) float r[4];
        v[0] = *(float*)(a + 0xf4);
        v[1] = *(float*)(a + 0xf8);
        v[2] = *(float*)(a + 0xfc);
        float *box = (float*)(_func_0009CC90(a, _D_001D2B50) + 0x54);
        vec_copy((Vec3f*)r, (Vec3f*)box);
        func_0002E000(b, (Vec3f*)v, (Vec3f*)r, 0.5f, 0);
        if (!*(char*)(b + 0x310)) {
            if (st.hit & 0x10) {
                _func_0002D3E0(_D_001D3F54, 0);
                _D_002EDC00 = 0;
            } else if ((st.hit & 0x200) && st.surfaceY - *(float*)(b + 0x44) > 0.0f) {
                if (*(int*)(b + 0x1bc) == 0) {
                    int sound = sound_find_by_path(_D_001D3F60);
                    _func_00103960(sound, a, 0);
                    *(float*)(b + 0x98) = 0.0f;
                    *(float*)(b + 0x9c) = 0.0f;
                    *(float*)(b + 0xa0) = 0.0f;
                }
                *(int*)(b + 0x1bc) = 1;
            } else {
                *(int*)(b + 0x1bc) = 0;
                _func_000700B0(b + 0xa4);
            }
        }
        if (st.surface.type == 0x13) *(int*)b = 0x48;
        *(SurfaceMtx*)(b + 0x314) = st.surface;
        *(char*)(b + 0x310) = 1;
        *(float*)(b + 0x9c) = 0.0f;
    } else {
        __declspec(align(16)) float r[4];
        int h1 = _func_00115100(*(int*)(a + 0x98), _D_001D3D90);
        int h2 = _func_00115100(*(int*)(a + 0x98), _D_001D3D84);
        mesh_get_bone_matrix(*(int*)(a + 0x98), h1, m2.m);
        mesh_get_bone_matrix(*(int*)(a + 0x98), h2, m.m);
        float *box = (float*)(_func_0009CC90(a, _D_001D2B50) + 0x54);
        r[1] = box[1];
        v[0] = *(float*)(a + 0xf4);
        v[1] = *(float*)(a + 0xf8);
        v[2] = *(float*)(a + 0xfc);
        float d = m.m[14];
        if (d > m2.m[14]) d = m2.m[14];
        d -= *(float*)(a + 0xf0);
        float z = max_f(_D_002EE850 * 0.4f + 5.0f, fabs_f(d) + 5.0f);
        r[2] = z;
        r[0] = _D_002EE848 * 0.4f + 5.0f;
        func_0002E000(b, (Vec3f*)v, (Vec3f*)r, 0.1f, 0);
        *(float*)(b + 0x90) = _D_002EE848 * 0.4f + 5.0f;
        *(char*)(b + 0x310) = 0;
        *(float*)(b + 0x94) = z;
    }
    if (st.hit & 0x100) {
        *(SurfaceMtx*)(b + 0x314) = st.surface;
        *(float*)(b + 0x9c) = 0.0f;
        *(char*)(b + 0x354) = 0;
        *(char*)(b + 0x310) = 1;
    }
    *(int*)(b + 0x1c0) = 0;
    if (st.hit & 0x10) {
        if (*(float*)(a + 0x34) * 0.6666667f < st.depth) {
            __declspec(align(16)) float r[4];
            *(int*)(b + 0x1c0) = 1;
            r[0] = *(float*)(a + 0xe8);
            r[2] = *(float*)(a + 0xf0);
            _func_0012F7A0(r, b + 0x10);
            r[1] = st.surfaceY;
            _func_0002CEF0(a, r);
        }
        if (*(float*)(b + 0x9c) <= 0.0f && *(float*)(a + 0x34) * 1.5f < st.depth) *(int*)b = 0x10;
    }
    if ((st.hit & 0x480) && (_D_00313B54 != 5 || !_func_00011D20(a))) {
        *(unsigned char*)(b + 0x410) = (st.hit >> 10) & 1;
        *(float*)(b + 0x414) = st.surfaceY;
        *(int*)b = 0x4c;
    }
    *(float*)(b + 0x364) += frame_time;
    if (*(float*)(b + 0x9c) >= 0.0f) *(float*)(b + 0x364) = 0.0f;
    else if (*(float*)(b + 0x9c) < -2500.0f) *(int*)b = 0xa;
    if (st.hit & 0x20) {
        MatrixStore(b + 0x10, b + 0x50);
        *(char*)(b + 0x1a9) = 1;
    }
    if (st.hit & 0x40) {
        __declspec(align(16)) float r[4];
        _func_0012F670(r, st.normal, b + 0x10);
        r[1] = 0.0f;
        float len = _func_0012E940(r);
        if (len > 0.05f) {
            vec3_scale_in_place(r, 1.0f / len);
            if (r[2] < -0.9f) *(char*)(b + 0x1a9) = 1;
        }
    }
}

void func_0003E500(undefined4 param_1, int param_2)
{
  int func_000A1D10(...);
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x2e4);
  func_000A1D10(*(undefined4 *)(param_2 + 0x23c),1,*puVar1,puVar1[1],puVar1[2],0);
  *(undefined4 *)(param_2 + 0x310) = 0;
  return;
}

/*
 * Steps the actor's state machine. State 0 places the actor at its start
 * position and attaches it to its node; state 1 plays the start sounds, blends
 * between two poses and moves the node to the result, then goes to state 2;
 * state 2 waits until the actor's animation has finished and then leaves the
 * state machine (actor[0] = 2).
 */
void _func_0003E540(int obj, int *actor)
{
    int func_000A1F50(...);
    int func_000A1D10(...);
    int object_deactivate(...);
    int func_00089320(...);
    int sound_find(...);
    int sound_play(...);
    int node_copy_front_matrix(...);
    int node_get_front_matrix(...);
    int matrix_multiply_inverse_rigid_in_place(...);
    int mesh_get_bone_matrix(...);
    int func_00115260(...);
    int MatrixMultiplyInPlace(...);
    int func_00116160(...);
    int func_00115AB0(...);
    int func_0010FBA0(...);
    int node_set_matrix(...);
    int node_commit_matrix(...);
    extern int g_player;
    extern char D_001D4818, D_001D3BE4;
    int *pos;
    int handle;
    int node;
    __declspec(align(16)) char pose_a[64];
    char pose_b[64];

    switch (actor[0xc4]) {
    case 0:
        if (func_000A1F50(actor[0x8f]) == 0) {
            pos = (int *)actor[0xba];
            func_000A1D10(actor[0x8f], 1, pos[0], pos[1], pos[2], 0);
            object_deactivate(actor[0x6d]);
            func_00116160(*(int *)(*(int *)(actor[0x6d] + 0x58) + actor[0x74] * 4));
            handle = func_00115AB0(*(int *)(*(int *)(actor[0x8f] + 0x18) + 0x34), actor[0x75]);
            *(int *)(*(int *)(actor[0x6d] + 0x58) + actor[0x74] * 4) = handle;
            func_0010FBA0(*(int *)(actor[0x6d] + 0x2c), *(int *)(*(int *)(actor[0x6d] + 0x58) + actor[0x74] * 4));
            node_get_front_matrix(*(int *)(obj + 0x2c), &node);
            node_set_matrix(*(int *)(actor[0x6d] + 0x2c), node, 0);
            node_commit_matrix(*(int *)(actor[0x6d] + 0x2c));
            actor[0xc4] = 1;
        }
        break;
    case 1:
        if (func_000A1F50(actor[0x8f]) == 0) {
            pos = (int *)actor[0xbb];
            func_000A1D10(actor[0x8f], 1, pos[0], pos[1], pos[2], 0);
            func_00089320(1, 1);
            handle = sound_find(g_player, &D_001D4818);
            if (handle != 0) sound_play(handle, 0);
            handle = sound_find(g_player, &D_001D3BE4);
            if (handle != 0) sound_play(handle, 1);
            node_copy_front_matrix(*(int *)(actor[0x6d] + 0x2c), pose_a);
            node_get_front_matrix(*(int *)(obj + 0x2c), &node);
            matrix_multiply_inverse_rigid_in_place(pose_a, node);
            mesh_get_bone_matrix(*(int *)(*(int *)(actor[0x8f] + 0x18) + 0x34), actor[0x76], pose_b);
            matrix_multiply_inverse_rigid_in_place(pose_a, pose_b);
            func_00115260(*(int *)(*(int *)(actor[0x8f] + 0x18) + 0x34), actor[0x76], pose_b);
            MatrixMultiplyInPlace(pose_a, pose_b);
            MatrixMultiplyInPlace(pose_a, node);
            func_00116160(*(int *)(*(int *)(actor[0x6d] + 0x58) + actor[0x74] * 4));
            handle = func_00115AB0(*(int *)(*(int *)(actor[0x8f] + 0x18) + 0x34), actor[0x76]);
            *(int *)(*(int *)(actor[0x6d] + 0x58) + actor[0x74] * 4) = handle;
            func_0010FBA0(*(int *)(actor[0x6d] + 0x2c), *(int *)(*(int *)(actor[0x6d] + 0x58) + actor[0x74] * 4));
            node_set_matrix(*(int *)(actor[0x6d] + 0x2c), pose_a, 0);
            node_commit_matrix(*(int *)(actor[0x6d] + 0x2c));
            actor[0xc4] = 2;
        }
        break;
    case 2:
        if (func_000A1F50(actor[0x8f]) == 0) {
            actor[0] = 2;
        }
        break;
    }
}

void func_0003E840(undefined4 param_1, int param_2) {
 int func_000A1D10(...); undefined4 *p;
 p=*(undefined4 **)(param_2+0x2f0);
 func_000A1D10(*(undefined4*)(param_2+0x240),1,p[0],p[1],p[2],0);
 *(undefined4*)(param_2+0x314)=0;
}

// One step of an actor's two-phase move between its start and end points, driven by its effect.
// Phase 0 swaps the actor's part for its texture and starts the move sound at the start point;
// phase 1 moves the effect to the end point and deactivates the body; phase 2 waits for the
// effect to finish and then enters the next state.
void func_0003E880(int param_1, int *param_2)
{
  int func_000A1F50(...);
  int func_00116160(...);
  int func_00115AB0(...);
  int func_0010FBA0(...);
  int node_get_front_matrix(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int func_00089320(...);
  int func_0002D450(...);
  extern char D_001D3BE4;
  int func_001031C0(...);
  extern int D_00307DF8;
  extern char D_001D4828;
  int func_00103990(...);
  int object_activate(...);
  int func_000A1D10(...);
  struct Point { int x, y, z; };
  struct Body { char pad0[0x2c]; int frame; char pad30[0x28]; int *parts; };
  struct Skin { char pad0[0x18]; struct { char pad0[0x34]; int textures; } *set; };
  struct Actor
  {
    int state;
    char pad4[0x1b0];
    Body *body;
    char pad1b8[0x18];
    int part;
    int texture;
    char pad1d8[0x64];
    Skin *skin;
    int effect;
    char pad244[0xb0];
    Point *start;
    Point *end;
    char pad2fc[0x18];
    int phase;
    int nextState;
  };
  Actor *actor = (Actor *)param_2;
  int matrix;
  int sound;

  switch (actor->phase) {
  case 0:
    if (func_000A1F50(actor->effect) == 0) {
      func_000A1D10(actor->effect, 1, actor->start->x, actor->start->y, actor->start->z, 0);
      func_00116160(actor->body->parts[actor->part]);
      actor->body->parts[actor->part] = func_00115AB0(actor->skin->set->textures, actor->texture);
      func_0010FBA0(actor->body->frame, actor->body->parts[actor->part]);
      node_get_front_matrix(*(int *)(param_1 + 0x2c), &matrix);
      node_set_matrix(actor->body->frame, matrix, 0);
      node_commit_matrix(actor->body->frame);
      func_00089320(0, 0);
      func_0002D450(&D_001D3BE4);
      sound = func_001031C0(D_00307DF8, &D_001D4828);
      if (sound)
        func_00103990(sound, 0);
      actor->phase = 1;
    }
    break;
  case 1:
    if (func_000A1F50(actor->effect) == 0) {
      func_000A1D10(actor->effect, 1, actor->end->x, actor->end->y, actor->end->z, 0);
      object_activate(actor->body);
      actor->phase = 2;
    }
    break;
  case 2:
    if (func_000A1F50(actor->effect) == 0)
      actor->state = actor->nextState;
    break;
  }
}

void func_0003EA20(undefined4 param_1, int param_2) {
 int func_000A1D10(...); undefined4 *p;
 p=*(undefined4 **)(param_2+0x2fc);
 func_000A1D10(*(undefined4*)(param_2+0x25c),1,p[0],p[1],p[2],0);
 *(undefined4*)(param_2+0x310)=0;
}

