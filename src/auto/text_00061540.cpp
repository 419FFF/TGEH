/* 17 functions from 0x00060AD0 to 0x00061804, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "xmmintrin.h"
struct Vec60 { float x,y,z,w; };
struct Ent60 { char a[16]; char b[16]; char c[28]; int kind; };

struct Entry61 { int a, b; float t0; int d, c0, c1; float t1; int z0, s0, s1; float t2; int z1, one; };
static inline bool FEq61(const float &a, const float &b) { return a == b; }
static inline float Lerp61(const float &a, const float &b, const float &t) { return (1.0f - t) * a + b * t; }

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)

#pragma optimize("t", on)
#pragma optimize("f", on)
#pragma optimize("y", on)

#pragma optimize("", on)

void func_00061540(int a0, int a1) {
    extern int D_002EF00C;
    extern int g_game_time;
    extern int D_002EF008;
    extern int D_002EF010;
    extern int D_002EF014;
    D_002EF008 = D_002EF00C;
    D_002EF00C = a0;
    D_002EF010 = g_game_time;
    D_002EF014 = a1;
}

/* Number of entries used in D_002EEFF8. */
static unsigned int D_002EEF80;

void func_00061570(float a, float b,float c){extern float g_game_time,D_002EF01C,D_002EF018,D_002EF020,D_002EF024;extern float D_002EF050;D_002EF018=a;D_002EF01C=b;D_002EF020=g_game_time;D_002EF024=c;for(unsigned i=1;i<D_002EEF80;i++){(&D_002EF050)[i*13-14]=b;(&D_002EF050)[i*13-13]=b;}}

void func_000615C0(void) { extern int g_player,D_002EEC50,D_002EECA8; extern unsigned char camera_ground_hit,D_002EEFD0; void func_0002DF20(...); void func_000A7BE0(...); func_0002DF20(g_player); D_002EEF80=0; D_002EEC50=0x4019999a; D_002EECA8=0x404ccccd; camera_ground_hit=0; D_002EEFD0=0; func_000A7BE0(); }

void func_00061600(void) {
    D_002EEF80 = 0;
}

unsigned char func_00061610(void)
{
  extern int D_002EEC00, D_002EECA0;
  extern float D_002EF004, D_002EF000, g_game_time;

  if (D_002EEC00 == 6 || D_002EECA0 == 6) {
    if ((unsigned)D_002EEF80 > 1)
      return 1;
    if ( D_002EF000 + D_002EF004 >= g_game_time)
      return 1;
  }
  return 0;
}

void _func_00061650(int a, int b, int c, int d)
{
    extern int D_002EEC00, D_002EECA0, D_002EEFE8, g_player;
    extern float D_002EF004, D_002EF000, g_game_time;
    extern char D_002EEF90, sAnimationFramesStand;
    extern Entry61 D_002EEFF8[];
    extern void func_0002D7B0(int, int);
    extern void node_copy_front_matrix(int, void *);
    extern int *object_get_property(int, void *, int);
    extern void anim_play(int, int, int, int, int, int);
    extern void func_0005CCC0(int);
    extern void func_00060ED0(void);
    unsigned int n;
    Entry61 *e;

    if ((D_002EEC00 != 6 && D_002EECA0 != 6) ||
        ((n = D_002EEF80, D_002EEF80 <= 1) && !(D_002EF000 + D_002EF004 >= g_game_time))) {
        int *p;
        D_002EEF80 = 0;
        D_002EEFE8 = **(int **)(g_player + 0x110);
        func_0002D7B0(g_player, 0);
        node_copy_front_matrix(*(int *)(g_player + 0x2c), &D_002EEF90);
        p = object_get_property(g_player, &sAnimationFramesStand, 0);
        anim_play(g_player + 100, 2, p[0], p[1], p[2], 0);
        n = D_002EEF80;
    }
    e = &D_002EEFF8[n];
    e->a = a;
    e->b = b;
    e->t0 = g_game_time;
    e->d = d;
    e->c0 = c;
    e->c1 = c;
    e->t1 = g_game_time;
    e->s0 = 0x3f800000;
    e->s1 = 0x3f800000;
    n++;
    D_002EEF80 = n;
    e->z0 = 0;
    e->t2 = g_game_time;
    e->z1 = 0;
    e->one = 1;
    if (n > 1) {
        int v = D_002EEFF8[n - 2].s1;
        e->s0 = v;
        e->s1 = D_002EEFF8[n - 2].s1;
    } else {
        func_00060ED0();
    }
    func_0005CCC0(6);
}
