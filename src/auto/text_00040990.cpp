/* 1 function from 0x00040990 to 0x00042148, found by Ghidra. */
#include "common.h"
#include "math.h"
#include "ghidra.h"
#include "xmmintrin.h"
extern float _D_001D2D4C;
extern float _D_001E461C;
extern float _D_001D2C00;
extern int _D_002EEC00;
extern int _D_002EECA0;

int _func_0002F450(int, int *);

#include <string.h>
#pragma intrinsic(memset, memcpy, fabs)

struct WalkState;
struct WalkObject;

struct WalkVec { float x, y, z; };
struct WalkVec2 { float x, z; };
struct WalkMatrix { float m[16]; };
/* A property of the object: a range of frames and a speed. */
struct WalkClip { unsigned int start, end; float speed; };
struct WalkNode { char pad00[0x54]; WalkVec size; };
struct WalkObject {
    char pad00[0x34];
    float height;                   /* 0x34 */
    char pad38[0x2c];
    char anim[0x34];                /* 0x64 */
    int model;                      /* 0x98 */
    char pad9C[0x4c];
    WalkVec feet;                   /* 0xe8 */
    WalkVec size;                   /* 0xf4 */
    char pad100[0x50];
    char effect[4];                 /* 0x150 */
};
struct WalkSurface { float m[3][4]; int unk30[3]; int type; };
struct WalkHit { char pad00[0x12]; char group; char kind; char pad14[0xfc]; int *data; char pad114[0x3c]; char effect[4]; };
struct WalkTrace { int unk00[0x18]; };

/* The argument block of func_0006D7A0 (character movement and collision). */
__declspec(align(16)) struct WalkQuery {
    int type;
    WalkVec move;
    float radius;                   /* 0x10 */
    float minX, minZ;
    WalkVec unk1C, unk28;
    int unk34[3];
    unsigned int flags;             /* 0x40 */
    int unk44[3];
    WalkMatrix rope;                /* 0x50 */
    float ground;                   /* 0x90 */
    float water;                    /* 0x94 */
    int unk98;
    WalkVec normal;                 /* 0x9c */
    WalkSurface surface;            /* 0xa8 */
    int unkE8;
    WalkHit *hit;                   /* 0xec */
    WalkMatrix carrier;             /* 0xf0 */
    int unk130;
    int grab;                       /* 0x134 */
    int grabNode;                   /* 0x138 */
    int unk13C;
    int unk140;
    int unk144;
    void (*callback)(void);         /* 0x148 */
    void *context;                  /* 0x14c */
    int unk150[4];
};

struct WalkState {
    int state;
    int unk04[3];
    WalkMatrix mtx;                 /* 0x10 */
    WalkMatrix home;                /* 0x50 */
    float minX, minZ;               /* 0x90 */
    WalkVec vel;                    /* 0x98 */
    int unkA4[3];
    WalkVec move;                   /* 0xb0 */
    int unkBC[0x18];
    WalkVec lastPos;                /* 0x11c */
    int unk128[9];
    WalkVec unk14C;
    int unk158[6];
    int unk170;
    int gait;                       /* 0x174 */
    int unk178[7];
    float idleTime;                 /* 0x194 */
    int unk198[2];
    char dead;                      /* 0x1a0 */
    char unk1A1, onRamp, unk1A3, unk1A4;
    char thrown;                    /* 0x1a5 */
    char unk1A6, unk1A7;
    char bumped;                    /* 0x1a8 */
    char blocked;                   /* 0x1a9 */
    char unk1AA, unk1AB;
    char carrying;                  /* 0x1ac */
    char unk1AD[0xf];
    int inWater;                    /* 0x1bc */
    int wading;                     /* 0x1c0 */
    int unk1C4;
    int unk1C8[8];
    float speed;                    /* 0x1e8 */
    float unk1EC;
    int unk1F0;
    float unk1F4;
    int unk1F8;
    int unk1FC;
    float stepPhase;                /* 0x200 */
    int unk204[3];
    int shadow;                     /* 0x210 */
    int unk214[0x14];
    int anims[2];                   /* 0x264 */
    int unk26C[0x2a];
    char onGround;                  /* 0x314 */
    int groundTime;                 /* 0x318 */
    WalkSurface floor;              /* 0x31c */
    char sliding;                   /* 0x35c */
    int pushTime;                   /* 0x360 */
    int unk364[3];
    float timer;                    /* 0x370 */
    float airTime;                  /* 0x374 */
    char jump;                      /* 0x378 */
    int unk37C[0x25];
    union { int i; float f; char c; } arg;  /* 0x410 */
    union { int i; float f; } arg2; /* 0x414 */
};
struct WalkInput { float value; int unk04[3]; short pressed; char pad12[6]; };
struct WalkPad { char pad00[0xc]; unsigned int count; WalkInput *inputs; };

static __forceinline void walk_zero(WalkVec *v) { v->x = 0; v->y = 0; v->z = 0; }

/* Turns the distance really moved back into a fall speed when something stopped the fall. */
static __forceinline void walk_stop_fall(WalkState *self, float moved)
{
    extern float D_001E461C;
    extern unsigned int D_001E4618;
    if (D_001E461C * -40000.0f > self->vel.y && D_001E461C * self->vel.y < moved)
        self->vel.y = D_001E4618 * moved;
}

/* The function in text_0002CF30.cpp: a static, its argument goes in a register. */
static __declspec(noinline) bool func_0002D4F0(WalkState *self)
{
    extern WalkPad *D_00307D08;
    extern int D_00313B20, D_00313AEC, D_00313B5C;
    extern WalkHit *D_003080FC;
    extern int D_00307DF8;
    extern char D_001D3BE4[];
    bool func_000B5850(void);
    unsigned int func_0009F820(void);
    bool func_00089430(void);
    void func_00089320(int, int);
    void func_0002D450(char *);
    void func_00110330(int, int);

    if (D_00307D08->inputs[D_00313B20].pressed && func_000B5850() && (func_0009F820() & 0x200)) {
        if (func_00089430()) {
            self->state = 0x50;
            self->groundTime = 2;
            return true;
        }
        if (self->carrying) {
            self->state = 0x54;
            self->groundTime = 0x4e;
            return true;
        }
        self->state = 0x4e;
        return true;
    }
    if (D_00307D08->inputs[D_00313AEC].pressed && func_000B5850() && (func_0009F820() & 8)) {
        if (self->carrying) {
            self->state = 0x54;
            self->groundTime = 2;
            return true;
        }
        if (func_00089430()) {
            self->state = 0x50;
            self->groundTime = 0x52;
            return true;
        }
        self->state = 0x52;
        return true;
    }
    if (D_00307D08->inputs[D_00313B5C].pressed && func_000B5850() && (func_0009F820() & 0x40)) {
        char *hit = (char *)D_003080FC;
        if (!hit || hit[0x13] == 0x30 || hit[0x13] == 0x35 || (hit[0x13] == 5 && hit[0x15] == 3)) {
            self = *(WalkState **)(D_00307DF8 + 0x110);
            func_00089320(0, 1);
            func_0002D450(D_001D3BE4);
            func_00110330(self->shadow, 0);
            self->carrying = 0;
            self->state = 0x57;
            return true;
        }
    }
    return false;
}

/* The function in text_0003F990.cpp: a static too. */
static __declspec(noinline) bool func_00040150(int gait, WalkState *self, char *object)
{
    struct Entry { Entry *next; int unk4; char *object; };
    extern WalkPad *D_00307D08;
    extern int D_00313AF4, D_00324AFC;
    extern char *D_00307D00, *D_003080B0, *D_00307CFC;
    extern char D_001D37C0[], D_001D460C[], D_001D46D8[];
    unsigned int func_0009F820(void);
    void func_001100A0(int, WalkMatrix **);
    float func_0012E870(float *, float *);
    char **func_0009C7A0(char *, char *, int);
    char *func_0009C590(char *);
    void func_00110060(int, void *);
    int func_00110300(int, char *, int);
    void func_00100270(int, int, WalkVec *, float, int);
    void func_00110330(int, int);
    bool func_0003C260(char *, WalkState *, char *);

    if (gait == 0 && D_00307D08->inputs[D_00313AF4].pressed) {
        if (object == D_00307D00 && (func_0009F820() & 2)) {
            WalkMatrix *mine, *other;
            func_001100A0(*(int *)(object + 0x2c), &mine);
            for (Entry *entry = *(Entry **)(D_00324AFC + 0x2ac); entry; entry = entry->next) {
                char *target = entry->object;
                if (target[0x13] == '-') {
                    func_001100A0(*(int *)(target + 0x2c), &other);
                    if (func_0012E870(&other->m[12], &mine->m[12]) < 150.0f) {
                        WalkVec offset;
                        *(char **)((char *)self + 0x450) = target;
                        char *marker = func_0009C590(*func_0009C7A0(target, D_001D37C0, 0));
                        func_00110060(*(int *)(marker + 0x2c), &self->arg);
                        *(int *)((char *)self + 0x454) = **(int **)(*(int *)(object + 0x2c) + 0x2c);
                        if (marker[0x13] != 4)
                            *(int *)((char *)self + 0x458) = **(int **)(*(int *)(marker + 0x2c) + 0x2c);
                        self->state = 0x32;
                        offset.x = 0;
                        offset.y = -60.0f;
                        offset.z = 0;
                        func_00100270(func_00110300(*(int *)(target + 0x2c), D_001D460C, 0x18), 0, &offset, 0.8f, 0);
                        func_00110330(self->shadow, 0);
                        return true;
                    }
                }
                self->state = 0x34;
                func_00110330(self->shadow, 0);
            }
        }
        if (object == D_003080B0 && (func_0009F820() & 1)) {
            char *target = func_0009C590(D_001D46D8);
            if ((*(char *)(*(int *)(target + 0x2c) + 0x20) & 1) && func_0003C260(object, self, target)) {
                self->state = 0x39;
                func_00110330(self->shadow, 0);
                self->carrying = 0;
            }
        }
    }
    if (D_00307D08->inputs[D_00313AF4].pressed && (func_0009F820() & 4) && object == D_00307CFC) {
        self->state = 0x40;
        func_00110330(self->shadow, 0);
        self->carrying = 0;
    }
    return false;
}

/* Something threw the character up. */
static __forceinline void walk_throw(WalkState *self, float power)
{
    void func_0012ED20(WalkVec *, WalkVec *, float);
    void func_00110330(int, int);
    self->thrown = 1;
    func_0012ED20(&self->unk14C, (WalkVec *)&self->mtx.m[8], power);
    self->state = 4;
    self->arg.f = 1.0f;
    *((char *)self + 0x346) = 0;
    func_00110330(self->shadow, 0);
}
#pragma optimize("y", on)
void _func_00040990(WalkObject *object, WalkState *self)
{
#define K 0
#include "walk_body.h"
}
#pragma optimize("", on)
