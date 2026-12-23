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
    float x = v[0], z = v[2];
    return x * x + z * z;
}
void _func_0004A580(int a)
{
    float buf[4];
    float f;
    int *s;
    char *q;

    q = (char *)(a + 0x150);
    s = *(int **)(a + 0x110);
    if (*(char *)(a + 0x174)) {
        if (IN(q, 0x28) == 4) {
            q[0x24] = 0;
            *s = 7;
        } else {
            char *m1;
            char *m2;
            float v[3];
            func_001100A0(IN(a, 0x2c), &m1);
            func_001100A0(IN(g_player, 0x2c), &m2);
            vec3_sub(v, m2 + 0x30, m1 + 0x30);
            v[2] = 0.0f;
            if (func_0012E8C0(v, m1 + 0x20) > D_001D27B8) {
                int ns;
                q[0x24] = 0;
                ns = 5;
                if (IN(q, 0x28) == 7)
                    ns = IN(q, 0x28);
                if (*s != ns + 1) {
                    if (ns == 7 || (*s != 10 && *s != 11 && *s != 12))
                        *s = ns;
                } else if (IN(q, 0x28) == 9) {
                    float g = func_000A1EE0(s[0x12]);
                    if (g > D_001D4788 && g < D_001D4F2C)
                        func_000A1F10(s[0x12], 6.0f);
                }
            }
        }
    }
    if (!q[0x24]) {
        float *p = (float *)s[0xe];
        if (*p > D_001D27B8 && *p < FL(s, 0x80)) {
            *p += D_001E461C * FL(s, 0x80) * D_001D27EC;
            p = (float *)s[0xe];
            if (*p > FL(s, 0x80))
                *p = FL(s, 0x80);
        }
    }
    switch (*s) {
    case 0:
        if (D_001D27B8 == FL(s, 0x8c) && func_000A21A0(s[0x15])) {
            int n;
            func_000A1D10(s[0x15], 1, 0, 0xFFFF, 24.0f, 0.1f);
            n = *(unsigned short *)(**(int **)(s[0x15] + 0x10) + 0x1a);
            FL(s, 0x8c) = (float)n * D_001D2F24 * *(float *)s[0xd];
        }
        if (D_001D27B8 == FL(s, 0x88) && func_000A21A0(s[0x14])) {
            int n;
            func_000A1D10(s[0x14], 1, 0, 0xFFFF, 24.0f, 0.1f);
            n = *(unsigned short *)(**(int **)(s[0x14] + 0x10) + 0x1a);
            FL(s, 0x88) = (float)n * D_001D2F24 * *(float *)s[0xd];
        }
        if (FL(s, 0x84) < D_001D2C00) {
            s[0x28] = *(int *)s[0xd];
            func_000A1D10(s[0x14], 1, 0, 0xFFFF, 24.0f, 0.1f);
            *s = 2;
        } else if (FL(s, 0x84) > D_001D29D8) {
            s[0x28] = *(int *)s[0xd];
            func_000A1D10(s[0x15], 1, 0, 0xFFFF, 24.0f, 0.1f);
            *s = 3;
        } else {
            func_000A1D10(s[0x10], 2, 0, 0xFFFF, 24.0f, 0.2f);
            *s = 1;
        }
        break;
    case 1:
        if ((enemy_sense_player(a, s + 0x17, 0, 0, 8, 0) & 1) && !func_0004A2A0(a)) {
            func_000A1D10(s[0x12], 1, 0, 6, 24.0f, 0.1f);
            *s = 10;
        }
        break;
    case 2:
        if (func_000A1F50(s[0x14]) == 0) {
            if (!(enemy_sense_player(a, s + 0x17, 0, 0, 9, 0) & 1)) {
                *s = 0;
                break;
            }
            if (!func_0004A2A0(a)) {
                func_000A1D10(s[0x12], 1, 0, 6, 24.0f, 0.1f);
                *s = 10;
                break;
            }
            if (*s != 2)
                break;
        }
        func_00049ED0(s + 1, s + 0x21, s + 0x1a, s[0x28]);
        break;
    case 3:
        if (func_000A1F50(s[0x15]) == 0) {
            if (!(enemy_sense_player(a, s + 0x17, 0, 0, 9, 0) & 1)) {
                *s = 0;
                break;
            }
            if (!func_0004A2A0(a)) {
                func_000A1D10(s[0x12], 1, 0, 6, 24.0f, 0.1f);
                *s = 10;
                break;
            }
            if (*s != 3)
                break;
        }
        func_00049F30(s + 1, s + 0x21, s + 0x1a, FL(s, 0xa0));
        break;
    case 4:
        if (func_000A1F50(s[0x16]) == 0) {
            if (!func_0004A2A0(a)) {
                func_000A1D10(s[0x12], 1, 0, 6, 24.0f, 0.1f);
                *s = 10;
            }
            break;
        }
        if (CH(s, 0xa8))
            break;
        {
            int *t = *(int **)(g_player + 0x110);
            if (*t == 5 && t[0xc4] < 5 && t[0xc4] - 2 > s[0x29]) {
                s[0x29]++;
                FL(s, 0x90) = D_001E461C * D_001D39B4 + FL(t, 0x9c);
                func_000A1F10(s[0x16], 6.0f);
                func_000A1F80(s[0x16], 12.0f);
            }
        }
        f = func_0004A210(buf, s) * (float)D_001E4618;
        if (f > FL(s, 0x9c))
            f = FL(s, 0x9c);
        if (f > D_001D31C8) {
            float lim;
            if (func_00049E40(s + 1, buf) < FL(s, 0x84))
                func_00049F30(s + 1, s + 0x21, buf, f);
            else
                func_00049ED0(s + 1, s + 0x21, buf, *(int *)&f);
            FL(s, 0x9c) = FL(s, 0x9c) + FL(s, 0x9c);
            s[0x1a] = *(int *)&buf[0];
            s[0x1c] = *(int *)&buf[2];
            lim = *(float *)s[0xd] * D_001D27F4;
            if (FL(s, 0x9c) > lim)
                FL(s, 0x9c) = lim;
        } else {
            FL(s, 0x9c) *= D_001D27EC;
            if (FL(s, 0x9c) < D_001D313C)
                FL(s, 0x9c) = 40.0f;
        }
        if (!(func_000A1EE0(s[0x16]) < D_001D2CE0))
            func_000A1F10(s[0x16], 12.0f);
        func_0004A460(a, s, s[0x29] && f < D_001D3F8C);
        break;
    case 5:
        func_000A1D10(s[0x12], 1, 0, 0xFFFF, 24.0f, 0.1f);
        *s = 6;
        break;
    case 6:
        if (!CH(s, 0xa8))
            func_0004A460(a, s, 0);
        if (func_000A1F50(s[0x12]) == 0)
            *s = 0;
        break;
    case 7:
        func_000A1D10(s[0x13], 1, 0, 0xFFFF, 24.0f, 0.1f);
        *s = 8;
        break;
    case 8:
        if (!CH(s, 0xa8))
            func_0004A460(a, s, 0);
        if (func_000A1F50(s[0x13]) == 0)
            *s = 0;
        break;
    case 9:
        if (q[0x24]) {
            int c = IN(q, 0x28);
            q[0x24] = 0;
            if (c == 9) {
                float *p;
                f = func_00011D40(a);
                IN(q, 0x10) = 0;
                p = (float *)s[0xe];
                if (*p > D_001D288C && f > D_001D280C) {
                    *p -= f;
                    if (*(float *)s[0xe] < D_001D314C) {
                        func_00028B40(a);
                        *s = 16;
                        func_000120B0(q, -1.0f, 0, 0);
                        *(float *)s[0xe] = 0.0f;
                    }
                }
                FL(s, 0x74) = 0.4f;
                break;
            }
        }
        FL(s, 0x74) -= D_001E461C;
        if (FL(s, 0x74) <= D_001D27B8) {
            *s = 5;
            func_000A22D0(a + 0x64);
        }
        break;
    case 10:
        if (!func_0004A2A0(a)) {
            f = func_000A1EE0(s[0x12]);
            if (!(f < D_001D2B64)) {
                func_000A1D10(s[0x12], 2, 5, 10, 6.0f, 0.0f);
                func_000A1F10(s[0x12], f);
                *s = 11;
            }
        }
        break;
    case 11: {
        float prod = func_00047C90(a, 0, 0);
        float d, e;
        int r;
        prod = func_00047C90(a, 0, 0) * prod;
        d = FL(a, 0x30) * FL(a, 0x30) + FL(a, 0x38) * FL(a, 0x38);
        e = FL(g_player, 0x30) * FL(g_player, 0x30) + FL(g_player, 0x38) * FL(g_player, 0x38) + d;
        if (prod <= e) {
            if (d < prod) {
                if (FL(s, 0x84) < D_001D29E0) {
                    s[0x28] = *(int *)s[0xd];
                    func_000A1D10(s[0x14], 1, 0, 0xFFFF, 24.0f, 0.1f);
                    *s = 2;
                    return;
                }
                if (FL(s, 0x84) > D_001D37AC) {
                    s[0x28] = *(int *)s[0xd];
                    func_000A1D10(s[0x15], 1, 0, 0xFFFF, 24.0f, 0.1f);
                    *s = 3;
                    return;
                }
            } else {
                float g = func_00012070(FL(s, 0x94), angle_to_player(a));
                if (g > D_001D4F28) {
                    if (FL(s, 0x84) > D_001D37AC) {
                        func_000A1D10(s[0x15], 1, 0, 0xFFFF, 24.0f, 0.1f);
                        *s = 3;
                        return;
                    }
                } else if (g < D_001D4F24 && FL(s, 0x84) < D_001D29E0) {
                    func_000A1D10(s[0x14], 1, 0, 0xFFFF, 24.0f, 0.1f);
                    *s = 2;
                    return;
                }
            }
        }
        if (func_0004A2A0(a))
            break;
        r = enemy_sense_player(a, s + 0x17, 0, 0, 9, 0);
        f = func_000A1EE0(s[0x12]);
        if (f > D_001D4F20 && !(r & 1)) {
            func_000A1D10(s[0x12], 1, 9, 0xFFFF, 24.0f, 0.0f);
            func_000A1F10(s[0x12], f);
            *s = 12;
        }
        if ((r & 4) && func_0004F1D0(a))
            *s = 13;
        break;
    }
    case 12:
        if (func_000A1F50(s[0x12]) == 0)
            *s = 0;
        break;
    case 13:
        if (D_00307D6C) {
            func_0004F290(a);
            *s = 11;
        } else {
            int *v = (int *)s[0xc];
            anim_play(a + 0x64, 1, v[0], v[1], v[2], 0.2f);
            *s = 14;
        }
        break;
    case 14:
        if (D_00307D6C) {
            func_0004F290(a);
            s[0x25] = s[0x26];
            func_000A1D10(s[0x12], 1, 0, 6, 24.0f, 0.1f);
            *s = 10;
        } else {
            float r = func_000A2310(a + 0x64);
            unsigned int *v = (unsigned int *)s[0xc];
            unsigned int mid = ((v[1] - v[0]) >> 1) + v[0];
            float g;
            if (r <= (float)mid)
                f = angle_to_player(a);
            else
                f = FL(s, 0x98);
            g = func_00012070(FL(s, 0x94), f);
            if (g > D_001D29E0)
                FL(s, 0x94) += D_001D29E0;
            else if (g < D_001D29DC)
                FL(s, 0x94) -= D_001D29E0;
            else
                FL(s, 0x94) = f;
            if (anim_is_playing(a + 0x64) == 0) {
                if (enemy_sense_player(a, s + 0x17, s[0x1f], 0, 1, 0) & 4) {
                    *s = 13;
                } else {
                    func_0004F290(a);
                    func_000A1D10(s[0x12], 1, 0, 6, 24.0f, 0.1f);
                    *s = 10;
                    s[0x25] = s[0x26];
                }
            } else {
                float m[16];
                func_00110060(IN(a, 0x2c), m);
                func_000124E0(a, m + 2, *(int *)s[0xb], 15.0f);
            }
        }
        break;
    case 15:
        if (anim_is_playing(a + 0x64) == 0) {
            q[0x25] = 0;
            func_00099EB0(q + 0x20);
            *s = 5;
            func_000A22D0(a + 0x64);
        }
        break;
    case 16: {
        int n;
        func_000A1D10(s[0xf], 1, 0, 0xFFFF, 24.0f, 0.1f);
        n = *(unsigned short *)(**(int **)(s[0xf] + 0x10) + 0x1a);
        func_000120B0(q, (float)n * D_001D2F24, 0, 0);
        CH(a, 0x10) |= 0x80;
        *s = 17;
        break;
    }
    case 17:
        if (!CH(a, 0x175)) {
            func_0007A4D0(a, a);
            func_00110330(IN(a, 0x2c), 0);
            FL(s, 0x74) = 0.0f;
            FL(s, 0x78) = 2.0f;
            *s = 18;
        }
        break;
    case 18:
        if (s[0x1e] != 0xbf800000) {
            FL(s, 0x74) = D_001E461C + FL(s, 0x74);
            if (FL(s, 0x74) > FL(s, 0x78)) {
                func_0007A5C0(IN(a, 0x2c), a);
                FL(s, 0x78) = -1.0f;
            }
        }
        break;
    }
    {
        int r = func_000F91D0(IN(IN(a, 0x20), 8));
        __declspec(align(16)) float m[16];
        __declspec(align(16)) float m2[16];
        float v[3];
        float d[3];
        func_00110420(IN(a, 0x2c), *(int *)IN(IN(a, 0x2c), 0x2c));
        func_00110480(IN(r, 0xe0), IN(a, 0x2c), 8);
        func_0009D3E0(a);
        *(unsigned short *)(a + 0x10) = (*(unsigned short *)(a + 0x10) & 0xff7f) | 0x100;
        func_0012F120(m);
        v[0] = FL(a, 0xe8);
        v[2] = FL(a, 0xf0);
        v[1] = 0.0f;
        func_000475E0(m, v, s + 0x1a, FL(s, 0x94), 0);
        if (*s != 4) {
            func_00110060(IN(a, 0x2c), m2);
            vec3_sub(d, m + 12, m2 + 12);
            if (func_0012E9D0(d) > D_001D280C && !(CH(a, 0x10) & 0x20))
                func_00047F00(a, m, s + 0x1a, 0, 0, 0, 0);
        }
        func_001105E0(IN(a, 0x2c), m, 1);
    }
    if (!CH(a, 0x174))
        return;
    q = (char *)(a + 0x150);
    q[0x24] = 0;
    if (D_002EAF80) {
        int ev[8];
        ev[2] = IN(q, 0);
        ev[3] = IN(q, 4);
        ev[4] = IN(q, 8);
        ev[7] = 0;
        ev[6] = 0;
        ev[5] = 0;
        ev[0] = IN(q, 0x10);
        ev[1] = a;
        D_002EAF80(ev);
    }
    func_0004F290(a);
    f = func_00011D40(a);
    IN(q, 0x10) = 0;
    {
        float *p = (float *)s[0xe];
        if (*p > D_001D288C && f > D_001D280C) {
            FL(s, 0x80) = *p;
            *p -= f;
            if (*(float *)s[0xe] < D_001D314C) {
                func_00028B40(a);
                *s = 16;
                func_000120B0(q, -1.0f, 0, 0);
                *(float *)s[0xe] = 0.0f;
            }
        }
    }
    if (*s == 16)
        return;
    if (IN(q, 0x28) == 9) {
        *s = 9;
        q[0x25] = 0;
        FL(s, 0x74) = 0.4f;
        func_000A1D10(s[0x11], 2, 0, 0xFFFF, 24.0f, 0.2f);
    } else {
        int *v = (int *)s[0xa];
        anim_play(a + 0x64, 1, v[0], v[1], v[2], 0.2f);
        *s = 15;
        func_000120B0(q, -1.0f, 1, 1);
        s[0x20] = *(int *)s[0xe];
    }
}
