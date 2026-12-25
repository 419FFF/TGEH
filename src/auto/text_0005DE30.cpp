/* 4 functions from 0x0005DE30 to 0x0005EB11, found by Ghidra. */
#include "common.h"

struct V3 { float x, y, z; };

struct CameraScratch5E650 {
    int transform;
    V3 temp;
    int unused0;
    V3 probe;
    int unused1;
    V3 clipped;
    int unused2;
    V3 raised;
    int unused3;
};
__declspec(align(16)) struct M5DE { int f[16]; };
extern V3 D_002EEE58, D_002EEE94, g_cameraPosition;
extern float D_002EEECC, D_002EEEDC, D_001D27B8, D_001D2E24, D_001D29E0;
void func_0012E760(V3*);
char func_00060700();
char func_0005E1C0();
double func_0012E9D0(void*);
void vec3_add(V3*, V3*, V3*);
char func_00060C20(V3*, V3*, V3*);
void func_0012E650(V3*, V3*);
float vec3_length(V3*);
void func_0012ECA0(V3*, float);

struct CollisionList {
    int buffer; unsigned int count; int capacity; int stride;
    char active; int used; char f18; int f1c; char f20; V3 normal; float depth;
    void Begin(int b) { active = 1; used = 0; f18 = 0; f1c = 0; f20 = 0; buffer = b; capacity = 1000; stride = 0x40; count = 0; normal.x = normal.y = normal.z = 0.0f; depth = 0.0f; }
    void End() { active = 0; used = 0; f18 = 0; f1c = 0; f20 = 0; buffer = 0; capacity = 0; stride = 0; count = 0; normal.x = normal.y = normal.z = 0.0f; depth = 0.0f; }
};
struct V4i { int x, y, z, w; };

#pragma optimize("y", on)
char func_0005DE30(void)
{
  extern int D_002EEF10, D_002EEF0C, D_002EEF14;
  extern int *D_002EEF74;
  extern unsigned int D_002EEF78;
  extern int D_00313B1C;
  extern char D_0032F720, D_0032F728, D_0032F730;
  extern int D_0032F724, D_0032F72C, D_0032F710, D_0032F718, D_0032F71C, D_0032F714;
  extern V3 D_0032F734;
  extern float D_0032F740;
  extern float D_002EEE68, D_001D314C;
  int func_0012F120(...); int func_00110060(...); int func_0012F4C0(...); int func_0011AF80(...);
  int vec3_sub(...); int func_0012EE00(...); float func_0012EA60(...); float func_0012E8C0(...);
  int func_0005D780(...); int vec3_add_to(...);
  char moved;
  unsigned int pass;
  char changed;
  unsigned int i;
  int n, p, cnt;
  float d;
  M5DE m120;
  int d8[18];
  char m90[0x40];
  char m50[0x40];
  char v144[12], v138[12], v12c[12], v154[12];
  func_0012F120(&m120);
  m120.f[12] = *(int *)&g_cameraPosition;
  m120.f[14] = D_002EEF10;
  m120.f[13] = D_002EEF0C;
  m120.f[15] = D_002EEF14;
  moved = 0;
  pass = 0;
  do {
    changed = 0;
    D_0032F720 = 1;
    D_0032F724 = 0;
    D_0032F728 = 0;
    D_0032F72C = 0;
    D_0032F730 = 0;
    D_0032F710 = D_00313B1C;
    D_0032F718 = 1000;
    D_0032F71C = 0x40;
    D_0032F714 = 0;
    D_0032F734.z = 0.0f;
    D_0032F734.y = 0.0f;
    D_0032F734.x = 0.0f;
    D_0032F740 = 0.0f;
    for (i = 0; i < D_002EEF78; i++) {
      if ((*(unsigned char *)(D_002EEF74[i] + 0xd0) & 2) == 0) {
        m120.f[12] = *(int *)&g_cameraPosition;
        m120.f[13] = D_002EEF0C;
        m120.f[14] = D_002EEF10;
        m120.f[15] = D_002EEF14;
        func_00110060(D_002EEF74[i], m90);
        func_0012F4C0(m50, &m120, m90);
        func_0011AF80(D_002EEF74[i], m50, D_002EEE68, m90);
      }
    }
    cnt = D_0032F714;
    if (D_0032F714 != 0) {
      n = D_0032F714;
      p = D_0032F710;
      do {
        vec3_sub(v12c, p + 0x10, p);
        vec3_sub(v138, p + 0x20, p);
        func_0012EE00(v144, v12c, v138);
        func_0012EA60(v144);
        vec3_sub(v154, &g_cameraPosition, p);
        d = func_0012E8C0(v154, v144);
        if (d < D_002EEE68 && D_001D27B8 < d) {
          func_0012ECA0((V3 *)v144, (D_002EEE68 + D_001D314C) - d);
          d8[0] = p;
          func_0012E650((V3 *)p, &g_cameraPosition);
          func_0012E650((V3 *)(d8[0] + 0x10), &g_cameraPosition);
          func_0012E650((V3 *)(d8[0] + 0x20), &g_cameraPosition);
          func_0005D780(d8, v154);
          vec3_add_to((V3 *)&g_cameraPosition, (V3 *)v154);
          func_0012EA60(v154);
          func_0012ECA0((V3 *)v154, D_002EEE68 + D_001D314C);
          func_0012E650(&g_cameraPosition, (V3 *)v154);
          changed = 1;
          moved = 1;
        }
        p += 0x40;
      } while (--n != 0);
    }
    D_0032F720 = 0;
    D_0032F724 = 0;
    D_0032F728 = 0;
    D_0032F72C = 0;
    D_0032F730 = 0;
    D_0032F710 = 0;
    D_0032F718 = 0;
    D_0032F71C = 0;
    D_0032F714 = 0;
    D_0032F734.z = 0.0f;
    D_0032F734.y = 0.0f;
    D_0032F734.x = 0.0f;
    D_0032F740 = 0.0f;
  } while (cnt != 0 && ++pass < 0xb && changed);
  return moved;
}

char func_0005E1C0()
{
    int func_0012E6D0(...);
    extern float D_002EEF08[3];
    extern char D_002EEE84, D_002EEF29, D_002EEF28;
    extern int D_00307D08, D_00313A90, D_00313AC4, D_00307DF8, D_002EED64;
    extern V3 D_002EEEBC;
    extern float D_001D27B0, D_002EEE8C, D_001E461C, D_001D31C8, D_001D27EC;
    extern float D_001D3FA8, D_001D3324, D_001D29F4, D_002EEEE0;
    extern float D_002EEE90;
    float func_0012E870(V3*, V3*);
    float func_00131210(float);
    float func_00131610(float, float);
    void func_001100A0(int, float*);
    void func_0012F6D0(V3*, float);
    void func_0012F120(float*);
    void func_0012FE20(float*, float, float, float);
    void func_0012F5B0(V3*, V3*, float*);
    void func_0012E590(V3*, V3*);
    void func_0005DBE0(V3*);
    struct V4 { float x, y, z, w; };
    struct Cmp { static __forceinline int differs(float x, float y) { return x != y; } };
    struct Axis { float value; int pad[5]; };
    struct Input { int pad[4]; Axis *axes; };
    float a, b;
    V4 vv;
    __declspec(align(16)) V4 qq;
    float m[16];
    V3* v = (V3*)&vv;
    V3* q = (V3*)&qq;

    if (D_002EEE84)
        return 1;
    Axis *axes = ((Input*)D_00307D08)->axes;
    a = D_00313A90[axes].value;
    b = D_00313AC4[axes].value;
    if (func_0012E870(&D_002EEE94, &D_002EEEBC) > D_001D27B0) {
        D_002EEE8C = 0.0f;
        D_002EEE90 = 0.0f;
        D_002EEF29 = 0;
    } else {
        D_002EEF29 = 1;
    }
    if (func_00131210(a) > D_001D29E0 || func_00131210(b) > D_001D29E0) {
        D_002EEE8C = 0.0f;
        D_002EEE90 = 0.0f;
        D_002EEF29 = 0;
    }
    if (Cmp::differs(D_002EEE8C, -1.0f)) {
        D_002EEE8C += D_001E461C;
    }
    float th = D_001D31C8;
    if (**(int**)(D_00307DF8 + 0x110) == 0x58)
        th = D_001D27EC;
    if (D_002EEE8C > th) {
        func_001100A0(*(int*)(D_002EED64 + 0x2c), &a);
        func_0012E6D0(v, &D_002EEF08, &D_002EEE94);
        func_0012F6D0(v, a);
        a = func_00131610(v->x, -v->z) * D_001D3FA8;
        if (a < D_001D3324)
            a = -2.0f;
        else if (a > D_001D29F4)
            a = 2.0f;
    }
    if (D_002EEF28) {
        D_002EEF28 = 0;
    } else if (Cmp::differs(a, 0.0f)) {
        func_0012E6D0(v, &D_002EEF08, &D_002EEE94);
        func_0012F120(m);
        func_0012FE20(m, 0.0f, a * -0.05f, 0.0f);
        func_0012F5B0(q, v, m);
        func_0012E650(q, v);
        func_0012E590(&D_002EEE58, q);
    }
    if (Cmp::differs(b, 0.0f)) {
        func_0005DBE0(v);
        func_0012E650(&D_002EEE58, v);
        D_002EEEE0 = D_002EEEE0 - b * 0.05f;
        if (D_002EEEE0 < 0.0f)
            D_002EEEE0 = 0;
        else if (D_002EEEE0 > D_001D29F4)
            D_002EEEE0 = 2.0f;
        func_0005DBE0(v);
        func_0012E590(&D_002EEE58, v);
    }
    return 1;
}

char func_0005E4B0()
{
    struct { V3 v; int unused; } probe;
    V3* p = &probe.v;
    func_0012E760(&D_002EEE58);
    if (!func_00060700())
        return 0;
    if (!func_0005E1C0())
        return 0;
    if (func_0012E9D0(&D_002EEECC) == D_001D27B8 && func_0012E9D0(&D_002EEE58) == D_001D27B8)
        return 1;
    vec3_add(p, &g_cameraPosition, &D_002EEE58);
    if (func_00060C20(&g_cameraPosition, p, 0)) {
        if (func_00060C20(&D_002EEE94, p, p)) {
            func_0012E650(p, &D_002EEE94);
            float l = vec3_length(p);
            func_0012ECA0(p, (l - D_001D2E24) / l);
            vec3_add(p, &D_002EEE94, p);
            if (!func_00060C20(&g_cameraPosition, p, 0))
                g_cameraPosition = probe.v;
        }
        D_002EEEDC = D_002EEEDC - D_001D29E0;
        if (D_002EEEDC < D_001D27B8) {
            D_002EEEDC = 0.0f;
            func_0012E760(&D_002EEE58);
            return 1;
        }
    } else {
        g_cameraPosition = probe.v;
    }
    func_0012E760(&D_002EEE58);
    return 1;
}

void func_0005E650()
{
    extern int g_player, D_00307D08, D_00313A98, D_00313AFC;
    extern V3 D_002EEEBC, D_002EEF18;
    extern int D_002EEEA0, D_002EEEC8, D_002EEF14, D_002EEF24;
    extern int D_002EEEAC, D_002EEEA8;
    extern int* D_002EEF74;
    extern int* D_00307C08;
    extern unsigned int D_002EEF78, D_00307C04;
    extern char D_002EEF29, D_002EEEB0, D_002EEEA4;
    extern unsigned char D_002EEE84;
    extern float D_001D2B64, D_001D32C4, D_002EEED0, D_001D4F8C, D_002EEE8C, D_002EEE90;
    extern float D_002EEE88;
    void func_0005CCF0(V3*);
    void func_00060980();
    void func_0005DB00();
    void func_0005DA90(V3*);
    void func_0012E750(V3*);
    int func_001100A0(...);
    void vec3_rotate(V3*, int);
    void vec3_add_to(V3*, V3*);
    char func_00060B60(V3*, V3*, V3*);
    void func_000A2DF0(int);
    void func_0005DD10();
    void func_0005DDA0();
    float func_0012EB70(V3*, V3*);
    float func_0012E8C0(V3*, V3*);
    void vec3_sub(V3*, V3*, V3*);
    float func_0012EA60(V3*);
    void func_0005DC60();
    void func_00060AA0();
    void func_0005F310(int);

    CameraScratch5E650 work;
    V3* correction = (V3*)&D_002EEECC;
    register int* mode = *(int**)(g_player + 0x110);
    D_002EEEBC = D_002EEE94;
    D_002EEEC8 = D_002EEEA0;
    func_0005CCF0(&D_002EEE94);
    func_00060980();
    if (*mode != 0x47 && !func_0005E4B0())
        return;

    func_0005DB00();
    func_0005DA90(&work.temp);
    D_002EEEAC = *(int*)&work.temp.z;
    D_002EEEA8 = *(int*)&work.temp.y;
    D_002EEF18 = g_cameraPosition;
    D_002EEF24 = D_002EEF14;
    func_0012ECA0(correction, 0.7f);
    func_0012E750(&D_002EEE58);

    if (*mode == 0x13) {
        func_001100A0(*(int*)(g_player + 0x2c), &work.transform);
        work.probe.x = 0.0f;
        work.probe.y = 0.0f;
        work.probe.z = -400.0f;
        vec3_rotate(&work.probe, work.transform);
        vec3_add_to(&work.probe, &D_002EEE94);
        if (!func_00060B60(&g_cameraPosition, &work.probe, 0)) {
            func_0012E650(&work.probe, &g_cameraPosition);
            func_0012ECA0(&work.probe, 0.04f);
            vec3_add_to(&D_002EEE58, &work.probe);
        }
    }
    if (*mode == 0x47) {
        g_cameraPosition.x = (g_cameraPosition.x * D_001D2B64 + D_002EEE94.x) * D_001D32C4;
        g_cameraPosition.z = (g_cameraPosition.z * D_001D2B64 + D_002EEE94.z) * D_001D32C4;
        return;
    }

    if (*(short*)(*(int*)(D_00307D08 + 0x10) + D_00313A98 * 0x18 + 0x10)) {
        D_002EEE84 = !D_002EEE84;
        func_000A2DF0(D_002EEE84);
    }
    if (!D_002EEE84) {
        if (D_002EEF29 == 0) {
            func_0005DD10();
            unsigned long state = *mode;
            if (state == 0x12 || state == 0x13)
                D_002EEED0 += (D_002EEE94.y - g_cameraPosition.y) * D_001D4F8C;
            else
                func_0005DDA0();
        }
        D_002EEF29 = 0;
    } else {
        vec3_add_to(&D_002EEE58, &D_002EEE94);
        func_0012E650(&D_002EEE58, &D_002EEEBC);
        func_0012E750(correction);
    }

    if ((float)func_0012E9D0(&D_002EEE58) > 0.0f) {
        func_0012EB70(&work.temp, &D_002EEE58);
        func_0012ECA0(&work.temp, func_0012E8C0(&work.temp, correction));
        func_0012E650(correction, &work.temp);
    }
    vec3_add_to(&g_cameraPosition, correction);
    vec3_add_to(&g_cameraPosition, &D_002EEE58);

    unsigned int pass = 0;
    bool changed = true;
    do {
        if (changed == 0)
            break;
        changed = false;
        if (func_0005DE30()) {
            D_002EEE8C = -1.0f;
            D_002EEE90 = 0.0f;
            changed = true;
        }
        if (func_00060B60(&D_002EEF18, &g_cameraPosition, &g_cameraPosition)) {
            vec3_sub(&work.temp, &D_002EEF18, &g_cameraPosition);
            func_0012EA60(&work.temp);
            func_0012ECA0(&work.temp, 30.0f);
            vec3_add_to(&g_cameraPosition, &work.temp);
            D_002EEE8C = -1.0f;
            D_002EEE90 = 0.0f;
            changed = true;
        }
    } while (++pass < 10);
    func_0005DC60();

    unsigned int savedCount = D_002EEF78;
    int* savedList = D_002EEF74;
    D_002EEF74 = D_00307C08;
    D_002EEF78 = D_00307C04;
    if (func_00060B60(&D_002EEF18, &g_cameraPosition, 0))
        D_002EEEB0 = !D_002EEEB0;

    work.raised.x = g_cameraPosition.x;
    work.raised.y = g_cameraPosition.y;
    work.raised.z = g_cameraPosition.z;
    work.clipped.x = g_cameraPosition.x;
    work.clipped.y = g_cameraPosition.y;
    work.clipped.z = g_cameraPosition.z;
    work.raised.y += 10000.0f;
    if (D_002EEEB0) {
        if (!func_00060B60(&work.raised, &work.clipped, &work.clipped))
            goto restore;
        if (work.clipped.y > g_cameraPosition.y) {
            D_002EEE88 = work.clipped.y - g_cameraPosition.y;
            goto restore;
        }
        D_002EEEB0 = 0;
    }
    D_002EEE88 = 0.0f;

restore:
    D_002EEF74 = savedList;
    D_002EEF78 = savedCount;
    func_00060AA0();
    if (*(short*)(*(int*)(D_00307D08 + 0x10) + D_00313AFC * 0x18 + 0x10) && !D_002EEEA4) {
        D_002EEEA4 = 1;
        func_0005F310(0);
        D_002EEEA4 = 0;
    }
}

