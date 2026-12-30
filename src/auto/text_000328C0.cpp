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

/* Draft of fall_update_airborne for VC 7.1 without /arch:SSE, not used by the build yet: fall_update<4> is the best
   (score 4852 with try_compiler); the other bits of N are variants that were tried. */
#define BIT(k) ((N >> (k)) & 1)
template <int N> static __forceinline void fall_update(FallObject *object, FallState *self)
{
    extern float frame_time;
    extern char D_002EDDE8[], D_001D3F60[], D_001D4008[];
    extern int D_00313AA8, D_00313B54;
    void func_0012ED20(FallVec *, FallVec *, float);
    void func_0002E300(void);
    void func_0006D7A0(FallObject *, float *, FallQuery *);
    int sound_find_by_path(char *);
    void func_00103960(int, FallObject *, int);
    bool func_000B5650(int);
    bool func_00011D20(FallObject *);
    void MatrixStore(float *, float *);
    float func_0012EA60(FallVec *);
    void func_0002E000(FallState *, FallVec *, FallVec *, float, int);
    void node_commit_matrix(int);
    int *func_0009C7A0(FallObject *, char *, int);
    void func_000A22B0(char *, int, int, int, int, int);
    void func_000ECB20(int, float, float);
    FallQuery query;

    if (self->push > 0.0f) {
        self->push -= frame_time * 2000.0f;
        if (self->push < 0.0f) self->push = 0.0f;
        self->vel.x = self->pushX * self->push;
        self->vel.z = self->pushZ * self->push;
    }
    memset(&query, 0, sizeof(query));
    query.type = 0x15b;
    self->vel.y -= frame_time * 4000.0f;
    if (self->vel.y < -3000.0f) self->vel.y = -3000.0f;
    func_0012ED20(&query.vel, &self->vel, frame_time);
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
            int sound = sound_find_by_path(D_001D3F60);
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
        MatrixStore(self->mtx, self->home);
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
        node_commit_matrix(object->node);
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

// Runs one frame of the falling state while the object is in the air: applies
// gravity and any push, sweeps the ground, water, hit and ledge queries, and
// moves the state machine on (landing, swimming, hit, respawn) from the flags
// the query returns.
void fall_update_airborne(FallObject *volatile object, FallState *self)
{
#define FLAGS() (*(volatile unsigned int *)&query.flags)
    struct Move {
        static __forceinline void copy(FallVec *to, const FallVec *from)
        {
            to->x = from->x;
            to->y = from->y;
            to->z = from->z;
        }
        static __forceinline void begin(FallState *self, const FallVec *start, const FallVec *end, float length, char loop)
        {
            self->time = 0;
            self->length = length;
            copy(&self->start, start);
            copy(&self->end, end);
            self->loop = loop;
            if (loop) self->looping = 1;
        }
    };
    extern float frame_time;
    extern char D_002EDDE8[], D_001D3F60[], D_001D4008[];
    extern int D_00313AA8, D_00313B54;
    void func_0012ED20(FallVec *, FallVec *, float);
    void func_0002E300(void);
    void func_0006D7A0(FallObject *, float *, FallQuery *);
    int sound_find_by_path(char *);
    void func_00103960(int, FallObject *, int);
    bool func_000B5650(int);
    bool func_00011D20(FallObject *);
    void MatrixStore(float *, float *);
    float func_0012EA60(FallVec *);
    void func_0002E000(FallState *, FallVec *, FallVec *, float, int);
    void node_commit_matrix(int);
    int *func_0009C7A0(FallObject *, char *, int);
    void func_000A22B0(char *, int, int, int, int, int);
    void func_000ECB20(int, float, float);
    FallQuery query;

    if (self->push > 0.0f) {
        self->push -= frame_time * 2000.0f;
        if (self->push < 0.0f) self->push = 0.0f;
        self->vel.x = self->pushX * self->push;
        self->vel.z = self->pushZ * self->push;
    }
    memset(&query, 0, sizeof(query));
    query.type = 0x15b;
    self->vel.y -= frame_time * 4000.0f;
    if (self->vel.y < -3000.0f) self->vel.y = -3000.0f;
    func_0012ED20(&query.vel, &self->vel, frame_time);
    query.context = D_002EDDE8;
    query.callback = func_0002E300;
    query.minX = _D_002EE848.x * 0.4f + 5.0f;
    query.minZ = _D_002EE848.z * 0.4f + 5.0f;
    query.radius = 30.0f;
    func_0006D7A0(object, self->mtx, &query);
    unsigned int flags = FLAGS();
    if ((flags & 0x10) && self->vel.y < 0.0f && object->height * 1.5f < query.ground) {
        self->state = 0x10;
        return;
    }
    if ((flags & 0x200) && query.water - self->mtx[13] > 0.0f) {
        if (self->inWater == 0) {
            int sound = sound_find_by_path(D_001D3F60);
            func_00103960(sound, object, 0);
            int *v = (int *)&self->vel;
            v[0] = 0;
            v[1] = 0;
            v[2] = 0;
            flags = FLAGS();
        }
        self->inWater = 1;
        self->respawn = 1;
    } else {
        self->inWater = 0;
    }
    if (_D_00307D08->entries[D_00313AA8].unk10 != 0) {
        if (!func_000B5650(4)) {
            self->state = 0x1c;
            return;
        }
        flags = FLAGS();
    }
    if (flags & 0x480) {
        if (D_00313B54 == 5) {
            bool dead = func_00011D20(object);
            flags = FLAGS();
            if (dead) goto skip;
        }
        self->deep = (flags >> 10) & 1;
        self->waterHeight = query.water;
        self->state = 0x4c;
    }
skip:
    if (flags & 2) {
        self->hit = query.hit;
        self->respawn = 1;
        if (query.kind == 0x13) self->state = 0x48;
    }
    if (flags & 0x100) {
        FallVec start, end;
        Move::copy(&end, &_D_002EE848);
        start.x = end.x * 0.4f;
        start.y = end.y;
        start.z = end.z * 0.4f;
        Move::begin(self, &start, &end, 0.2f, 0);
        self->respawn = 1;
    }
    if (flags & 0x20) {
        FallVec start, end;
        MatrixStore(self->mtx, self->home);
        Move::copy(&end, &_D_002EE848);
        start.x = end.x * 0.4f;
        start.y = end.y;
        start.z = end.z * 0.4f;
        start.x += 5.0f;
        start.z += 5.0f;
        Move::begin(self, &start, &end, 0.2f, 0);
        self->respawn = 1;
    }
    if (flags & 0x40) {
        func_0012EA60(&query.normal);
        if (query.normal.y > 0.9f && self->vel.y < -0.5f) {
            FallVec start, end;
            Move::copy(&end, &_D_002EE848);
            Move::copy(&start, &end);
            start.x *= 0.4f;
            start.z *= 0.4f;
            func_0002E000(self, &start, &end, 0.2f, 0);
        }
        flags = FLAGS();
    }
    if (self->respawn) {
        node_commit_matrix(object->node);
        FallObject *o = object;
        int *anim = func_0009C7A0(o, D_001D4008, 0);
        func_000A22B0(o->anim, 1, anim[0], anim[1], anim[2], 0);
        self->state = 0xc;
        func_000ECB20(0, 60.0f, 0.2f);
        return;
    }
    if (flags & 0x480) {
        if (D_00313B54 == 5) {
            if (func_00011D20(object)) return;
            flags = FLAGS();
        }
        self->deep = (flags >> 10) & 1;
        self->waterHeight = query.water;
        self->state = 0x4c;
    }
}
#pragma optimize("y", off)
