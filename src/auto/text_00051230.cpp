/* 2 functions from 0x00051230 to 0x00051E41, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int enemy_sense_player(...);
int func_001100A0(...);
int func_0012F7A0(...);
extern int g_player;
int enemy_sense_player(int,int,int,int,int,int);
void func_001100A0(int,void*);

#define I32(p, o) (*(int *)((char *)(p) + (o)))
#define F32(p, o) (*(float *)((char *)(p) + (o)))
#define U8(p, o) (*(unsigned char *)((char *)(p) + (o)))
struct Vec3 { float x, y, z; };
struct AxisAngle { float x, y, z, angle; };
/* The state block of a turret-like enemy. */
struct TurretState {
    int unk0;
    float *fireAnim;            /* 0x04 */
    char unk8[0xc];
    float *turnAnim;            /* 0x14 */
    float *hitAnim;             /* 0x18 */
    float *deathAnim;           /* 0x1c */
    char unk20[8];
    int *headBone;              /* 0x28 */
    int *aimBone;               /* 0x2c */
    char unk30[0x3c];
    char sense[8];              /* 0x6c */
    float range;                /* 0x74 */
    float delayScale;           /* 0x78 */
    float delayBase;            /* 0x7c */
    int unk80;
    int senseArgB;              /* 0x84 */
    char unk88[8];
    int senseArgA;              /* 0x90 */
    int unk94;
    int state;                  /* 0x98 */
    char unk9c[0xb4];
    float timer;                /* 0x150 */
    float delay;                /* 0x154 */
    char unk158[0x19];
    unsigned char headReset;    /* 0x171 */
    char unk172[2];
    unsigned char fired;        /* 0x174 */
    char unk175[3];
    float angle;                /* 0x178 */
    float minFacing;            /* 0x17c */
    float maxAngle;             /* 0x180 */
    float turnSpeed;            /* 0x184 */
};
struct CamEvent { int id; char *obj; float pos[3]; float zero[3]; };
extern float D_001D27B0, D_001E461C, D_001D286C, D_001D2868, D_001D2874, D_001D27B8;
extern float D_001D288C, D_001D280C, D_001D314C;
extern int D_00307D04;
extern void (*D_002EAF80)(CamEvent *);
extern char D_001D28FC[];
void func_0012F7A0(Vec3 *, void *);
void vec3_sub(Vec3 *, Vec3 *, Vec3 *);
void func_0012F6D0(Vec3 *, void *);
float vec3_length(Vec3 *);
float func_0012EA60(Vec3 *);
void func_0012ECA0(Vec3 *, float);
void anim_play(char *, int, float, float, float, float);
int anim_is_playing(char *);
char func_0004F1D0(char *);
char func_0004F9B0(char *, char *, int);
void func_0004F290(char *);
void func_0004FE30(char *, char *);
void func_0004FEC0(char *, char *);
void func_0004FF10(char *, char *);
float func_00131760(void);
void func_00110060(int, void *);
char func_00011D20(int);
float func_00011D40(char *);
float func_00012070(float, float);
float func_00047510(float, float);
int func_00115100(int, int);
void func_0012F120(void *);
void func_00068DA0(void *, AxisAngle *, Vec3 *);
void func_00116800(int);
void func_001155F0(int, int, void *);
void func_00116820(void);
void func_001156D0(int);
void func_000124E0(char *, void *, int, float);
float *object_get_property(char *, char *, int);
void func_00028B40(char *);
void func_000120B0(char *, float, int, int);
/* Turns the turret's head bone to its current angle. */
static inline int same_float(float x, float y) { return x == y; }
static inline void turret_pose_head(char *a, TurretState *b, char *rot)
{
    int mesh = func_00115100(I32(a, 0x98), *b->headBone);
    AxisAngle aa;
    Vec3 pos;
    func_0012F120(rot);
    aa.angle = b->angle;
    aa.x = 0.0f;
    aa.y = 1.0f;
    aa.z = 0.0f;
    pos.x = 0.0f;
    pos.y = 0.0f;
    pos.z = 0.0f;
    func_00068DA0(rot, &aa, &pos);
    func_00116800(D_00307D04);
    func_001155F0(I32(a, 0x98), mesh, rot);
    func_00116820();
}

void func_00051230(int p1, int p2)
{
    char *a = (char *)p1;
    char *b = (char *)p2;
    int flags;
    char doTail;
    void *ma;
    void *mp;
    __declspec(align(16)) Vec3 va;
    __declspec(align(16)) Vec3 vp;
    __declspec(align(16)) Vec3 d;
    float len, v;
    int mesh;
    __declspec(align(16)) char matC[64];
    __declspec(align(16)) char rot[64];

    flags = enemy_sense_player(p1, (int)(b + 0x6c), I32(b, 0x90), I32(b, 0x84), 0, 0) & ~4;
    func_001100A0(I32(a, 0x2c), &ma);
    func_001100A0(I32(g_player, 0x2c), &mp);
    *(int *)&va.x = I32(a, 0xe8);
    *(int *)&va.y = I32(a, 0xec);
    *(int *)&va.z = I32(a, 0xf0);
    *(int *)&vp.x = I32(g_player, 0xe8);
    *(int *)&vp.y = I32(g_player, 0xec);
    *(int *)&vp.z = I32(g_player, 0xf0);
    func_0012F7A0(&va, ma);
    func_0012F7A0(&vp, mp);
    vec3_sub(&d, &vp, &va);
    func_0012F6D0(&d, ma);
    d.y = 0.0f;
    len = vec3_length(&d);
    if (len < F32(b, 0x74)) {
        func_0012ECA0(&d, 1.0f / len);
        if (d.z > F32(b, 0x17c))
            flags |= 4;
    }

    doTail = 1;
    switch (I32(b, 0x98)) {
    case 3: {
        float *p = *(float **)(b + 4);
        F32(b, 0x150) = 0.0f;
        F32(b, 0x154) = func_00131760() * F32(b, 0x78) + F32(b, 0x7c);
        anim_play(a + 0x64, 2, p[0], p[1], p[2], 0.2f);
        I32(b, 0x98) = 4;
    }
    case 4:
        F32(b, 0x150) += D_001E461C;
        if ((flags & 4) && func_0004F1D0(a)) {
            I32(b, 0x98) = 8;
            break;
        }
        if (F32(b, 0x150) > F32(b, 0x154) && func_0004F9B0(a, b, flags)) {
            I32(b, 0x98) = 5;
            U8(b, 0x174) = 0;
        }
        if (!U8(b, 0x174) && (flags & 3) && func_0004F1D0(a))
            I32(b, 0x98) = 6;
        break;
    case 5:
        if ((flags & 4) && func_0004F1D0(a)) {
            I32(b, 0x98) = 8;
            break;
        }
        if (!anim_is_playing(a + 0x64))
            I32(b, 0x98) = 3;
        break;
    case 6: {
        float *p = *(float **)(b + 0x14);
        anim_play(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
        I32(b, 0x98) = 7;
        U8(b, 0x174) = 1;
        break;
    }
    case 7:
        if (flags & 4) {
            I32(b, 0x98) = 8;
            break;
        }
        if (!anim_is_playing(a + 0x64)) {
            I32(b, 0x98) = 3;
            func_0004F290(a);
        }
        break;
    case 8: {
        float *p = *(float **)(b + 0x18);
        anim_play(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
        I32(b, 0x98) = 9;
        break;
    }
    case 10: {
        int r = anim_is_playing(a + 0x64);
        if (!r) {
            U8(a, 0x174) = (char)r;
            I32(a, 0x160) = r;
            U8(a, 0x175) = (char)r;
            I32(b, 0x98) = 3;
        }
        break;
    }
    case 9:
        func_00110060(I32(a, 0x2c), matC);
        if (!func_00011D20(g_player) && I32(b, 0x28)) {
            void *mp;
            __declspec(align(16)) Vec3 vp;
            __declspec(align(16)) Vec3 va;
            __declspec(align(16)) Vec3 d;
            float ang, lim;
            U8(b, 0x171) = 0;
            doTail = 0;
            func_001100A0(I32(g_player, 0x2c), &mp);
            *(int *)&vp.x = I32(g_player, 0xe8);
            *(int *)&vp.y = I32(g_player, 0xec);
            *(int *)&vp.z = I32(g_player, 0xf0);
            func_0012F7A0(&vp, mp);
            *(int *)&va.x = I32(a, 0xe8);
            *(int *)&va.y = I32(a, 0xec);
            *(int *)&va.z = I32(a, 0xf0);
            func_0012F7A0(&va, matC);
            vec3_sub(&d, &vp, &va);
            d.y = 0.0f;
            func_0012EA60(&d);
            func_0012F6D0(&d, matC);
            ang = func_00047510(d.x, d.z);
            if (ang > 3.1415927f)
                ang -= 6.2831855f;
            v = func_00012070(F32(b, 0x178), ang);
            if (v > F32(b, 0x184))
                F32(b, 0x178) = F32(b, 0x178) + F32(b, 0x184);
            else if (v < -F32(b, 0x184))
                F32(b, 0x178) = F32(b, 0x178) - F32(b, 0x184);
            else
                F32(b, 0x178) = ang;
            v = F32(b, 0x178);
            if (v > 3.1415927f)
                v -= 6.2831855f;
            if (v < -3.1415927f)
                v += 6.2831855f;
            lim = F32(b, 0x180);
            if (v > lim)
                v = lim;
            else if (v < -lim)
                v = -lim;
            if (v < 0.0f)
                v += 6.2831855f;
            F32(b, 0x178) = v;
            mesh = func_00115100(I32(a, 0x98), **(int **)(b + 0x28));
            func_0012F120(rot);
            {
                AxisAngle aa;
                Vec3 pos;
                aa.angle = F32(b, 0x178);
                aa.x = 0.0f;
                aa.y = 1.0f;
                aa.z = 0.0f;
                pos.x = 0.0f;
                pos.y = 0.0f;
                pos.z = 0.0f;
                func_00068DA0(rot, &aa, &pos);
            }
            func_00116800(D_00307D04);
            func_001155F0(I32(a, 0x98), mesh, rot);
            func_00116820();
            func_000124E0(a, matC, **(int **)(b + 0x2c), 15.0f);
        }
        if (!anim_is_playing(a + 0x64)) {
            I32(b, 0x98) = 3;
            func_0004F290(a);
        }
        break;
    case 0x81:
        func_0004FE30(a, b);
        break;
    case 0x82:
        func_0004FEC0(a, b);
        break;
    case 0x83:
        func_0004FF10(a, b);
        break;
    }

    if (doTail && I32(b, 0x28) && !U8(b, 0x171)) {
        if (F32(b, 0x178) == 0.0f) {
            U8(b, 0x171) = 1;
            func_001156D0(I32(a, 0x98));
        } else {
            func_00110060(I32(a, 0x2c), matC);
            v = func_00012070(F32(b, 0x178), 0.0f);
            if (v > F32(b, 0x184))
                F32(b, 0x178) = F32(b, 0x178) + F32(b, 0x184);
            else if (v < -F32(b, 0x184))
                F32(b, 0x178) = F32(b, 0x178) - F32(b, 0x184);
            else
                F32(b, 0x178) = 0.0f;
            mesh = func_00115100(I32(a, 0x98), **(int **)(b + 0x28));
            func_0012F120(rot);
            {
                AxisAngle aa;
                Vec3 pos;
                aa.angle = F32(b, 0x178);
                aa.x = 0.0f;
                aa.y = 1.0f;
                aa.z = 0.0f;
                pos.x = 0.0f;
                pos.y = 0.0f;
                pos.z = 0.0f;
                func_00068DA0(rot, &aa, &pos);
            }
            func_00116800(D_00307D04);
            func_001155F0(I32(a, 0x98), mesh, rot);
            func_00116820();
        }
    }

    if (U8(a, 0x174)) {
        float *t;
        U8(a, 0x174) = 0;
        I32(a, 0x160) = 0;
        func_0004F290(a);
        if (D_002EAF80) {
            CamEvent ev;
            *(int *)&ev.pos[0] = I32(a, 0x150);
            *(int *)&ev.pos[1] = I32(a, 0x154);
            *(int *)&ev.pos[2] = I32(a, 0x158);
            ev.zero[2] = 0.0f;
            ev.zero[1] = 0.0f;
            ev.zero[0] = 0.0f;
            ev.id = I32(a, 0x160);
            ev.obj = a;
            D_002EAF80(&ev);
        }
        t = object_get_property(a, D_001D28FC, 2);
        if (t) {
            float dt = func_00011D40(a);
            if (*t > -0.5f && dt > 0.000001f) {
                *t -= dt;
                if (*t < 0.01f) {
                    func_00028B40(a);
                    I32(b, 0x98) = 0x81;
                    func_000120B0(a + 0x150, -1.0f, 0, 0);
                    *t = 0.0f;
                }
            }
        }
        if (I32(b, 0x98) != 0x81) {
            float *p = *(float **)(b + 0x1c);
            if (p) {
                anim_play(a + 0x64, 1, p[0], p[1], p[2], 0.2f);
                I32(b, 0x98) = 10;
                func_000120B0(a + 0x150, -1.0f, 0, 0);
                return;
            }
            I32(b, 0x98) = 3;
            func_000120B0(a + 0x150, 0.5f, 1, 1);
        }
    }
}

void _func_00051C80(int param_1, int param_2)
{
  int func_00110060(...);
  int func_0012F7A0(...);
  int func_00045CC0(...);
  int func_00045D00(...);
  int func_00045C20(...);
  float func_0012EA60(...);
  float func_00131220(float);
  float func_00047510(float, float);
  struct Vec { float x, y, z; void set(const Vec &o) { x = o.x; y = o.y; z = o.z; } };
  __declspec(align(16)) struct Matrix { float m[4][4]; };
  struct Placement { Vec pos; Matrix matrix; };
  Placement place;
  Vec facing;
  Vec dir;
  float minimum;
  float speed;
  float z;
  float x;
  int i;

  *(int *)(param_2 + 0x98) = 0x11;
  func_00110060(*(int *)(param_1 + 0x2c), &place.matrix);
  place.pos.x = *(float *)(param_1 + 0xe8);
  place.pos.z = *(float *)(param_1 + 0xf0);
  place.pos.y = 0.0f;
  func_0012F7A0(&place.pos, &place.matrix);
  ((Vec *)(param_2 + 0x174))->set(place.pos);
  ((Vec *)(param_2 + 0x138))->set(place.pos);
  func_00045CC0(*(int *)(param_2 + 0x68), &place.pos);
  func_00045D00(*(int *)(param_2 + 0x68), &place.pos);
  func_00045C20(*(int *)(param_2 + 0x68), 1, 0);
  dir.x = place.matrix.m[2][0];
  dir.z = place.matrix.m[2][2];
  dir.y = 0.0f;
  func_0012EA60(&dir);
  *(float *)(param_2 + 0x180) = dir.x;
  *(float *)(param_2 + 0x184) = dir.z;
  z = *(float *)(param_1 + 0xfc);
  x = *(float *)(param_1 + 0xf4);
  speed = func_00131220(x * x + z * z);
  minimum = *(float *)(param_2 + 0x74);
  if (speed > minimum)
    *(float *)(param_2 + 0x188) = speed;
  else
    *(float *)(param_2 + 0x188) = minimum;
  facing.x = place.matrix.m[2][0];
  facing.y = 0.0f;
  facing.z = place.matrix.m[2][2];
  func_0012EA60(&facing);
  *(float *)(param_2 + 0x158) = func_00047510(facing.x, facing.z);
  *(char *)(param_2 + 0x12c) = 0xff;
  for (i = 0; i != *(int *)(*(int *)(*(int *)(param_2 + 0x68) + 8) + 0xd4); i++) {
    if (param_1 == *(int *)(*(int *)(*(int *)(*(int *)(param_2 + 0x68) + 8) + 0xd8) + i * 8)) {
      *(char *)(param_2 + 0x12c) = i;
      return;
    }
  }
}

