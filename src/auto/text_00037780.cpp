#include "common.h"
#include "tri_normal.h"
#include "ghidra.h"

/* 1 function from 0x00037780 to 0x00038822, found by Ghidra. */

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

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
float sqrt_f(float);
__forceinline float spin_length(float x, float z)
{
    float sqrt_f(int);       /* the float is passed as its bits */
    float squared = x * x + z * z;
    return sqrt_f(*(int *)&squared);
}
__forceinline void spin_set(SpinVec *to, float x, float y, float z) { to->x = x; to->y = y; to->z = z; }

void func_00037780(SpinObject *hero, SpinState *state)
{
    void node_copy_front_matrix(int, SpinMatrix *);
    void func_0012F7A0(void *, SpinMatrix *);
    void func_0002ED30(char *, void *, void *, float, float, int);
    void func_0002F450(SpinObject *, SpinState *);
    void func_0012ED20(SpinVec *, SpinVec *, float);
    void func_00068F90(SpinSurface *, SpinVec *, char *);
    void func_0002E300(void);
    void func_0006D7A0(SpinObject *, SpinMatrix *, SpinMove *);
    void MatrixStore(SpinMatrix *, SpinMatrix *);
    void node_set_enabled(int, int);
    void object_start_reaction_timer(void *, float, int, int);
    int sound_find_by_path(char *);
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
    float angle_from_xz(float, float);
    float func_00012070(float, float);
    void func_000475E0(SpinMatrix *, void *, void *, float, void *);
    char func_0002F2A0(SpinObject *, SpinMatrix *, int, char *);
    void func_00082F00(SpinObject *);
    extern float D_002EE848, D_002EE84C, D_002EE850;
    extern char D_002EDDE8[], D_001D3F60[], D_001D4380[], D_001D43D4[], D_001D43B4[], D_001D29E4[], D_001D43AC[];
    extern int D_002EE754, D_00313B54, D_00313B34, D_00313AD0, D_00313AF8, D_00313A88;
    extern int D_00307DD8;
    extern SpinObject *D_003080FC, *D_00307D00, *D_00307CFC;
    extern SpinSurface D_003080B8;
    extern SpinPad *D_00307D08;
    extern float frame_time, D_002EE7CC;
    SpinMatrix world;
    SpinMove move;
    SpinVec delta, up, position;
    SpinPoint origin, points[2];
    SpinPoint &b = points[0], &a = points[1];

    node_copy_front_matrix(hero->frame, &world);
    switch (state->step) {
    case 6: {
        if (!state->dizzy && !state->stopping) {
            spin_point(&origin, &hero->center);
            func_0012F7A0(&origin, &state->matrix);
            float sqrt_f(int);
            float z = hero->size.z;
            float x = hero->size.x;
            float squared = z * z + x * x;
            float radius = sqrt_f(*(int *)&squared) * 1.5f;
            for (int i = 0; i != D_002EE754; i++)
                func_0002ED30(D_002EDDE8 + i * 12, state->trail, &origin, radius, hero->reach * 1.5f, state->sounding ? 7 : 6);
        }
        memset(&move, 0, sizeof(move));
        move.flags = 0x15b;
        if (state->bounced)
            func_0002F450(hero, state);
        func_0012ED20(&move.delta, &state->input, frame_time);
        move.delta.y += frame_time * state->velocity.y;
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
        move.slopeX = D_002EE848 * 0.4f + 5.0f;
        move.slopeZ = D_002EE850 * 0.4f + 5.0f;
        move.callback = func_0002E300;
        move.radius = 30.0f;
        move.list = D_002EDDE8;
        func_0006D7A0(hero, &state->matrix, &move);
        *(SpinObject *volatile *)&D_003080FC = move.hit;
        *(volatile int *)&D_00307DD8 = move.unke8;
        unsigned int result;
        unsigned int first = *(volatile unsigned int *)&move.result;
        D_003080B8 = move.surface;
        result = first;
        state->surface = move.surface;
        if (first & 0x20) {
            MatrixStore(&state->matrix, &state->previous);
            if (state->bounced) {
                state->bounced = 0;
            } else {
                state->state = 2;
                state->velocity.x = 0;
                state->velocity.y = 0;
                state->velocity.z = 0;
                _ReadWriteBarrier();
                node_set_enabled(state->prop, 0);
            }
            result = move.result;
        }
        if (move.hit && move.hit->kind == 1 && move.hit->subKind == 0x17) {
            int *data = move.hit->data;
            if (*data == 0) {
                *data = 1;
                object_start_reaction_timer(move.hit->effect, 0.25f, 0, 0);
                result = move.result;
            } else if (*data == 4) {
                state->pushed = 1;
                func_0012ED20(&state->push, (SpinVec *)&state->matrix.m[8], 600.0f);
                state->state = 4;
                state->power = 1.0f;
                SPIN_FROM_WATER(state) = 0;
                node_set_enabled(state->prop, 0);
                return;
            }
        }
        if ((result & 0x10) && state->velocity.y < 0.0f && hero->size.y * 1.5f < move.ground) {
            state->ledgeHeight = move.ledge;
            state->state = 0x10;
            node_set_enabled(state->prop, 0);
            return;
        }
        if ((result & 0x200) && move.water - state->matrix.m[13] > 0.0f) {
            if (!state->landed) {
                int sound = sound_find_by_path(D_001D3F60);
                func_00103960(sound, hero, 0);
                result = move.result;
                state->velocity.x = 0;
                state->velocity.y = 0;
                state->velocity.z = 0;
            }
            state->landed = 1;
        } else {
            state->landed = 0;
        }
        if (result & 0x480) {
            if (D_00313B54 == 5) {
                char dead = func_00011D20(hero);
                result = move.result;
                if (dead)
                    goto dry;
            }
            state->side = (result >> 10) & 1;
            _ReadWriteBarrier();
            state->waterHeight = move.water;
            state->state = 0x4c;
            return;
        }
    dry:
        if (result & 0x100) {
            state->velocity.y = 0;
            if (state->sounding) {
                func_000700B0(state->sound);
                result = move.result;
                state->sounding = 0;
            }
        }
        if (result & 0x40) {
            func_0012EA60(&move.normal);
            if (move.normal.y > 0.9f && state->velocity.y < -0.5f) {
                up.x = D_002EE848;
                up.y = D_002EE84C;
                up.z = D_002EE850;
                delta.x = up.x;
                delta.y = up.y;
                delta.z = up.z;
                delta.x *= 0.4f;
                delta.z *= 0.4f;
                func_0002E000(state, &delta, &up, 0.2f, 0);
            }
            state->velocity.y = 0;
        }
        if (state->delay > 0.0f)
            MatrixStore(&state->matrix, &state->previous);
        node_set_enabled(state->prop, 1);
        if (D_00307D08->buttons[D_00313A88].pressed)
            state->idleTime = 0;
        state->idleTime += frame_time;
        state->spinTime += frame_time;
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
                    node_set_enabled(state->prop, 0);
                state->lastFrame = frame;
            }
        } else if (hero == D_00307CFC) {
            func_0009C7A0(hero, D_001D43D4, 0);
            if (clip->start <= frame && clip->end + 1 > frame) {
                if (frame >= 1952.0f && state->lastFrame < 1855.0f)
                    node_set_enabled(state->prop, 0);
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
                    node_set_enabled(state->prop, 0);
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
                    node_set_enabled(state->prop, 0);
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
                node_set_enabled(state->prop, 0);
                return;
            }
        }
        if (move.result & 2) {
            state->velocity.y = 0;
            if (move.surface.type == 0x13)
                state->state = 0x48;
            if (D_00307D08->buttons[D_00313AF8].pressed && state->delay == 0.0f) {
                func_000459C0(move.surface.tri, &origin.x);
                if (origin.y > D_002EE7CC) {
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
        state->velocity.y -= frame_time * 4000.0f;
        if (state->velocity.y < -3000.0f)
            state->velocity.y = -3000.0f;
        if (state->velocity.y < -2500.0f) {
            node_set_enabled(state->prop, 0);
            state->state = 0xa;
        }
        break;
    }
    case 2: {
        state->time += frame_time;
        if (state->time < 0.2f) {
            if (state->targetPos) {
                SpinMatrix m;
                node_copy_front_matrix((int)state->targetPos, &m);
                spin_point(&b, state->targetPos);
                func_0012F7A0(&b, &m);
                spin_point(&a, &hero->center);
                func_0012F7A0(&a, &state->matrix);
                func_0012E6D0(&delta, &b, &a);
                delta.y = 0;
                float angle = angle_from_xz(delta.x, delta.z);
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
                node_copy_front_matrix(state->target->frame, &m);
                spin_point(&a, &state->target->center);
                func_0012F7A0(&a, &m);
                spin_point(&b, &hero->center);
                func_0012F7A0(&b, &state->matrix);
                func_0012E6D0(&delta, &a, &b);
                delta.y = 0;
                float angle = angle_from_xz(delta.x, delta.z);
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
            node_set_enabled(state->prop, 0);
            state->velocity.y = 0.0f;
        }
        float x = D_002EE848;
        memset(&move, 0, sizeof(move));
        move.slopeX = x * 0.4f + 5.0f;
        move.flags = 0x15b;
        move.slopeZ = D_002EE850 * 0.4f + 5.0f;
        move.radius = 30.0f;
        move.delta.y = -10.0f;
        func_0006D7A0(hero, &state->matrix, &move);
        D_003080FC = move.hit;
        D_00307DD8 = move.unke8;
        D_003080B8 = move.surface;
        if ((move.result & 0x10) && hero->size.y * 1.5f < move.ground) {
            state->ledgeHeight = move.ledge;
            state->state = 0x10;
            node_set_enabled(state->prop, 0);
            return;
        }
        if ((move.result & 0x200) && move.water - state->matrix.m[13] > 0.0f) {
            if (!state->landed) {
                int sound = sound_find_by_path(D_001D3F60);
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
            _ReadWriteBarrier();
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
#pragma optimize("", on)

extern SpinVec D_002EE848;
extern char D_002EDDE8[];
extern SpinObject * D_003080FC;
extern SpinSurface D_003080B8;
extern SpinPad * D_00307D08;
#define D_002EE848 (*(Vec3H *)&D_002EE848)
#define D_002EDDE8 (*(char *)&D_002EDDE8)
#define D_003080FC (*(int *)&D_003080FC)
#define D_003080B8 (*(ContactH *)&D_003080B8)
#define D_00307D08 (*(PadH * *)&D_00307D08)
/* 11 functions from 0x00038830 to 0x000397BA, found by Ghidra. */

void func_00038830(int param_1, int param_2)
{
  extern float *object_get_property(int, void *, int);
  extern char D_001D43EC[];
  extern void anim_play(int, int, float, float, float, float);
  extern int func_00110300(int, void *, int);
  extern char D_001D3BBC[];
  extern void node_set_enabled(int, int);
  float *v;
  int r;
  v = object_get_property(param_1, D_001D43EC, 0);
  anim_play(param_1 + 100, 1, v[0], v[1], v[2], 0.2f);
  *(int *)(param_2 + 0x310) = 0;
  *(int *)(param_2 + 0x314) = 0;
  *(int *)(param_2 + 0x318) = 0;
  *(char *)(param_2 + 0x1a8) = 1;
  if (*(float *)(param_2 + 0x9c) < -300.0f)
    *(float *)(param_2 + 0x9c) = -75.0f;
  else if (*(float *)(param_2 + 0x9c) < 0.0f)
    *(float *)(param_2 + 0x9c) = *(float *)(param_2 + 0x9c) * 0.25f;
  r = func_00110300(*(int *)(param_1 + 0x2c), D_001D3BBC, 0);
  *(int *)(param_2 + 0x31c) = r;
  node_set_enabled(r, 1);
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct Vec2H { float x, y; };
struct Vec3H { float x, y, z; };
struct __declspec(align(16)) MatrixH { float m[16]; };
struct ContactH { int v[16]; };
struct AnimH { int start, end; float speed; };
struct ButtonH { float value; char pad04[0xc]; short pressed; char pad12[6]; };
struct PadH { char pad00[0x10]; ButtonH *buttons; };
struct HeroH { char pad00[0x2c]; int frame; char pad30[4]; float height; char pad38[0x2c]; char anim[4]; };
struct HeroStateH {
  int state;
  char pad004[0xc];
  MatrixH matrix;
  MatrixH previous;
  char pad090[8];
  Vec3H velocity;
  char pad0a4[0xc];
  Vec3H input;
  Vec3H boxMin;
  Vec3H boxMax;
  char pad0d4[0xcf];
  char interacting;
  char pad1a4[2];
  char pushing;
  char pad1a7;
  char bounced;
  char pad1a9;
  char moved;
  char pad1ab[5];
  float ledgeHeight;
  char pad1b4[8];
  int landed;
  char pad1c0[0x34];
  float delay;
  int unk1f8;
  char pad1fc[0x114];
  int step;
  float speed;
  int unk318;
  int prop;
  char pad320[0x26];
  char unk346;
  char unk347;
  char pad348[0xc8];
  union {
    char side;
    int mode;
    float time;
    struct { int pad; float height; } wall;
    MatrixH matrix410;
  };
};
struct MoveH {
  unsigned int flags;
  Vec3H delta;
  float unk10;
  float slopeX, slopeZ;
  Vec3H boxMin;
  Vec3H boxMax;
  char pad34[0xc];
  unsigned int result;
  char pad44[0xc];
  MatrixH matrix;
  float stepHeight, wallHeight, ledgeHeight;
  Vec3H normal;
  ContactH contact;
  int unke8;
  int unkec;
  char padf0[0x44];
  int unk134;
  int unk138;
  char pad13c[0x10];
  void *list;
  char pad150[0x10];
};
inline void copy_vec3h(Vec3H *to, const Vec3H *from) { to->x = from->x; to->y = from->y; to->z = from->z; }

inline void set_vec3h(Vec3H *to, float x, float y, float z) { to->x = x; to->y = y; to->z = z; }

extern float frame_time;
extern float D_001E3A8C;
float sqrt_f(float);
float func_0012EA00(Vec2H *);

/* steer by the stick, apply drag, and ease the fall speed towards -300 */
__forceinline void steer_velocity(HeroStateH *state)
{
  Vec2H dir;
  float lengthSq = state->input.x * state->input.x + state->input.z * state->input.z;
  float accel = sqrt_f(lengthSq) * 3.0f;
  dir.x = state->input.x;
  dir.y = state->input.z;
  state->speed += frame_time * accel;
  if (dir.x == 0.0f && dir.y == 0.0f) {
    dir.x = state->matrix.m[8];
    dir.y = state->matrix.m[10];
  } else {
    func_0012EA00(&dir);
  }
  state->velocity.x = dir.x * state->speed;
  state->velocity.z = dir.y * state->speed;
  float speed = state->speed;
  float speedSq = speed * speed;
  state->speed = speed - speedSq * frame_time * 0.01f;
  if (state->speed < 0.0f)
    state->speed = 0.0f;
  float gravity = D_001E3A8C * frame_time;
  if (state->velocity.y + gravity > -300.0f)
    state->velocity.y = state->velocity.y + gravity;
  else if (state->velocity.y - gravity < -300.0f)
    state->velocity.y = state->velocity.y - gravity;
  else
    state->velocity.y = -300.0f;
}

#pragma optimize("y", on)
void func_00038900(HeroH *hero, HeroStateH *state)
{
  void func_0002F450(HeroH *, HeroStateH *);
  char func_000B5650(int);
  void func_0006D7A0(HeroH *, MatrixH *, MoveH *);
  void MatrixStore(MatrixH *, MatrixH *);
  void node_set_enabled(int, int);
  int sound_find_by_path(char *);
  void func_00103960(int, HeroH *, int);
  char func_00011D20(HeroH *);
  int func_000A2370(void *);
  AnimH *func_0009C7A0(HeroH *, char *, int);
  void func_000A22B0(void *, int, int, int, float, float);
  char func_0002D170(HeroH *, HeroStateH *);

  extern char D_001D3F60[];
  extern char D_001D4444[];
  extern char D_001D4428[];
  extern char D_001D4408[];
  extern int D_00307DD8;
  extern int D_003080F8;
  extern int D_00307D0C;

  extern int D_00313B54;
  extern int D_00313B34;
  extern int D_00313AD0;
  extern int D_00313AF8;
  extern int D_00313A88;

  extern char D_002EEAA1;
  MoveH move;
  AnimH *anim;

  if (state->step == 1 || state->step == 0) {
    Vec2H dir;
    if (state->bounced)
      func_0002F450(hero, state);
    float lengthSq = state->input.x * state->input.x + state->input.z * state->input.z;
    float accel = sqrt_f(lengthSq) * 3.0f;
    dir.x = state->input.x;
    dir.y = state->input.z;
    state->speed += frame_time * accel;
    if (dir.x == 0.0f && dir.y == 0.0f) {
      dir.x = state->matrix.m[8];
      dir.y = state->matrix.m[10];
    } else {
      func_0012EA00(&dir);
    }
    state->velocity.x = dir.x * state->speed;
    state->velocity.z = dir.y * state->speed;
    float speed = state->speed;
    float speedSq = speed * speed;
    state->speed = speed - speedSq * frame_time * 0.01f;
    if (state->speed < 0.0f)
      state->speed = 0.0f;
    float gravity = D_001E3A8C * frame_time;
    if (state->velocity.y + gravity > -300.0f)
      state->velocity.y = state->velocity.y + gravity;
    else if (state->velocity.y - gravity < -300.0f)
      state->velocity.y = state->velocity.y - gravity;
    else
      state->velocity.y = -300.0f;
  }
  memset(&move, 0, sizeof(move));
  move.delta.x = frame_time * state->velocity.x;
  move.delta.y = frame_time * state->velocity.y;
  move.delta.z = frame_time * state->velocity.z;
  move.flags = 0x15f;
  if (func_000B5650(5))
    move.flags &= ~4;
  copy_vec3h(&move.boxMin, &state->boxMin);
  copy_vec3h(&move.boxMax, &state->boxMax);
  move.slopeX = D_002EE848.x * 0.4f + 5.0f;
  move.slopeZ = D_002EE848.z * 0.4f + 5.0f;
  move.unk10 = 30.0f;
  move.list = &D_002EDDE8;
  func_0006D7A0(hero, &state->matrix, &move);
  D_003080FC = move.unkec;
  D_00307DD8 = move.unke8;
  D_003080B8 = move.contact;
  if (move.result & 0x20) {
    MatrixStore(&state->matrix, &state->previous);
    if (state->bounced) {
      state->bounced = 0;
      state->speed = state->velocity.x = state->velocity.z = 0;
    } else {
      state->velocity.x = 0;
      state->velocity.y = 0;
      state->velocity.z = 0;
      state->state = 2;
    }
  }
  if (state->matrix.m[13] > state->previous.m[13])
    MatrixStore(&state->matrix, &state->previous);
  if ((move.result & 0x10) && state->velocity.y < 0.0f && hero->height * 1.5f < move.stepHeight) {
    state->state = 0x10;
    state->ledgeHeight = move.ledgeHeight;
    node_set_enabled(state->prop, 0);
    return;
  }
  if ((move.result & 0x200) && move.wallHeight - state->matrix.m[13] > 0.0f) {
    if (!state->landed) {
      int sound = sound_find_by_path(D_001D3F60);
      func_00103960(sound, hero, 0);
      state->velocity.x = 0;
      state->velocity.y = 0;
      state->velocity.z = 0;
    }
    node_set_enabled(state->prop, 0);
    state->landed = 1;
    state->state = 2;
    return;
  }
  if ((move.result & 0x480) && (D_00313B54 != 5 || !func_00011D20(hero))) {
    state->side = (move.result >> 10) & 1;
    state->wall.height = move.wallHeight;
    state->state = 0x4c;
    node_set_enabled(state->prop, 0);
    return;
  }
  if (move.result & 1) {
    state->state = 0xe;
    set_vec3h(&state->velocity, 0, 0, 0);
    MatrixStore(&state->matrix410, &move.matrix);
    D_00307D0C = move.unk134;
    D_003080F8 = move.unk138;
    node_set_enabled(state->prop, 0);
    return;
  }
  switch (state->step) {
  case 0:
    if ((move.result & 2) || (move.result & 0x100)) {
      state->moved = 1;
      anim = func_0009C7A0(hero, D_001D4428, 0);
      func_000A22B0(hero->anim, 1, anim->start, anim->end, anim->speed, 0.2f);
      state->step = 2;
      return;
    }
    if (func_000A2370(hero->anim))
      return;
    anim = func_0009C7A0(hero, D_001D4444, 0);
    func_000A22B0(hero->anim, 2, anim->start, anim->end, anim->speed, 0.2f);
    state->step = 1;
  case 1:
    if ((move.result & 2) || (move.result & 0x100)) {
      Vec2H stick;
      state->moved = 1;
      stick.x = D_00307D08->buttons[D_00313B34].value;
      stick.y = D_00307D08->buttons[D_00313AD0].value;
      if (stick.x == 0.0f && stick.y == 0.0f) {
        anim = func_0009C7A0(hero, D_001D4428, 0);
        func_000A22B0(hero->anim, 1, anim->start, anim->end, anim->speed, 0.2f);
        state->step = 2;
      } else {
        state->state = 2;
        set_vec3h(&state->velocity, 0, 0, 0);
        node_set_enabled(state->prop, 0);
      }
    }
    if (D_00307D08->buttons[D_00313AF8].pressed) {
      node_set_enabled(state->prop, 0);
      D_002EEAA1 = 1;
      state->state = 4;
      state->time = 1.0f;
      state->unk347 = 0;
      state->unk346 = 0;
      return;
    }
    if (D_00307D08->buttons[D_00313A88].value != 0.0f && state->state != 0x1b && state->delay == 0.0f) {
      node_set_enabled(state->prop, 0);
      state->state = 0x1a;
      state->interacting = 1;
      state->unk1f8 = 0;
      state->mode = 5;
    }
    if (func_0002D170(hero, state)) {
      node_set_enabled(state->prop, 0);
      state->state = 0x30;
      state->pushing = 1;
    }
    return;
  case 2:
    state->moved = 1;
    state->velocity.x = state->velocity.y = state->velocity.z = 0;
    if (D_00307D08->buttons[D_00313AF8].pressed) {
      node_set_enabled(state->prop, 0);
      D_002EEAA1 = 1;
      state->state = 4;
      state->time = 1.0f;
      state->unk347 = 0;
      state->unk346 = 0;
      return;
    }
    if (func_000A2370(hero->anim))
      return;
    anim = func_0009C7A0(hero, D_001D4408, 0);
    if (anim) {
      func_000A22B0(hero->anim, 1, anim->start, anim->end, anim->speed, 0.2f);
      state->step = 3;
      return;
    }
    state->state = 2;
    state->velocity.y = 0;
    node_set_enabled(state->prop, 0);
    return;
  case 3:
    if (!func_000A2370(hero->anim)) {
      node_set_enabled(state->prop, 0);
      state->state = 2;
    }
    return;
  }
}
void func_00039100(int param_1, int param_2)
{
  int anim_play(...);
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0x410);
  if (puVar1 != (undefined4 *)0x0) {
    anim_play(param_1 + 100,1,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
  }
  return;
}

void func_00039140(int p, undefined4 *out) { int anim_is_playing(...); char func_000B5650(...); int func_000451C0(...); int x=anim_is_playing(p+100); if(x==0) { if(func_000B5650(5)==0 && func_000B5650(14)==0) func_000451C0(); else { *out=0x20; *(char*)((char*)out+0x1a0)=0; } } }

int func_000ACFB0(int,int);
int func_00039190(int a,int b) { return func_000ACFB0(2,0); }

void func_000391B0(int p) { int object_get_property(...); int anim_play(...); void object_start_reaction_timer(int,float,int,int); extern char D_001D445C; extern float float_1_0; unsigned int *q=(unsigned int*)object_get_property(p,&D_001D445C,0); anim_play(p+100,1,q[0],q[1],q[2],0x3e4ccccd); object_start_reaction_timer(p+0x150,(float)(q[1]-q[0])/(*(float*)&q[2])+float_1_0,1,0); }

void func_00039220(int param_1, undefined4 *param_2)
{
  int anim_is_playing(...);
  int iVar1;
  
  iVar1 = anim_is_playing(param_1 + 100);
  if (iVar1 == 0) {
    *param_2 = 2;
    param_2[0x27] = 0;
    param_2[0x28] = 0;
    param_2[0x26] = 0;
  }
  return;
}

void func_00039260(int param_1, int param_2)
{
  int func_00011D20(...);
  int func_00107C40(...);
  extern int D_003251B8;
  extern int D_00325200;
  extern int D_00325150;
  int object_get_property(...);
  extern undefined D_001D3FC4;
  int anim_play(...);
  int func_0002D030(...);
  char cVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined4 *)(param_2 + 0x9c) = 0;
  *(undefined4 *)(param_2 + 0xa0) = 0;
  cVar1 = func_00011D20(param_1);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined1 *)(param_1 + 0x174) = 1;
    *(undefined4 *)(param_1 + 0x16c) = 0;
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_2 + 0x40);
    *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_2 + 0x44);
    *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_2 + 0x48);
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x178) = 1;
    func_00107C40(D_003251B8,param_1,0);
    func_00107C40(D_00325200,param_1,0);
    func_00107C40(D_00325150,param_1,0);
  }
  puVar2 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D3FC4),0);
  anim_play(param_1 + 100,1,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
  func_0002D030(param_1);
  return;
}

void func_00039330(int param_1, undefined4 *param_2)
{
  int anim_is_playing(...);
  extern undefined4 D_00324B08;
  extern undefined4 D_00324B30;
  int func_00044E50(...);
  void func_00039140(int p, undefined4 *out);
  int iVar1;
  
  iVar1 = anim_is_playing(param_1 + 100);
  if (iVar1 == 0) {
    if ((D_00324B08 != 0) || (D_00324B30 != 0)) {
      func_00044E50();
      return;
    }
    *param_2 = 0x1e;
    param_2[0x104] = 0;
    func_00039140((int)(param_1), (undefined4 *)(param_2));
  }
  return;
}

/* Per-frame update of an actor's chase state: while the state holds a target,
   aims the actor's steering at it (the direction between the two, flattened to
   the ground plane); copies the state's fields into the actor when it is not
   in the special mode (func_00011D20), and refreshes its sound/effect cue. */
void func_00039380(char *obj, char *state)
{
  int node_get_front_matrix(...), func_0012F7A0(...), func_0012ED20(...), func_00107C40(...), func_000A22B0(...), func_0002D030(...), func_0008BDC0(...);
  float func_0012EA60(...);
  int *func_0009C7A0(...);
  bool func_00011D20(...);
  extern int D_003251B8;
  extern int D_00325200;
  extern int D_00325150;
  extern char D_001D4474[];
  struct Vec3 { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  char *self = obj;
  char *st = state;

  if (*(char **)(st + 0x414) != 0) {
    Vec3 dir;
    Vec4 a;
    Vec4 b;
    char *node;
    node_get_front_matrix(*(int *)(self + 0x2c), &node);
    a.x = *(float *)(self + 0xe8);
    a.y = *(float *)(self + 0xec);
    a.z = *(float *)(self + 0xf0);
    func_0012F7A0(&a, node);
    char *target = *(char **)(st + 0x414);
    b.x = *(float *)(target + 0xe8);
    b.y = *(float *)(target + 0xec);
    b.z = *(float *)(target + 0xf0);
    char *node2;
    node_get_front_matrix(*(int *)(target + 0x2c), &node2);
    func_0012F7A0(&b, node2);
    dir.x = a.x - b.x;
    dir.y = 0;
    dir.z = a.z - b.z;
    func_0012EA60(&dir);
    func_0012ED20(st + 0x98, &dir, 0x43fa0000);
  } else {
    *(int *)(st + 0x98) = 0;
    *(int *)(st + 0xa0) = 0;
  }
  *(int *)(st + 0x9c) = 0x44bb8000;
  if (!func_00011D20(self)) {
    *(char *)(self + 0x174) = 1;
    *(int *)(self + 0x16c) = *(int *)(st + 0x410);
    int held = *(int *)(st + 0x414);
    if (held != 0) {
      *(int *)(self + 0x160) = held;
      *(int *)(self + 0x178) = 0;
    } else {
      *(int *)(self + 0x160) = 0;
      *(int *)(self + 0x178) = 1;
    }
    *(int *)(self + 0x150) = *(int *)(st + 0x40);
    *(int *)(self + 0x154) = *(int *)(st + 0x44);
    *(int *)(self + 0x158) = *(int *)(st + 0x48);
    func_00107C40(D_003251B8, self, 0);
    func_00107C40(D_00325200, self, 0);
    func_00107C40(D_00325150, self, 0);
  }
  int *v = func_0009C7A0(self, D_001D4474, 0);
  func_000A22B0(self + 0x64, 1, v[0], v[1], v[2], 0x3e4ccccd);
  func_0002D030(self);
  func_0008BDC0(2, 0);
}

/* Airborne (falling) update for the hero: applies gravity with a terminal velocity, moves the hero
   through the level, and switches state on landing, hitting a ceiling or wall, or grabbing a ledge. */
void func_00039550(HeroH *hero, HeroStateH *state)
{
  void func_0002F450(HeroH *, HeroStateH *);
  void func_0006D7A0(HeroH *, MatrixH *, MoveH *);
  float func_0012EA60(Vec3H *);
  void func_0008BFB0(int);
  char func_00011D20(HeroH *);
  int sound_find_by_path(char *);
  void func_00103960(int, HeroH *, int);
  extern float frame_time;
  extern int D_00313B54;
  extern char D_001D3F60[];
  MoveH move;

  if (state->velocity.y > 0.0f)
    state->velocity.y -= frame_time * 4000.0f;
  else
    state->velocity.y -= frame_time * 4000.0f;
  if (state->velocity.y < -3000.0f)
    state->velocity.y = -3000.0f;
  func_0002F450(hero, state);
  memset(&move, 0, sizeof(move));
  move.delta.x = frame_time * state->velocity.x;
  move.delta.z = frame_time * state->velocity.z;
  move.delta.y = frame_time * state->velocity.y;
  move.flags = 0x15b;
  move.list = &D_002EDDE8;
  func_0006D7A0(hero, &state->matrix, &move);
  if ((move.result & 2) || (move.result & 0x100) ||
      ((move.result & 0x40) && move.normal.y != 0.0f && (func_0012EA60(&move.normal), move.normal.y > 0.9f)) ||
      (move.result & 0x20)) {
    state->state = 2;
    state->velocity.y = 0;
    func_0008BFB0(2);
    return;
  }
  if ((move.result & 0x480) && (D_00313B54 != 5 || !func_00011D20(hero))) {
    state->side = (move.result >> 10) & 1;
    state->wall.height = move.wallHeight;
    state->state = 0x4c;
    func_0008BFB0(2);
    return;
  }
  if ((move.result & 0x10) && state->velocity.y < 0.0f && hero->height * 1.5f < move.stepHeight) {
    state->state = 0x10;
    state->velocity.x = 0;
    state->velocity.z = 0;
    return;
  }
  if ((move.result & 0x200) && move.wallHeight - state->matrix.m[13] > 0.0f) {
    if (!state->landed) {
      int sound = sound_find_by_path(D_001D3F60);
      func_00103960(sound, hero, 0);
      state->velocity.x = 0;
      state->velocity.y = 0;
      state->velocity.z = 0;
    }
    state->landed = 1;
    if (state->velocity.y < 0.0f)
      state->state = 2;
    return;
  }
  state->landed = 0;
}
#pragma optimize("", on)
#undef D_002EE848
#undef D_002EDDE8
#undef D_003080FC
#undef D_003080B8
#undef D_00307D08
