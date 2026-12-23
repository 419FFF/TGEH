/* 1 function from 0x0004A580 to 0x0004B5D8, found by Ghidra. */
#include "common.h"

#define FL(p, o) (*(float *)((char *)(p) + (o)))
#define IN(p, o) (*(int *)((char *)(p) + (o)))
#define CH(p, o) (*(char *)((char *)(p) + (o)))

#pragma optimize("gty", on)

extern int g_player;
extern float D_001D27B8, D_001D4788, D_001D4F2C, D_001E461C, D_001D27EC, D_001D2F24, D_001D2C00, D_001D29D8, D_001D39B4, D_001D290C, D_001D31C8, D_001D27F4, D_001D313C, D_001D2CE0, D_001D3F8C, D_001D2B64, D_001D29E0, D_001D37AC, D_001D4F28, D_001D4F24, D_001D4F20, D_001D29DC, D_001D288C, D_001D280C, D_001D314C;
extern unsigned int D_001E4618;
extern char D_00307D6C;
extern void (*D_002EAF80)(void *);
void func_001100A0(int, void *);
void func_00110060(int, void *);
void vec3_sub(float *, void *, void *);
float func_0012E8C0(float *, void *);
float func_0012E9D0(float *);
float func_000A1EE0(int);
void func_000A1F10(int, float);
void func_000A1F80(int, float);
int func_000A1F50(int);
char func_000A21A0(int);
void func_000A1D10(int, int, int, int, float, float);
int enemy_sense_player(int, void *, int, int, int, int);
char func_0004A2A0(int);
void func_00049ED0(void *, void *, void *, int);
void func_00049F30(void *, void *, void *, float);
float func_00049E40(void *, void *);
float func_0004A210(void *, void *);
void func_0004A460(int, int *, char);
float func_00047C90(int, int, int);
float angle_to_player(int);
float func_00012070(float, float);
char func_0004F1D0(int);
void func_0004F290(int);
void anim_play(int, int, int, int, int, float);
float func_000A2310(int);
int anim_is_playing(int);
void func_000124E0(int, void *, int, float);
float func_00011D40(int);
void func_00028B40(int);
void func_000120B0(void *, float, int, int);
void func_000A22D0(int);
void func_00099EB0(void *);
void func_0007A4D0(int, int);
void func_00110330(int, int);
void func_0007A5C0(int, int);
int func_000F91D0(int);
void func_00110420(int, int);
void func_00110480(int, int, int);
void func_0009D3E0(int);
void func_0012F120(void *);
void func_000475E0(void *, void *, void *, float, int);
void func_00047F00(int, void *, void *, int, int, int, int);
void func_001105E0(int, void *, int);
extern char D_0000FFFF;

/* A patrolling enemy's state (the actor's +0x110). */
struct Patrol {
    int state;
    float start[3];
    float dir[3];
    float unk1C[2];
    float length;
    float *unk28[3];
    float *speed;
    float *health;
    int animDie;
    int animIdle;
    int animHit;
    int animAttack;
    int animBlock;
    int animForward;
    int animBack;
    int animJump;
    float sense[3];
    float pos[3];
    float timer;
    float duration;
    int unk7C;
    float lastHealth;
    float t;
    float forwardRate;
    float backRate;
    float fallSpeed;
    float angle;
    float homeAngle;
    float unk9C;
    float curSpeed;
    int jumps;
    bool landed;
};

/* The point of the patrol's line nearest to the player; returns its distance from the patrol's position. */
#define func_0004A210(s, out) func_0004A210(out, s)
static __declspec(noinline) float func_0004A210(Patrol *s, float *out)
{
    struct V { float x, y, z; };
    void func_0004FDE0(V *);
    float func_0012E8A0(void *, V *);
    void func_0012ED00(V *, void *, float);
    float func_0012E7B0(float *, void *);
    V a, c;
    func_0004FDE0(&c);
    a.x = s->start[0] - c.x;
    a.z = s->start[2] - c.z;
    float d = func_0012E8A0(s->unk1C, &a);
    func_0012ED00(&a, s->unk1C, d);
    *(V *)out = a;
    out[0] = a.x + c.x;
    out[2] = a.z + c.z;
    out[1] = s->pos[1];
    return func_0012E7B0(out, s->pos);
}

/* Starts a jump or a walk towards the player; false when the player is in reach already. */
#define func_0004A2A0(actor, s) func_0004A2A0(s, actor)
static __declspec(noinline) bool func_0004A2A0(int actor, Patrol *s)
{
    bool func_00011D20(int);
    float pos[3];
    int *player = *(int **)(g_player + 0x110);
    if (func_00011D20(g_player))
        return false;
    if (*player == 5 && player[0xc4] <= 2) {
        func_000A1D10(s->animJump, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
        s->landed = false;
        s->jumps = 0;
        s->state = 4;
        s->fallSpeed = 1000.0f;
        s->unk9C = 40.0f;
        return true;
    }
    func_0004A210(s, pos);
    float d = func_00049E40(s->start, pos);
    if (d < s->t) {
        d = s->t - d;
        if (d >= *(float *)(actor + 0x30) / s->length) {
            s->curSpeed = s->length * (d / s->backRate) * 1.5f;
            if (s->curSpeed > 1.0f)
                s->curSpeed = 1.0f;
            s->curSpeed = *s->speed * s->curSpeed;
            func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            s->state = 3;
            return true;
        }
    } else {
        d = d - s->t;
        if (d >= *(float *)(actor + 0x30) / s->length) {
            s->curSpeed = s->length * (d / s->forwardRate) * 1.5f;
            if (s->curSpeed > 1.0f)
                s->curSpeed = 1.0f;
            s->curSpeed = *s->speed * s->curSpeed;
            func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            s->state = 2;
            return true;
        }
    }
    return false;
}

static __forceinline float length_sq_xz(float *v)
{
    float z = v[2], x = v[0];
    return x * x + z * z;
}
static __forceinline void patrol_update(int a, const int skip = 0)
{
    void func_00049ED0(void *, void *, void *, float);
    void func_0004A460(int, Patrol *, bool);
    float f;
        char *q = (char *)(a + 0x150);
    Patrol *s = *(Patrol **)(a + 0x110);

    if (!(skip & 16) && q[0x24]) {
        if (IN(q, 0x28) == 4) {
            q[0x24] = 0;
            s->state = 7;
        } else {
            char *m1;
            char *m2;
            float v[3];
            func_001100A0(IN(a, 0x2c), &m1);
            func_001100A0(IN(g_player, 0x2c), &m2);
            vec3_sub(v, m2 + 0x30, m1 + 0x30);
            v[1] = 0.0f;
            if (func_0012E8C0(v, m1 + 0x20) > 0.0f) {
                int next;
                q[0x24] = 0;
                next = 5;
                if (IN(q, 0x28) == 7)
                    next = IN(q, 0x28);
                if (s->state != next + 1) {
                    if (next == 7 || (s->state != 10 && s->state != 11 && s->state != 12))
                        s->state = next;
                } else if (IN(q, 0x28) == 9) {
                    float g = func_000A1EE0(s->animAttack);
                    if (g > 7.5f && g < 8.5f)
                        func_000A1F10(s->animAttack, 6.0f);
                }
            }
        }
    }
    if (!q[0x24]) {
        if (*s->health > 0.0f && *s->health < s->lastHealth) {
            *s->health += D_001E461C * s->lastHealth * 0.5f;
            if (*s->health > s->lastHealth)
                *s->health = s->lastHealth;
        }
    }
    switch (s->state) {
    case 0:
        if (skip & 0x100000) break;
        if (!(skip & 0x8000000) && 0.0f == s->backRate && func_000A21A0(s->animBack)) {
            int n;
            func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            n = *(unsigned short *)(**(int **)(s->animBack + 0x10) + 0x1a);
            s->backRate = *s->speed * (n * 0.041666668f);
        }
        if (0.0f == s->forwardRate && func_000A21A0(s->animForward)) {
            int n;
            func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            n = *(unsigned short *)(**(int **)(s->animForward + 0x10) + 0x1a);
            s->forwardRate = *s->speed * (n * 0.041666668f);
        }
        if (skip & 0x10000000) break;
        if (s->t < 0.2f) {
            s->curSpeed = *s->speed;
            func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            s->state = 2;
        } else if (s->t > 0.8f) {
            s->curSpeed = *s->speed;
            func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
            s->state = 3;
        } else {
            func_000A1D10(s->animIdle, 2, 0, (int)&D_0000FFFF, 24.0f, 0.2f);
            s->state = 1;
        }
        break;
    case 1:
        if ((enemy_sense_player(a, s->sense, 0, 0, 8, 0) & 1) && !func_0004A2A0(a, s)) {
            func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
            s->state = 10;
        }
        break;
    case 2:
        if (func_000A1F50(s->animForward) == 0) {
            if (!(skip & 65536) && !(enemy_sense_player(a, s->sense, 0, 0, 9, 0) & 1)) {
                s->state = 0;
                break;
            }
            if (!func_0004A2A0(a, s)) {
                func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                s->state = 10;
                break;
            }
            if (s->state != 2)
                break;
        }
        func_00049ED0(s->start, &s->t, s->pos, s->curSpeed);
        break;
    case 3:
        if (skip & 0x200000) break;
        if (func_000A1F50(s->animBack) == 0) {
            if (!(enemy_sense_player(a, s->sense, 0, 0, 9, 0) & 1)) {
                s->state = 0;
                break;
            }
            if (!func_0004A2A0(a, s)) {
                func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                s->state = 10;
                break;
            }
            if (s->state != 3)
                break;
        }
        func_00049F30(s->start, &s->t, s->pos, s->curSpeed);
        break;
    case 4:
        if (func_000A1F50(s->animJump) == 0) {
            if (!func_0004A2A0(a, s)) {
                func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                s->state = 10;
            }
        } else if (!s->landed) {
            float target[3];
            int *player = *(int **)(g_player + 0x110);
            if (!(skip & 512) && *player == 5 && player[0xc4] < 5 && player[0xc4] - 2 > s->jumps) {
                s->jumps++;
                if (!(skip & 256))
                s->fallSpeed = FL(player, 0x9c) + D_001E461C * D_001D39B4;
                func_000A1F10(s->animJump, 6.0f);
                func_000A1F80(s->animJump, 12.0f);
            }
            f = (skip & 1024) ? func_0004A210(s, target) : D_001E4618 * func_0004A210(s, target);
            if (f > s->unk9C)
                f = s->unk9C;
            if (skip & 4) break;
            if (f > 10.0f) {
                if (func_00049E40(s->start, target) < s->t)
                    func_00049F30(s->start, &s->t, target, f);
                else
                    func_00049ED0(s->start, &s->t, target, f);
                s->pos[0] = target[0];
                s->pos[2] = target[2];
                float limit;
                s->unk9C *= 2.0f;
                limit = *s->speed * 1.5f;
                if (s->unk9C > limit)
                    s->unk9C = limit;
            } else {
                s->unk9C *= 0.5f;
                if (s->unk9C < 40.0f)
                    s->unk9C = 40.0f;
            }
            if (skip & 64) break;
            f = func_000A1EE0(s->animJump);
            if (f >= 14.0f)
                func_000A1F10(s->animJump, 12.0f);
            func_0004A460(a, s, s->jumps && f < 12.0f);
        }
        break;
    case 7:
        func_000A1D10(s->animBlock, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
        s->state = 8;
        break;
    case 8:
        if (skip & 0x400000) break;
        if (!s->landed)
            func_0004A460(a, s, false);
        if (func_000A1F50(s->animBlock) == 0)
            s->state = 0;
        break;
    case 5:
        func_000A1D10(s->animAttack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
        s->state = 6;
        break;
    case 6:
        if (skip & 0x800000) break;
        if (!s->landed)
            func_0004A460(a, s, false);
        if (func_000A1F50(s->animAttack) == 0)
            s->state = 0;
        break;
    case 10:
        if (!func_0004A2A0(a, s)) {
            float frame = func_000A1EE0(s->animAttack);
            if (frame >= 5.0f) {
                func_000A1D10(s->animAttack, 2, 5, 10, 6.0f, 0.0f);
                func_000A1F10(s->animAttack, frame);
                s->state = 11;
            }
        }
        break;
    case 11: {
        if (skip & 1) break;
                    float reach = func_00047C90(a, 0, 0);
        reach = func_00047C90(a, 0, 0) * reach;
        float own = length_sq_xz((float *)(a + 0x30));
        if (reach <= length_sq_xz((float *)(g_player + 0x30)) + own) {
            if (reach < own) {
                if (s->t < 0.1f) {
                    s->curSpeed = *s->speed;
                    func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
                    s->state = 2;
                    return;
                }
                if (!(skip & 524288) && s->t > 0.9f) {
                    s->curSpeed = *s->speed;
                    func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
                    s->state = 3;
                    return;
                }
            } else {
                float toward = angle_to_player(a);
                float turn = func_00012070(s->angle, toward);
                if (turn > 0.78539816f) {
                    if (s->t > 0.9f) {
                        func_000A1D10(s->animBack, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
                        s->state = 3;
                        return;
                    }
                } else if (!(skip & 262144) && turn < -0.78539816f && s->t < 0.1f) {
                    func_000A1D10(s->animForward, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
                    s->state = 2;
                    return;
                }
            }
        }
        if (skip & 2) break;
        if (!func_0004A2A0(a, s)) {
            int sensed;
            float frame;
            sensed = enemy_sense_player(a, s->sense, 0, 0, 9, 0);
            frame = func_000A1EE0(s->animAttack);
            if (frame > 9.5f && (sensed & 1) == 0) {
                func_000A1D10(s->animAttack, 1, 9, (int)&D_0000FFFF, 24.0f, 0.0f);
                func_000A1F10(s->animAttack, frame);
                s->state = 12;
            }
            if ((sensed & 4) && func_0004F1D0(a))
                s->state = 13;
        }
        break;
    }
    case 12:
        if (skip & 32768) break;
        if (func_000A1F50(s->animAttack) == 0)
            s->state = 0;
        break;
    case 13:
        if (D_00307D6C) {
            func_0004F290(a);
            s->state = 11;
        } else {
            int *v = (int *)s->unk28[2];
            anim_play(a + 0x64, 1, v[0], v[1], v[2], 0.2f);
            s->state = 14;
        }
        break;
    case 14:
        if (D_00307D6C) {
            func_0004F290(a);
            s->angle = s->homeAngle;
            func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
            s->state = 10;
        } else {
            if (skip & 8) break;
            float frame = func_000A2310(a + 0x64);
            unsigned int *v = (unsigned int *)s->unk28[2];
            float turn;
            if ((skip & 2048) ? frame <= 1.0f : frame <= ((v[1] - v[0]) >> 1) + v[0])
                f = angle_to_player(a);
            else
                f = s->homeAngle;
            turn = func_00012070(s->angle, f);
            if (skip & 4096)
                ;
            else if (turn > 0.1f)
                s->angle += 0.1f;
            else if (turn < -0.1f)
                s->angle -= 0.1f;
            else
                s->angle = f;
            if (skip & 128) break;
            if (anim_is_playing(a + 0x64) == 0) {
                if (enemy_sense_player(a, s->sense, s->unk7C, 0, 1, 0) & 4) {
                    s->state = 13;
                } else {
                    func_0004F290(a);
                    func_000A1D10(s->animAttack, 1, 0, 6, 24.0f, 0.1f);
                    s->state = 10;
                    s->angle = s->homeAngle;
                }
            } else {
                __declspec(align(16)) float m[16];
                func_00110060(IN(a, 0x2c), m);
                func_000124E0(a, m, *(int *)s->unk28[1], 15.0f);
            }
        }
        break;
    case 9:
        if (skip & 0x1000000) break;
        if (q[0x24]) {
            q[0x24] = 0;
            if (IN(q, 0x28) == 9) {
                f = func_00011D40(a);
                FL(q, 0x10) = 0.0f;
                if (*s->health > -0.5f && f > 1e-6f) {
                    *s->health -= f;
                    if (*s->health < 0.01f) {
                        func_00028B40(a);
                        s->state = 16;
                        func_000120B0(q, -1.0f, 0, 0);
                        *s->health = 0.0f;
                    }
                }
                s->timer = 0.4f;
                break;
            }
        }
        s->timer -= D_001E461C;
        if (s->timer <= 0.0f) {
            s->state = 5;
            func_000A22D0(a + 0x64);
        }
        break;
    case 15:
        if (anim_is_playing(a + 0x64) == 0) {
            q[0x25] = 0;
            func_00099EB0(q + 0x20);
            s->state = 5;
            func_000A22D0(a + 0x64);
        }
        break;
    case 16: {
        if (skip & 0x2000000) break;
        int n;
        func_000A1D10(s->animDie, 1, 0, (int)&D_0000FFFF, 24.0f, 0.1f);
        n = *(unsigned short *)(**(int **)(s->animDie + 0x10) + 0x1a);
        func_000120B0(q, n * 0.041666668f, 0, 0);
        *(unsigned short *)(a + 0x10) |= 0x80;
        s->state = 17;
        break;
    }
    case 17:
        if (!CH(a, 0x175)) {
            func_0007A4D0(a, a);
            func_00110330(IN(a, 0x2c), 0);
            s->timer = 0.0f;
            s->duration = 2.0f;
            s->state = 18;
        }
        break;
    case 18:
        if (skip & 0x4000000) break;
        if (IN(s, 0x78) != 0xbf800000) {
            s->timer = D_001E461C + s->timer;
            if (s->timer > s->duration) {
                int r;
                func_0007A5C0(IN(a, 0x2c), a);
                s->duration = -1.0f;
                r = func_000F91D0(IN(IN(a, 0x20), 8));
                func_00110420(IN(a, 0x2c), *(int *)IN(IN(a, 0x2c), 0x2c));
                func_00110480(IN(r, 0xe0), IN(a, 0x2c), 8);
                func_0009D3E0(a);
                *(unsigned short *)(a + 0x10) = (*(unsigned short *)(a + 0x10) & 0xff7f) | 0x100;
            }
        }
        break;
    }
    {
        float d[3];
        float v[3];
        __declspec(align(16)) float m2[16];
        __declspec(align(16)) float m[16];
        func_0012F120(m);
        IN(v, 0) = IN(a, 0xe8);
        IN(v, 8) = IN(a, 0xf0);
        v[1] = 0.0f;
        func_000475E0(m, v, s->pos, s->angle, 0);
        if (s->state != 4) {
            func_00110060(IN(a, 0x2c), m2);
            vec3_sub(d, m + 12, m2 + 12);
            if (func_0012E9D0(d) > 1e-6f && !(CH(a, 0x10) & 0x20))
                func_00047F00(a, m, s->pos, 0, 0, 0, 0);
            if (skip & 131072) return;
        }
        func_001105E0(IN(a, 0x2c), m, 1);
    }
    if (skip & 32) return;
    q = (char *)(a + 0x150);
    if (q[0x24]) {
        q[0x24] = 0;
        if (D_002EAF80) {
            struct { int damage; int actor; int pos[3]; float push[3]; } ev;
            ev.pos[0] = IN(q, 0);
            ev.pos[1] = IN(q, 4);
            ev.pos[2] = IN(q, 8);
            ev.push[0] = ev.push[1] = ev.push[2] = 0.0f;
            ev.damage = IN(q, 0x10);
            ev.actor = a;
            D_002EAF80(&ev);
        }
        func_0004F290(a);
        f = func_00011D40(a);
        FL(q, 0x10) = 0.0f;
        if (skip & 8192) return;
        if (*s->health > -0.5f && f > 1e-6f) {
            s->lastHealth = *s->health;
            *s->health -= f;
            if (*s->health < 0.01f) {
                func_00028B40(a);
                s->state = 16;
                func_000120B0(q, -1.0f, 0, 0);
                *s->health = 0.0f;
            }
        }
        if (skip & 16384) return;
        if (s->state != 16) {
            if (IN(q, 0x28) == 9) {
                s->state = 9;
                q[0x25] = 0;
                s->timer = 0.4f;
                func_000A1D10(s->animHit, 2, 0, (int)&D_0000FFFF, 24.0f, 0.2f);
            } else {
                int *v = (int *)s->unk28[0];
                anim_play(a + 0x64, 1, v[0], v[1], v[2], 0.2f);
                s->state = 15;
                func_000120B0(q, -1.0f, 1, 1);
                s->lastHealth = *s->health;
            }
        }
    }
}
void _func_0004A580(int a)
{
    patrol_update(a);
}
