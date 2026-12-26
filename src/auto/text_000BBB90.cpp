/* 10 functions from 0x000BBB90 to 0x000BCAA4, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct Plr { int d[0x7c]; };
struct BC360Params { int kind; float color[3]; int flags0; float flags1; float scale; float tail[2]; };
extern int* D_00314414;
extern int D_001D9210;
extern int D_003251A8;
extern int D_00314BD4;
extern int D_001D918C;
extern int D_001D8484;
extern int D_001D84D4;
extern int D_00313B60;
extern int D_00314300;
extern int D_00324AFC;
extern int D_0033116C;
extern int D_00314B38;
extern int g_player;
extern int D_00314B28;
extern int D_00314B24;
extern int D_00308158;
extern int D_003251A8;

#define SLOT(sym, i) (*(int *)((char *)&(sym) + (i) * 0x1f0))
#define DECLS \
  extern int D_00307D04, D_00314410, D_00314600, D_003147F0, D_003149E0, D_0031441C, D_00314418, D_00314420, D_00314424; \
  extern int D_00314428, D_00314430, D_00314434, D_0031442C, D_00314438, D_00314440, D_00314444, D_0031443C; \
  extern int D_00314448, D_00314460, D_0031444C, D_00314464, D_00314504, D_00314508, D_00314510, D_00314514, D_00314518; \
  extern float D_0031450C; \
  extern int D_0031460C, D_003147FC, D_00314B20, D_00314B30, D_00314B2C; \
  extern float D_003143C0, D_003145B0, D_003147A0, D_00314990; \
  extern int D_00314B3C[3], D_00314B48[3], D_00314310[10]; \
  extern char D_003143D0; \
  extern char D_001D93B0, D_001D9398, D_001D9380, D_001D9368, D_001D9360, D_001D9358, D_001D9350, D_001D9348; \
  extern char D_001D9338, D_001D9328, D_001D9318, D_001D9304, D_001D92F0, D_001D92DC, D_001D92C8, D_001D92B4; \
  extern char D_001D92A4, D_001D9294, D_001D9284, D_001D29C7, D_001D3BB0, D_001D3BC4, D_001D3BBC, D_001D3BA4, D_001D3B94; \
  extern char D_001D3B84, D_001D2B20, D_001D3B8C, D_001D3B74, D_001D3B64, D_001D3B54, D_001D3B44, D_001D3B3C; \
  extern char D_001D9278, D_001D926C, D_001D9264, D_001D925C, D_001D9254, D_001D9240, D_001D922C, D_001D9220; \
  int func_00116800(int); \
  int func_0009C590(void *); \
  int func_0009C6A0(int, void *); \
  int func_00110060(int, void *); \
  int func_001100D0(int, void *); \
  int func_00110300(...); \
  int func_00110330(int, int); \
  int vec3_sub(void *, void *, void *); \
  float func_00131220(float); \
  int func_00131990(...); \
  int func_000A1BB0(int, void *); \
  int func_0009D3E0(int); \
  int func_0009CBF0(int, void *); \
  int func_0013E469(...); \
  int func_0009CBE0(void *); \
  int func_0009CC90(int, void *); \
  int func_00116820(void);
#define VOL(x) (*(volatile int *)&(x))
#define INT(x) (*(int *)&(x))
#define B _ReadWriteBarrier();
#define P460 P460X(INT, INT, INT, INT)
#define P460X(a, b, c, d) \
    a(SLOT(D_00314460, i)) = func_00110300(*(int *)(b(SLOT(D_00314418, i)) + 0x2c), &D_001D9328, 0x18); \
    c(SLOT(D_0031444C, i)) = func_0009C6A0(d(SLOT(D_00314418, i)), &D_001D9318);
#define BARRIER_ONE
#define BARRIER_TWO _ReadWriteBarrier();
#define ALL(b0, b1, b2, b3, b4) \
{ \
  FIRST \
  for (i = 0; i < 4; i++) { \
    HEAD \
    b0 \
    SLOT(D_00314428, i) = INT(m1[12]); \
    SLOT(D_0031442C, i) = INT(m1[13]); \
    SLOT(D_00314430, i) = INT(m1[14]); \
    SLOT(D_00314434, i) = INT(m1[15]); \
    b1 \
    func_001100D0(*(int *)(SLOT(D_00314424, i) + 0x2c), m1); \
    b2 \
    SLOT(D_00314438, i) = INT(m1[12]); \
    SLOT(D_0031443C, i) = INT(m1[13]); \
    SLOT(D_00314440, i) = INT(m1[14]); \
    SLOT(D_00314444, i) = INT(m1[15]); \
    b3 \
    SLOT(D_00314448, i) = func_00110300(*(int *)(SLOT(D_00314418, i) + 0x2c), &D_001D9338, 0x18); \
    b4 \
    MIDDLE \
  } \
  TAIL \
}
#define C1(a, b, c, d, e, f, g, h, l) \
    a(SLOT(D_00314428, i)) = b(m1[12]); \
    c(SLOT(D_0031442C, i)) = d(m1[13]); \
    e(SLOT(D_00314430, i)) = f(m1[14]); \
    g(SLOT(D_00314434, i)) = h(m1[15]); \
    func_001100D0(*(int *)(l(SLOT(D_00314424, i)) + 0x2c), m1);
#define C1B \
    SLOT(D_00314428, i) = INT(m1[12]); \
    SLOT(D_0031442C, i) = INT(m1[13]); \
    SLOT(D_00314430, i) = INT(m1[14]); \
    SLOT(D_00314434, i) = INT(m1[15]); \
    B \
    func_001100D0(*(int *)(SLOT(D_00314424, i) + 0x2c), m1);
#define C2(a, b, c, d, e, f, g, h, l, sep) \
    a(SLOT(D_00314438, i)) = b(m1[12]); \
    c(SLOT(D_0031443C, i)) = d(m1[13]); \
    e(SLOT(D_00314440, i)) = f(m1[14]); \
    g(SLOT(D_00314444, i)) = h(m1[15]); \
    sep \
    SLOT(D_00314448, i) = func_00110300(*(int *)(l(SLOT(D_00314418, i)) + 0x2c), &D_001D9338, 0x18);
#define M4(st, l0, l1, l2, l3, a, b, c, d, l) \
    a(SLOT(D_00314438, i)) = l0(m1[12]); \
    st = l1(m1[13]); \
    c(SLOT(D_00314440, i)) = l2(m1[14]); \
    d(SLOT(D_00314444, i)) = l3(m1[15]); \
    SLOT(D_00314448, i) = func_00110300(*(int *)(l(SLOT(D_00314418, i)) + 0x2c), &D_001D9338, 0x18);
#define N2 C2(INT, INT, INT, INT, INT, INT, INT, INT, INT, B)
#define N3 C2(INT, INT, INT, INT, INT, INT, INT, INT, VOL, B)
#define V1 C1(INT, INT, INT, INT, INT, INT, VOL, INT, VOL)
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)
#define W _WriteBarrier();
#define C2S(a, b, c, d, e, f, g, h, l, s0, s1, s2, s3) \
    a(SLOT(D_00314438, i)) = b(m1[12]); s0 \
    c(SLOT(D_0031443C, i)) = d(m1[13]); s1 \
    e(SLOT(D_00314440, i)) = f(m1[14]); s2 \
    g(SLOT(D_00314444, i)) = h(m1[15]); s3 \
    SLOT(D_00314448, i) = func_00110300(*(int *)(l(SLOT(D_00314418, i)) + 0x2c), &D_001D9338, 0x18);
struct V4 { float x, y, z, w; };
struct I4 { int x, y, z, w; };
struct VC { float x, y, z, w; VC &operator=(const VC &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
#define T1(T) *(T *)&SLOT(D_00314428, i) = *(T *)&m1[12]; \
    func_001100D0(*(int *)(SLOT(D_00314424, i) + 0x2c), m1);
#define T2(T) *(T *)&SLOT(D_00314438, i) = *(T *)&m1[12]; \
    SLOT(D_00314448, i) = func_00110300(*(int *)(SLOT(D_00314418, i) + 0x2c), &D_001D9338, 0x18);
#define F1 vec4_copy((float *)&SLOT(D_00314428, i), &m1[12]); \
    func_001100D0(*(int *)(SLOT(D_00314424, i) + 0x2c), m1);
#define F2 vec4_copy((float *)&SLOT(D_00314438, i), &m1[12]); \
    SLOT(D_00314448, i) = func_00110300(*(int *)(SLOT(D_00314418, i) + 0x2c), &D_001D9338, 0x18);
struct RowV { float v[4]; char pad[0x1f0 - 16]; };
#define CALL1 func_001100D0(*(int *)(SLOT(D_00314424, i) + 0x2c), m1);
#define CALL2 SLOT(D_00314448, i) = func_00110300(*(int *)(SLOT(D_00314418, i) + 0x2c), &D_001D9338, 0x18);
#define LA(sym) for (k = 0; k < 4; k++) ((RowV *)&sym)[i].v[k] = m1[12 + k];
#define LB(sym) { float *d = (float *)&SLOT(sym, i); float *s = &m1[12]; for (k = 0; k < 4; k++) d[k] = s[k]; }
#define LC(sym) { float *d = (float *)&SLOT(sym, i); for (k = 0; k < 4; k++) d[k] = m1[12 + k]; }
#define LD(sym) for (k = 0; k < 4; k++) *(float *)((char *)&sym + i * 0x1f0 + k * 4) = m1[12 + k];
#define VF(x) (*(volatile float *)&(x))
#define X4 B B B B
#define FLT(x) (*(float *)&(x))
#define S1 C1(VOL, INT, VOL, INT, VOL, INT, VOL, INT, VOL)
#define S2 C2(VOL, INT, VOL, INT, VOL, INT, VOL, INT, VOL, )
#define ALLC(x, y) \
{ \
  FIRST \
  for (i = 0; i < 4; i++) { \
    HEAD \
    x \
    y \
    MIDDLE \
  } \
  TAIL \
}
#define ONE \
    SLOT(D_00314428, i) = INT(m1[12]); \
    SLOT(D_0031442C, i) = INT(m1[13]); \
    SLOT(D_00314430, i) = INT(m1[14]); \
    VOL(SLOT(D_00314434, i)) = INT(m1[15]); \
    func_001100D0(*(int *)(VOL(SLOT(D_00314424, i)) + 0x2c), m1);
#define FIRST \
  DECLS \
  int root, n, i, *p; \
  __declspec(align(16)) float v[4]; \
  float m1[16], m2[16], m3[16]; \
  char buf[256]; \
  func_00116800(D_00307D04); \
  root = func_0009C590(&D_001D918C); \
  D_00314B2C = root; \
  D_00314410 = func_0009C590(&D_001D93B0); \
  D_00314600 = func_0009C590(&D_001D9398); \
  D_003147F0 = func_0009C590(&D_001D9380); \
  D_003149E0 = func_0009C590(&D_001D9368);
#define HEAD \
    SLOT(D_0031441C, i) = func_0009C6A0(SLOT(D_00314410, i), &D_001D9360); \
    SLOT(D_00314414, i) = func_0009C6A0(SLOT(D_00314410, i), &D_001D9358); \
    SLOT(D_00314418, i) = func_0009C6A0(SLOT(D_00314410, i), &D_001D9350); \
    SLOT(D_00314420, i) = func_0009C6A0(SLOT(D_00314414, i), &D_001D9348); \
    SLOT(D_00314424, i) = func_0009C6A0(SLOT(D_00314418, i), &D_001D9348); \
    func_00110060(*(int *)(SLOT(D_00314414, i) + 0x2c), &D_003143D0 + i * 0x1f0); \
    *(char *)(SLOT(D_0031441C, i) + 0x14) = 0; \
    func_001100D0(*(int *)(SLOT(D_00314420, i) + 0x2c), m1);
#define MIDDLE \
    P460 \
    SLOT(D_00314464, i) = func_0009C6A0(SLOT(D_00314418, i), &D_001D9304); \
    func_00110060(*(int *)(SLOT(D_00314424, i) + 0x2c), m2); \
    func_00110060(*(int *)(SLOT(D_0031441C, i) + 0x2c), m3); \
    vec3_sub(v, &m3[12], &m2[12]); \
    *(float *)((char *)&D_00314504 + i * 0x1f0) = 0.0f; \
    SLOT(D_00314508, i) = *(int *)&v[1]; \
    *(float *)((char *)&D_0031450C + i * 0x1f0) = -func_00131220((v[0] * v[0]) + (v[2] * v[2])); \
    if (i == 0) { \
      func_00131990(&D_001D92F0); \
    } else if (i == 1) { \
      func_00131990(&D_001D92DC); \
    } else if (i == 2) { \
      func_00131990(&D_001D92C8); \
    } else if (i == 3) { \
      func_00131990(&D_001D92B4); \
    } \
    SLOT(D_00314510, i) = func_000A1BB0(SLOT(D_0031441C, i), &D_001D92A4); \
    SLOT(D_00314514, i) = func_000A1BB0(SLOT(D_0031441C, i), &D_001D9294); \
    SLOT(D_00314518, i) = func_000A1BB0(SLOT(D_0031441C, i), &D_001D9284); \
    func_00131990(&D_001D29C7);
#define TAIL \
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3BB0, 0), 0); \
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3BC4, 0), 0); \
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3BBC, 0), 0); \
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3BA4, 0), 0); \
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3B94, 0), 0); \
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B84)); \
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D2B20)); \
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B8C)); \
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B74)); \
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B64)); \
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B54)); \
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B44)); \
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B3C)); \
  func_00110330(func_00110300(*(int *)(D_0031460C + 0x2c), &D_001D9278, 0), 0); \
  func_00110330(func_00110300(*(int *)(D_0031460C + 0x2c), &D_001D926C, 0), 0); \
  func_00110330(func_00110300(*(int *)(D_003147FC + 0x2c), &D_001D9264, 0), 0); \
  D_00314B20 = func_0009CBF0(root, &D_001D925C) + 4; \
  D_003143C0 = 1500.0f; \
  D_003145B0 = 1400.0f; \
  D_003147A0 = 1300.0f; \
  D_00314990 = 1200.0f; \
  D_00314B30 = func_00110300(*(int *)(D_00314B2C + 0x2c), &D_001D9254, 0x18); \
  i = 1; \
  p = D_00314B48; \
  for (n = 3; n != 0; n--) { \
    func_0013E469(buf, &D_001D9240, i); \
    p[-3] = func_0009CBE0(buf); \
    func_0013E469(buf, &D_001D922C, i); \
    *p = func_0009CBE0(buf); \
    i++; \
    p++; \
  } \
  for (i = 0; i < 10; i++) { \
    func_0013E469(buf, &D_001D9220, i + 1); \
    D_00314310[i] = func_0009CC90(root, buf); \
  } \
  func_00116820(); \
  *(float *)&D_00314B28 = 0.0f;

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

static __inline void vec4_copy(float *dst, const float *src)
{
  dst[0] = src[0];
  dst[1] = src[1];
  dst[2] = src[2];
  dst[3] = src[3];
}
static __inline void vec4_set(float *dst, float x, float y, float z, float w)
{
  dst[0] = x;
  dst[1] = y;
  dst[2] = z;
  dst[3] = w;
}
static __inline float vec_length_xz(const float *v) { float func_00131220(float); return func_00131220(v[0] * v[0] + v[2] * v[2]); }

/* one of the four racers func_000BBB90 sets up */
struct RacerObject { char pad00[0x14]; char unk14; char pad15[0x17]; int node; };
struct Racer {
  float speed;
  int pad04[3];
  float matrix[16];
  RacerObject *root, *unk54, *unk58, *unk5C, *unk60, *unk64;
  float unk68[4];
  float unk78[4];
  int unk88, unk8C;
  int pad90[4];
  int unkA0, unkA4;
  int padA8[39];
  float unk144, unk148, unk14C;
  int unk150, unk154, unk158;
  int pad15C[37];
};

#pragma optimize("y", on)
void func_000BBB90(void)
{
  extern int D_00307D04, D_00314410, D_00314600, D_003147F0, D_003149E0, D_0031441C, D_00314418, D_00314420, D_00314424;
  extern int D_00314428, D_0031442C, D_00314430, D_00314434, D_00314438, D_0031443C, D_00314440, D_00314444;
  extern int D_00314448, D_00314460, D_0031444C, D_00314464, D_00314504, D_00314508, D_00314510, D_00314514, D_00314518;
  extern float D_0031450C;
  extern int D_0031460C, D_003147FC, D_00314B20, D_00314B30, D_00314B2C;
  extern float D_003143C0, D_003145B0, D_003147A0, D_00314990;
  extern int D_00314B3C[3], D_00314B48[3], D_00314310[10];
  extern char D_003143D0;
  extern char D_001D93B0, D_001D9398, D_001D9380, D_001D9368, D_001D9360, D_001D9358, D_001D9350, D_001D9348;
  extern char D_001D9338, D_001D9328, D_001D9318, D_001D9304, D_001D92F0, D_001D92DC, D_001D92C8, D_001D92B4;
  extern char D_001D92A4, D_001D9294, D_001D9284, D_001D29C7, D_001D3BB0, D_001D3BC4, D_001D3BBC, D_001D3BA4, D_001D3B94;
  extern char D_001D3B84, D_001D2B20, D_001D3B8C, D_001D3B74, D_001D3B64, D_001D3B54, D_001D3B44, D_001D3B3C;
  extern char D_001D9278, D_001D926C, D_001D9264, D_001D925C, D_001D9254, D_001D9240, D_001D922C, D_001D9220;
  int func_00116800(int);
  int func_0009C590(void *);
  int func_0009C6A0(int, void *);
  int func_00110060(int, void *);
  int func_001100D0(int, void *);
  int func_00110300(...);
  int func_00110330(int, int);
  int vec3_sub(void *, void *, void *);
  float func_00131220(float);
  int func_00131990(...);
  int func_000A1BB0(int, void *);
  int func_0009D3E0(int);
  int func_0009CBF0(int, void *);
  int func_0013E469(...);
  int func_0009CBE0(void *);
  int func_0009CC90(int, void *);
  int func_00116820(void);
  int root;
  int n;
  int i;
  int *p;
  __declspec(align(16)) float v[4];
  float m1[16];
  float m2[16];
  float m3[16];
  char buf[256];

  func_00116800(D_00307D04);
  root = func_0009C590(&D_001D918C);
  D_00314B2C = root;
  D_00314410 = func_0009C590(&D_001D93B0);
  D_00314600 = func_0009C590(&D_001D9398);
  D_003147F0 = func_0009C590(&D_001D9380);
  D_003149E0 = func_0009C590(&D_001D9368);
  for (i = 0; i < 4; i++) {
    SLOT(D_0031441C, i) = func_0009C6A0(SLOT(D_00314410, i), &D_001D9360);
    SLOT(D_00314414, i) = func_0009C6A0(SLOT(D_00314410, i), &D_001D9358);
    SLOT(D_00314418, i) = func_0009C6A0(SLOT(D_00314410, i), &D_001D9350);
    SLOT(D_00314420, i) = func_0009C6A0(SLOT(D_00314414, i), &D_001D9348);
    SLOT(D_00314424, i) = func_0009C6A0(SLOT(D_00314418, i), &D_001D9348);
    func_00110060(*(int *)(SLOT(D_00314414, i) + 0x2c), &D_003143D0 + i * 0x1f0);
    *(char *)(SLOT(D_0031441C, i) + 0x14) = 0;
    func_001100D0(*(int *)(SLOT(D_00314420, i) + 0x2c), m1);
    SLOT(D_00314428, i) = *(int *)&m1[12];
    SLOT(D_0031442C, i) = *(int *)&m1[13];
    SLOT(D_00314430, i) = *(int *)&m1[14];
    *(volatile int *)&SLOT(D_00314434, i) = *(int *)&m1[15];
    func_001100D0(*(int *)(*(volatile int *)&SLOT(D_00314424, i) + 0x2c), m1);
    SLOT(D_00314438, i) = *(int *)&m1[12];
    SLOT(D_0031443C, i) = *(volatile int *)&m1[13];
    *(volatile int *)&SLOT(D_00314440, i) = *(volatile int *)&m1[14];
    *(volatile int *)&SLOT(D_00314444, i) = *(int *)&m1[15];
    SLOT(D_00314448, i) = func_00110300(*(int *)(*(volatile int *)&SLOT(D_00314418, i) + 0x2c), &D_001D9338, 0x18);
    SLOT(D_00314460, i) = func_00110300(*(int *)(SLOT(D_00314418, i) + 0x2c), &D_001D9328, 0x18);
    SLOT(D_0031444C, i) = func_0009C6A0(SLOT(D_00314418, i), &D_001D9318);
    SLOT(D_00314464, i) = func_0009C6A0(SLOT(D_00314418, i), &D_001D9304);
    func_00110060(*(int *)(SLOT(D_00314424, i) + 0x2c), m2);
    func_00110060(*(int *)(SLOT(D_0031441C, i) + 0x2c), m3);
    vec3_sub(v, &m3[12], &m2[12]);
    *(float *)((char *)&D_00314504 + i * 0x1f0) = 0.0f;
    SLOT(D_00314508, i) = *(int *)&v[1];
    *(float *)((char *)&D_0031450C + i * 0x1f0) = -func_00131220(v[0] * v[0] + v[2] * v[2]);
    if (i == 0)
      func_00131990(&D_001D92F0);
    else if (i == 1)
      func_00131990(&D_001D92DC);
    else if (i == 2)
      func_00131990(&D_001D92C8);
    else if (i == 3)
      func_00131990(&D_001D92B4);
    SLOT(D_00314510, i) = func_000A1BB0(SLOT(D_0031441C, i), &D_001D92A4);
    SLOT(D_00314514, i) = func_000A1BB0(SLOT(D_0031441C, i), &D_001D9294);
    SLOT(D_00314518, i) = func_000A1BB0(SLOT(D_0031441C, i), &D_001D9284);
    func_00131990(&D_001D29C7);
  }
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3BB0, 0), 0);
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3BC4, 0), 0);
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3BBC, 0), 0);
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3BA4, 0), 0);
  func_00110330(func_00110300(*(int *)(D_0031441C + 0x2c), &D_001D3B94, 0), 0);
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B84));
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D2B20));
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B8C));
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B74));
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B64));
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B54));
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B44));
  func_0009D3E0(func_0009C6A0(D_0031441C, &D_001D3B3C));
  func_00110330(func_00110300(*(int *)(D_0031460C + 0x2c), &D_001D9278, 0), 0);
  func_00110330(func_00110300(*(int *)(D_0031460C + 0x2c), &D_001D926C, 0), 0);
  func_00110330(func_00110300(*(int *)(D_003147FC + 0x2c), &D_001D9264, 0), 0);
  D_00314B20 = func_0009CBF0(root, &D_001D925C) + 4;
  D_003143C0 = 1500.0f;
  D_003145B0 = 1400.0f;
  D_003147A0 = 1300.0f;
  D_00314990 = 1200.0f;
  D_00314B30 = func_00110300(*(int *)(D_00314B2C + 0x2c), &D_001D9254, 0x18);
  i = 1;
  p = D_00314B48;
  for (n = 3; n != 0; n--) {
    func_0013E469(buf, &D_001D9240, i);
    p[-3] = func_0009CBE0(buf);
    func_0013E469(buf, &D_001D922C, i);
    *p = func_0009CBE0(buf);
    i++;
    p++;
  }
  for (i = 0; i < 10; i++) {
    func_0013E469(buf, &D_001D9220, i + 1);
    D_00314310[i] = func_0009CC90(root, buf);
  }
  func_00116820();
  *(float *)&D_00314B28 = 0.0f;
}
