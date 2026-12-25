/* 1 function from 0x00042590 to 0x00043708, found by Ghidra. */
#include "common.h"
#include <string.h>

float *func_0009CC90(int, void *);
void func_00110060(int, void *);
void func_00011CB0(void *, void *);
void func_000696A0(void *, float, void *, int);
char func_0008F2E0(void);
void func_0008F200(int, void *);
void func_000303F0(int, int *); void func_00040990(int, int *); void func_00030790(int, int *); void func_000307D0(int, int *);
void func_000326E0(int, int *); void func_00030F10(int, int *); void func_000327D0(int, int *); void func_000328C0(int, int *);
void func_00032DB0(int, int *); void func_00033000(int, int *); void func_00033D50(int, int *); void func_00033E10(int, int *);
void func_00034730(int, int *); void func_00034E50(int, int *); void func_00036300(int, int *); void func_00036370(int, int *);
void func_00036820(int, int *); void func_00042150(int, int *); void func_000369B0(int, int *); void func_00036B40(int, int *);
void func_00036CA0(int, int *); void func_00036DC0(int, int *); void func_00037220(int, int *); void func_00037780(int, int *);
void func_00038830(int, int *); void func_00038900(int, int *); void func_00039100(int, int *); void func_00039140(int, int *);
void func_0002DA10(int, int *); void func_00039190(int, int *); void func_000391B0(int, int *); void func_00039220(int, int *);
void func_00039380(int, int *); void func_00039550(int, int *); void func_000397C0(int, int *); void func_00039960(int, int *);
void func_000399F0(int, int *); void func_00039AA0(int, int *); void func_00039C70(int, int *); void func_00039D30(int, int *);
void func_00039F90(int, int *); void func_0003A470(int, int *); void func_0003A570(int, int *); void func_0003A630(int, int *);
void func_0003A710(int, int *); void func_0003AD10(int, int *); void func_0003AEB0(int, int *); void func_0003B8D0(int, int *);
void func_0003B990(int, int *); void func_0003BBE0(int, int *); void func_0003BC70(int, int *); void func_0003BCD0(int, int *);
void func_0003BD10(int, int *); void func_0003BED0(int, int *); void func_0003C710(int, int *); void func_0003C840(int, int *);
void func_0003C960(int, int *); void func_0003CA30(int, int *); void func_0003CB30(int, int *); void func_0003CC40(int, int *);
void func_0003CCC0(int, int *); void func_0003CDA0(int, int *); void func_0003D4F0(int, int *); void func_0003D6C0(int, int *);
void func_00039260(int, int *); void func_00039330(int, int *); void func_0003D8E0(int, int *); void func_0003DA60(int, int *);
void func_0003E500(int, int *); void func_0003E540(int, int *); void func_0003E840(int, int *); void func_0003E880(int, int *);
void func_0003EA20(int, int *); void func_0003EA60(int, int *); void func_0003EAF0(int, int *); void func_0003EB30(int, int *);
void func_00045550(int, int *); void func_0003EBB0(int, int *); void func_0003EC00(int, int *);
void func_0006F7F0(int, float);
void func_0006F820(void);
void func_00092300(void);
void func_00088A50(int, float, int);
int sound_find(int, void *);
void sound_play(int, int);
float func_00011D80(int);
float func_00011D40(int);
void func_000A4010(int);
void func_000ECB20(int, float, float);
void func_000120B0(void *, float, int, int);
void func_0003F820(int, int *);
char func_000B5650(int);
void func_0012F7A0(float *, int);
int func_000E3BB0(int *, int);
void func_001100A0(int, int *);
void vec3_rotate(float *, int);
void vec3_add_to(void *, float *);
float func_000E6D80(float);
void func_0012F730(float *, int, int);
void func_00099EB0(int);
float *object_get_property(int, void *, int);
void func_000454B0(int);
void vec3_scale(void *, void *, float);
void func_0012ECA0(void *, float);
float func_0012EA60(float *);
void vec3_sub(void *, void *, void *);
void func_001105E0(int, void *, int);
void func_0002E070(int, int *);
char func_000C2BF0(void);
void func_00044E50(void);
void func_000E6CD0(void);
extern char D_001D2B50, D_002EDDE8, D_001D4D0C, D_001D4D00, D_002EDC70;
extern float D_002EE848, D_002EE84C, D_002EEA88, D_002EEA8C, D_002EEA90;
extern int D_002EE850;
extern int D_003080B8[16];
extern int g_player, D_003227D0, D_003080FC;
extern float D_001E461C, D_001D27EC, D_001D27B8, D_001D27B0, D_001D2B64, D_00307DB4, D_002EEA9C, D_001D3B18, D_001E3A48, D_001D2808, D_001D29F4, D_001D290C;
extern char D_002EE758, D_00307CF8, D_002EEAAC, D_002EDDA0;
extern unsigned char D_0031151C, D_00311512;
extern void (*D_002EAF80)(void *);
extern unsigned int D_001E4618;
extern int D_002EDCB0, D_002EDCB4, D_002EDCB8;
extern float D_002EDCA0, D_002EDCA4, D_002EDCA8;
#pragma optimize("gty", on)
#pragma intrinsic(memset)

struct PlayerVec3 { float x, y, z; };
struct PlayerVec4 { float x, y, z, w; };
struct PlayerMessage { int who; int obj; PlayerVec3 pos; float zero[3]; };

/* Any hit without a rule of its own: take the damage, then knock the player back. */
static __forceinline void player_take_hit(int a, int *s)
{
    int o;
    int h;
    PlayerVec3 d;
    char hurt = 0;
    unsigned char n = (unsigned char)func_00011D80(a);
    if (n) {
        if (!(D_00311512 & 2))
            func_000A4010(D_0031151C - n);
        func_000ECB20(0, 60.0f, 0.2f);
        hurt = 1;
    }
    n = (unsigned char)func_00011D40(a);
    if (n) {
        if (!(D_00311512 & 2))
            func_000A4010(D_0031151C - n);
        func_000ECB20(0, 60.0f, 0.2f);
        hurt = 1;
    }
    if (!D_0031151C)
        *((char *)s + 0x1a0) = 1;
    o = *(int *)(a + 0x160);
    if (o != 0) {
        if (*(char *)(o + 0x13) == 0x4e || *(char *)(o + 0x13) == 0x30) {
            s[0] = 3;
            goto touched;
        }
        if (*(char *)(o + 0x15) == 0x47) {
            PlayerVec4 local;
            func_001100A0(*(int *)(o + 0x2c), &h);
            func_0012F730(&local.x, *(int *)(a + 0x160) + 0xe8, h);
            if (((float *)s)[0x11] > local.y) {
            touched:
                func_00099EB0(a + 0x170);
                goto check_state;
            }
        }
    }
    if (!hurt)
        return;
    {
        int *b = (int *)(a + 0x150);
        if (!*((char *)s + 0x1a0))
            func_000120B0(b, 2.0f, 1, 1);
        else
            func_000120B0(b, 2.0f, 0, 0);
        if (D_002EAF80) {
            PlayerMessage msg;
            msg.pos.x = ((float *)b)[0];
            msg.pos.y = ((float *)b)[1];
            msg.pos.z = ((float *)b)[2];
            msg.zero[2] = 0.0f;
            msg.zero[1] = 0.0f;
            msg.zero[0] = 0.0f;
            msg.who = b[4];
            msg.obj = a;
            D_002EAF80(&msg);
        }
    }
check_state:
    if (s[0] != 3 && s[0] != 0x2a && s[0] != 0x29 && s[0] != 5 && s[0] != 0x15 && s[0] != 0x17 &&
        s[0] != 0x28 && s[0] != 0x19 && s[0] != 0x11 && s[0] != 0x3a && s[0] != 0x31 && s[0] != 0x58 && s[0] != 0x3f)
        return;
    if ((s[0] == 0x11 || s[0] == 0x17) &&
        ((float *)s)[0xcd] - ((float *)s)[0x11] > *(float *)(a + 0xf8))
        return;
    func_0003F820(a, s);
    o = *(int *)(a + 0x160);
    if (o != 0) {
        if (*((char *)s + 0x1a0))
            return;
        if (s[0] == 3 || s[0] == 0x2a || s[0] == 0x29 || s[0] == 0x15 || s[0] == 0x19 ||
            s[0] == 0x3a || s[0] == 0x58 || s[0] == 0x3f) {
            float *r = object_get_property(o, &D_001D4D00, 0);
            if (r != 0 && *(int *)r == 0x3f800000) {
                func_000454B0(*(int *)(a + 0x160));
                return;
            }
        }
    }
    if (*((char *)s + 0x1a0))
        return;
    o = *(int *)(a + 0x160);
    if (o != 0 && *(char *)(o + 0x15) == 0x41 && *(float *)(a + 0x168) != 0.0f)
        return;
    vec3_scale(s + 0x53, s + 0xc, -300.0f);
    o = *(int *)(a + 0x160);
    if (o != 0) {
        if (*(char *)(o + 0x15) == 0x25) {
            int *os = *(int **)(o + 0x110);
            ((float *)s)[0x53] = -((float *)os)[7];
            s[0x54] = 0;
            ((float *)s)[0x55] = -((float *)os)[8];
            func_0012ECA0(s + 0x53, 500.0f);
        } else {
            int h2;
            PlayerVec4 mine, his;
            func_001100A0(*(int *)(a + 0x2c), &h);
            mine.x = *(float *)(a + 0xe8);
            mine.y = *(float *)(a + 0xec);
            mine.z = *(float *)(a + 0xf0);
            func_0012F7A0(&mine.x, h);
            o = *(int *)(a + 0x160);
            his.x = *(float *)(o + 0xe8);
            his.y = *(float *)(o + 0xec);
            his.z = *(float *)(o + 0xf0);
            func_001100A0(*(int *)(o + 0x2c), &h2);
            func_0012F7A0(&his.x, h2);
            d.x = mine.x - his.x;
            d.y = 0.0f;
            d.z = mine.z - his.z;
            func_0012EA60(&d.x);
            vec3_scale(s + 0x53, &d, 500.0f);
        }
    }
    if (s[0] != 5) {
        *((char *)s + 0x1a5) = 1;
        s[0] = 4;
        s[0x104] = 0x3f800000;
        *((char *)s + 0x347) = 0;
        *((char *)s + 0x346) = 0;
        return;
    }
    if (s[0xc4] < 5) {
        *((char *)s + 0x347) = 1;
        return;
    }
    *((char *)s + 0x1a5) = 1;
    s[0x26] = 0;
    s[0x27] = 0;
    s[0x28] = 0;
}

void _func_00042590(int a)
{
    struct Vec3 { float x, y, z; };
    struct Vec4 { float x, y, z, w; };
    struct Message { int who; int obj; Vec3 pos; float zero[3]; };
    float *p;
    int *s;
    int old;
    int *b;
    int o;
    char bl;
    unsigned char n;
    int h;
    Vec3 d;
    Vec4 center;

    p = func_0009CC90(a, &D_001D2B50) + 0x15;
    float x, y;
    x = p[0];
    D_002EE848 = x;
    y = p[1];
    D_002EE84C = y;
    D_002EE850 = ((int *)p)[2];
    D_002EEA88 = x;
    memset(D_003080B8, 0, sizeof(D_003080B8));
    D_002EEA8C = y;
    D_002EEA90 = y;
    s = *(int **)(g_player + 0x110);
    s[0x2c] = 0;
    s[0x2d] = 0;
    s[0x2e] = 0;
    func_00110060(*(int *)(a + 0x2c), s + 4);
    func_00011CB0(s + 0x14, s + 4);
    if (s[0x77] != (int)0xbf800000) {
        ((float *)s)[0x77] = D_001E461C + ((float *)s)[0x77];
        if (((float *)s)[0x77] > D_001D27EC)
            s[0x77] = 0xbf800000;
    }
    func_000696A0(s + 0x10, 500.0f, &D_002EDDE8, a);
    if (func_0008F2E0())
        func_0008F200(g_player, &D_002EDDE8);
    old = s[0];
    switch (old) {
    case 2: func_000303F0(a, s);
    case 3: func_00040990(a, s); break;
    case 8: func_00030790(a, s); s[0] = 9;
    case 9: func_000307D0(a, s); break;
    case 4: func_000326E0(a, s); s[0] = 5;
    case 5: func_00030F10(a, s); break;
    case 10: func_000327D0(a, s); s[0] = 0xb;
    case 11: func_000328C0(a, s); break;
    case 14: func_00032DB0(a, s); s[0] = 0xf;
    case 15: func_00033000(a, s); break;
    case 12: func_00033D50(a, s); s[0] = 0xd;
    case 13: func_00033E10(a, s); break;
    case 16: func_00034730(a, s); s[0] = 0x11;
    case 17: func_00034E50(a, s); break;
    case 18: func_00036300(a, s); s[0] = 0x13;
    case 19: func_00036370(a, s); break;
    case 20: func_00036820(a, s); s[0] = 0x15;
    case 21: D_00307CF8 = 0; func_00042150(a, s); break;
    case 22: func_000369B0(a, s); s[0] = 0x17;
    case 23: func_00036B40(a, s); break;
    case 24: func_00036CA0(a, s); s[0] = 0x19;
    case 25: func_00036DC0(a, s); break;
    case 26: func_00037220(a, s);
    case 27: func_00037780(a, s); break;
    case 28: func_00038830(a, s); s[0] = 0x1d;
    case 29: func_00038900(a, s); break;
    case 30: func_00039100(a, s); s[0] = 0x1f;
    case 31: func_00039140(a, s); break;
    case 67: func_0002DA10(a, s); break;
    case 33: func_00039190(a, s); s[0] = 0x22; break;
    case 35: func_000391B0(a, s); s[0] = 0x24;
    case 36: func_00039220(a, s); break;
    case 37: func_00039380(a, s); s[0] = 0x26;
    case 38: func_00039550(a, s); break;
    case 76: func_000397C0(a, s); if (s[0] != 0x4d) break;
    case 77: func_00039960(a, s); break;
    case 39: func_000399F0(a, s); s[0] = 0x28;
    case 40: func_00039AA0(a, s); break;
    case 41: func_00039C70(a, s); s[0] = 0x2a;
    case 42: func_00039D30(a, s); break;
    case 43: func_00039F90(a, s); s[0] = 0x2c; break;
    case 44: func_0003A470(a, s); break;
    case 45: func_0003A570(a, s); break;
    case 46: func_0003A630(a, s); s[0] = 0x2f;
    case 47: func_0003A710(a, s); break;
    case 48: func_0003AD10(a, s); s[0] = 0x31;
    case 49: func_0003AEB0(a, s); break;
    case 50: func_0003B8D0(a, s); s[0] = 0x33;
    case 51: func_0003B990(a, s); break;
    case 52: func_0003BBE0(a, s); break;
    case 53: func_0003BC70(a, s); break;
    case 54: func_0003BCD0(a, s); break;
    case 55: func_0003BD10(a, s); s[0] = 0x38;
    case 56: func_0003BED0(a, s); break;
    case 57: func_0003C710(a, s);
    case 58: func_0003C840(a, s); break;
    case 59: func_0003C960(a, s); break;
    case 60: func_0003CA30(a, s); break;
    case 61: func_0003CB30(a, s); break;
    case 62: func_0003CC40(a, s); break;
    case 64: func_0003CCC0(a, s);
    case 63: func_0003CDA0(a, s); break;
    case 70: func_0003D4F0(a, s); s[0] = 0x47;
    case 71: func_0003D6C0(a, s); break;
    case 72: func_00039260(a, s); s[0] = 0x49;
    case 73: func_00039330(a, s); break;
    case 74: func_0003D8E0(a, s); s[0] = 0x4b;
    case 75: func_0003DA60(a, s); break;
    case 78: func_0003E500(a, s); s[0] = 0x4f; break;
    case 79: func_0003E540(a, s); break;
    case 80: func_0003E840(a, s); s[0] = 0x51; break;
    case 81: func_0003E880(a, s); break;
    case 82:
        func_0003EA20(a, s);
        s[0] = 0x53;
        func_0006F7F0(1, 0.04f);
        D_002EE758 = 1;
        break;
    case 83: func_0003EA60(a, s); break;
    case 84:
        func_0003EAF0(a, s);
        s[0] = 0x55;
        func_0006F7F0(2, 0.04f);
        D_002EE758 = 0;
        break;
    case 85: func_0003EB30(a, s); func_0006F820(); break;
    case 86: func_00045550(a, s); break;
    case 87: func_0003EBB0(a, s); s[0] = 0x58; break;
    case 88: func_0003EC00(a, s); break;
    case 66: return;
    }
    b = (int *)a + 0x54;
    if (D_002EE758)
        func_0006F820();
    if (s[0] != old && old != 0x1a && s[0xc8] == 6)
        func_00092300();
    if (D_0031151C > 0) {
        if (s[0] == 0x43 || D_002EEAAC) {
            func_00088A50(*(int *)(a + 0x2c), 1.0f, 1);
            memset(b, 0, 0x2c);
        }
        if (!*(char *)(b + 9))
            goto clear_timer;
        if (b[10] != 10) {
            s[0x81] = 0;
            if (b[4] != 0 && (((float *)b)[7] != 0.0f || ((float *)b)[6] != 0.0f))
{
                int sound = sound_find(g_player, &D_001D4D0C);
                sound_play(sound, 0);
            }
        }
        o = b[4];
        int kind = 0;
        if (o != 0)
            kind = *(unsigned char *)(o + 0x13);
        switch (kind) {
        case 0x27:
            *((char *)s + 0x1a1) = 1;
            break;
        case 0x21:
            if (((float *)b)[7] != 0.0f) {
                if (!(D_00311512 & 2))
                    func_000A4010(D_0031151C - (unsigned char)((float *)b)[7]);
                func_000ECB20(0, 60.0f, 0.2f);
            }
            if (!D_0031151C)
                *((char *)s + 0x1a0) = 1;
            if (!*((char *)s + 0x1a0))
                func_000120B0(b, 0.5f, 1, 1);
            goto callback;
        case 0x3f:
            n = (unsigned char)func_00011D80(a);
            if (!n)
                break;
            if (!(D_00311512 & 2))
                func_000A4010(D_0031151C - n);
            func_000ECB20(0, 60.0f, 0.2f);
            if (!D_0031151C)
                *((char *)s + 0x1a0) = 1;
            if (!*((char *)s + 0x1a0))
                func_000120B0((void *)(a + 0x150), 0.5f, 1, 1);
        callback:
            if (D_002EAF80) {
                Message msg;
                msg.pos.x = *(float *)(a + 0x150);
                msg.pos.y = *(float *)(a + 0x154);
                msg.pos.z = *(float *)(a + 0x158);
                msg.zero[2] = 0.0f;
                msg.zero[1] = 0.0f;
                msg.zero[0] = 0.0f;
                msg.who = *(int *)(a + 0x160);
                msg.obj = a;
                D_002EAF80(&msg);
            }
            break;
        case 0x44:
            if (D_00311512 & 2)
                break;
            func_000A4010(D_0031151C - 2);
            if (!D_0031151C)
                *((char *)s + 0x1a0) = 1;
            if (!*((char *)s + 0x1a0))
                func_000120B0((void *)(a + 0x150), 2.0f, 1, 1);
            func_000ECB20(0, 60.0f, 0.2f);
            break;
        default:
            if (b[10] == 10) {
                ((float *)s)[0x81] = ((float *)s)[0x81] + 1.0f;
                if (!(((float *)s)[0x81] >= 5.0f))
                    break;
                if (s[0] == 5 && s[0xc4] != 6)
                    break;
                func_0003F820(a, s);
                if (!(D_00311512 & 2)) {
                    func_000A4010(D_0031151C - (unsigned char)func_00011D80(a));
                    if (!D_0031151C)
                        *((char *)s + 0x1a0) = 1;
                }
                func_000ECB20(0, 60.0f, 0.2f);
                s[0] = 0x23;
            clear_timer:
                s[0x81] = 0;
                *(char *)(a + 0x174) = 0;
                *(int *)(a + 0x160) = 0;
                goto done;
            } else {
                bl = 0;
                n = (unsigned char)func_00011D80(a);
                if (n) {
                    if (!(D_00311512 & 2))
                        func_000A4010(D_0031151C - n);
                    func_000ECB20(0, 60.0f, 0.2f);
                    bl = 1;
                }
                n = (unsigned char)func_00011D40(a);
                if (n) {
                    if (!(D_00311512 & 2))
                        func_000A4010(D_0031151C - n);
                    func_000ECB20(0, 60.0f, 0.2f);
                    bl = 1;
                }
                if (!D_0031151C)
                    *((char *)s + 0x1a0) = 1;
                o = *(int *)(a + 0x160);
                if (o == 0)
                    goto damage;
                if (*(char *)(o + 0x13) == 0x4e || *(char *)(o + 0x13) == 0x30) {
                    s[0] = 3;
                } else {
                    if (*(char *)(o + 0x15) != 0x47)
                        goto damage;
                    {
                        Vec4 local;
                        func_001100A0(*(int *)(o + 0x2c), &h);
                        func_0012F730(&local.x, *(int *)(a + 0x160) + 0xe8, h);
                        if (!(((float *)s)[0x11] > local.y))
                            goto damage;
                    }
                }
                func_00099EB0(a + 0x170);
                goto check_state;
            damage:
                if (!bl)
                    break;
                b = (int *)(a + 0x150);
                if (!*((char *)s + 0x1a0))
                    func_000120B0(b, 2.0f, 1, 1);
                else
                    func_000120B0(b, 2.0f, 0, 0);
                if (D_002EAF80) {
                    Message msg;
                    msg.pos.x = ((float *)b)[0];
                    msg.pos.y = ((float *)b)[1];
                    msg.pos.z = ((float *)b)[2];
                    msg.zero[2] = 0.0f;
                    msg.zero[1] = 0.0f;
                    msg.zero[0] = 0.0f;
                    msg.who = b[4];
                    msg.obj = a;
                    D_002EAF80(&msg);
                }
            check_state:
                if (s[0] == 3 || s[0] == 0x2a || s[0] == 0x29 || s[0] == 5 || s[0] == 0x15 || s[0] == 0x17 ||
                    s[0] == 0x28 || s[0] == 0x19 || s[0] == 0x11 || s[0] == 0x3a || s[0] == 0x31 || s[0] == 0x58 || s[0] == 0x3f) {
                    if ((s[0] == 0x11 || s[0] == 0x17) &&
                        ((float *)s)[0xcd] - ((float *)s)[0x11] > *(float *)(a + 0xf8))
                        break;
                    func_0003F820(a, s);
                    o = *(int *)(a + 0x160);
                    if (o != 0) {
                        if (*((char *)s + 0x1a0))
                            break;
                        if (s[0] == 3 || s[0] == 0x2a || s[0] == 0x29 || s[0] == 0x15 || s[0] == 0x19 ||
                            s[0] == 0x3a || s[0] == 0x58 || s[0] == 0x3f) {
                            float *r = object_get_property(o, &D_001D4D00, 0);
                            if (r != 0 && *(int *)r == 0x3f800000) {
                                func_000454B0(*(int *)(a + 0x160));
                                break;
                            }
                        }
                    }
                    if (*((char *)s + 0x1a0))
                        break;
                    o = *(int *)(a + 0x160);
                    if (o != 0 && *(char *)(o + 0x15) == 0x41 && *(float *)(a + 0x168) != 0.0f)
                        break;
                    vec3_scale(s + 0x53, s + 0xc, -300.0f);
                    o = *(int *)(a + 0x160);
                    if (o != 0) {
                        if (*(char *)(o + 0x15) == 0x25) {
                            int *os = *(int **)(o + 0x110);
                            ((float *)s)[0x53] = -((float *)os)[7];
                            s[0x54] = 0;
                            ((float *)s)[0x55] = -((float *)os)[8];
                            func_0012ECA0(s + 0x53, 500.0f);
                        } else {
                            int h2;
                            Vec4 mine, his;
                            func_001100A0(*(int *)(a + 0x2c), &h);
                            mine.x = *(float *)(a + 0xe8);
                            mine.y = *(float *)(a + 0xec);
                            mine.z = *(float *)(a + 0xf0);
                            func_0012F7A0(&mine.x, h);
                            o = *(int *)(a + 0x160);
                            his.x = *(float *)(o + 0xe8);
                            his.y = *(float *)(o + 0xec);
                            his.z = *(float *)(o + 0xf0);
                            func_001100A0(*(int *)(o + 0x2c), &h2);
                            func_0012F7A0(&his.x, h2);
                            d.x = mine.x - his.x;
                            d.y = 0.0f;
                            d.z = mine.z - his.z;
                            func_0012EA60(&d.x);
                            vec3_scale(s + 0x53, &d, 500.0f);
                        }
                    }
                    if (s[0] != 5) {
                        *((char *)s + 0x1a5) = 1;
                        s[0] = 4;
                        s[0x104] = 0x3f800000;
                        *((char *)s + 0x347) = 0;
                        *((char *)s + 0x346) = 0;
                    } else if (s[0xc4] < 5) {
                        *((char *)s + 0x347) = 1;
                    } else {
                        *((char *)s + 0x1a5) = 1;
                        s[0x26] = 0;
                        s[0x27] = 0;
                        s[0x28] = 0;
                    }
                }
                *(char *)(a + 0x174) = 0;
                *(int *)(a + 0x160) = 0;
                goto done;
            }
        }
        *(char *)(a + 0x174) = 0;
        *(int *)(a + 0x160) = 0;
    }
done:
    if (func_000B5650(5)) {
        int *ps = *(int **)(D_003227D0 + 0x110);
        Vec4 local;
        int r;
        local.x = *(float *)(a + 0xe8);
        local.y = *(float *)(a + 0xec);
        local.z = *(float *)(a + 0xf0);
        func_0012F7A0(&local.x, (int)(s + 4));
        r = func_000E3BB0(ps, D_003080FC);
        if (r != 0) {
            d.x = local.x - ((float *)ps)[0x38d];
            d.y = 0.0f;
            d.z = 0.0f;
            func_001100A0(*(int *)(*(int *)(r + 0x10) + 0x2c), &h);
            vec3_rotate(&d.x, h);
            vec3_add_to(s + 0x10, &d.x);
        } else {
            ((float *)s)[0x10] = ((float *)s)[0x10] - (local.x - ((float *)ps)[0x38d]);
        }
        ((float *)s)[0x12] = func_000E6D80(((float *)s)[0x12]);
    }
    vec3_sub(s + 0x29, s + 0x10, s + 0x20);
    func_0012ECA0(s + 0x29, (float)D_001E4618);
    func_001105E0(*(int *)(a + 0x2c), s + 4, 1);
    s[0x4a] = 0;
    s[0x4b] = 0;
    s[0x4c] = 0;
    func_00011CB0(&D_002EDC70, s + 4);
    D_002EDCB0 = *(int *)(a + 0xf4);
    D_002EDCB4 = *(int *)(a + 0xf8);
    D_002EDCB8 = *(int *)(a + 0xfc);
    center.x = *(float *)(a + 0xe8);
    center.y = *(float *)(a + 0xec);
    center.z = *(float *)(a + 0xf0);
    func_0012F7A0(&center.x, (int)(s + 4));
    D_002EDCA0 = center.x;
    D_002EDCA4 = center.y;
    D_002EDCA8 = center.z;
    if (D_002EDDA0) {
        func_0002E070(a, s);
        D_002EDDA0 = 1;
    }
    if (s[0] != 5 && s[0] != 4 && s[0] != 0x1d && s[0] != 0x1c && s[0] != 0xb && s[0] != 0xa)
        *((char *)s + 0x1aa) = 1;
    if (D_002EEA9C + 1.0f <= D_00307DB4 && ((float *)s)[0x27] <= D_001D3B18) {
        if ((s[0] == 0xb && D_001E3A48 + D_001D2808 < D_00307DB4) ||
            (s[0] == 5 && s[0xc4] == 8 && D_001E3A48 + D_001D29F4 < D_00307DB4)) {
            if (!func_000B5650(4) || !func_000C2BF0())
                func_00044E50();
            D_002EEA9C = D_00307DB4;
        }
    }
    ((float *)s)[0x7d] = ((float *)s)[0x7d] - D_001E461C;
    if (((float *)s)[0x7d] < 0.0f)
        s[0x7d] = 0;
    if (func_000B5650(5))
        func_000E6CD0();
}
