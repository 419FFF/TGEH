#include "common.h"

/* 8 functions from 0x0002DF20 to 0x0002ED28, found by Ghidra. */

struct V3_2E070 { float x, y, z; };
struct Blk2DF20 { int d[0x118]; };
extern Blk2DF20 _D_002ED780;
extern char _D_002EDBF4, _D_002EDBF5, _D_00307D6C;
extern int _D_002EDBE0, _D_002EDBE4, _D_002EDBE8, _D_002EDBF0;

#pragma optimize("y", on)
extern void __cdecl _func_0009C1F0(int, int);
extern void __cdecl _func_00110330(int, int);
extern void __cdecl _func_00099EB0(int);
extern void __cdecl _func_00088A50(int, float, int);
extern void __cdecl anim_play(int, int, int, int, int, int);
extern void __cdecl _func_000A2350(int, int);

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern int D_00307DF8, D_00313B54, D_002EEC00, D_003251B8, D_00325200, D_00325150;
extern int *D_002EAF84, *D_002EAF88;
extern char D_001D3BF4;
char _func_000B5650(int);
void _func_0005CCC0(int);
char _func_00011D20(int);
char _func_0007D5B0(int);
void _func_00110060(int, void *);
void _func_001100A0(int, float **);
void _func_0012F7A0(float *, float *);
void _func_0012F730(int, float *, void *);
void _func_0012E6D0(float *, float *, float *);
void _func_000120B0(int, float, int, int);
int *_func_0009C7A0(int, char *, int);
void _func_00107C40(int, int, int);
#define COPY_POS(d, s) d[0] = *(float *)((s) + 0xe8); d[1] = *(float *)((s) + 0xec); d[2] = *(float *)((s) + 0xf0);
#define HIT_START(kind) \
    memset((void *)(D_00307DF8 + 0x150), 0, 0x2c); \
    *(char *)(D_00307DF8 + 0x174) = 1; \
    *(int *)(D_00307DF8 + 0x160) = obj; \
    *(int *)(D_00307DF8 + 0x178) = kind; \
    COPY_POS(v, D_00307DF8) \
    _func_00110060(*(int *)(D_00307DF8 + 0x2c), m); \
    _func_0012F730(D_00307DF8 + 0x150, v, m);
#define HIT_NOTIFY() \
    _func_00107C40(D_003251B8, D_00307DF8, obj); \
    _func_00107C40(D_00325200, D_00307DF8, obj); \
    _func_00107C40(D_00325150, D_00307DF8, obj);
#define VEC COPY_POS
#define HIT_BEGIN HIT_START
#define HIT_SEND HIT_NOTIFY
#pragma optimize("", on)

/* 8 functions from 0x0002DF20 to 0x0002ED28, found by Ghidra. */

extern char _D_002EDBF4, _D_002EDBF5, _D_00307D6C;
extern int _D_002EDBE0, _D_002EDBE4, _D_002EDBE8, _D_002EDBF0;

#pragma optimize("y", on)
extern void __cdecl _func_0009C1F0(int, int);
extern void __cdecl _func_00110330(int, int);
extern void __cdecl _func_00099EB0(int);
extern void __cdecl _func_00088A50(int, float, int);
extern void __cdecl anim_play(int, int, int, int, int, int);
extern void __cdecl _func_000A2350(int, int);

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
static __forceinline float hit_amount_2E300(int obj)
{
    if (*(char *)(obj + 0x15) == 0x1a) {
        int n = *(int *)(*(int *)(obj + 0x110) + 0x31c);
        if (n != 0)
            return (float)n;
        return 0.0f;
    }
    return 1.0f;
}
extern int D_00307DF8, D_00313B54, D_002EEC00, D_003251B8, D_00325200, D_00325150;
extern int *D_002EAF84, *D_002EAF88;
extern char D_001D3BF4;
char _func_000B5650(int);
void _func_0005CCC0(int);
char _func_00011D20(int);
char _func_0007D5B0(int);
void _func_00110060(int, void *);
void _func_001100A0(int, float **);
void _func_0012F7A0(float *, float *);
void _func_0012F730(int, float *, void *);
void _func_0012E6D0(float *, float *, float *);
void _func_000120B0(int, float, int, int);
int *_func_0009C7A0(int, char *, int);
void _func_00107C40(int, int, int);
#define COPY_POS(d, s) d[0] = *(float *)((s) + 0xe8); d[1] = *(float *)((s) + 0xec); d[2] = *(float *)((s) + 0xf0);
#define HIT_START(kind) \
    memset((void *)(D_00307DF8 + 0x150), 0, 0x2c); \
    *(char *)(D_00307DF8 + 0x174) = 1; \
    *(int *)(D_00307DF8 + 0x160) = obj; \
    *(int *)(D_00307DF8 + 0x178) = kind; \
    COPY_POS(v, D_00307DF8) \
    _func_00110060(*(int *)(D_00307DF8 + 0x2c), m); \
    _func_0012F730(D_00307DF8 + 0x150, v, m);
#define HIT_NOTIFY() \
    _func_00107C40(D_003251B8, D_00307DF8, obj); \
    _func_00107C40(D_00325200, D_00307DF8, obj); \
    _func_00107C40(D_00325150, D_00307DF8, obj);
static __forceinline bool float_equal(float a, float b) { return a == b; }
static __forceinline bool is_zero(float a) { return a == 0.0f; }
static __forceinline bool float_differs(const float &a, const float &b) { return a != b; }
#define VEC COPY_POS
#define HIT_BEGIN HIT_START
#define HIT_SEND HIT_NOTIFY

void __cdecl _func_0002E300(int param_1)
{
    extern float D_001D27B8;
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float v[4];
    int state = *(int *)(D_00307DF8 + 0x110);
    int other = *(int *)(*(int *)(param_1 + 4) + 4);
    if (other != 0) {
        switch (D_00313B54) {
        case 7:
            if (other == *D_002EAF84)
                *(int *)(state + 0x21c) = other;
            break;
        case 3:
            if (other == *D_002EAF84 || other == *D_002EAF88)
                *(int *)(state + 0x21c) = other;
            break;
        }
    }
    if (*(int *)state == 5 && *(int *)(state + 0x310) == 8)
        return;
    int obj = *(int *)(*(int *)(param_1 + 4) + 8);
    if (obj == 0 || *(char *)(obj + 0x12) != 1)
        return;
    if (D_002EEC00 == 4 && !_func_000B5650(0xc))
        _func_0005CCC0(3);
    switch (*(unsigned char *)(obj + 0x13)) {
    case 0x4b: {
        if (_func_00011D20(D_00307DF8) || _func_00011D20(obj))
            break;
        float scale = hit_amount_2E300(obj);
        if (D_001D27B8 != scale && _func_0007D5B0(obj)) {
            HIT_BEGIN(0)
            *(float *)(D_00307DF8 + 0x16c) = scale;
            HIT_SEND()
        }
        break;
    }
    case 0x17: {
        int *st = *(int **)(obj + 0x110);
        if (*st != 0)
            break;
        if (*(float *)(state + 0xa8) < 0.0f) {
            float *m1, *m2;
            float diff[3], v2[3];
            _func_001100A0(*(int *)(D_00307DF8 + 0x2c), &m1);
            VEC(v, D_00307DF8)
            _func_0012F7A0(v, m1);
            VEC(v2, obj)
            _func_001100A0(*(int *)(obj + 0x2c), &m2);
            _func_0012F7A0(v2, m2);
            _func_0012E6D0(diff, v, v2);
            if (diff[1] > 0.0f) {
                *st = 1;
                _func_000120B0(obj + 0x150, 0.25f, 0, 0);
                return;
            }
        }
    }
    case 0x19:
    case 0x1a:
    case 0x26:
        if (_func_00011D20(D_00307DF8) || _func_00011D20(obj))
            break;
        HIT_BEGIN(0)
        if (_func_0009C7A0(obj, &D_001D3BF4, 0))
            *(float *)(D_00307DF8 + 0x16c) = 1.0f;
        HIT_SEND()
        if (*(char *)(obj + 0x15) == 0x47)
            *(char *)(*(int *)(obj + 0x110) + 0x19) = 1;
        break;
    case 0x4d:
        if (!_func_00011D20(D_00307DF8)) {
            HIT_BEGIN(1)
            int *p = _func_0009C7A0(obj, &D_001D3BF4, 0);
            if (p)
                *(int *)(D_00307DF8 + 0x16c) = *p;
            HIT_SEND()
        }
    case 0x22:
        if (_func_00011D20(D_00307DF8))
            break;
        HIT_BEGIN(0)
        *(float *)(D_00307DF8 + 0x16c) = 1.0f;
        HIT_SEND()
        break;
    }
}
#undef VEC
#undef HIT_BEGIN
#undef HIT_SEND
#pragma optimize("p", off)
#pragma optimize("", on)
