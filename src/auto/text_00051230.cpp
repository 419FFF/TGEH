/* 2 functions from 0x00051230 to 0x00051E41, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

int enemy_sense_player(...);
int node_get_front_matrix(...);
int func_0012F7A0(...);
extern int g_player;
int enemy_sense_player(int,int,int,int,int,int);
void node_get_front_matrix(int,void*);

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
extern float float_1_0, frame_time, D_001D286C, D_001D2868, D_001D2874, float_0_0;
extern float D_001D288C, float_epsilon_1e_6, D_001D314C;
extern int D_00307D04;
extern void (*g_objectEventCallback)(CamEvent *);
extern char str_CurrentHealth[];
void func_0012F7A0(Vec3 *, void *);
void vec3_sub(Vec3 *, Vec3 *, Vec3 *);
void func_0012F6D0(Vec3 *, void *);
float vec3_length(Vec3 *);
float func_0012EA60(Vec3 *);
void vec3_scale_in_place(Vec3 *, float);
void anim_play(char *, int, float, float, float, float);
int anim_is_playing(char *);
char func_0004F1D0(char *);
char func_0004F9B0(char *, char *, int);
void object_release_group_slot(char *);
void func_0004FE30(char *, char *);
void func_0004FEC0(char *, char *);
void func_0004FF10(char *, char *);
float func_00131760(void);
void node_copy_front_matrix(int, void *);
char func_00011D20(int);
float object_get_scaled_damage(char *);
float func_00012070(float, float);
float angle_from_xz(float, float);
int func_00115100(int, int);
void func_0012F120(void *);
void func_00068DA0(void *, AxisAngle *, Vec3 *);
void func_00116800(int);
void func_001155F0(int, int, void *);
void func_00116820(void);
void func_001156D0(int);
void func_000124E0(char *, void *, int, float);
float *object_get_property(char *, char *, int);
void object_try_spawn_drop(char *);
void object_start_reaction_timer(char *, float, int, int);
/* Runs a turret enemy's state machine and turns its head to the player. */
void func_00051230(int p1, int p2)
{
#include "turret_body.h"
}
