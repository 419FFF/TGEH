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

#define PLAYER (*(SwingObject **)&g_player)
#define HIT (*(SwingObject **)&D_003080FC)
int func_000F8F40(SwingNode *);
void vec3_scale(SwingVec *, SwingVec *, float);
void func_00048640(SwingPath **, float *, SwingVec *, SwingVec *, int, int);
void vec3_add_to(SwingVec *, SwingVec *);
float vec3_length(SwingVec *);
void func_000473B0(float *);
float func_00131760(void);
float func_00131210(float);
float func_00047510(float, float);
void func_001100A0(SwingNode *, SwingMtx **);
void func_0012F810(SwingVec *, SwingVec *, SwingMtx *);
void sound_play(int, int);
void func_00110480(int, SwingNode *, int);
void func_00110060(SwingNode *, SwingMtx *);
void func_001105E0(SwingNode *, SwingMtx *, int);
void func_00110000(SwingNode *);
void func_00110330(SwingNode *, int);
bool func_00103130(int);
float func_00131250(float);
int anim_is_playing(char *);
float func_000A2310(char *);
void func_00029CB0(SwingObject *);
void func_00088A50(int, float, int);
void func_0009D3E0(SwingObject *);
float *object_get_property(SwingObject *, char *, int);
void func_000ECB20(int, float, float);
void func_0012F120(SwingMtx *);
void func_0012F0F0(SwingMtx *);
void func_0012FCF0(SwingMtx *, float);
void func_0012FE20(SwingMtx *, float, float, float);
void func_0012F160(SwingMtx *, SwingMtx *, SwingMtx *);
void func_00130590(SwingMtx *);
float func_0012EA60(SwingVec *);
void func_0012EE00(SwingVec *, SwingVec *, SwingVec *);
void vec3_rotate(SwingVec *, SwingMtx *);
void func_00068DA0(SwingMtx *, SwingVec4 *, SwingVec *);
void func_0012F250(SwingMtx *, SwingMtx *, SwingMtx *);
float func_00131220(float);
float func_00131230(float);
bool func_00011D20(SwingObject *);
bool func_00012360(SwingObject *, SwingVec *, int, SwingMtx *, int);
bool func_00012120(SwingObject *, SwingVec *, SwingVec *, SwingMtx *, int);
void func_0012F7A0(SwingVec *, SwingMtx *);
void func_0003F820(SwingObject *, SwingPlayer *);
void func_00011CB0(SwingMtx *, SwingMtx *);
int func_00069540(SwingVec *, int, SwingHits *, int);
bool func_0011AF80(SwingNode *, SwingMtx *, int, SwingMtx *);
bool func_0011AFD0(SwingNode *, SwingMtx *, SwingVec *, SwingMtx *);
void func_00130DD0(SwingVec *, SwingVec *, SwingVec *, float);
void func_0012E650(SwingVec *, SwingVec *);
void func_00107C40(int, SwingObject *, SwingObject *);
static __forceinline bool float_equal(float a, float b) { return a == b; }
static __forceinline bool sphere_hits(SwingObject *object, SwingVec *center, int radius, SwingMtx *mtx, int damage)
{
    return func_00012360(object, center, radius, mtx, damage);
}
static __forceinline bool box_hits(SwingObject *object, SwingVec *pos, SwingVec *size, SwingMtx *mtx, int damage)
{
    return func_00012120(object, pos, size, mtx, damage);
}
extern float D_001E461C, D_00307DB4;
extern float D_002ED3F8, D_002ED3FC, D_002ED400, D_002ED404;
extern double D_001D3A30;
extern int D_00313B54, g_player, D_003080FC, D_003251B8, D_00325200, D_00325150;
extern char D_001D2E68;
void func_0002AE60(SwingObject *object)
{
    extern float D_001E461C, D_00307DB4, D_002ED3F8, D_002ED3FC, D_002ED400, D_002ED404;
    extern int D_00313B54, D_003251B8, D_00325200, D_00325150;
#define PLAYER (*(SwingObject **)&g_player)
#define HIT (*(SwingObject **)&D_003080FC)
    int func_000F8F40(SwingNode *);
    void vec3_scale(SwingVec *, SwingVec *, float);
    void func_00048640(SwingPath **, float *, SwingVec *, SwingVec *, int, int);
    void vec3_add_to(SwingVec *, SwingVec *);
    float vec3_length(SwingVec *);
    void func_000473B0(float *);
    float func_00131760(void);
    float func_00131210(float);
    float func_00047510(float, float);
    void func_001100A0(SwingNode *, SwingMtx **);
    void func_0012F810(SwingVec *, SwingVec *, SwingMtx *);
    void sound_play(int, int);
    void func_00110480(int, SwingNode *, int);
    void func_00110060(SwingNode *, SwingMtx *);
    void func_001105E0(SwingNode *, SwingMtx *, int);
    void func_00110000(SwingNode *);
    void func_00110330(SwingNode *, int);
    bool func_00103130(int);
    float func_00131250(float);
    int anim_is_playing(char *);
    float func_000A2310(char *);
    void func_00029CB0(SwingObject *);
    void func_00088A50(int, float, int);
    void func_0009D3E0(SwingObject *);
    float *object_get_property(SwingObject *, char *, int);
    void func_000ECB20(int, float, float);
    void func_0012F120(SwingMtx *);
    void func_0012F0F0(SwingMtx *);
    void func_0012FCF0(SwingMtx *, float);
    void func_0012FE20(SwingMtx *, float, float, float);
    void func_0012F160(SwingMtx *, SwingMtx *, SwingMtx *);
    void func_00130590(SwingMtx *);
    float func_0012EA60(SwingVec *);
    void func_0012EE00(SwingVec *, SwingVec *, SwingVec *);
    void vec3_rotate(SwingVec *, SwingMtx *);
    void func_00068DA0(SwingMtx *, SwingVec4 *, SwingVec *);
    void func_0012F250(SwingMtx *, SwingMtx *, SwingMtx *);
    float func_00131220(float);
    float func_00131230(float);
    bool func_00011D20(SwingObject *);
    bool func_00012360(SwingObject *, SwingVec *, int, SwingMtx *, int);
    bool func_00012120(SwingObject *, SwingVec *, SwingVec *, SwingMtx *, int);
    void func_0012F7A0(SwingVec *, SwingMtx *);
    void func_0003F820(SwingObject *, SwingPlayer *);
    void func_00011CB0(SwingMtx *, SwingMtx *);
    int func_00069540(SwingVec *, int, SwingHits *, int);
    bool func_0011AF80(SwingNode *, SwingMtx *, int, SwingMtx *);
    bool func_0011AFD0(SwingNode *, SwingMtx *, SwingVec *, SwingMtx *);
    void func_00130DD0(SwingVec *, SwingVec *, SwingVec *, float);
    void func_0012E650(SwingVec *, SwingVec *);
    void func_00107C40(int, SwingObject *, SwingObject *);

    Swing *self = (Swing *)object->data;
    SwingVec move, dir;
    SwingVec4 axis, turn, side;
    SwingMtx *frame, *playerFrame;
    SwingMtx mtx, base, world, hitMtx, rollMtx, tilt, yaw;
    SwingHits hits;
    float spin;

    if (self->root == 0)
        self->root = func_000F8F40(object->node);
    dir.x = 0.0f;
    dir.y = 0.0f;
    dir.z = 0.0f;
    if (self->moving == 1) {
        SwingWalk *walk = &self->walk;
        vec3_scale(&dir, &self->pos, -1.0f);
        func_00048640(&walk->path, &walk->t, &self->pos, &move, walk->speed, 0x14);
        vec3_add_to(&dir, &self->pos);
        if (!walk->loop && !walk->path->loop && (float)(unsigned int)(walk->path->count - 1) <= walk->t)
            self->moving = 0;
        if (self->flags & 0x40) {
            float angle = vec3_length(&dir) / object->size.z;
            self->roll = D_00313B54 != 5 ? self->roll - angle : self->roll + angle;
            func_000473B0(&self->roll);
            if (0.0f == self->hopTimer) {
                self->hopVel -= D_001E461C * 2000.0f;
                self->hop += self->hopVel * D_001E461C;
                if (self->hop <= 0.0f) {
                    self->hop = 0.0f;
                    self->hopTimer = func_00131760() * self->hopWait;
                }
            } else {
                self->hopTimer -= D_001E461C;
                if (self->hopTimer <= 0.0f) {
                    self->hopVel = self->hopSpeed;
                    self->hop += self->hopVel * D_001E461C;
                    self->hopTimer = 0.0f;
                }
            }
            if (D_00313B54 != 5 && func_00131210(move.y) < 0.95f)
                self->yaw = func_00047510(move.x, move.z);
        } else if (self->turning == 2) {
            self->yaw = func_00047510(move.x, move.z);
        }
    }
    if (self->turning == 1) {
        spin = D_001E461C * *self->turnSpeed * 6.2831855f;
        self->yaw += spin;
        func_000473B0(&self->yaw);
    }
    func_001100A0(object->node, &frame);
    func_001100A0(PLAYER->node, &playerFrame);
    if (self->tiltX > 0.0f || self->tiltZ > 0.0f) {
        float x = 0.0f, z = 0.0f;
        if (HIT == object) {
            func_0012F810(&turn, &playerFrame->pos, frame);
            x = self->tiltX * (turn.z / object->size.z);
            z = -(self->tiltZ * (turn.x / object->size.x));
        }
        self->angleX += self->angleVelX * 0.1f;
        self->angleZ += self->angleVelZ * 0.1f;
        self->angleVelX = (x - self->angleX) * 0.08f + self->angleVelX * 0.8f;
        self->angleVelZ = (z - self->angleZ) * 0.08f + self->angleVelZ * 0.8f;
    }
    int state = self->sinkState;
    if (state != 0) {
        self->sinkTime += D_001E461C;
        self->sinkChanged = 0;
        switch (state) {
        case 1:
            if (HIT != object)
                break;
            self->sinkState = 2;
            self->sinkTime = 0;
        case 2:
            if (!(self->sinkTime >= self->sinkDelay))
                break;
            self->sinkState = 3;
            if (self->sinkSound)
                sound_play(self->sinkSound, 0);
        case 3:
            self->sink -= D_001E461C * self->sinkSpeed;
            dir.y -= D_001E461C * self->sinkSpeed;
            if (!(-self->sinkDepth >= self->sink))
                break;
            self->sinkState = 4;
            self->sinkTime = 0;
            dir.y += self->sink + self->sinkDepth;
            self->sink = -self->sinkDepth;
            if (self->otherNode) {
                if (!self->otherNode->unk2C)
                    func_00110480(*object->node->unk2C, self->otherNode, 8);
                func_00110060(object->node, &hitMtx);
                func_001105E0(self->otherNode, &hitMtx, 0);
                func_00110000(self->otherNode);
                SwingNode *node = object->node;
                object->node = self->otherNode;
                self->otherNode = node;
                func_00110330(object->node, 1);
                func_00110330(self->otherNode, 0);
            }
            break;
        case 4:
            if (*(int *)&self->riseDelay == 0xbf800000) {
                self->sinkState = 0;
                break;
            }
            if (!(self->sinkTime >= self->riseDelay))
                break;
            self->sinkState = 5;
            if (self->otherNode) {
                func_00110060(object->node, &hitMtx);
                func_001105E0(self->otherNode, &hitMtx, 0);
                func_00110000(self->otherNode);
                SwingNode *node = object->node;
                object->node = self->otherNode;
                self->otherNode = node;
                func_00110330(object->node, 1);
                func_00110330(self->otherNode, 0);
            }
        case 5:
            self->sink += D_001E461C * self->riseSpeed;
            dir.y += D_001E461C * self->riseSpeed;
            if (self->riseSound && func_00103130(self->riseSound) && -(self->sink / self->riseSpeed) < 1.0f)
                sound_play(self->riseSound, 0);
            if (!(self->sink >= 0.0f))
                break;
            self->sinkState = 6;
            dir.y -= self->sink;
            self->sink = 0;
            break;
        case 6:
            if (HIT != object)
                self->sinkState = 1;
            break;
        }
        if (self->sinkState != state)
            self->sinkChanged = 1;
    }
    if (self->bobbing == 1) {
        self->bobTime += D_001E461C;
        float phase = self->bobTime / self->bobPeriod;
        self->bob = func_00131250((float)fmod(phase, 1.0) * 6.2831855f) * self->bobSize;
    }
    switch (self->dying) {
    case 3:
        func_0009D3E0(object);
        return;
    case 2:
        if (self->dieTime < D_00307DB4) {
            func_00029CB0(object);
        } else {
            float alpha = (self->dieTime - D_00307DB4) * 4.0f;
            if (alpha < 1.0f)
                func_00088A50(self->anims[self->anim].node, alpha, 1);
        }
        break;
    case 1:
        if (!anim_is_playing(self->anims[self->anim].anim)) {
            if (self->fade) {
                func_00029CB0(object);
            } else {
                self->dying = 2;
                self->dieTime = D_00307DB4 + 1.0f;
            }
        } else if (self->fade) {
            float alpha = (24.0f - func_000A2310(self->anims[self->anim].anim)) * 0.16666667f;
            if (alpha < 1.0f)
                func_00088A50(self->anims[self->anim].node, alpha, 1);
        }
        break;
    }
    if (object->contact.active && self->breaks && !self->dying) {
        if (object->contact.damage == 0x3f800000) {
            float *limit = object_get_property(object, &D_001D2E68, 0);
            if (limit && *limit > *(float *)&object->contact.damage)
                return;
        }
        func_000ECB20(0, 60.0f, 0.2f);
        swing_die(object, self);
    }
    func_0012F120(&base);
    base.pos.x = self->pos.x;
    base.pos.y = self->pos.y;
    base.pos.z = self->pos.z;
    base.pos.y += self->sink;
    base.pos.y += self->bob;
    if (self->flags & 0x40)
        base.pos.y += self->hop;
    func_0012F0F0(&yaw);
    if (D_00313B54 != 5 || !(self->flags & 0x40))
        func_0012FCF0(&yaw, -self->yaw);
    func_0012F0F0(&tilt);
    func_0012FE20(&tilt, self->angleX, 0.0f, self->angleZ);
    func_0012F160(&base, &tilt, &yaw);
    func_0012F120(&rollMtx);
    if (0.0f != self->roll) {
        func_00130590(&base);
        move.x = dir.x;
        move.y = dir.y;
        move.z = dir.z;
        func_0012EA60(&move);
        func_0012EE00(&side, &move, (SwingVec *)&base);
        func_0012EA60(&side);
        func_0012EE00(&turn, &side, &move);
        if (D_00313B54 != 5) {
            func_0012F120(&mtx);
            func_0012FCF0(&mtx, self->yaw);
            vec3_rotate(&turn, &mtx);
        }
        turn.w = self->roll;
        func_00068DA0(&rollMtx, &turn, &object->pos);
    }
    func_0012F250(&world, &rollMtx, &base);
    func_00130590(&world);
    if (self->turning != 1 && (self->flags & 0x80)) {
        switch (self->wobbleState) {
        case 1:
            self->wobble -= D_001E461C * D_001E461C;
            if (self->wobble <= 0.0f)
                self->wobble = 0.0f;
            if (self->wobbleSide) {
                D_002ED404 += D_001E461C;
                float angle = func_00131230(func_00131220(self->wobbleRate * object->size.y) * D_002ED404) * self->wobble;
                func_0012FE20(&world, angle + self->wobbleX, 0.0f, 0.0f);
            } else {
                D_002ED400 += D_001E461C;
                float angle = func_00131230(func_00131220(self->wobbleRate * object->size.y) * D_002ED400) * self->wobble;
                func_0012FE20(&world, 0.0f, -self->yaw, angle + self->wobbleZ);
            }
            break;
        case 0:
            self->wobble += D_001E461C;
            if (self->wobble >= self->wobbleMax)
                self->wobble = self->wobbleMax;
            if (self->wobbleSide) {
                D_002ED3FC += D_001E461C;
                float angle = func_00131230(func_00131220(self->wobbleRate * object->size.y) * D_002ED3FC) * self->wobble;
                func_0012FE20(&world, angle + self->wobbleX, 0.0f, 0.0f);
            } else {
                D_002ED3F8 += D_001E461C;
                float angle = func_00131230(func_00131220(self->wobbleRate * object->size.y) * D_002ED3F8) * self->wobble;
                func_0012FE20(&world, 0.0f, 0.0f, angle + self->wobbleZ);
            }
            break;
        }
    }
    if (!self->dying && (object->flags & 2)) {
        if (self->damage) {
            bool alive = func_00011D20(PLAYER);
            bool hit;
            if (object->shape == 2) {
                int damage = (int)*self->damage;
                hit = func_00012360(object, &object->center, object->centerRadius, &world, damage);
            } else {
                int damage = (int)*self->damage;
                hit = func_00012120(object, &object->pos, &object->size, &world, damage);
            }
            if (hit && self->moving == 1) {
                if (self->breaks == 2) {
                    func_000ECB20(0, 60.0f, 0.2f);
                    swing_die(object, self);
                } else if (alive) {
                    SwingPlayer *player = (SwingPlayer *)PLAYER->data;
                    if (player->state != 0x56) {
                        SwingMtx *mover;
                        func_001100A0(PLAYER->node, &mover);
                        axis.x = PLAYER->center.x;
                        axis.y = PLAYER->center.y;
                        axis.z = PLAYER->center.z;
                        func_0012F7A0(&axis, mover);
                        side.x = object->center.x;
                        side.y = object->center.y;
                        side.z = object->center.z;
                        func_0012F7A0(&side, &world);
                        move.x = axis.x - side.x;
                        move.y = 0.0f;
                        move.z = axis.z - side.z;
                        func_0012EA60(&move);
                        vec3_scale(&player->throwVel, &move, 500.0f);
                        if (player->state != 5) {
                            func_0003F820(PLAYER, player);
                            player->state = 4;
                            player->arg = 1.0f;
                            player->thrown = 1;
                        } else if (player->jump < 5) {
                            player->moved = 1;
                        } else {
                            player->thrown = 1;
                        }
                        player->vel.x = 0;
                        player->vel.y = 0;
                        player->vel.z = 0;
                    }
                }
            }
        }
        if (self->breaks == 2 && self->moving == 1) {
            axis.x = object->pos.x;
            axis.y = object->pos.y;
            axis.z = object->pos.z;
            func_00011CB0(&mtx, &world);
            func_0012F7A0(&axis, &mtx);
            mtx.pos.x = axis.x;
            mtx.pos.y = axis.y;
            mtx.pos.z = axis.z;
            hits.count = func_00069540(&axis, self->hitMask, &hits, func_000F8F40(object->node));
            for (int i = 0; i != hits.count; i++) {
                if (hits.hits[i].node) {
                    bool touch;
                    func_00110060(hits.hits[i].node, &hitMtx);
                    if (object->shape == 2)
                        touch = func_0011AF80(hits.hits[i].node, &mtx, object->radius, &hitMtx);
                    else
                        touch = func_0011AFD0(hits.hits[i].node, &mtx, &object->size, &hitMtx);
                    if (touch) {
                        swing_die(object, self);
                        break;
                    }
                }
            }
        }
    }
    func_001105E0(object->node, &world, 1);
    if (HIT == object) {
        func_00110060(PLAYER->node, &mtx);
        if (!self->damage) {
            if (self->turning == 1) {
                turn.x = PLAYER->center.x;
                turn.y = PLAYER->center.y;
                turn.z = PLAYER->center.z;
                func_0012F7A0(&turn, &mtx);
                move.x = turn.x - self->pos.x;
                move.z = turn.z - self->pos.z;
                move.y = 0.0f;
                side.x = 0.0f;
                side.y = 1.0f;
                side.z = 0.0f;
                func_00130DD0(&axis, &move, &side, spin);
                func_0012E650(&axis, &move);
                vec3_add_to(&mtx.pos, &axis);
            }
            vec3_add_to(&mtx.pos, &dir);
            if (self->turning == 1) {
                axis.w = spin;
                axis.x = 0.0f;
                axis.y = 1.0f;
                axis.z = 0.0f;
                turn.x = PLAYER->center.x;
                turn.y = PLAYER->center.y;
                turn.z = PLAYER->center.z;
                func_0012F7A0(&turn, &mtx);
                func_00068DA0(&mtx, &axis, &turn);
            }
            func_001105E0(PLAYER->node, &mtx, 1);
        } else if (!func_00011D20(PLAYER)) {
            memset(&PLAYER->contact, 0, sizeof(SwingContact));
            PLAYER->contact.active = 1;
            PLAYER->contact.from = object;
            PLAYER->contact.kind = 1;
            PLAYER->contact.pos = mtx.pos;
            PLAYER->contact.damage = *(int *)self->damage;
            func_00107C40(D_003251B8, PLAYER, object);
            func_00107C40(D_00325200, PLAYER, object);
            func_00107C40(D_00325150, PLAYER, object);
        }
    }
#undef PLAYER
#undef HIT
}
