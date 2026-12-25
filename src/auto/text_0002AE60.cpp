/* 1 function from 0x0002AE60 to 0x0002BFD8, found by Ghidra. */
#include "common.h"
#include <math.h>
#include <string.h>

struct SwingVec { float x, y, z; };
struct SwingVec4 : SwingVec { float w; };
__declspec(align(16)) struct SwingMtx { float m[12]; SwingVec pos; float w; };
struct SwingObject;
struct SwingSound;
struct SwingNode { int unk00[11]; int *unk2C; };
/* What hurts the player: written over the player's contact block. */
struct SwingContact {
    SwingVec pos;
    int unk0C;
    SwingObject *from;              /* 0x10 */
    int unk14;
    int damage;                     /* 0x18 */
    int unk1C[2];
    char active;                    /* 0x24 */
    char unk25[3];
    int kind;                       /* 0x28 */
};
struct SwingPlayer {
    int state;
    int unk04[0x25];
    SwingVec vel;                   /* 0x98 */
    int unkA4[0x2a];
    SwingVec throwVel;              /* 0x14c */
    int unk158[0x13];
    char unk1A4;
    char thrown;                    /* 0x1a5 */
    char unk1A6[2];
    int unk1A8[0x5a];
    int jump;                       /* 0x310 */
    int unk314[12];
    char unk344[3];
    char moved;                     /* 0x347 */
    int unk348[0x32];
    float arg;                      /* 0x410 */
};
struct SwingPath { int count; int unk04; char loop; };
struct SwingWalk { float t; SwingPath *path; char loop; char unk09[3]; int speed; };
struct SwingAnim { int unk00[12]; int node; char anim[12]; };
struct Swing {
    int moving;
    int turning;
    int sinkState;
    int unk0C;
    int bobbing;                    /* 0x10 */
    int dying;                      /* 0x14 */
    int wobbleState;                /* 0x18 */
    char flags;                     /* 0x1c */
    char unk1D[3];
    SwingVec pos;                   /* 0x20 */
    float yaw;                      /* 0x2c */
    float tiltX, tiltZ;             /* 0x30 */
    float angleX, angleZ;           /* 0x38 */
    float angleVelX, angleVelZ;     /* 0x40 */
    float *damage;                  /* 0x48 */
    int root;                       /* 0x4c */
    SwingWalk walk;                 /* 0x50 */
    float *turnSpeed;               /* 0x60 */
    float roll;                     /* 0x64 */
    float hopSpeed, hopWait;        /* 0x68 */
    float hop, hopVel, hopTimer;    /* 0x70 */
    float sinkTime;                 /* 0x7c */
    float sink;                     /* 0x80 */
    char sinkChanged;               /* 0x84 */
    char unk85[3];
    float sinkDelay, sinkSpeed;     /* 0x88 */
    float riseDelay, riseSpeed;     /* 0x90 */
    float sinkDepth;                /* 0x98 */
    SwingNode *otherNode;           /* 0x9c */
    int sinkSound, riseSound;       /* 0xa0 */
    int unkA8[3];
    float bobPeriod, bobSize;       /* 0xb4 */
    float bobTime, bob;             /* 0xbc */
    int breaks;                     /* 0xc4 */
    SwingAnim *anims;               /* 0xc8 */
    float dieTime;                  /* 0xcc */
    int anim;                       /* 0xd0 */
    int unkD4;
    int hitMask;                    /* 0xd8 */
    char fade;                      /* 0xdc */
    char unkDD[3];
    float wobble, wobbleMax;        /* 0xe0 */
    float wobbleX, wobbleZ;         /* 0xe8 */
    float wobbleRate;               /* 0xf0 */
    char wobbleSide;                /* 0xf4 */
};
struct SwingObject {
    int unk00[4];
    char unk10;
    char flags;                     /* 0x11 */
    char unk12[2];
    char solid;                     /* 0x14 */
    char unk15[3];
    int unk18[5];
    SwingNode *node;                /* 0x2c */
    SwingVec size;                  /* 0x30 */
    int unk3C;
    SwingVec pos;                   /* 0x40 */
    int unk4C;
    int radius;                     /* 0x50 */
    int unk54[0x24];
    int shape;                      /* 0xe4 */
    SwingVec center;                /* 0xe8 */
    int centerRadius;               /* 0xf4 */
    int unkF8[6];
    void *data;                     /* 0x110 */
    int unk114[15];
    SwingContact contact;           /* 0x150 */
};
struct SwingHit { int unk00; SwingNode *node; int unk08; };
struct SwingHits { SwingHit hits[201]; int count; };

static __forceinline void swing_die(SwingObject *object, Swing *self)
{
    void func_00029D50(SwingObject *);
    self->dying = 1;
    self->moving = 0;
    if (self->turning == 1) {
        self->turning = 0;
        self->sinkState = 0;
        self->bobbing = 0;
    }
    object->solid = 0;
    func_00029D50(object);
}

int func_000F8F40(...);
void vec3_scale(...);
void func_00048640(...);
void vec3_add_to(...);
float vec3_length(...);
void func_000473B0(...);
float func_00131760(...);
float func_00131210(float);
float func_00047510(float, float);
void func_001100A0(...);
void func_0012F810(...);
void sound_play(...);
void func_00110480(...);
void func_00110060(...);
void func_001105E0(...);
void func_00110000(...);
void func_00110330(...);
char func_00103130(...);
float func_00131250(float);
int anim_is_playing(...);
float func_000A2310(...);
void func_00029CB0(...);
void func_00088A50(...);
void func_0009D3E0(...);
float *object_get_property(...);
void func_000ECB20(...);
void func_00029D50(...);
void func_0012F120(...);
void func_0012F0F0(...);
void func_0012FCF0(...);
void func_0012FE20(...);
void func_0012F160(...);
void func_00130590(...);
float func_0012EA60(...);
void func_0012EE00(...);
void vec3_rotate(...);
void func_00068DA0(...);
void func_0012F250(...);
float func_00131220(float);
float func_00131230(float);
char func_00011D20(...);
char func_00012360(...);
char func_00012120(...);
void func_0012F7A0(...);
void func_0003F820(...);
void func_00011CB0(...);
int func_00069540(...);
char func_0011AF80(...);
char func_0011AFD0(...);
void func_00130DD0(...);
void func_0012E650(...);
void func_00107C40(...);
extern float D_001D290C, D_001D27B8, D_001E461C, D_001D2A1C, D_001D2A28, D_001D3A3C, D_001D29E0, D_001D29D8, D_001D3A38, D_001D27B0, D_001D2868, D_00307DB4, D_001D32C8, D_001D32C4, D_001D2A2C;
extern float D_002ED3F8, D_002ED3FC, D_002ED400, D_002ED404;
extern double D_001D3A30;
extern int D_00313B54, g_player, D_003080FC, D_003251B8, D_00325200, D_00325150;
extern char D_001D2E68;
void func_0002AE60(int obj)
{
    int *s = *(int **)(obj + 0x110);
    float t;
    float dir[3];
    float pos[3];
    float mtxA[16];
    float mtxB[16];
    float mtxC[16];
    float mtxD[16];
    float mtxE[16];
    float mtxF[16];
    float mtxG[16];
    float v1[3];
    float v2[3];
    float v3[3];
    float v4[3];
    int h1, h2;
    float k;
    int old;
    char flag;
    int hits[602];
    int n, i;
    int *e;

    if (s[0x13] == 0)
        s[0x13] = func_000F8F40(*(int *)(obj + 0x2c));
    dir[0] = 0.0f;
    dir[1] = 0.0f;
    dir[2] = 0.0f;
    if (s[0] == 1) {
        float *path = (float *)(s + 0x14);
        vec3_scale(dir, s + 8, -1.0f);
        func_00048640(s + 0x15, path, s + 8, pos, s[0x17], 0x14);
        vec3_add_to(v1, s + 8);
        if (*(char *)(s + 0x16) == 0 && *(char *)(s[0x15] + 8) == 0) {
            unsigned int last = *(int *)s[0x15] - 1;
            if ((float)last <= *path)
                s[0] = 0;
        }
        if (*(unsigned char *)(s + 7) & 0x40) {
            float d = vec3_length(dir) / *(float *)(obj + 0x38);
            float *a = (float *)(s + 0x19);
            if (D_00313B54 == 5)
                *a = d + *a;
            else
                *a = *a - d;
            func_000473B0(a);
            if (((float *)s)[0x1e] == D_001D27B8) {
                ((float *)s)[0x1d] = ((float *)s)[0x1d] - D_001E461C * D_001D2A1C;
                ((float *)s)[0x1c] = ((float *)s)[0x1d] * D_001E461C + ((float *)s)[0x1c];
                if (((float *)s)[0x1c] <= D_001D27B8) {
                    ((float *)s)[0x1c] = 0.0f;
                    ((float *)s)[0x1e] = func_00131760() * ((float *)s)[0x1b];
                }
            } else {
                ((float *)s)[0x1e] = ((float *)s)[0x1e] - D_001E461C;
                if (((float *)s)[0x1e] <= D_001D27B8) {
                    ((float *)s)[0x1d] = ((float *)s)[0x1a];
                    ((float *)s)[0x1e] = 0.0f;
                    ((float *)s)[0x1c] = ((float *)s)[0x1a] * D_001E461C + ((float *)s)[0x1c];
                }
            }
            if (D_00313B54 != 5 && func_00131210(pos[1]) < D_001D2A28)
                ((float *)s)[0xb] = func_00047510(pos[0], pos[2]);
        } else if (s[1] == 2) {
            ((float *)s)[0xb] = func_00047510(pos[0], pos[2]);
        }
    }
    if (s[1] == 1) {
        float *a = (float *)(s + 0xb);
        k = D_001E461C * *(float *)s[0x18] * D_001D3A3C;
        *a = k + *a;
        func_000473B0(a);
    }
    func_001100A0(*(int *)(obj + 0x2c), &h1);
    func_001100A0(*(int *)(g_player + 0x2c), &h2);
    if (((float *)s)[0xc] > D_001D27B8 || ((float *)s)[0xd] > D_001D27B8) {
        float tx = D_001D27B8;
        float tz = 0.0f;
        float x, z;
        if (D_003080FC == obj) {
            func_0012F810(v2, h2 + 0x30, h1);
            tx = v2[2] / *(float *)(obj + 0x38) * ((float *)s)[0xc];
            tz = -(v2[0] / *(float *)(obj + 0x30) * ((float *)s)[0xd]);
        }
        x = ((float *)s)[0x10] * D_001D29E0 + ((float *)s)[0xe];
        ((float *)s)[0xe] = x;
        z = ((float *)s)[0x11] * D_001D29E0 + ((float *)s)[0xf];
        t = z;
        ((float *)s)[0xf] = z;
        ((float *)s)[0x10] = (tx - x) * D_001D3A38 + ((float *)s)[0x10] * D_001D29D8;
        ((float *)s)[0x11] = (tz - t) * D_001D3A38 + ((float *)s)[0x11] * D_001D29D8;
    }
    old = s[2];
    if (old != 0) {
        ((float *)s)[0x1f] = D_001E461C + ((float *)s)[0x1f];
        *(char *)(s + 0x21) = 0;
        switch (old) {
        case 1:
            if (D_003080FC != obj)
                break;
            s[2] = 2;
            s[0x1f] = 0;
        case 2:
            if (((float *)s)[0x1f] < ((float *)s)[0x22])
                break;
            s[2] = 3;
            if (s[0x28] != 0)
                sound_play(s[0x28], 0);
        case 3:
            ((float *)s)[0x20] = ((float *)s)[0x20] - D_001E461C * ((float *)s)[0x23];
            dir[1] = dir[1] - D_001E461C * ((float *)s)[0x23];
            if (-((float *)s)[0x26] < ((float *)s)[0x20])
                break;
            s[2] = 4;
            s[0x1f] = 0;
            dir[1] = dir[1] + ((float *)s)[0x20] + ((float *)s)[0x26];
            ((float *)s)[0x20] = -((float *)s)[0x26];
            if (s[0x27] != 0) {
                int tmp;
                if (*(int *)(s[0x27] + 0x2c) == 0)
                    func_00110480(**(int **)(*(int *)(obj + 0x2c) + 0x2c), s[0x27], 8);
                func_00110060(*(int *)(obj + 0x2c), mtxA);
                func_001105E0(s[0x27], mtxA, 0);
                func_00110000(s[0x27]);
                tmp = *(int *)(obj + 0x2c);
                *(int *)(obj + 0x2c) = s[0x27];
                s[0x27] = tmp;
                func_00110330(*(int *)(obj + 0x2c), 1);
                func_00110330(s[0x27], 0);
            }
            break;
        case 4:
            if (s[0x24] == (int)0xbf800000) {
                s[2] = 0;
                break;
            }
            if (((float *)s)[0x1f] < ((float *)s)[0x24])
                break;
            s[2] = 5;
            if (s[0x27] != 0) {
                int tmp;
                func_00110060(*(int *)(obj + 0x2c), mtxA);
                func_001105E0(s[0x27], mtxA, 0);
                func_00110000(s[0x27]);
                tmp = *(int *)(obj + 0x2c);
                *(int *)(obj + 0x2c) = s[0x27];
                s[0x27] = tmp;
                func_00110330(*(int *)(obj + 0x2c), 1);
                func_00110330(s[0x27], 0);
            }
        case 5:
            ((float *)s)[0x20] = D_001E461C * ((float *)s)[0x25] + ((float *)s)[0x20];
            dir[1] = D_001E461C * ((float *)s)[0x25] + dir[1];
            if (s[0x29] != 0 && func_00103130(s[0x29]) &&
                -(((float *)s)[0x20] / ((float *)s)[0x25]) < D_001D27B0)
                sound_play(s[0x29], 0);
            if (((float *)s)[0x20] < D_001D27B8)
                break;
            s[2] = 6;
            dir[1] = dir[1] - ((float *)s)[0x20];
            s[0x20] = 0;
            break;
        case 6:
            if (D_003080FC != obj)
                s[2] = 1;
            break;
        }
        if (s[2] != old)
            *(char *)(s + 0x21) = 1;
    }
    if (s[4] == 1) {
        ((float *)s)[0x2f] = D_001E461C + ((float *)s)[0x2f];
        t = ((float *)s)[0x2f] / ((float *)s)[0x2d];
        ((float *)s)[0x30] = func_00131250((float)pow(D_001D3A30, (double)t) * D_001D2868) * ((float *)s)[0x2e];
    }
    switch (s[5]) {
    case 1:
        if (anim_is_playing(s[0x34] * 0x40 + s[0x32] + 0x34) == 0) {
            if (*(char *)(s + 0x37)) {
                func_00029CB0(obj);
            } else {
                s[5] = 2;
                ((float *)s)[0x33] = D_00307DB4 + D_001D27B0;
            }
        } else if (*(char *)(s + 0x37)) {
            t = (D_001D32C8 - func_000A2310(s[0x34] * 0x40 + s[0x32] + 0x34)) * D_001D32C4;
            if (t < D_001D27B0)
                func_00088A50(*(int *)(s[0x34] * 0x40 + s[0x32] + 0x30), t, 1);
        }
        break;
    case 2:
        if (((float *)s)[0x33] < D_00307DB4) {
            func_00029CB0(obj);
        } else {
            t = (((float *)s)[0x33] - D_00307DB4) * D_001D2A2C;
            if (t < D_001D27B0)
                func_00088A50(*(int *)(s[0x34] * 0x40 + s[0x32] + 0x30), t, 1);
        }
        break;
    case 3:
        func_0009D3E0(obj);
        return;
    }
    if (*(char *)(obj + 0x174) && s[0x31] != 0 && s[5] == 0) {
        if (*(int *)(obj + 0x168) == 0x3f800000) {
            float *r = object_get_property(obj, &D_001D2E68, 0);
            if (r != 0 && *r > *(float *)(obj + 0x168))
                return;
        }
        func_000ECB20(0, 60.0f, 0.2f);
        s[5] = 1;
        s[0] = 0;
        if (s[1] == 1) {
            s[1] = 0;
            s[2] = 0;
            s[4] = 0;
        }
        *(char *)(obj + 0x14) = 0;
        func_00029D50(obj);
    }
    func_0012F120(mtxB);
    mtxB[12] = ((float *)s)[8];
    mtxB[13] = ((float *)s)[9];
    mtxB[14] = ((float *)s)[10];
    mtxB[13] = mtxB[13] + ((float *)s)[0x20];
    mtxB[13] = mtxB[13] + ((float *)s)[0x30];
    if (*(unsigned char *)(s + 7) & 0x40)
        mtxB[13] = mtxB[13] + ((float *)s)[0x1c];
    func_0012F0F0(mtxC);
    if (D_00313B54 != 5 || !(*(unsigned char *)(s + 7) & 0x40))
        func_0012FCF0(mtxC, -((float *)s)[0xb]);
    func_0012F0F0(mtxD);
    func_0012FE20(mtxD, s[0xe], 0, s[0xf]);
    func_0012F160(mtxB, mtxD, mtxC);
    func_0012F120(mtxE);
    if (((float *)s)[0x19] != D_001D27B8) {
        func_00130590(mtxB);
        v1[0] = dir[0];
        v1[1] = dir[1];
        v1[2] = dir[2];
        func_0012EA60(v1);
        func_0012EE00(v3, v1, mtxB + 4);
        func_0012EA60(v3);
        func_0012EE00(v2, v3, v1);
        if (D_00313B54 != 5) {
            func_0012F120(mtxF);
            func_0012FCF0(mtxF, s[0xb]);
            vec3_rotate(v2, mtxF);
        }
        v3[2] = ((float *)s)[0x19];
        func_00068DA0(mtxE, v2, obj + 0x40);
    }
    func_0012F250(mtxG, mtxE, mtxB);
    func_00130590(mtxG);
    if (s[1] != 1 && (*(char *)(s + 7) < 0)) {
        switch (s[6]) {
        case 0:
            ((float *)s)[0x38] = D_001E461C + ((float *)s)[0x38];
            if (((float *)s)[0x38] >= ((float *)s)[0x39])
                s[0x38] = s[0x39];
            if (*(char *)(s + 0x3d)) {
                D_002ED3FC = D_002ED3FC + D_001E461C;
                func_0012FE20(mtxG, func_00131230(func_00131220(((float *)s)[0x3c] * *(float *)(obj + 0x34)) * D_002ED3FC) * ((float *)s)[0x38] + ((float *)s)[0x3a], 0.0f, 0.0f);
            } else {
                D_002ED3F8 = D_002ED3F8 + D_001E461C;
                func_0012FE20(mtxG, 0.0f, 0.0f, func_00131230(func_00131220(((float *)s)[0x3c] * *(float *)(obj + 0x34)) * D_002ED3F8) * ((float *)s)[0x38] + ((float *)s)[0x3b]);
            }
            break;
        case 1:
            ((float *)s)[0x38] = ((float *)s)[0x38] - D_001E461C * D_001E461C;
            if (((float *)s)[0x38] <= D_001D27B8)
                s[0x38] = 0;
            if (*(char *)(s + 0x3d)) {
                D_002ED404 = D_002ED404 + D_001E461C;
                func_0012FE20(mtxG, func_00131230(func_00131220(((float *)s)[0x3c] * *(float *)(obj + 0x34)) * D_002ED404) * ((float *)s)[0x38] + ((float *)s)[0x3a], 0.0f, 0.0f);
            } else {
                D_002ED400 = D_002ED400 + D_001E461C;
                func_0012FE20(mtxG, 0.0f, -((float *)s)[0xb], func_00131230(func_00131220(((float *)s)[0x3c] * *(float *)(obj + 0x34)) * D_002ED400) * ((float *)s)[0x38] + ((float *)s)[0x3b]);
            }
            break;
        }
    }
    if (s[5] == 0 && (*(unsigned char *)(obj + 0x11) & 2)) {
        if (s[0x12] != 0) {
            char r;
            flag = func_00011D20(g_player);
            if (*(int *)(obj + 0xe4) == 2)
                r = func_00012360(obj, obj + 0xe8, *(int *)(obj + 0xf4), mtxG, (unsigned int)*(float *)s[0x12]);
            else
                r = func_00012120(obj, obj + 0x40, obj + 0x30, mtxG, (unsigned int)*(float *)s[0x12]);
            if (r && s[0] == 1) {
                if (s[0x31] == 2) {
                    func_000ECB20(0, 60.0f, 0.2f);
                    s[5] = 1;
                    s[0] = 0;
                    if (s[1] == 1) {
                        s[1] = 0;
                        s[2] = 0;
                        s[4] = 0;
                    }
                    *(char *)(obj + 0x14) = 0;
                    func_00029D50(obj);
                } else if (flag) {
                    int *q = *(int **)(g_player + 0x110);
                    if (*q != 0x56) {
                        int hm;
                        func_001100A0(*(int *)(g_player + 0x2c), &hm);
                        v4[0] = *(float *)(g_player + 0xe8);
                        v4[1] = *(float *)(g_player + 0xec);
                        v4[2] = *(float *)(g_player + 0xf0);
                        func_0012F7A0(v4, hm);
                        v3[0] = *(float *)(obj + 0xe8);
                        v3[1] = *(float *)(obj + 0xec);
                        v3[2] = *(float *)(obj + 0xf0);
                        func_0012F7A0(v3, mtxG);
                        v1[0] = v4[0] - v3[0];
                        v1[1] = 0.0f;
                        v1[2] = v4[2] - v3[2];
                        func_0012EA60(v1);
                        vec3_scale(q + 0x53, v1, 500.0f);
                        if (*q == 5) {
                            if (q[0xc4] < 5)
                                *((char *)q + 0x347) = 1;
                        } else {
                            func_0003F820(g_player, q);
                            *q = 4;
                            q[0x104] = 0x3f800000;
                        }
                        *((char *)q + 0x1a5) = 1;
                        q[0x26] = 0;
                        q[0x27] = 0;
                        q[0x28] = 0;
                    }
                }
            }
        }
        if (s[0x31] == 2 && s[0] == 1) {
            v4[0] = *(float *)(obj + 0x40);
            v4[1] = *(float *)(obj + 0x44);
            v4[2] = *(float *)(obj + 0x48);
            func_00011CB0(mtxF, mtxG);
            func_0012F7A0(v4, mtxF);
            pos[0] = v4[0];
            pos[1] = v4[1];
            pos[2] = v4[2];
            n = func_00069540(v4, s[0x36], hits, func_000F8F40(*(int *)(obj + 0x2c)));
            if (n != 0) {
                e = hits + 1;
                for (i = 0; i != n; i++, e += 3) {
                    char r;
                    if (*e == 0)
                        continue;
                    func_00110060(*e, mtxA);
                    if (*(int *)(obj + 0xe4) == 2)
                        r = func_0011AF80(*e, mtxF, *(int *)(obj + 0x50), mtxA);
                    else
                        r = func_0011AFD0(*e, mtxF, obj + 0x30, mtxA);
                    if (r) {
                        s[5] = 1;
                        s[0] = 0;
                        if (s[1] == 1) {
                            s[1] = 0;
                            s[2] = 0;
                            s[4] = 0;
                        }
                        *(char *)(obj + 0x14) = 0;
                        func_00029D50(obj);
                        break;
                    }
                }
            }
        }
    }
    func_001105E0(*(int *)(obj + 0x2c), mtxG, 1);
    if (D_003080FC != obj)
        return;
    func_00110060(*(int *)(g_player + 0x2c), mtxF);
    if (s[0x12] == 0) {
        if (s[1] == 1) {
            v2[0] = *(float *)(g_player + 0xe8);
            v2[1] = *(float *)(g_player + 0xec);
            v2[2] = *(float *)(g_player + 0xf0);
            func_0012F7A0(v2, mtxF);
            v1[0] = v2[0] - ((float *)s)[8];
            v1[2] = v2[2] - ((float *)s)[10];
            v1[1] = 0.0f;
            v3[0] = 0.0f;
            v3[1] = 1.0f;
            v3[2] = 0.0f;
            func_00130DD0(v4, v1, v3, k);
            func_0012E650(v4, v1);
            vec3_add_to(mtxF + 12, v4);
        }
        vec3_add_to(mtxF + 12, dir);
        if (s[1] == 1) {
            v4[0] = 0.0f;
            v4[1] = 1.0f;
            v4[2] = 0.0f;
            v2[0] = *(float *)(g_player + 0xe8);
            v2[1] = *(float *)(g_player + 0xec);
            v2[2] = *(float *)(g_player + 0xf0);
            func_0012F7A0(v2, mtxF);
            func_00068DA0(mtxF, v4, v2);
        }
        func_001105E0(*(int *)(g_player + 0x2c), mtxF, 1);
        return;
    }
    if (func_00011D20(g_player))
        return;
    {
        int *d = (int *)(g_player + 0x150);
        for (i = 0; i < 11; i++)
            d[i] = 0;
    }
    *(char *)(g_player + 0x174) = 1;
    *(int *)(g_player + 0x160) = obj;
    *(int *)(g_player + 0x178) = 1;
    ((float *)(g_player + 0x150))[0] = mtxF[12];
    ((float *)(g_player + 0x150))[1] = mtxF[13];
    ((float *)(g_player + 0x150))[2] = mtxF[14];
    *(int *)(g_player + 0x168) = *(int *)s[0x12];
    func_00107C40(D_003251B8, g_player, obj);
    func_00107C40(D_00325200, g_player, obj);
    func_00107C40(D_00325150, g_player, obj);
}
