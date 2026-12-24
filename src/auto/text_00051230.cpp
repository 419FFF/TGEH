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
static inline void set_bone_matrix(int skeleton, int bone, void *matrix)
{
    func_00116800(D_00307D04);
    func_001155F0(skeleton, bone, matrix);
    func_00116820();
}

void func_00051230(int p1, int p2)
{
#define OUTER void *ma; void *mp; Vec4 va; Vec4 vp; Vec3 d;
#define INNER void *mp; Vec4 vp; Vec4 va; Vec3 d;
#define TURN(target) \
    if (v > b->turnSpeed) { float angle = b->angle; angle += b->turnSpeed; b->angle = angle; } \
    else if (v < -b->turnSpeed) b->angle -= b->turnSpeed; \
    else b->angle = target;
#define TURN2(target) \
    if (v > b->turnSpeed) F32(b, 0x178) += F32(b, 0x184); \
    else if (v < -b->turnSpeed) b->angle -= b->turnSpeed; \
    else b->angle = target;
#include "turret_body.h"
}
