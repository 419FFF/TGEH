/* 5 functions from 0x000326E0 to 0x00032FF6, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

void func_00030B20(...);
void func_0002D030(...);

#pragma optimize("y", on)

#pragma optimize("", on)

struct FallVec { float x, y, z; };
struct FallObject { char pad00[0x2c]; int node; int unk30; float height; char pad38[0x2c]; char anim[4]; };
struct FallState {
    int state;
    int unk04[3];
    float mtx[16];
    float home[16];
    int unk90[2];
    FallVec vel;
    int unkA4[0x24];
    FallVec start;                  /* 0x134 */
    FallVec end;                    /* 0x140 */
    char unk14C[0x61];
    char looping;                   /* 0x1ad */
    char loop;                      /* 0x1ae */
    char unk1AF[0xd];
    int inWater;                    /* 0x1bc */
    int unk1C0[8];
    float time;                     /* 0x1e0 */
    float length;                   /* 0x1e4 */
    int unk1E8[0x4a];
    float pushX, pushZ, push;       /* 0x310 */
    char respawn;                   /* 0x31c */
    char unk31D[3];
    int hit;                        /* 0x320 */
    int unk324[0x3b];
    char deep;                      /* 0x410 */
    char unk411[3];
    float waterHeight;              /* 0x414 */
};
__declspec(align(16)) struct FallQuery {
    int type;
    FallVec vel;
    float radius;                   /* 0x10 */
    float minX, minZ;
    int unk1C[9];
    unsigned int flags;             /* 0x40 */
    int unk44[0x13];
    float ground;                   /* 0x90 */
    float water;                    /* 0x94 */
    int unk98;
    FallVec normal;                 /* 0x9c */
    int unkA8[0xf];
    int kind;                       /* 0xe4 */
    int unkE8;
    int hit;                        /* 0xec */
    int unkF0[0x16];
    void (*callback)(void);         /* 0x148 */
    void *context;                  /* 0x14c */
    int unk150[4];
};
struct FallEntry { char pad00[0x10]; short unk10; char pad12[6]; };
struct FallLevel { char pad00[0x10]; FallEntry *entries; };
extern FallVec _D_002EE848;
extern FallLevel *_D_00307D08;

/* func_0002E000's body: starts the move from start to end. */
static inline void fall_move(FallState *self, FallVec *start, FallVec *end, float length, char loop)
{
    self->length = length;
    self->time = 0;
    self->start.x = start->x;
    self->start.y = start->y;
    self->start.z = start->z;
    self->end.x = end->x;
    self->end.y = end->y;
    self->end.z = end->z;
    self->loop = loop;
    if (loop) self->looping = 1;
}

/* Draft of func_000328C0 for VC 7.1 without /arch:SSE, not used by the build yet: fall_update<4> is the best
   (score 4852 with try_compiler); the other bits of N are variants that were tried. */
#define BIT(k) ((N >> (k)) & 1)
template <int N> static __forceinline void fall_update(FallObject *object, FallState *self)
{
    extern float D_001E461C;
    extern char D_002EDDE8[], D_001D3F60[], D_001D4008[];
    extern int D_00313AA8, D_00313B54;
    void func_0012ED20(FallVec *, FallVec *, float);
    void func_0002E300(void);
    void func_0006D7A0(FallObject *, float *, FallQuery *);
    int func_00103210(char *);
    void func_00103960(int, FallObject *, int);
    bool func_000B5650(int);
    bool func_00011D20(FallObject *);
    void func_00011CB0(float *, float *);
    float func_0012EA60(FallVec *);
    void func_0002E000(FallState *, FallVec *, FallVec *, float, int);
    void func_00110000(int);
    int *func_0009C7A0(FallObject *, char *, int);
    void func_000A22B0(char *, int, int, int, int, int);
    void func_000ECB20(int, float, float);
    FallQuery query;

    if (self->push > 0.0f) {
        self->push -= D_001E461C * 2000.0f;
        if (self->push < 0.0f) self->push = 0.0f;
        self->vel.x = self->pushX * self->push;
        self->vel.z = self->pushZ * self->push;
    }
    memset(&query, 0, sizeof(query));
    query.type = 0x15b;
    self->vel.y -= D_001E461C * 4000.0f;
    if (self->vel.y < -3000.0f) self->vel.y = -3000.0f;
    func_0012ED20(&query.vel, &self->vel, D_001E461C);
    if (BIT(8)) {
        query.radius = 30.0f;
        query.minX = _D_002EE848.x * 0.4f + 5.0f;
        query.minZ = _D_002EE848.z * 0.4f + 5.0f;
        query.context = D_002EDDE8;
        query.callback = func_0002E300;
    } else if (BIT(10)) {
        query.minX = _D_002EE848.x * 0.4f + 5.0f;
        query.context = D_002EDDE8;
        query.callback = func_0002E300;
        query.radius = 30.0f;
        query.minZ = _D_002EE848.z * 0.4f + 5.0f;
    } else {
    query.context = D_002EDDE8;
    query.callback = func_0002E300;
    query.minX = _D_002EE848.x * 0.4f + 5.0f;
    query.minZ = _D_002EE848.z * 0.4f + 5.0f;
    query.radius = 30.0f;
    }
    func_0006D7A0(object, self->mtx, &query);
    unsigned int flags;
#define CUT(k) if (((N >> 12) & 15) == (k)) return
    CUT(1);
#define FLAGS (BIT(0) ? flags : query.flags)
    flags = query.flags;
    if ((FLAGS & 0x10) && self->vel.y < 0.0f && (BIT(9) ? query.ground > object->height * 1.5f : object->height * 1.5f < query.ground)) {
        self->state = 0x10;
        return;
    }
    CUT(2);
    if ((FLAGS & 0x200) && query.water - self->mtx[13] > 0.0f) {
        if (self->inWater == 0) {
            int sound = func_00103210(D_001D3F60);
            func_00103960(sound, object, 0);
            if (BIT(1)) { self->vel.x = 0; self->vel.y = 0; self->vel.z = 0; }
            else if (BIT(2)) { int *v = (int *)&self->vel; v[0] = 0; v[1] = 0; v[2] = 0; }
            else memset(&self->vel, 0, sizeof(self->vel));
        }
        self->inWater = 1;
        self->respawn = 1;
    } else {
        self->inWater = 0;
    }
    CUT(3);
    if (_D_00307D08->entries[D_00313AA8].unk10 != 0 && !func_000B5650(4)) {
        self->state = 0x1c;
        return;
    }
    if ((query.flags & 0x480) && (D_00313B54 != 5 || !func_00011D20(object))) {
        self->deep = (query.flags >> 10) & 1;
        self->waterHeight = query.water;
        self->state = 0x4c;
    }
    CUT(4);
    if (BIT(6)) flags = query.flags;
#define HITS (BIT(6) ? flags : query.flags)
    if (HITS & 2) {
        self->hit = query.hit;
        self->respawn = 1;
        if (query.kind == 0x13) self->state = 0x48;
    }
    CUT(5);
    if (HITS & 0x100) {
        FallVec start, end;
        if (BIT(11)) {
            float x = _D_002EE848.x, y = _D_002EE848.y, z = _D_002EE848.z;
            end.x = x;
            end.y = y;
            end.z = z;
            start.x = x * 0.4f;
            start.y = y;
            start.z = z * 0.4f;
        } else if (BIT(3)) {
            end = _D_002EE848;
            start.x = _D_002EE848.x * 0.4f;
            start.y = _D_002EE848.y;
            start.z = _D_002EE848.z * 0.4f;
        } else {
            end.x = _D_002EE848.x;
            end.y = _D_002EE848.y;
            end.z = _D_002EE848.z;
            start.x = end.x * 0.4f;
            start.y = end.y;
            start.z = end.z * 0.4f;
        }
        if (BIT(4)) func_0002E000(self, &start, &end, 0.2f, 0);
        else fall_move(self, &start, &end, 0.2f, 0);
        self->respawn = 1;
    }
    CUT(6);
    if (HITS & 0x20) {
        FallVec start, end;
        func_00011CB0(self->mtx, self->home);
        if (BIT(3)) end = _D_002EE848;
        else {
        end.x = _D_002EE848.x;
        end.y = _D_002EE848.y;
        end.z = _D_002EE848.z;
        }
#define VAR ((N >> 16) & 15)
        if (VAR == 1) {
            start.x = end.x * 0.4f;
            start.z = end.z * 0.4f;
            start.x += 5.0f;
            start.z += 5.0f;
            start.y = end.y;
        } else if (VAR == 2) {
            float x = _D_002EE848.x, y = _D_002EE848.y, z = _D_002EE848.z;
            end.x = x;
            end.y = y;
            end.z = z;
            start.x = x * 0.4f + 5.0f;
            start.y = y;
            start.z = z * 0.4f + 5.0f;
        } else if (VAR == 3) {
            start.x = _D_002EE848.x * 0.4f + 5.0f;
            start.y = _D_002EE848.y;
            start.z = _D_002EE848.z * 0.4f + 5.0f;
        } else if (VAR == 4) {
            start.x = end.x * 0.4f;
            start.y = end.y;
            start.z = end.z * 0.4f;
            start.x = start.x + 5.0f;
            start.z = start.z + 5.0f;
        } else if (VAR == 5) {
            float x = end.x * 0.4f, z = end.z * 0.4f;
            start.x = x + 5.0f;
            start.y = end.y;
            start.z = z + 5.0f;
        } else if (VAR == 6) {
            start.x = (float)(end.x * 0.4f) + 5.0f;
            start.y = end.y;
            start.z = (float)(end.z * 0.4f) + 5.0f;
        } else if (BIT(5)) {
            start.x = end.x * 0.4f;
            start.y = end.y;
            start.z = end.z * 0.4f;
            start.x += 5.0f;
            start.z += 5.0f;
        } else {
        start.x = end.x * 0.4f + 5.0f;
        start.y = end.y;
        start.z = end.z * 0.4f + 5.0f;
        }
        if (BIT(4)) func_0002E000(self, &start, &end, 0.2f, 0);
        else fall_move(self, &start, &end, 0.2f, 0);
        self->respawn = 1;
    }
    CUT(7);
    if (HITS & 0x40) {
        func_0012EA60(&query.normal);
        if (query.normal.y > 0.9f && self->vel.y < -0.5f) {
            FallVec start, end;
            if (BIT(7)) {
                float x = _D_002EE848.x, y = _D_002EE848.y, z = _D_002EE848.z;
                end.x = x;
                end.y = y;
                end.z = z;
            } else {
            end.x = _D_002EE848.x;
            end.y = _D_002EE848.y;
            end.z = _D_002EE848.z;
            }
            start.x = end.x * 0.4f;
            start.y = end.y;
            start.z = end.z * 0.4f;
            func_0002E000(self, &start, &end, 0.2f, 0);
        }
    }
    CUT(8);
    if (self->respawn) {
        func_00110000(object->node);
        int *anim = func_0009C7A0(object, D_001D4008, 0);
        func_000A22B0(object->anim, 1, anim[0], anim[1], anim[2], 0);
        self->state = 0xc;
        func_000ECB20(0, 60.0f, 0.2f);
        return;
    }
    if ((query.flags & 0x480) && (D_00313B54 != 5 || !func_00011D20(object))) {
        self->deep = (query.flags >> 10) & 1;
        self->waterHeight = query.water;
        self->state = 0x4c;
    }
}

void func_000328C0(int object, int *state)
{
    extern float D_001D27B8, D_001E461C, D_001D2A1C, D_001D39B4, D_001D3B18;
    extern float D_001D3E00, D_001D2B64, D_001D27F4, D_001D37AC, D_001D288C;
    extern float D_002EE848, D_002EE84C, D_002EE850;
    extern char D_002EDDE8, D_001D3F60, D_001D4008;
    extern int D_00307D08, D_00313AA8, D_00313B54;
    void vec3_scale(float *, float *, float);
    int func_0002E300(...);
    void func_0006D7A0(int, int *, int *);
    int func_00103210(char *);
    void func_00103960(int, int, int);
    char func_000B5650(int);
    char func_00011D20(int);
    void func_00011CB0(int *, int *);
    float func_0012EA60(float *);
    void func_0002E000(int *, float *, float *, float, int);
    void func_00110000(int);
    int object_get_property(int, void *, int);
    void anim_play(int, int, int, int, int, unsigned int);
    void func_000ECB20(int, float, float);

    __m128 alignment = _mm_setzero_ps();
    float scaled[3], original[3];
    int query[0x58];
    float *values = (float *)state;
    float *data = (float *)query;
    if (values[0xc6] > D_001D27B8) {
        double speed = values[0xc6] - (double)D_001E461C * D_001D2A1C;
        values[0xc6] = speed;
        if (speed < D_001D27B8)
            state[0xc6] = 0;
        values[0x26] = (double)values[0xc4] * values[0xc6];
        values[0x28] = (double)values[0xc5] * values[0xc6];
    }
    memset(query, 0, sizeof(query));
    double vertical = values[0x27] - (double)D_001E461C * D_001D39B4;
    values[0x27] = vertical;
    query[0] = 0x15b;
    if (vertical < D_001D3B18)
        state[0x27] = 0xc53b8000;

    float *velocity = values + 0x26;
    vec3_scale(data + 1, velocity, D_001E461C);
    data[5] = (double)D_002EE848 * D_001D3E00 + D_001D2B64;
    query[83] = (int)&D_002EDDE8;
    query[82] = (int)&func_0002E300;
    query[4] = 0x41f00000;
    data[6] = (double)D_002EE850 * D_001D3E00 + D_001D2B64;
    func_0006D7A0(object, state + 4, query);

    unsigned int flags = query[16];
    if ((flags & 0x10) && values[0x27] < D_001D27B8 &&
        (double)*(float *)(object + 0x34) * D_001D27F4 < data[36]) {
        state[0] = 0x10;
        return;
    }
    if ((flags & 0x200) && (double)data[37] - values[0x11] > D_001D27B8) {
        if (!state[0x6f]) {
            int sound = func_00103210(&D_001D3F60);
            func_00103960(sound, object, 0);
            ((int *)velocity)[0] = 0;
            ((int *)velocity)[1] = 0;
            ((int *)velocity)[2] = 0;
        }
        state[0x6f] = 1;
        *(char *)(state + 199) = 1;
    } else {
        state[0x6f] = 0;
    }
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AA8 * 0x18 + 0x10)) {
        if (!func_000B5650(4)) {
            state[0] = 0x1c;
            return;
        }
        flags = query[16];
    }

    if ((flags & 0x480) && (D_00313B54 != 5 || !func_00011D20(object))) {
        *(char *)(state + 0x104) = (flags >> 10) & 1;
        state[0x105] = query[37];
        state[0] = 0x4c;
    }
    if (flags & 2) {
        state[200] = query[59];
        *(char *)(state + 199) = 1;
        if (query[57] == 0x13)
            state[0] = 0x48;
    }
    if (flags & 0x100) {
        double x = D_002EE848;
        double y = D_002EE84C;
        int z = *(int *)&D_002EE850;
        state[0x78] = 0;
        state[0x79] = 0x3e4ccccd;
        values[0x4d] = (double)x * D_001D3E00;
        values[0x4e] = y;
        values[0x4f] = (double)*(float *)&z * D_001D3E00;
        state[0x52] = z;
        values[0x50] = x;
        values[0x51] = y;
        *((char *)state + 0x1ae) = 0;
        *(char *)(state + 199) = 1;
    }
    if (flags & 0x20) {
        func_00011CB0(state + 4, state + 0x14);
        double x = D_002EE848;
        double y = D_002EE84C;
        int z = *(int *)&D_002EE850;
        double scaledX = (double)x * D_001D3E00;
        state[0x78] = 0;
        state[0x79] = 0x3e4ccccd;
        float scaledZ = (double)*(float *)&z * D_001D3E00;
        values[0x4d] = scaledX + D_001D2B64;
        values[0x4e] = y;
        values[0x4f] = (double)scaledZ + D_001D2B64;
        state[0x52] = z;
        values[0x50] = x;
        values[0x51] = y;
        *((char *)state + 0x1ae) = 0;
        *(char *)(state + 199) = 1;
    }
    if (flags & 0x40) {
        func_0012EA60(data + 39);
        if (data[40] > D_001D37AC && values[0x27] < D_001D288C) {
            original[0] = D_002EE848;
            original[1] = D_002EE84C;
            original[2] = D_002EE850;
            scaled[0] = (double)original[0] * D_001D3E00;
            scaled[1] = original[1];
            scaled[2] = (double)original[2] * D_001D3E00;
            func_0002E000(state, scaled, original, 0.2f, 0);
        }
        flags = query[16];
    }

    if (*(char *)(state + 199)) {
        func_00110000(*(int *)(object + 0x2c));
        int *animation = (int *)object_get_property(object, &D_001D4008, 0);
        anim_play(object + 0x64, 1, animation[0], animation[1], animation[2], 0);
        state[0] = 0xc;
        func_000ECB20(0, 60.0f, 0.2f);
        return;
    }
    if ((flags & 0x480) && (D_00313B54 != 5 || !func_00011D20(object))) {
        flags = query[16];
        *(char *)(state + 0x104) = (flags >> 10) & 1;
        state[0x105] = query[37];
        state[0] = 0x4c;
    }
}
#pragma optimize("y", off)
