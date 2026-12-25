#include "common.h"
#include <xmmintrin.h>

/* 1 function from 0x00054D50 to 0x00055DFE, found by Ghidra. */

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct GuardVec { float x, y, z; };
struct GuardPoint { float x, y, z, w; };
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
    float noticeTime, noticeLimit;  /* 0x174 */
    float attackFacing;             /* 0x17c */
};

void _func_00054D50(GuardObject *self, GuardState *st)
{
}

/* 5 functions from 0x00055E00 to 0x00056D4C, found by Ghidra. */

#pragma optimize("y", on)
void _func_00055E00(int arg) { extern int D_00307D10; extern void func_000487A0(int, int); extern void func_00116FB0(int); func_000487A0(D_00307D10, *(int*)(*(int*)(arg + 0x110) + 0x68)); func_00116FB0(*(int*)(arg + 0x110)); }

#pragma optimize("y", on)
void _func_00055E30(int value, char *object)
{
  int i = 0;
  char *new_var;
  char *a = *((char **) (object + 0x68));
  char *b;
  int n;
  *((int *) (object + 0x98)) = 0x6f;
  *((unsigned char *) (object + 0x12c)) = 0xff;
  b = *((char **) (a + 8));
  n = *((int *) (b + 0xd4));
  if (n)
  {
    do
    {
      new_var = object + 0x68;
      if (value == (*((int *) ((*((char **) ((*((char **) (a + 8))) + 0xd8))) + (i * 8)))))
      {
        *((unsigned char *) (object + 0x12c)) = (unsigned char) i;
      }
      ++i;
      b = *((char **) ((*((char **) new_var)) + 8));
    }
    while (i != (*((int *) (b + 0xd4))));
  }
}

#pragma optimize("y", on)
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
    float pathTime;
    char* transform;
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
        double elapsed = (double)D_001E461C;
        elapsed += *(float*)(state + 0x150);
        *(float*)(state + 0x150) = (float)elapsed;
        unsigned* anim = *(unsigned**)(state + 0x48);
        if ((double)(anim[0] + 1) > frame && *(float*)(state + 0x154) < elapsed) {
            if (func_0004F9B0(actor, state, 0)) {
                *(int*)(state + 0x98) = 14;
                break;
            }
            *(int*)(state + 0x150) = 0;
        }
        anim = *(unsigned**)(state + 0x48);
        unsigned start = anim[0];
        if ((double)(start + 5) < frame && frame < (double)(start + 13)) {
            start = anim[0];
            double step;
            if (frame < (double)(start + 9)) {
                step = (frame - (double)(start + 5)) * D_001D5164;
            } else {
                step = (frame - (double)(start + 9)) * D_001D5160 + D_001D515C;
            }
            if (step > D_001D4F88) step = D_001D4F88;
            float* time = (float*)(state + 0x1f4);
            *time = (double)(int)(double)*time + step;
            func_00048430(*(char**)(state + 0x60), time, position, direction, 0, 3);
            ((int*)direction)[1] = 0;
            func_0012EA60(direction);
            *(float*)(state + 0x158) = func_00047510(direction[0], direction[2]);
            ((int*)(state + 0x138))[0] = ((int*)position)[0];
            ((int*)(state + 0x138))[1] = ((int*)position)[1];
            ((int*)(state + 0x138))[2] = ((int*)position)[2];
            state[0x1fc] = 0;
        } else if (!state[0x1fc]) {
            state[0x1fc] = 1;
            *(float*)(state + 0x1f4) = (float)func_00131410(*(float*)(state + 0x1f4));
        }
        break;
    }
    case 11: {
        func_001100A0(*(int*)(actor + 0x2c), &transform);
        int nearest = -1;
        float best;
        *(int*)&best = 0x7f7fffff;
        float radius;
        *(int*)&radius = 0x40000000;
        do {
            int i = 0;
            if (**(int**)(state + 0x60)) {
                int offset = 0;
                do {
                    double distance = func_0012E7B0(*(char**)(*(char**)(state + 0x60) + 4) + offset, transform + 0x30);
                    if (distance < best && radius * *(float*)(state + 0x88) < distance) {
                        best = distance;
                        nearest = i;
                    }
                    ++i;
                    offset += 0x10;
                } while (i != **(int**)(state + 0x60));
            }
            if (nearest != -1) break;
            radius = (float)((double)D_001D27EC * radius);
        } while (true);
        pathTime = (float)nearest;
        *(float*)(state + 0x1f4) = pathTime;
        func_00048430(*(char**)(state + 0x60), &pathTime, position, direction, 0, 3);
        *(int*)(state + 0x98) = 13;
        *(float*)(state + 0x158) = func_00047510(direction[0], direction[2]);
        ((int*)(state + 0x138))[0] = ((int*)position)[0];
        ((int*)(state + 0x138))[1] = ((int*)position)[1];
        ((int*)(state + 0x138))[2] = ((int*)position)[2];
        *(int*)(state + 0x150) = 0;
        *(float*)(state + 0x154) = func_00131760() * *(float*)(state + 0x78) + *(float*)(state + 0x7c);
        unsigned* anim = *(unsigned**)(state + 0x48);
        unsigned end = anim[2], repeat = anim[1], start = anim[0];
        anim_play(actor + 0x64, 2, start, repeat, end, 0.1f);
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
