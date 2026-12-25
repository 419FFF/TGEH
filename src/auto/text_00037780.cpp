/* 1 function from 0x00037780 to 0x00038822, found by Ghidra. */
#include "common.h"
#include "tri_normal.h"

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

#pragma optimize("gty", on)

struct SpinVec { float x, y, z; };
struct SpinPoint { float x, y, z, w; };
struct __declspec(align(16)) SpinMatrix { float m[16]; };
struct SpinSurface { float tri[3][4]; int unk30[3]; int type; };
struct SpinClip { unsigned int start, end; float speed; };
struct SpinButton { float value; char pad04[0xc]; short pressed; char pad12[6]; };
struct SpinPad { char pad00[0x10]; SpinButton *buttons; };

struct SpinObject {
    char pad00[0x12];
    char kind;                      /* 0x12 */
    char subKind;                   /* 0x13 */
    char pad14[0x18];
    int frame;                      /* 0x2c */
    SpinVec size;                   /* 0x30 */
    char pad3c[0x28];
    char anim[0x34];                /* 0x64 */
    int skeleton;                   /* 0x98 */
    char pad9c[0x4c];
    SpinVec center;                 /* 0xe8 */
    char padf4[4];
    float reach;                    /* 0xf8 */
    char padfc[0x14];
    int *data;                      /* 0x110 */
    char pad114[0x3c];
    char effect[4];                 /* 0x150 */
};

struct SpinState {
    int state;
    char pad004[0xc];
    SpinMatrix matrix;              /* 0x10 */
    SpinMatrix previous;            /* 0x50 */
    char pad090[8];
    SpinVec velocity;               /* 0x98 */
    int sound[3];                   /* 0xa4 */
    SpinVec input;                  /* 0xb0 */
    char pad0bc[0x90];
    SpinVec push;                   /* 0x14c */
    char pad158[0x4c];
    char bounceReady;               /* 0x1a4 */
    char pushed;                    /* 0x1a5 */
    char pad1a6[2];
    char bounced;                   /* 0x1a8 */
    char pad1a9[7];
    float ledgeHeight;              /* 0x1b0 */
    char pad1b4[8];
    int landed;                     /* 0x1bc */
    char pad1c0[0x2c];
    float bounceHeight;             /* 0x1ec */
    char pad1f0[4];
    float delay;                    /* 0x1f4 */
    float idleTime;                 /* 0x1f8 */
    float spinTime;                 /* 0x1fc */
    char pad200[0x10c];
    int bone;                       /* 0x30c */
    char thrown;                    /* 0x310 */
    char pad311[3];
    SpinObject *target;             /* 0x314 */
    SpinVec *targetPos;             /* 0x318 */
    float facing;                   /* 0x31c */
    int step;                       /* 0x320 */
    float time;                     /* 0x324 */
    int prop;                       /* 0x328 */
    char trail[0x28];               /* 0x32c */
    SpinSurface surface;            /* 0x354 */
    char blocked;                   /* 0x394 */
    char pad395[3];
    char stopping;                  /* 0x398 */
    char dizzy;                     /* 0x399 */
    char sounding;                  /* 0x39a */
    char pad39b[0xd];
    float lastFrame;                /* 0x3a8 */
    char pad3ac[0x64];
    union {
        char side;                  /* 0x410 */
        float power;
    };
    float waterHeight;              /* 0x414 */
};
/* unk346 lies inside `trail`: the jump state's fields share the space */
#define SPIN_FROM_WATER(s) (((char *)(s))[0x346])

struct SpinMove {
    int flags;
    SpinVec delta;                  /* 0x04 */
    float radius;                   /* 0x10 */
    float slopeX, slopeZ;           /* 0x14 */
    char pad1c[0x24];
    unsigned int result;            /* 0x40 */
    char pad44[0x4c];
    float ground, water, ledge;     /* 0x90 */
    SpinVec normal;                 /* 0x9c */
    SpinSurface surface;            /* 0xa8 */
    int unke8;
    SpinObject *hit;                /* 0xec */
    char padf0[0x58];
    void (*callback)(void);         /* 0x148 */
    void *list;                     /* 0x14c */
    char pad150[0x10];
};

__forceinline void spin_copy(SpinVec *to, const SpinVec *from) { to->x = from->x; to->y = from->y; to->z = from->z; }
__forceinline void spin_point(SpinPoint *to, const SpinVec *from) { to->x = from->x; to->y = from->y; to->z = from->z; }
float func_00131220(float);
__forceinline float spin_length(float x, float z) { return func_00131220(x * x + z * z); }

void func_00037780(SpinObject *hero, SpinState *state)
{
    void func_00110060(int, SpinMatrix *);
    void func_0012F7A0(void *, SpinMatrix *);
    void func_0002ED30(char *, void *, void *, float, float, int);
    void func_0002F450(SpinObject *, SpinState *);
    void func_0012ED20(SpinVec *, SpinVec *, float);
    void func_00068F90(SpinSurface *, SpinVec *, char *);
    void func_0002E300(void);
    void func_0006D7A0(SpinObject *, SpinMatrix *, SpinMove *);
    void func_00011CB0(SpinMatrix *, SpinMatrix *);
    void func_00110330(int, int);
    void func_000120B0(void *, float, int, int);
    int func_00103210(char *);
    void func_00103960(int, SpinObject *, int);
    char func_00011D20(SpinObject *);
    void func_000700B0(int *);
    float func_0012EA60(SpinVec *);
    void func_0002E000(SpinState *, SpinVec *, SpinVec *, float, int);
    SpinClip *func_0009C7A0(SpinObject *, char *, int);
    float func_000A2310(char *);
    int func_000A2370(char *);
    void func_000A22B0(char *, int, int, int, float, float);
    int func_00115100(int, char *);
    void func_0007C3F0(float, int, SpinObject *, int);
    void func_00092300(void);
    void func_0012E6D0(void *, void *, void *);
    float func_00047510(float, float);
    float func_00012070(float, float);
    void func_000475E0(SpinMatrix *, void *, void *, float, void *);
    char func_0002F2A0(SpinObject *, SpinMatrix *, int, char *);
    void func_00082F00(SpinObject *);
    extern SpinVec D_002EE848;
    extern char D_002EDDE8[], D_001D3F60[], D_001D4380[], D_001D43D4[], D_001D43B4[], D_001D29E4[], D_001D43AC[];
    extern int D_002EE754, D_00307DD8, D_00313B54, D_00313B34, D_00313AD0, D_00313AF8, D_00313A88;
    extern SpinObject *D_003080FC, *D_00307D00, *D_00307CFC;
    extern SpinSurface D_003080B8;
    extern SpinPad *D_00307D08;
    extern float D_001E461C, D_002EE7CC;
    SpinMatrix world;
    SpinMove move;

    func_00110060(hero->frame, &world);
    switch (state->step) {
    case 6: {
        if (!state->dizzy && !state->stopping) {
            SpinPoint center;
            spin_point(&center, &hero->center);
            func_0012F7A0(&center, &state->matrix);
            float radius = spin_length(hero->size.x, hero->size.z) * 1.5f;
            for (int i = 0; i != D_002EE754; i++)
                func_0002ED30(D_002EDDE8 + i * 12, state->trail, &center, radius, hero->reach * 1.5f, state->sounding ? 7 : 6);
        }
        memset(&move, 0, sizeof(move));
        move.flags = 0x15b;
        if (state->bounced)
            func_0002F450(hero, state);
        func_0012ED20(&move.delta, &state->input, D_001E461C);
        move.delta.y += D_001E461C * state->velocity.y;
        if (!state->sounding) {
            char blocked = 0;
            func_00068F90(&state->surface, &move.delta, &blocked);
            if (blocked) {
                move.delta.x = move.delta.z = 0;
                state->blocked = 1;
            }
        }
        if (state->delay > 0.0f)
            move.delta.x = move.delta.z = 0;
        move.slopeX = D_002EE848.x * 0.4f + 5.0f;
        move.slopeZ = D_002EE848.z * 0.4f + 5.0f;
        move.radius = 30.0f;
        move.callback = func_0002E300;
        move.list = D_002EDDE8;
        func_0006D7A0(hero, &state->matrix, &move);
        D_003080FC = move.hit;
        D_00307DD8 = move.unke8;
        D_003080B8 = move.surface;
        state->surface = move.surface;
        if (move.result & 0x20) {
            func_00011CB0(&state->matrix, &state->previous);
            if (state->bounced) {
                state->bounced = 0;
            } else {
                state->velocity.x = 0;
                state->velocity.y = 0;
                state->velocity.z = 0;
                state->state = 2;
                func_00110330(state->prop, 0);
            }
        }
        if (move.hit && move.hit->kind == 1 && move.hit->subKind == 0x17) {
            int *data = move.hit->data;
            if (*data == 0) {
                *data = 1;
                func_000120B0(move.hit->effect, 0.25f, 0, 0);
            } else if (*data == 4) {
                state->pushed = 1;
                func_0012ED20(&state->push, (SpinVec *)&state->matrix.m[8], 600.0f);
                state->state = 4;
                state->power = 1.0f;
                SPIN_FROM_WATER(state) = 0;
                func_00110330(state->prop, 0);
                return;
            }
        }
        if ((move.result & 0x10) && state->velocity.y < 0.0f && hero->size.y * 1.5f < move.ground) {
            state->state = 0x10;
            state->ledgeHeight = move.ledge;
            func_00110330(state->prop, 0);
            return;
        }
        if ((move.result & 0x200) && move.water - state->matrix.m[13] > 0.0f) {
            if (!state->landed) {
                int sound = func_00103210(D_001D3F60);
                func_00103960(sound, hero, 0);
                state->velocity.x = 0;
                state->velocity.y = 0;
                state->velocity.z = 0;
            }
            state->landed = 1;
        } else {
            state->landed = 0;
        }
        if ((move.result & 0x480) && (D_00313B54 != 5 || !func_00011D20(hero))) {
            state->side = (move.result >> 10) & 1;
            state->waterHeight = move.water;
            state->state = 0x4c;
            return;
        }
        if (move.result & 0x100) {
            state->velocity.y = 0;
            if (state->sounding) {
                func_000700B0(state->sound);
                state->sounding = 0;
            }
        }
        if (move.result & 0x40) {
            func_0012EA60(&move.normal);
            if (move.normal.y > 0.9f && state->velocity.y < -0.5f) {
                SpinVec start, end;
                end.x = D_002EE848.x;
                end.y = D_002EE848.y;
                end.z = D_002EE848.z;
                start.x = end.x * 0.4f;
                start.y = end.y;
                start.z = end.z * 0.4f;
                func_0002E000(state, &start, &end, 0.2f, 0);
            }
            state->velocity.y = 0;
        }
        if (state->delay > 0.0f)
            func_00011CB0(&state->matrix, &state->previous);
        func_00110330(state->prop, 1);
        if (D_00307D08->buttons[D_00313A88].pressed)
            state->idleTime = 0;
        state->idleTime += D_001E461C;
        state->spinTime += D_001E461C;
        SpinClip *clip = func_0009C7A0(hero, D_001D4380, 0);
        char *anim = hero->anim;
        float frame = func_000A2310(anim);
        char looped = 0;
        if (clip->start <= frame && clip->end + 1 > frame) {
            if (frame < state->lastFrame || clip->end <= frame)
                looped = 1;
            state->lastFrame = frame;
        }
        if (hero == D_00307D00) {
            func_0009C7A0(hero, D_001D43D4, 0);
            if (clip->start <= frame && clip->end + 1 > frame) {
                if (frame >= 1952.0f && state->lastFrame < 1952.0f)
                    func_00110330(state->prop, 0);
                state->lastFrame = frame;
            }
        } else if (hero == D_00307CFC) {
            func_0009C7A0(hero, D_001D43D4, 0);
            if (clip->start <= frame && clip->end + 1 > frame) {
                if (frame >= 1952.0f && state->lastFrame < 1855.0f)
                    func_00110330(state->prop, 0);
                state->lastFrame = frame;
            }
        }
        if ((looped && state->idleTime > 0.25f) || state->spinTime >= 3.0f) {
            if (state->spinTime >= 3.0f && !state->dizzy)
                state->delay = 0.5f;
            state->spinTime = 0.0f;
            if (state->stopping) {
                if (!func_000A2370(anim)) {
                    state->state = 2;
                    func_00110330(state->prop, 0);
                    func_00092300();
                    return;
                }
            } else if (state->delay > 0.0f) {
                clip = func_0009C7A0(hero, D_001D43B4, 0);
                func_000A22B0(anim, 1, clip->start, clip->end, clip->speed, 0);
                state->stopping = 1;
                state->spinTime = 3.0f - (float)(clip->end - clip->start) / clip->speed;
                state->delay = (float)(clip->end - clip->start) / clip->speed;
                func_0007C3F0(state->delay, 0xffffec6c, hero, func_00115100(hero->skeleton, D_001D29E4));
                func_00092300();
            } else if (!state->dizzy) {
                if (D_00307D08->buttons[D_00313B34].value == 0.0f && D_00307D08->buttons[D_00313AD0].value == 0.0f) {
                    clip = func_0009C7A0(hero, D_001D43D4, 0);
                    func_000A22B0(anim, 1, clip->start, clip->end, clip->speed, 0);
                    state->spinTime = 3.0f - (float)(clip->end - clip->start) / clip->speed;
                    state->dizzy = 1;
                    state->stopping = 1;
                    func_00092300();
                } else {
                    state->state = 2;
                    func_00110330(state->prop, 0);
                    clip = func_0009C7A0(hero, D_001D4380, 0);
                    func_000A22B0(anim, 2, clip->start, clip->end, clip->speed, 0);
                    func_00092300();
                    return;
                }
            }
        }
        if (state->dizzy) {
            if (D_00307D08->buttons[D_00313B34].value != 0.0f || D_00307D08->buttons[D_00313AD0].value != 0.0f) {
                state->state = 2;
                func_00110330(state->prop, 0);
                return;
            }
        }
        if (move.result & 2) {
            state->velocity.y = 0;
            if (move.surface.type == 0x13)
                state->state = 0x48;
            if (D_00307D08->buttons[D_00313AF8].pressed && state->delay == 0.0f) {
                SpinPoint normal;
                func_000459C0(move.surface.tri, &normal.x);
                if (normal.y > D_002EE7CC) {
                    state->state = 4;
                    state->power = 1.0f;
                    if (move.ground > 0.1f) {
                        state->bounceHeight = move.ground;
                        state->bounceReady = 1;
                    }
                }
            }
            if (state->sounding) {
                func_000700B0(state->sound);
                state->sounding = 0;
            }
        }
        state->velocity.y -= D_001E461C * 4000.0f;
        if (state->velocity.y < -3000.0f)
            state->velocity.y = -3000.0f;
        if (state->velocity.y < -2500.0f) {
            func_00110330(state->prop, 0);
            state->state = 0xa;
        }
        break;
    }
    case 2: {
        state->time += D_001E461C;
        if (state->time < 0.2f) {
            if (state->targetPos) {
                SpinMatrix m;
                SpinPoint to, from;
                SpinVec delta;
                func_00110060((int)state->targetPos, &m);
                spin_point(&to, state->targetPos);
                func_0012F7A0(&to, &m);
                spin_point(&from, &hero->center);
                func_0012F7A0(&from, &state->matrix);
                func_0012E6D0(&delta, &to, &from);
                delta.y = 0;
                float angle = func_00047510(delta.x, delta.z);
                float turn = func_00012070(angle, state->facing);
                if (turn > 0.0f) {
                    if (turn > 0.2f)
                        state->facing -= 0.2f;
                    else
                        state->facing = angle;
                } else {
                    if (turn < -0.2f)
                        state->facing += 0.2f;
                    else
                        state->facing = angle;
                }
            } else if (state->target) {
                SpinMatrix m;
                SpinPoint to, from;
                SpinVec delta;
                func_00110060(state->target->frame, &m);
                spin_point(&to, &state->target->center);
                func_0012F7A0(&to, &m);
                spin_point(&from, &hero->center);
                func_0012F7A0(&from, &state->matrix);
                func_0012E6D0(&delta, &to, &from);
                delta.y = 0;
                float angle = func_00047510(delta.x, delta.z);
                float turn = func_00012070(angle, state->facing);
                if (turn > 0.0f) {
                    if (turn > 0.2f)
                        state->facing -= 0.2f;
                    else
                        state->facing = angle;
                } else {
                    if (turn < -0.2f)
                        state->facing += 0.2f;
                    else
                        state->facing = angle;
                }
            }
        }
        {
            SpinVec position, up;
            SpinPoint origin;
            spin_copy(&position, (SpinVec *)&state->matrix.m[12]);
            origin.x = 0.0f;
            origin.y = 0.0f;
            origin.z = 0.0f;
            up.x = 0.0f;
            up.y = 1.0f;
            up.z = 0.0f;
            func_000475E0(&state->matrix, &origin, &position, state->facing, &up);
        }
        if (state->time > 0.2f && func_0002F2A0(hero, &world, state->bone, D_001D43AC))
            state->thrown = 1;
        if (!func_000A2370(hero->anim)) {
            state->state = 2;
            func_00110330(state->prop, 0);
        }
        state->velocity.y = 0.0f;
        memset(&move, 0, sizeof(move));
        move.flags = 0x15b;
        move.slopeX = D_002EE848.x * 0.4f + 5.0f;
        move.slopeZ = D_002EE848.z * 0.4f + 5.0f;
        move.radius = 30.0f;
        move.delta.y = -10.0f;
        func_0006D7A0(hero, &state->matrix, &move);
        D_003080FC = move.hit;
        D_00307DD8 = move.unke8;
        D_003080B8 = move.surface;
        if ((move.result & 0x10) && hero->size.y * 1.5f < move.ground) {
            state->state = 0x10;
            state->ledgeHeight = move.ledge;
            func_00110330(state->prop, 0);
            return;
        }
        if ((move.result & 0x200) && move.water - state->matrix.m[13] > 0.0f) {
            if (!state->landed) {
                int sound = func_00103210(D_001D3F60);
                func_00103960(sound, hero, 0);
                state->velocity.x = 0;
                state->velocity.y = 0;
                state->velocity.z = 0;
            }
            state->landed = 1;
        } else {
            state->landed = 0;
        }
        if ((move.result & 0x480) && (D_00313B54 != 5 || !func_00011D20(hero))) {
            state->side = (move.result >> 10) & 1;
            state->waterHeight = move.water;
            state->state = 0x4c;
            return;
        }
        if (state->time > 0.3f && state->time < 0.5f)
            func_00082F00(hero);
        break;
    }
    }
}
