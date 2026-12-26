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

void _func_00054D50(GuardObject *self, GuardState *st)
{
    void func_001100A0(int, void *);
    void func_0012F7A0(void *, int);
    int func_00047960(GuardObject *, GuardVec *, int, int, int, int);
    float func_00131760(void);
    int func_00131310(void);
    void func_000A22B0(char *, int, int, int, float, float);
    int func_000A2370(char *);
    void func_000A22D0(char *);
    void func_00045CC0(GuardPath *, GuardVec *);
    void func_00045D00(GuardPath *, GuardVec *);
    void func_00045C20(GuardPath *, int, int);
    char func_0004F1D0(GuardObject *);
    void func_0004F290(GuardObject *);
    void func_0004ECA0(GuardObject *, GuardState *);
    void func_0004ECC0(GuardObject *, GuardState *);
    int func_000463C0(GuardPath *, void *, float);
    char func_0004F9B0(GuardObject *, GuardState *, int);
    char func_00047260(GuardObject *, int, void *, void *);
    int func_00046730(GuardPath *, GuardVec *);
    void func_00046F90(GuardPath *, float, float, float, float, int);
    void func_00046EB0(GuardPath *, float, float, float, float, void *);
    char func_000471B0(GuardPath *, void *, int);
    void func_00047040(GuardPath *);
    int func_0004F910(GuardObject *, GuardState *, GuardPath *);
    float func_00047510(float, float);
    float func_00012070(float, float);
    char func_00011D20(GuardObject *);
    float func_0004EF90(GuardObject *);
    void func_000124E0(GuardObject *, int, float, float);
    void func_0012ED20(void *, void *, float);
    void func_0012E5F0(void *, void *, void *);
    char func_00045E00(GuardPath *, void *, GuardVec *, int, float, float, float, int);
    void func_0004FE30(GuardObject *, GuardState *);
    void func_0004FEC0(GuardObject *, GuardState *);
    void func_0004FF10(GuardObject *, GuardState *);
    char func_0004F750(GuardObject *, GuardState *);
    void func_0012F120(GuardMatrix *);
    void func_000475E0(GuardMatrix *, GuardVec *, GuardVec *, float, GuardVec *);
    void func_0004F0F0(GuardObject *, GuardMatrix *, GuardState *);
    void func_001105E0(int, GuardMatrix *, int);
    void func_0004ED30(GuardObject *, GuardState *, char);
    void func_0004F310(GuardObject *, GuardState *);
    extern GuardObject *D_00307DF8;
    extern float D_001E461C;
    int flags;
    char running;
    int nodes[2];
    int &playerNode = nodes[0], &lungeNode = nodes[1];
    GuardPoint player;
    GuardVec hit;
    GuardVec center;
    GuardMatrix matrix;
    GuardClip *clip;

    func_001100A0(D_00307DF8->frame, &playerNode);
    player.x = D_00307DF8->center.x;
    player.y = D_00307DF8->center.y;
    player.z = D_00307DF8->center.z;
    player.y = 0;
    func_0012F7A0(&player, playerNode);
    flags = func_00047960(self, &st->eye, st->angle, st->range, 0, 0);
    st->noticeTime += D_001E461C;
    if (st->throwDelay > 0.0f)
        st->throwDelay -= D_001E461C;
    running = 0;
    do {
    switch (st->state) {
    case 0x5e:
        st->path->travelled = 0;
        st->idleTime = 0;
        st->idleLimit = func_00131760() * st->idleScale + st->idleBase;
        clip = st->idleClip;
        if (clip) {
            st->state = 0x5f;
            func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
            st->idleLimit *= 0.5f;
            func_00045CC0(st->path, &st->position);
            func_00045D00(st->path, &st->position);
        } else {
            clip = st->walkClip;
            st->state = 0x63;
            func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
            break;
        }
    case 0x5f:
        if ((flags & 3) && func_0004F1D0(self)) {
            func_00045C20(st->path, 1, 0);
            if (func_000463C0(st->path, &player, st->eye.z) == 0) {
                if (st->noticeClip && st->noticeTime > st->noticeLimit) {
                    func_0004ECA0(self, st);
                    st->state = 0x61;
                    break;
                }
                func_000A22D0(self->anim);
                st->state = 0x65;
                st->path->travelled = 0.0f;
                break;
            }
            func_0004F290(self);
        }
        if (!(self->flags & 0x20))
            st->idleTime += D_001E461C;
        if (st->idleTime >= st->idleLimit) {
            if (!(func_00131310() & 1) && func_0004F9B0(self, st, flags)) {
                st->state = 0x60;
                break;
            }
            clip = st->walkClip;
            st->state = 0x63;
            func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
            st->idleTime = 0.0f;
            st->idleLimit = func_00131760() * st->idleScale + st->idleBase;
        }
        break;
    case 0x60:
        if ((flags & 3) && func_0004F1D0(self)) {
            if (!func_00047260(self, st->path->grid, &st->position, &hit)) {
                func_00045C20(st->path, 1, 0);
                if (func_000463C0(st->path, &player, st->eye.z) == 0) {
                    if (st->noticeClip && st->noticeTime > st->noticeLimit) {
                        func_0004ECA0(self, st);
                        st->state = 0x61;
                        break;
                    }
                    func_000A22D0(self->anim);
                    st->state = 0x65;
                    st->path->travelled = 0.0f;
                    break;
                }
            }
            func_0004F290(self);
        }
        if (!func_000A2370(self->anim)) {
            if (((unsigned int)func_00131310() % 3 == 0 || (self->flags & 0x20)) && st->idleClip) {
                st->state = 0x5e;
            } else {
                clip = st->walkClip;
                st->state = 0x63;
                func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
                st->path->travelled = 0.0f;
            }
        }
        break;
    case 0x63:
        st->path->travelled = 0;
        st->idleTime = 0;
        st->idleLimit = func_00131760() * st->idleScale + st->idleBase;
        func_00045CC0(st->path, &st->position);
        func_00045D00(st->path, &st->position);
        func_00045C20(st->path, 1, 0);
        if (func_00046730(st->path, &st->position) == 0) {
            func_00046F90(st->path, *st->walkSpeed, D_001E461C, st->turnRate * 0.5f, 10.0f, 0);
            st->state = 0x64;
        } else {
            st->state = 0x81;
            break;
        }
    case 0x64:
        if ((flags & 3) && func_0004F1D0(self)) {
            if (!func_00047260(self, st->path->grid, &st->position, &hit) && func_000471B0(st->path, &st->position, 0)) {
                func_00045D00(st->path, &st->position);
                func_00045C20(st->path, 1, 0);
                if (func_000463C0(st->path, &player, st->eye.z) == 0) {
                    if (st->noticeClip && st->noticeTime > st->noticeLimit) {
                        func_0004ECA0(self, st);
                        st->state = 0x61;
                        break;
                    }
                    func_0004ECA0(self, st);
                    st->state = 0x65;
                    break;
                }
            }
            func_0004F290(self);
        }
        if ((self->flags & 0x20) && st->idleClip) {
            func_00047040(st->path);
            st->state = 0x5e;
            break;
        }
        st->idleTime += D_001E461C;
        if (st->idleTime >= st->idleLimit && func_000471B0(st->path, &st->position, 0) && func_0004F9B0(self, st, flags)) {
            st->state = 0x60;
            return;
        }
        if (!func_000A2370(self->anim)) {
            clip = st->walkClip;
            func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
        }
        switch (func_0004F910(self, st, st->path)) {
        case 3:
            st->state = 0x80;
            st->targetFacing = func_00047510(st->path->direction.x, st->path->direction.z);
            st->chasing = 0;
            break;
        case 2:
            func_00045CC0(st->path, &st->position);
            func_00045D00(st->path, &st->position);
            func_00045C20(st->path, 1, 0);
            if (func_00046730(st->path, &st->position) == 0)
                func_00046F90(st->path, *st->walkSpeed, D_001E461C, st->turnRate * 0.5f, 10.0f, 0);
            else
                st->state = 0x5e;
            break;
        }
        func_0004ECC0(self, st);
        break;
    case 0x61:
        if (func_000A2370(self->anim))
            break;
        clip = st->noticeClip;
        func_000A22B0(self->anim, 1, clip->start, clip->end, clip->speed, 0.2f);
        st->state = 0x62;
    case 0x62:
        if (!func_000A2370(self->anim))
            st->state = 0x65;
        break;
    case 0x65:
        st->path->travelled = 0.0f;
        func_00045C20(st->path, 1, 0);
        if (func_000463C0(st->path, &player, st->eye.z) == 0) {
            st->state = 0x66;
            func_00046EB0(st->path, *st->runSpeed, D_001E461C, st->turnRate, 0.5f, &player);
        } else {
            func_0004F290(self);
            st->state = 0x63;
            break;
        }
    case 0x66:
        flags = func_00047960(self, &st->eye, st->angle, st->range, 1, 0);
        running = 1;
        if (!func_000A2370(self->anim)) {
            clip = st->runClip;
            func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
        }
        if (func_000471B0(st->path, &st->position, 0)) {
            if (st->canThrow && st->throwDelay <= 0.0f && (flags & 0x40)) {
                st->state = 0x6b;
                break;
            }
            if ((flags & 8) && st->lungeClip && st->path->travelled >= 0.75f)
                st->state = 0x69;
            if ((flags & 4) && st->attackClip) {
                st->state = 0x67;
                break;
            }
            if (func_00011D20(D_00307DF8) || !(flags & 0x20)) {
                func_0004F290(self);
                func_0004ECA0(self, st);
                st->state = 0x63;
                st->noticeTime = 0.0f;
            }
        }
        {
            int moved = func_0004F910(self, st, st->path);
            if (moved > 0) {
                if (moved > 2) {
                    if (moved == 3) {
                        st->state = 0x80;
                        st->targetFacing = func_00047510(st->path->direction.x, st->path->direction.z);
                        st->chasing = 1;
                    }
                } else {
                    func_00045CC0(st->path, &st->position);
                    func_00045D00(st->path, &st->position);
                    func_00045C20(st->path, 1, 0);
                    if (func_000463C0(st->path, &player, st->eye.z) == 0) {
                        st->state = 0x66;
                        func_00046EB0(st->path, *st->runSpeed, D_001E461C, st->turnRate, 0.5f, &player);
                    } else {
                        func_0004F290(self);
                        func_0004ECA0(self, st);
                        st->state = 0x63;
                        st->noticeTime = 0.0f;
                    }
                }
            }
            func_0004ECC0(self, st);
        }
        break;
    case 0x80: {
        float turn = func_00012070(st->facing, st->targetFacing);
        if (!st->chasing)
            turn *= 0.5f;
        if (turn > 0.16f) {
            st->facing += 0.16f;
        } else if (turn < -0.16f) {
            st->facing -= 0.16f;
        } else {
            st->path->travelled = 0.0f;
            st->facing = st->targetFacing;
            st->state = st->chasing ? 0x65 : 0x63;
        }
        break;
    }
    case 0x67:
        clip = st->attackClip;
        func_000A22B0(self->anim, 1, clip->start, clip->end, clip->speed, 0.2f);
        st->state = 0x68;
        st->attackFacing = func_0004EF90(self);
    case 0x68: {
        int node;
        func_001100A0(self->frame, &node);
        func_000124E0(self, node, *st->attackDamage, 15.0f);
        float turn = func_00012070(st->facing, st->attackFacing);
        if (turn > 0.1f)
            st->facing += 0.1f;
        else if (turn < -0.1f)
            st->facing -= 0.1f;
        else
            st->facing = st->attackFacing;
        if (!func_000A2370(self->anim)) {
            if (flags & 4) {
                clip = st->attackClip;
                func_000A22B0(self->anim, 1, clip->start, clip->end, clip->speed, 0.2f);
                st->attackFacing = func_0004EF90(self);
            } else {
                func_0004F290(self);
                st->state = 0x63;
                st->path->travelled = 0;
                st->noticeTime = 0;
            }
        }
        break;
    }
    case 0x69:
        st->state = 0x6a;
        st->lungeSpeed = st->path->travelled * *st->runSpeed;
        clip = st->lungeClip;
        func_000A22B0(self->anim, 1, clip->start, clip->end, clip->speed, 0.2f);
    case 0x6a: {
        GuardVec step;
        GuardVec next;
        func_001100A0(self->frame, &lungeNode);
        func_0012ED20(&step, (void *)(lungeNode + 0x20), D_001E461C * st->lungeSpeed);
        func_0012E5F0(&next, &step, &st->position);
        if (func_000471B0(st->path, &next, 0) && !func_00047260(self, st->path->grid, &next, &hit)) {
            guard_copy(&st->position, &next);
        }
        if (!func_000A2370(self->anim)) {
            clip = st->runClip;
            func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
            st->state = 0x66;
            func_00047040(st->path);
        }
        break;
    }
    case 0x6d:
        if (func_000A2370(self->anim))
            break;
        st->path->travelled = 0;
        func_00045CC0(st->path, &st->position);
        func_00045D00(st->path, &st->position);
        func_00045C20(st->path, 1, 0);
        if ((flags & 3) && func_0004F1D0(self)) {
            if (func_000463C0(st->path, &player, st->eye.z) == 0) {
                clip = st->runClip;
                func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
                func_00046EB0(st->path, *st->runSpeed, D_001E461C, st->turnRate, 0.5f, &player);
                st->state = 0x66;
                break;
            }
            func_0004F290(self);
        }
        if (func_00046730(st->path, &hit) == 0) {
            st->path->travelled = 0;
            st->idleTime = 0;
            st->idleLimit = func_00131760() * st->idleScale + st->idleBase;
            func_00046F90(st->path, *st->walkSpeed, D_001E461C, st->turnRate * 0.5f, 10.0f, 0);
            clip = st->walkClip;
            func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
            st->state = 0x64;
        } else {
            int node;
            func_001100A0(self->frame, &node);
            if (!func_00045E00(st->path, st->unk9c, &st->position, node + 0x20, *st->walkSpeed, 0.0f, st->turnRate, 0)) {
                clip = st->walkClip;
                st->state = 0x6e;
                func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
                continue;
            }
            st->state = 0x81;
            continue;
        }
        break;
    case 0x81:
        func_0004FE30(self, st);
        break;
    case 0x82:
        func_0004FEC0(self, st);
        break;
    case 0x83:
        func_0004FF10(self, st);
        break;
    case 0x6e:
        if (!func_000A2370(self->anim)) {
            clip = st->walkClip;
            func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.1f);
        }
        if (func_0004F750(self, st))
            st->state = 0x1a;
        break;
    }
    } while (0);
    func_0012F120(&matrix);
    center.x = self->center.x;
    center.z = self->center.z;
    center.y = 0;
    func_000475E0(&matrix, &center, &st->position, st->facing, &st->up);
    func_0004F0F0(self, &matrix, st);
    func_001105E0(self->frame, &matrix, 1);
    if (st->effect)
        func_0004ED30(self, st, running);
    if (self->hit)
        func_0004F310(self, st);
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

void _func_00055E90(GuardObject *self, GuardState *st)
{
    int func_00047960(GuardObject *, GuardVec *, int, int, int, int);
    float func_00131760(void);
    int func_00131310(void);
    void func_000A22B0(char *, int, int, int, float, float);
    int func_000A2370(char *);
    void func_00045CC0(GuardPath *, GuardVec *);
    void func_00045D00(GuardPath *, GuardVec *);
    void func_00045C20(GuardPath *, int, int);
    void func_0004ECC0(GuardObject *, GuardState *);
    char func_0004F9B0(GuardObject *, GuardState *, int);
    int func_00046730(GuardPath *, GuardVec *);
    void func_00046F90(GuardPath *, float, float, float, float, int);
    void func_00047040(GuardPath *);
    float func_00047510(float, float);
    float func_00012070(float, float);
    void func_0004FE30(GuardObject *, GuardState *);
    void func_0004FEC0(GuardObject *, GuardState *);
    void func_0004FF10(GuardObject *, GuardState *);
    void func_0012F120(GuardMatrix *);
    void func_000475E0(GuardMatrix *, GuardVec *, GuardVec *, float, GuardVec *);
    void func_0004F0F0(GuardObject *, GuardMatrix *, GuardState *);
    void func_001105E0(int, GuardMatrix *, int);
    void func_0004F310(GuardObject *, GuardState *);
    void func_0004FDE0(GuardPoint *);
    int func_0004F660(GuardObject *, GuardState *, GuardVec *, GuardPoint *);
    int func_000492F0(GuardPath *, GuardVec *, float *);
    extern float D_001E461C;
    GuardPoint target;
    GuardVec center;
    GuardMatrix matrix;
    GuardClip *clip;
    int flags;

    flags = func_00047960(self, &st->eye, 0, st->range, 0, 0);
    switch (st->state) {
    case 0x6f:
        st->path->travelled = 0;
        clip = st->idleClip;
        if (clip) {
            st->state = 0x70;
            func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
            st->idleTime = 0;
            st->idleLimit = func_00131760() * st->idleScale + st->idleBase;
        } else {
            st->state = 0x74;
        }
        break;
    case 0x70:
        if (flags & 3) {
            st->alerted = 0;
            func_0004FDE0(&target);
            func_00045D00(st->path, &st->position);
            func_00045CC0(st->path, &st->position);
            func_00045C20(st->path, 1, 0);
            if (func_0004F660(self, st, &st->position, &target) == 0) {
                st->state = 0x73;
                func_00046F90(st->path, *st->runSpeed, D_001E461C, st->turnRate, 0.5f, 0);
                clip = st->runClip;
                func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
                break;
            }
        }
        st->path->travelled = 0;
        if (!(self->flags & 0x20))
            st->idleTime += D_001E461C;
        if (st->idleTime > st->idleLimit) {
            if (!(func_00131310() & 1) && func_0004F9B0(self, st, flags)) {
                st->state = 0x71;
                break;
            }
            if (!st->alerted)
                st->state = 0x74;
        }
        break;
    case 0x71:
        if (flags & 3) {
            st->alerted = 0;
            func_0004FDE0(&target);
            func_00045D00(st->path, &st->position);
            func_00045CC0(st->path, &st->position);
            func_00045C20(st->path, 1, 0);
            if (func_0004F660(self, st, &st->position, &target) == 0) {
                st->state = 0x73;
                func_00046F90(st->path, *st->runSpeed, D_001E461C, st->turnRate, 0.5f, 0);
                clip = st->runClip;
                func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
                break;
            }
        }
        if (!func_000A2370(self->anim)) {
            func_00131310();
            st->state = st->alerted ? 0x6f : 0x74;
        }
        break;
    case 0x74:
        st->path->travelled = 0;
        func_00045CC0(st->path, &st->position);
        func_00045D00(st->path, &st->position);
        func_00045C20(st->path, 1, 0);
        if (func_00046730(st->path, &st->position) != 0)
            break;
        st->state = 0x75;
        st->idleTime = 0;
        st->idleLimit = func_00131760() * st->idleScale + st->idleBase;
        clip = st->walkClip;
        func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
        func_00046F90(st->path, *st->walkSpeed, D_001E461C, st->turnRate, 10.0f, 0);
    case 0x75:
        st->idleTime += D_001E461C;
        if (st->idleTime > st->idleLimit) {
            if (func_0004F9B0(self, st, flags)) {
                st->state = 0x71;
                break;
            }
            if (st->idleClip)
                st->state = 0x6f;
        }
        if (flags & 3) {
            func_0004FDE0(&target);
            func_00045D00(st->path, &st->position);
            func_00045CC0(st->path, &st->position);
            func_00045C20(st->path, 1, 0);
            if (func_0004F660(self, st, &st->position, &target) == 0) {
                st->state = 0x73;
                func_00046F90(st->path, *st->runSpeed, D_001E461C, st->turnRate, 0.5f, 0);
                clip = st->runClip;
                func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
                break;
            }
        }
        if ((self->flags & 0x20) && st->idleClip) {
            func_00047040(st->path);
            st->state = 0x6f;
            break;
        }
        {
            int moved = func_000492F0(st->path, &st->position, &st->facing);
            if (moved > 0) {
                if (moved > 2) {
                    if (moved == 3) {
                        st->targetFacing = func_00047510(st->path->direction.x, st->path->direction.z);
                        st->chasing = 0;
                        st->state = 0x80;
                    }
                } else {
                    func_00045CC0(st->path, &st->position);
                    func_00045D00(st->path, &st->position);
                    func_00045C20(st->path, 1, 0);
                    if (func_00046730(st->path, &st->position) == 0)
                        func_00046F90(st->path, *st->walkSpeed, D_001E461C, st->turnRate, 10.0f, 0);
                    else if (st->idleClip)
                        st->state = 0x6f;
                }
            }
            func_000492F0(st->path, &st->position, &st->facing);
            func_0004ECC0(self, st);
        }
        break;
    case 0x73: {
        int moved = func_000492F0(st->path, &st->position, &st->facing);
        if (moved > 0) {
            if (moved > 2) {
                if (moved == 3) {
                    st->targetFacing = func_00047510(st->path->direction.x, st->path->direction.z);
                    st->chasing = 1;
                    st->state = 0x80;
                }
            } else {
                func_00045D00(st->path, &st->position);
                func_00045CC0(st->path, &st->position);
                func_00045C20(st->path, 1, 1);
                func_0004FDE0(&target);
                if (func_0004F660(self, st, &st->position, &target) == 0) {
                    func_00046F90(st->path, *st->runSpeed, D_001E461C, st->turnRate, 0.5f, 0);
                } else if (func_00046730(st->path, &st->position) == 0) {
                    st->state = 0x75;
                    st->idleTime = 0;
                    st->idleLimit = func_00131760() * st->idleScale + st->idleBase;
                    clip = st->walkClip;
                    func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
                    func_00046F90(st->path, *st->walkSpeed, D_001E461C, st->turnRate, 10.0f, 0);
                }
            }
        }
        func_0004ECC0(self, st);
        break;
    }
    case 0x80: {
        float turn = func_00012070(st->facing, st->targetFacing);
        if (!st->chasing)
            turn *= 0.5f;
        if (turn > 0.16f) {
            st->facing += 0.16f;
        } else if (turn < -0.16f) {
            st->facing -= 0.16f;
        } else {
            st->path->travelled = 0.0f;
            st->facing = st->targetFacing;
            st->state = st->chasing ? 0x72 : 0x74;
        }
        break;
    }
    case 0x81:
        func_0004FE30(self, st);
        break;
    case 0x82:
        func_0004FEC0(self, st);
        break;
    case 0x83:
        func_0004FF10(self, st);
        break;
    case 0x76:
        if (!func_000A2370(self->anim))
            st->state = 0x72;
        break;
    case 0x72: {
        GuardPoint target;
        st->path->travelled = 0;
        func_00045D00(st->path, &st->position);
        func_00045CC0(st->path, &st->position);
        func_00045C20(st->path, 1, 1);
        func_0004FDE0(&target);
        if (func_0004F660(self, st, &st->position, &target) == 0) {
            func_00046F90(st->path, *st->runSpeed, D_001E461C, st->turnRate, 0.5f, 0);
            st->state = 0x73;
            clip = st->runClip;
            func_000A22B0(self->anim, 2, clip->start, clip->end, clip->speed, 0.2f);
        } else {
            st->state = 0x74;
        }
        break;
    }
    }
    func_0012F120(&matrix);
    center.x = self->center.x;
    center.z = self->center.z;
    center.y = 0;
    func_000475E0(&matrix, &center, &st->position, st->facing, &st->up);
    func_0004F0F0(self, &matrix, st);
    func_001105E0(self->frame, &matrix, 1);
    if (self->hit)
        func_0004F310(self, st);
}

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
