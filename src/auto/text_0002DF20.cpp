#include "common.h"

/* 8 functions from 0x0002DF20 to 0x0002ED28, found by Ghidra. */

struct V3_2E070 { float x, y, z; };
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct V4_2E300 { float x, y, z, w; };
#define HIT_START_V(kind) \
    memset((void *)(D_00307DF8 + 0x150), 0, 0x2c); \
    *(char *)(D_00307DF8 + 0x174) = 1; \
    *(int *)(D_00307DF8 + 0x160) = obj; \
    *(int *)(D_00307DF8 + 0x178) = kind; \
    { \
        __declspec(align(16)) float m[16]; \
        V4_2E300 v; \
        COPY_XYZ(v, D_00307DF8) \
        node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), m); \
        vec3_local_to_world(D_00307DF8 + 0x150, &v.x, m); \
    }
#define COPY_XYZ(d, s) d.x = *(float *)((s) + 0xe8); d.y = *(float *)((s) + 0xec); d.z = *(float *)((s) + 0xf0);
struct Blk2DF20 { int d[0x118]; };
extern Blk2DF20 _D_002ED780;
extern char _D_002EDBF4, _D_002EDBF5, _D_00307D6C;
extern int _D_002EDBE0, _D_002EDBE4, _D_002EDBE8, _D_002EDBF0;

#pragma optimize("y", on)
extern void __cdecl mesh_set_subtree_field_124(int, int);
extern void __cdecl node_set_enabled(int, int);
extern void __cdecl _func_00099EB0(int);
extern void __cdecl node_set_opacity(int, float, int);
extern void __cdecl anim_play(int, int, int, int, int, int);
extern void __cdecl _func_000A2350(int, int);
void __cdecl _func_0002DF20(int param_1)
{
  int *piVar1 = *(int **)(param_1 + 0x110);
  if (*(char *)(param_1 + 0x15) == 0x15 && *piVar1 == 0x43) {
    Blk2DF20 *dst;
    mesh_set_subtree_field_124(*(int *)(param_1 + 0x2c), piVar1[0xc5]);
    node_set_enabled(*(int *)(param_1 + 0x2c), 1);
    *(char *)(param_1 + 0x175) = 0;
    *(char *)(param_1 + 0x14) = 2;
    _func_00099EB0(param_1 + 0x170);
    node_set_opacity(*(int *)(param_1 + 0x2c), 1.0f, 1);
    dst = *(Blk2DF20 **)(param_1 + 0x110);
    *dst = _D_002ED780;
    if (_D_002EDBF4 != 0)
      anim_play(param_1 + 100, 2, _D_002EDBE0, _D_002EDBE4, _D_002EDBE8, 0);
    else
      anim_play(param_1 + 100, 1, _D_002EDBE0, _D_002EDBE4, _D_002EDBE8, 0);
    _func_000A2350(param_1 + 100, _D_002EDBF0);
    _D_00307D6C = 0;
    if (_D_002EDBF5 != 0) {
      *piVar1 = 0x4e;
    }
  }
}

void func_0002E000(int p, int *a, int *b, int q, char flag) { *(int *)(p+0x1e4)=q; *(int *)(p+0x1e0)=0; *(int *)(p+0x134)=a[0]; *(int *)(p+0x138)=a[1]; *(int *)(p+0x13c)=a[2]; *(int *)(p+0x140)=b[0]; *(int *)(p+0x144)=b[1]; *(int *)(p+0x148)=b[2]; *(char *)(p+0x1ae)=flag; if(flag) *(char *)(p+0x1ad)=1; }

// Advances a moving entity along its path by one step. The path time (+0x1e0) runs
// up to the path's end time (+0x1e4); the position is taken from the path curve and
// the step is undone if the entity hits something. When the path ends, its state
// (+0x1ad) takes the next state (+0x1ae).
void __cdecl _func_0002E070(int entity, int path)
{
    extern float D_001D2D4C, frame_time;
    extern char D_002EDDE8;
    int func_0012E6D0(...);
    int vec3_scale_in_place(V3_2E070 *, float);
    int func_0012E5F0(...);
    float sqrt_f(int);
    int func_0006D7A0(...);
    float vec3_point_distance(...);
    __declspec(align(16)) int S[0x58];
    V3_2E070 mid, dir;
    float savedT;
    V3_2E070 oldp, newp;
    float ratio, len, m;
    int i, j;

    if (*(float *)(path + 0x1e0) > D_001D2D4C) {
        savedT = *(float *)(path + 0x1e0);
        oldp.x = *(float *)(entity + 0xf4);
        oldp.y = *(float *)(entity + 0xf8);
        oldp.z = *(float *)(entity + 0xfc);
        *(float *)(path + 0x1e0) += frame_time;
        if (*(float *)(path + 0x1e0) > *(float *)(path + 0x1e4)) {
            *(float *)(path + 0x1e0) = -1.0f;
            ratio = 1.0f;
        } else {
            ratio = *(float *)(path + 0x1e0) / *(float *)(path + 0x1e4);
        }
        func_0012E6D0(&mid, path + 0x140, path + 0x134);
        vec3_scale_in_place(&mid, ratio);
        func_0012E5F0(&newp, &mid, path + 0x134);
        *(float *)(entity + 0xf4) = newp.x;
        *(float *)(entity + 0xf8) = newp.y;
        *(float *)(entity + 0xfc) = newp.z;
        if (*(char *)(path + 0x1ad))
            *(float *)(entity + 0xec) = *(float *)(entity + 0xf8);
        memset(S, 0, sizeof(S));
        S[0] = 0x11;
        *(float *)&S[4] = 30.0f;
        S[5] = *(int *)(path + 0x90);
        S[6] = *(int *)(path + 0x94);
        S[0x54] = 2;
        {
            float z = *(volatile float *)(entity + 0xfc);
            float x = *(volatile float *)(entity + 0xf4);
            ratio = x * x + z * z;
            len = sqrt_f(*(int *)&ratio);
        }
        m = *(float *)(entity + 0xf4);
        i = 1;
    next:
        if (m > *(float *)(entity + 0xf4 + i * 4))
            m = *(float *)(entity + 0xf4 + i * 4);
        j = i + 1;
        i = j;
        if (j != 3)
            goto next;
        *(float *)(entity + 0xfc) = len;
        *(float *)(entity + 0xf4) = len;
        S[0x53] = (int)&D_002EDDE8;
        V3_2E070 *d = (V3_2E070 *)(path + 0x40);
        dir.x = d->x;
        dir.y = d->y;
        dir.z = d->z;
        func_0006D7A0(entity, path + 0x10, S);
        vec3_point_distance(d, &dir);
        if (*((unsigned char *)S + 0x40) & 0x20) {
            if (newp.x > oldp.x || newp.z > oldp.z || newp.y > oldp.y) {
                *(float *)(entity + 0xf4) = oldp.x;
                *(float *)(entity + 0xf8) = oldp.y;
                *(float *)(entity + 0xfc) = oldp.z;
                *(float *)(path + 0x1e0) = savedT;
            } else {
                *(float *)(entity + 0xf4) = oldp.x;
                *(float *)(entity + 0xf8) = oldp.y;
                *(float *)(entity + 0xfc) = oldp.z;
            }
        } else {
            *(float *)(entity + 0xf4) = newp.x;
            *(float *)(entity + 0xf8) = newp.y;
            *(float *)(entity + 0xfc) = newp.z;
        }
        if (*(int *)(path + 0x1e0) == 0xbf800000)
            *(char *)(path + 0x1ad) = *(char *)(path + 0x1ae);
    }
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern int D_00307DF8, D_00313B54, D_002EEC00, D_003251B8, D_00325200, D_00325150;
extern int *D_002EAF84, *D_002EAF88;
extern char D_001D3BF4;
char _func_000B5650(int);
void _func_0005CCC0(int);
char _func_00011D20(int);
char _func_0007D5B0(int);
void node_copy_front_matrix(int, void *);
void node_get_front_matrix(int, float **);
void _func_0012F7A0(float *, float *);
void vec3_local_to_world(int, float *, void *);
void _func_0012E6D0(float *, float *, float *);
void object_start_reaction_timer(int, float, int, int);
int *_func_0009C7A0(int, char *, int);
void _func_00107C40(int, int, int);
#define COPY_POS(d, s) d[0] = *(float *)((s) + 0xe8); d[1] = *(float *)((s) + 0xec); d[2] = *(float *)((s) + 0xf0);
#define HIT_START(kind) \
    memset((void *)(D_00307DF8 + 0x150), 0, 0x2c); \
    *(char *)(D_00307DF8 + 0x174) = 1; \
    *(int *)(D_00307DF8 + 0x160) = obj; \
    *(int *)(D_00307DF8 + 0x178) = kind; \
    COPY_POS(v, D_00307DF8) \
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), m); \
    vec3_local_to_world(D_00307DF8 + 0x150, v, m);
#define HIT_NOTIFY() \
    _func_00107C40(D_003251B8, D_00307DF8, obj); \
    _func_00107C40(D_00325200, D_00307DF8, obj); \
    _func_00107C40(D_00325150, D_00307DF8, obj);
#define VEC COPY_POS
#define HIT_BEGIN HIT_START
#define HIT_SEND HIT_NOTIFY
#pragma optimize("", on)

/* 8 functions from 0x0002DF20 to 0x0002ED28, found by Ghidra. */

extern char _D_002EDBF4, _D_002EDBF5, _D_00307D6C;
extern int _D_002EDBE0, _D_002EDBE4, _D_002EDBE8, _D_002EDBF0;

#pragma optimize("y", on)
extern void __cdecl mesh_set_subtree_field_124(int, int);
extern void __cdecl node_set_enabled(int, int);
extern void __cdecl _func_00099EB0(int);
extern void __cdecl node_set_opacity(int, float, int);
extern void __cdecl anim_play(int, int, int, int, int, int);
extern void __cdecl _func_000A2350(int, int);

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern int D_00307DF8, D_00313B54, D_002EEC00, D_003251B8, D_00325200, D_00325150;
extern int *D_002EAF84, *D_002EAF88;
extern char D_001D3BF4;
char _func_000B5650(int);
void _func_0005CCC0(int);
char _func_00011D20(int);
char _func_0007D5B0(int);
void node_copy_front_matrix(int, void *);
void node_get_front_matrix(int, float **);
void _func_0012F7A0(float *, float *);
void vec3_local_to_world(int, float *, void *);
void _func_0012E6D0(float *, float *, float *);
void object_start_reaction_timer(int, float, int, int);
int *_func_0009C7A0(int, char *, int);
void _func_00107C40(int, int, int);
#define COPY_POS(d, s) d[0] = *(float *)((s) + 0xe8); d[1] = *(float *)((s) + 0xec); d[2] = *(float *)((s) + 0xf0);
#define HIT_START(kind) \
    memset((void *)(D_00307DF8 + 0x150), 0, 0x2c); \
    *(char *)(D_00307DF8 + 0x174) = 1; \
    *(int *)(D_00307DF8 + 0x160) = obj; \
    *(int *)(D_00307DF8 + 0x178) = kind; \
    COPY_POS(v, D_00307DF8) \
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), m); \
    vec3_local_to_world(D_00307DF8 + 0x150, v, m);
#define HIT_NOTIFY() \
    _func_00107C40(D_003251B8, D_00307DF8, obj); \
    _func_00107C40(D_00325200, D_00307DF8, obj); \
    _func_00107C40(D_00325150, D_00307DF8, obj);
#define VEC COPY_POS
#define HIT_BEGIN HIT_START
#define HIT_SEND HIT_NOTIFY
#pragma optimize("", on)

/* 8 functions from 0x0002DF20 to 0x0002ED28, found by Ghidra. */

extern char _D_002EDBF4, _D_002EDBF5, _D_00307D6C;
extern int _D_002EDBE0, _D_002EDBE4, _D_002EDBE8, _D_002EDBF0;

#pragma optimize("y", on)
extern void __cdecl mesh_set_subtree_field_124(int, int);
extern void __cdecl node_set_enabled(int, int);
extern void __cdecl _func_00099EB0(int);
extern void __cdecl node_set_opacity(int, float, int);
extern void __cdecl anim_play(int, int, int, int, int, int);
extern void __cdecl _func_000A2350(int, int);

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern int D_00307DF8, D_00313B54, D_002EEC00, D_003251B8, D_00325200, D_00325150;
extern int *D_002EAF84, *D_002EAF88;
extern char D_001D3BF4;
char _func_000B5650(int);
void _func_0005CCC0(int);
char _func_00011D20(int);
char _func_0007D5B0(int);
void node_copy_front_matrix(int, void *);
void node_get_front_matrix(int, float **);
void _func_0012F7A0(float *, float *);
void vec3_local_to_world(int, float *, void *);
void _func_0012E6D0(float *, float *, float *);
void object_start_reaction_timer(int, float, int, int);
int *_func_0009C7A0(int, char *, int);
void _func_00107C40(int, int, int);
#define COPY_POS(d, s) d[0] = *(float *)((s) + 0xe8); d[1] = *(float *)((s) + 0xec); d[2] = *(float *)((s) + 0xf0);
#define HIT_START(kind) \
    memset((void *)(D_00307DF8 + 0x150), 0, 0x2c); \
    *(char *)(D_00307DF8 + 0x174) = 1; \
    *(int *)(D_00307DF8 + 0x160) = obj; \
    *(int *)(D_00307DF8 + 0x178) = kind; \
    COPY_POS(v, D_00307DF8) \
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), m); \
    vec3_local_to_world(D_00307DF8 + 0x150, v, m);
#define HIT_NOTIFY() \
    _func_00107C40(D_003251B8, D_00307DF8, obj); \
    _func_00107C40(D_00325200, D_00307DF8, obj); \
    _func_00107C40(D_00325150, D_00307DF8, obj);
#define VEC COPY_POS
#define HIT_BEGIN HIT_START
#define HIT_SEND HIT_NOTIFY
#pragma optimize("", on)

/* 8 functions from 0x0002DF20 to 0x0002ED28, found by Ghidra. */

extern char _D_002EDBF4, _D_002EDBF5, _D_00307D6C;
extern int _D_002EDBE0, _D_002EDBE4, _D_002EDBE8, _D_002EDBF0;

#pragma optimize("y", on)
extern void __cdecl mesh_set_subtree_field_124(int, int);
extern void __cdecl node_set_enabled(int, int);
extern void __cdecl _func_00099EB0(int);
extern void __cdecl node_set_opacity(int, float, int);
extern void __cdecl anim_play(int, int, int, int, int, int);
extern void __cdecl _func_000A2350(int, int);

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
static __forceinline float hit_amount_2E300(int obj)
{
    if (*(char *)(obj + 0x15) == 0x1a) {
        int n = *(int *)(*(int *)(obj + 0x110) + 0x31c);
        if (n != 0)
            return (float)n;
        return 0.0f;
    }
    return 1.0f;
}
extern int D_00307DF8, D_00313B54, D_002EEC00, D_003251B8, D_00325200, D_00325150;
extern int *D_002EAF84, *D_002EAF88;
extern char D_001D3BF4;
char _func_000B5650(int);
void _func_0005CCC0(int);
char _func_00011D20(int);
char _func_0007D5B0(int);
void node_copy_front_matrix(int, void *);
void node_get_front_matrix(int, float **);
void _func_0012F7A0(float *, float *);
void vec3_local_to_world(int, float *, void *);
void _func_0012E6D0(float *, float *, float *);
void object_start_reaction_timer(int, float, int, int);
int *_func_0009C7A0(int, char *, int);
void _func_00107C40(int, int, int);
#define COPY_POS(d, s) d[0] = *(float *)((s) + 0xe8); d[1] = *(float *)((s) + 0xec); d[2] = *(float *)((s) + 0xf0);
#define HIT_START(kind) \
    memset((void *)(D_00307DF8 + 0x150), 0, 0x2c); \
    *(char *)(D_00307DF8 + 0x174) = 1; \
    *(int *)(D_00307DF8 + 0x160) = obj; \
    *(int *)(D_00307DF8 + 0x178) = kind; \
    COPY_POS(v, D_00307DF8) \
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), m); \
    vec3_local_to_world(D_00307DF8 + 0x150, v, m);
#define HIT_NOTIFY() \
    _func_00107C40(D_003251B8, D_00307DF8, obj); \
    _func_00107C40(D_00325200, D_00307DF8, obj); \
    _func_00107C40(D_00325150, D_00307DF8, obj);
static __forceinline bool float_equal(float a, float b) { return a == b; }
static __forceinline bool is_zero(float a) { return a == 0.0f; }
static __forceinline bool float_differs(const float &a, const float &b) { return a != b; }
#define VEC COPY_POS
#define HIT_BEGIN HIT_START
#define HIT_SEND HIT_NOTIFY

void __cdecl _func_0002E300(int param_1)
{
    int state = *(int *)(D_00307DF8 + 0x110);
    int other = *(int *)(*(int *)(param_1 + 4) + 4);
    if (other != 0) {
        switch (D_00313B54) {
        case 7:
            if (other == *D_002EAF84)
                *(int *)(state + 0x21c) = other;
            break;
        case 3:
            if (other == *D_002EAF84 || other == *D_002EAF88)
                *(int *)(state + 0x21c) = other;
            break;
        }
    }
    if (*(int *)state == 5 && *(int *)(state + 0x310) == 8)
        return;
    int obj = *(int *)(*(int *)(param_1 + 4) + 8);
    if (obj == 0 || *(char *)(obj + 0x12) != 1)
        return;
    if (D_002EEC00 == 4 && !_func_000B5650(0xc))
        _func_0005CCC0(3);
    switch (*(unsigned char *)(obj + 0x13)) {
    case 0x4b: {
        if (_func_00011D20(D_00307DF8) || _func_00011D20(obj))
            break;
        float scale;
        if (*(char *)(obj + 0x15) == 0x1a) {
            int *info = *(int **)(obj + 0x110);
            if (info[0x31c / 4] == 0)
                scale = 0.0f;
            else
                scale = (float)info[0x31c / 4];
        } else
            scale = 1.0f;
        if (scale != 0.0f && _func_0007D5B0(obj)) {
            HIT_START_V(0)
            *(float *)(D_00307DF8 + 0x16c) = scale;
            HIT_SEND()
        }
        break;
    }
    case 0x17: {
        int *st = *(int **)(obj + 0x110);
        if (*st != 0)
            break;
        if (*(float *)(state + 0xa8) < 0.0f) {
            float *m1, *m2;
            float diff[3];
            V4_2E300 v2, v;
            node_get_front_matrix(*(int *)(D_00307DF8 + 0x2c), &m1);
            COPY_XYZ(v, D_00307DF8)
            _func_0012F7A0(&v.x, m1);
            COPY_XYZ(v2, obj)
            node_get_front_matrix(*(int *)(obj + 0x2c), &m2);
            _func_0012F7A0(&v2.x, m2);
            _func_0012E6D0(diff, &v.x, &v2.x);
            if (diff[1] > 0.0f) {
                *st = 1;
                object_start_reaction_timer(obj + 0x150, 0.25f, 0, 0);
                return;
            }
        }
    }
    case 0x19:
    case 0x1a:
    case 0x26:
        if (_func_00011D20(D_00307DF8) || _func_00011D20(obj))
            break;
        HIT_START_V(0)
        if (_func_0009C7A0(obj, &D_001D3BF4, 0))
            *(float *)(D_00307DF8 + 0x16c) = 1.0f;
        HIT_SEND()
        if (*(char *)(obj + 0x15) == 0x47)
            *(char *)(*(int *)(obj + 0x110) + 0x19) = 1;
        break;
    case 0x4d:
        if (!_func_00011D20(D_00307DF8)) {
            HIT_START_V(1)
            int *p = _func_0009C7A0(obj, &D_001D3BF4, 0);
            if (p)
                *(int *)(D_00307DF8 + 0x16c) = *p;
            HIT_SEND()
        }
    case 0x22:
        if (_func_00011D20(D_00307DF8))
            break;
        HIT_START_V(0)
        *(float *)(D_00307DF8 + 0x16c) = 1.0f;
        HIT_SEND()
        break;
    }
}
#undef VEC
#undef HIT_BEGIN
#undef HIT_SEND
#pragma optimize("p", off)
#pragma optimize("", on)
#pragma optimize("", on)
