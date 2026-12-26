#include "common.h"
#include <xmmintrin.h>

/* 1 function from 0x00054D50 to 0x00055DFE, found by Ghidra. */

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
template<int N> struct Barriers { static __forceinline void Put() { _ReadWriteBarrier(); Barriers<N - 1>::Put(); } };
template<> struct Barriers<0> { static __forceinline void Put() {} };
static __forceinline void set_vector(int* out, int z, int y, int x)
{
    _ReadWriteBarrier();
    out[0] = x;
    out[1] = y;
    out[2] = z;
}
static __forceinline float set_state_heading(int* state, float x, float z)
{
    float func_00047510(float, float);
    *state = 13;
    return func_00047510(x, z);
}
static __forceinline void sample_path(char* path, float* saved, float time, float* position, float* direction)
{
    void func_00048430(char*, float*, float*, float*, int, int);
    *saved = time;
    func_00048430(path, &time, position, direction, 0, 3);
}

struct GuardVec { float x, y, z; };
__forceinline void guard_copy(GuardVec *to, const GuardVec *from) { to->x = from->x; to->y = from->y; to->z = from->z; }
struct GuardIntVec { int x, y, z; };
static __forceinline void copy_words(GuardIntVec* to, const GuardIntVec* from) { to->x = from->x; to->y = from->y; to->z = from->z; }
struct GuardPoint { float x, y, z, w; };
/* func_000567A0's state (actor + 0x110). */
struct PathWalker {
    char pad000[0x48];
    unsigned* anim;                 /* 0x048 */
    char pad04c[0x14];
    char* path;                     /* 0x060 */
    char pad064[0x14];
    float waitRange;                /* 0x078 */
    float waitMin;                  /* 0x07c */
    char pad080[8];
    float minDistance;              /* 0x088 */
    char pad08c[8];
    char tilted;                    /* 0x094 */
    char pad095[3];
    int mode;                       /* 0x098 */
    char pad09c[0x9c];
    GuardVec position;              /* 0x138 */
    GuardVec normal;                /* 0x144 */
    float elapsed;                  /* 0x150 */
    float wait;                     /* 0x154 */
    float heading;                  /* 0x158 */
    char pad15c[0x98];
    float pathTime;                 /* 0x1f4 */
    int unk1f8;
    char rounded;                   /* 0x1fc */
};
struct __declspec(align(16)) GuardMatrix { float m[16]; };
struct GuardClip { int start, end; float speed; };

struct GuardPath {
    int unk0[2];
    int grid;                       /* 0x008 */
    char pad00c[0x5f4];
    float travelled;                /* 0x600 */
    int unk604;
    GuardVec direction;             /* 0x608 */
};

struct GuardObject {
    char pad00[0x10];
    unsigned char flags;            /* 0x10 */
    char pad11[0x1b];
    int frame;                      /* 0x2c */
    char pad30[0x34];
    char anim[0x84];                /* 0x64 */
    GuardVec center;                /* 0xe8 */
    char padf4[0x80];
    char hit;                       /* 0x174 */
};

struct GuardState {
    int unk0;
    GuardClip *idleClip;            /* 0x04 */
    int unk8[3];
    GuardClip *noticeClip;          /* 0x14 */
    GuardClip *attackClip;          /* 0x18 */
    int unk1c[4];
    float *attackDamage;            /* 0x2c */
    GuardClip *lungeClip;           /* 0x30 */
    int unk34[5];
    GuardClip *walkClip;            /* 0x48 */
    float *walkSpeed;               /* 0x4c */
    GuardClip *runClip;             /* 0x50 */
    float *runSpeed;                /* 0x54 */
    int unk58[4];
    GuardPath *path;                /* 0x68 */
    GuardVec eye;                   /* 0x6c - 0x74 */
    float idleScale, idleBase;      /* 0x78 */
    int unk80;
    int range;                      /* 0x84 */
    float turnRate;                 /* 0x88 */
    int unk8c;
    int angle;                      /* 0x90 */
    char unk94;
    char canThrow;                  /* 0x95 */
    char pad96[2];
    int state;                      /* 0x98 */
    char unk9c[0x90];
    char unk12c;
    char chasing;                   /* 0x12d */
    char pad12e[2];
    float targetFacing;             /* 0x130 */
    int unk134;
    GuardVec position;              /* 0x138 */
    GuardVec up;                    /* 0x144 */
    float idleTime, idleLimit;      /* 0x150 */
    float facing;                   /* 0x158 */
    float lungeSpeed;               /* 0x15c */
    int unk160;
    float throwDelay;               /* 0x164 */
    int unk168;
    int effect;                     /* 0x16c */
    int unk170;
    union {
        float noticeTime;           /* 0x174 */
        char alerted;               /* func_00055E90's guards */
    };
    float noticeLimit;
    float attackFacing;             /* 0x17c */
};

/* 5 functions from 0x00055E00 to 0x00056D4C, found by Ghidra. */

#pragma optimize("y", on)

#pragma optimize("y", on)

#pragma optimize("y", on)
extern "C" void* memcpy(void*, const void*, unsigned);
#pragma intrinsic(memcpy)

#pragma optimize("w", on)

void func_000567A0(char* actor)
{
    extern float D_001E461C, D_001D5164, D_001D5160, D_001D515C, D_001D4F88, D_001D27EC;
    int anim_is_playing(void*);
    void anim_play(void*, int, unsigned, unsigned, unsigned, float);
    float func_000A2310(void*);
    char func_0004F9B0(char*, char*, int);
    float func_00131760();
    int func_00131410(float);
    void func_00048430(char*, float*, float*, float*, int, int);
    float func_0012EA60(float*);
    float func_00047510(float, float);
    void func_001100A0(int, char**);
    float func_0012E7B0(char*, char*);
    void func_0012E750(void*);
    void func_000475E0(void*, void*, void*, float, void*);
    void func_001105E0(int, void*, int);
    void func_0004F310(char*, char*);
    __m128 alignment = _mm_setzero_ps();
    char* state = *(char**)(actor + 0x110);
    float position[3], direction[3], up[3], matrix[16];
    switch (*(int*)(state + 0x98)) {
    case 14:
        if (anim_is_playing(actor + 0x64) == 0) {
            unsigned* anim = *(unsigned**)(state + 0x48);
            anim_play(actor + 0x64, 2, anim[0], anim[1], anim[2], 0.1f);
            *(int*)(state + 0x98) = 13;
            *(int*)(state + 0x150) = 0;
            *(float*)(state + 0x154) = func_00131760() * *(float*)(state + 0x78) + *(float*)(state + 0x7c);
        }
        break;
    case 13: {
        float frame = func_000A2310(actor + 0x64);
        float elapsed = D_001E461C + *(float*)(state + 0x150);
        *(float*)(state + 0x150) = elapsed;
        if ((float)(**(unsigned**)(state + 0x48) + 1) > frame && elapsed > *(float*)(state + 0x154)) {
            if (func_0004F9B0(actor, state, 0)) {
                *(int*)(state + 0x98) = 14;
                break;
            }
            *(int*)(state + 0x150) = 0;
        }
        unsigned* anim = *(unsigned**)(state + 0x48);
        if ((float)(anim[0] + 5) < frame && (float)(anim[0] + 13) > frame) {
            float step;
            unsigned start = *(volatile unsigned*)anim;
            if (frame < (float)(start + 9)) {
                step = (frame - (float)(start + 5)) * D_001D5164;
            } else {
                step = (frame - (float)(start + 9)) * D_001D5160 + D_001D515C;
            }
            if (step > D_001D4F88) step = D_001D4F88;
            *(float*)(state + 0x1f4) = (float)(int)*(float*)(state + 0x1f4) + step;
            func_00048430(*(char**)(state + 0x60), (float*)(state + 0x1f4), position, direction, 0, 3);
            ((int*)direction)[1] = 0;
            func_0012EA60(direction);
            *(float*)(state + 0x158) = func_00047510(direction[0], direction[2]);
            int px = ((int*)position)[0], py = ((int*)position)[1], pz = ((int*)position)[2];
            _ReadWriteBarrier();
            ((int*)(state + 0x138))[0] = px;
            ((int*)(state + 0x138))[1] = py;
            ((int*)(state + 0x138))[2] = pz;
            state[0x1fc] = 0;
        } else if (!state[0x1fc]) {
            state[0x1fc] = 1;
            *(float*)(state + 0x1f4) = (float)func_00131410(*(float*)(state + 0x1f4));
        }
        break;
    }
    case 11: {
        char* transform;
        func_001100A0(*(int*)(actor + 0x2c), &transform);
        int nearest = -1;
        float best;
        *(int*)&best = 0x7f7fffff;
        float radius = 2.0f;
        do {
            for (int i = 0; i != **(int**)(state + 0x60); i++) {
                float distance = func_0012E7B0(*(char**)(*(char**)(state + 0x60) + 4) + i * 0x10, transform + 0x30);
                if (distance < best && distance > radius * *(float*)(state + 0x88)) {
                    best = distance;
                    nearest = i;
                }
            }
            if (nearest != -1) break;
            radius *= 0.5f;
        } while (true);
        float pathTime = (float)nearest;
        *(float*)(state + 0x1f4) = pathTime;
        func_00048430(*(char**)(state + 0x60), &pathTime, position, direction, 0, 3);
        *(int*)(state + 0x98) = 13;
        *(float*)(state + 0x158) = func_00047510(direction[0], direction[2]);
        int px = ((int*)position)[0], py = ((int*)position)[1], pz = ((int*)position)[2];
        _ReadWriteBarrier();
        ((int*)(state + 0x138))[0] = px;
        ((int*)(state + 0x138))[1] = py;
        ((int*)(state + 0x138))[2] = pz;
        *(int*)(state + 0x150) = 0;
        *(float*)(state + 0x154) = func_00131760() * *(float*)(state + 0x78) + *(float*)(state + 0x7c);
        unsigned* anim = *(unsigned**)(state + 0x48);
        anim_play(actor + 0x64, 2, anim[0], anim[1], anim[2], 0.1f);
        break;
    }
    }
    func_0012E750(up);
    if (state[0x94]) {
        func_000475E0(matrix, up, state + 0x138, *(float*)(state + 0x158), state + 0x144);
    } else {
        func_000475E0(matrix, up, state + 0x138, *(float*)(state + 0x158), 0);
    }
    func_001105E0(*(int*)(actor + 0x2c), matrix, 1);
    if (actor[0x174]) func_0004F310(actor, state);
}
#pragma optimize("", on)

extern float D_001D27B8;
float func_0012E910(void*);
void func_0007E470(char*);
void func_0004FFB0(char*, char*);
void func_00050130(char*, char*);
void func_00051230(char*, char*);
void func_00051E50(char*, char*);
void npc_patrol_update(char*, char*);
void func_00050860(char*, char*);
void func_00053430(char*, char*);
void func_000546E0(char*, char*);
void func_00054D50(char*, char*);
void func_00055E90(char*, char*);
char func_00056C00(char* a, char* b)
{
    int func_00052D00(...);
    __declspec(align(8)) int v[2];
    __declspec(align(16)) int unused;
    unused = 0; // dead store; only its alignment reaches the frame
    if (b[0x172] && (a[0x11] & 2)) {
        v[0] = *(int*)(a + 0xf4);
        v[1] = *(int*)(a + 0xfc);
        double d = func_0012E910(v);
        *(float*)(b + 0x88) = d + d;
        if (d + d == D_001D27B8) {
            v[0] = *(int*)(a + 0x30);
            v[1] = *(int*)(a + 0x38);
            *(float*)(b + 0x88) = func_0012E910(v) * 2;
        }
        b[0x172] = 0;
    }
    if (*(int*)(a + 0x60) == 0) func_0007E470(a);
    switch (*(int*)b) {
    case 0: func_0004FFB0(a, b); break;
    case 12: func_00050130(a, b); break;
    case 1: func_00051230(a, b); break;
    case 4: func_00050860(a, b); break;
    case 2: func_00051E50(a, b); break;
    case 3: func_00052D00(a, b); break;
    case 5: func_00053430(a, b); break;
    case 8: func_000546E0(a, b); break;
    case 10: func_00054D50(a, b); break;
    case 11: func_00055E90(a, b); break;
    }
    if (a[0x174]) a[0x174] = 0;
    return 0;
}

#pragma optimize("", on)
#pragma optimize("", on)
