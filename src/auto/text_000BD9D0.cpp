/* 7 functions from 0x000BD9D0 to 0x000BE258, found by Ghidra. */
#include "common.h"

extern int D_00314C74;
extern int D_00308158;
extern int D_001D9578;
extern int D_003080AC;
extern unsigned char D_00314C78;
extern int D_003250F8;
extern int D_001D9678;
extern int D_001D967C;
extern float float_0_0;
struct Part { float f[9]; };
struct Slot_BD9D0 { int a, b; int state; int f0c; int pad10[4]; int f20; int pad24[3]; };
int object_get_property(...);
int func_0005F310(...);
int func_0005CCC0(...);
int func_000B54A0(...);
int func_000B54B0(...);
int func_000A3150(...);
int func_000A2500(...);
int func_001054C0(...);
int func_001054B0(...);
int func_00105990(...);
int func_00120E50(...);
int get_localized_string(...);
int func_00121990(...);
int __ftol2(...);
/* Per-frame update for the Edgar hunt's slot sequence: a timer (D_00314BB0) drives a
 * small state machine (D_00314BB4) that starts the sequence, steps through its three
 * cues, and then updates each active slot and the sequence's display. */
void func_000BD9D0(void)
{
    extern float frame_time, D_001D29F4, float_1_0, float_half;
    extern float D_00314BB0;
    extern unsigned int D_00314BB4;
    extern Slot_BD9D0 D_00314BB8[];
    extern char D_00314C48[], D_0000FFFF[];
    extern float D_00314C50, D_00314CC4;
    extern int D_00314C54, D_00314C4C, D_00314BF0, D_00314C20, g_player;
    extern char D_001D9668[], D_001D9658[], D_001D9648[], D_001D9634[], D_001D9620[], D_001D960C[];
    int func_000BC9D0(float);
    int func_000A1D10(int, int, float, char *, float, float);
    int func_000F9C00(...);
    int func_001007B0(...);
    int func_000B6600(...);
    int func_000BD6E0(...);
    int func_000BD440(...);
    void func_000BCBB0(void);
    int count;
    int slot_ptr;
    float dt;
#define IDX (*(volatile int *)&D_00314C74)
    dt = 0.0399999991f;
    dt += D_00314BB0;
    D_00314BB0 = dt;
    switch (D_00314BB4) {
    case 0:
        if (D_00314BB0 > D_001D29F4) {
            D_00314BB4 = 1;
            D_00314BB0 = 0;
            func_000BC9D0(0);
            D_00314BB8[IDX].state = 2;
            *(volatile int *)&D_00314BB8[IDX].f0c = 0;
            func_000A1D10(D_00314BB8[IDX].f20, 1, 0, D_0000FFFF, 24.0f, 0);
            func_000A1D10(D_00314C54, 1, 0, D_0000FFFF, 24.0f, 0);
            D_00314C4C = 1;
            D_00314C50 = 0;
            D_00314CC4 = 0;
        }
        break;
    case 1:
        if (D_00314BB8[D_00314C74].state == 8) {
            D_00314C74 = D_00314C74 + 1;
            if (D_00314C74 == 1) func_000F9C00(D_00308158, D_001D9668);
            if (D_00314C74 == 2) func_000F9C00(D_00308158, D_001D9658);
            if (D_00314C74 == 3) {
                func_000F9C00(D_00308158, D_001D9648);
                if (D_00314C74 == 3) {
                    D_00314BB4 = 2;
                    func_001007B0(0);
                    D_00314BB0 = 0;
                    D_00314C4C = 10;
                    D_00314BB8[0].state = 10;
                    D_00314BF0 = 10;
                    D_00314C20 = 10;
                    break;
                }
            }
            D_00314BB4 = 0;
            func_001007B0(*(int *)(g_player + 0x2c));
            D_00314BB0 = 0;
        }
        break;
    case 2:
        if (D_00314BB0 > float_1_0) {
            func_000B6600(0xb);
            func_000A3150(0, 0);
        }
        break;
    case 3:
        if (D_00314BB0 > float_half) {
            func_000B6600(0xb);
            if (D_00314C74 == 0) func_000F9C00(D_00308158, D_001D9634);
            if (D_00314C74 == 1) func_000F9C00(D_00308158, D_001D9620);
            if (D_00314C74 == 2) func_000F9C00(D_00308158, D_001D960C);
        }
    }
    count = (int)*(float *)object_get_property(D_00308158, &D_001D9578, 0);
    if (count < 3) {
        slot_ptr = (int)&D_00314BB8[count];
        do {
            func_000BD6E0(slot_ptr);
            slot_ptr += 0x30;
        } while (slot_ptr < (int)D_00314C48);
    }
    func_000BD440(D_00314C48);
    func_000BCBB0();
}

void func_000BDCA0(void) {
 float f=(float)D_00314C74;
 int *p=(int *)object_get_property(D_00308158,&D_001D9578,0);
 *p=*(int *)&f;
 func_0005F310(0); func_0005CCC0(1); func_000B54A0(0); func_000B54B0(0);
}

void func_000BDCF0(void) {
 int a[4];
 if (D_003080AC==2) return;
 func_000A3150(1,D_00314C74); func_000A2500(0x40400000);
 if (!D_00314C78) return;
 D_003250F8=1;
 a[0]=0x43988000;a[1]=0x42e00000;a[2]=0x43a78000;a[3]=0x430a0000;
 func_001054C0(0,a,0x61,-1); func_001054B0(0); func_00105990();
 func_00120E50(0x43a00000,0x42a00000);
 func_00121990(get_localized_string(&D_001D9678));
}

void func_000BDD90(void) {
  func_000A3150(0,0);
  float *p=(float *)object_get_property(D_00308158,&D_001D967C,0);
  if ((double)float_0_0 == (double)*p) return;
  int *q=(int *)object_get_property(D_00308158,&D_001D9578,0);
  if (*q == 0x40400000) return;
  float *v=(float *)object_get_property(D_00308158,&D_001D9578,0);
  unsigned int x=(unsigned int)*v;
  if (x) func_000A3150(1,x);
}

void func_000BDE10(void)
{
  extern int D_00314E58;
  extern int D_00314DB8;
  struct V { float x, y, z; };
  static int *g_scratchbrideRepel;
  extern float D_001D9788;
  extern float D_001D286C;
  extern float float_half;
  extern float D_001D2BF4;
  extern float D_001D2868;
  int func_00116A90(...);
  float Sin(float);
  float Cos(float);
  int func_0012F120(...);
  if (D_00314E58 == 0)
  {
    D_00314DB8 = 0;
    D_00314E58 = func_00116A90(0xb4, 1, 1);
    g_scratchbrideRepel = (int *) func_00116A90(0xde0, 1, 1);
    *g_scratchbrideRepel = 0;
    int i = 1;
    do
    {
      float a = ((((float) i) * D_001D9788) * D_001D286C) * float_half;
      float s = Sin(a);
      float c = Cos(a) * 120.0f;
      int j = 0;
      do
      {
        float b = (((float) j) * D_001D2BF4) * D_001D2868;
        float x = (Sin(b) * s) * 120.0f;
        ((V *) g_scratchbrideRepel)[i * 20 + j - 10].x = x;
        V *p = &((V *) g_scratchbrideRepel)[i * 20 + j];
        extern float D_001D5700;
        float y = (Cos(b) * s) * D_001D5700;
        *(volatile int *)&p[-10].z = *(int *)&c;
        *(volatile float *)&p[-10].y = y;
        j++;
      }
      while (j < 0x14);
      i++;
    }
    while (i < 14);
    func_0012F120(g_scratchbrideRepel + 0x368);
  }
}

void _func_000BDF50(int *p1, float *p2)
{
  extern int D_00314DB8, D_00314E58, g_player;
  extern float D_001D978C, D_001D2804;
  extern char D_001D70C4;
  float func_00131760(void);
  int func_00090180(...);
  int effect_set_x_rotation_minus_90(...);
  int effect_start(...);
  float v[3];
  int m[16];
  __declspec(align(16)) float t[4];
  t[0] = 0; t[1] = 1.0f; t[2] = 0; t[3] = 1.0f;
  if (D_00314DB8 < 5) {
    int *e = (int *)(D_00314E58 + D_00314DB8 * 0x24);
    e[0] = p1[0]; e[1] = p1[1]; e[2] = p1[2];
    e[3] = ((int *)p2)[0]; e[4] = ((int *)p2)[1]; e[5] = ((int *)p2)[2];
    e[6] = 0; e[7] = 0;
    float r = func_00131760() * D_001D978C + D_001D2804;
    int n = D_00314DB8;
    *(float *)(D_00314E58 + n * 0x24 + 0x20) = r;
    v[0] = p2[0];
    v[2] = p2[2];
    v[1] = p2[1] + 10.0f;
    if (n == 0) {
      func_00090180(t, v, 0x43200000, 0x3ecccccd, 0xff7be2ee, 3);
      func_00090180(t, v, 0x42f00000, 0x3ecccccd, 0xff7be2ee, 3);
      func_00090180(t, v, 0x42a00000, 0x3ecccccd, 0xffffffff, 3);
      effect_set_x_rotation_minus_90(m);
      m[12] = *(int *)&v[0]; m[13] = *(int *)&v[1]; m[14] = *(int *)&v[2];
      effect_start(&D_001D70C4, g_player, m, 0, 0);
      n = D_00314DB8;
    }
    D_00314DB8 = n + 1;
  }
}

/* Per-frame update of the beam tunnel: ages the particles in the list (each one that has
   gone past its life is replaced by the last one), then, while the trail is in use, shifts
   the trail's history of 16 values one step and fades the head toward 1.0. */
void __cdecl _func_000BE0C0(void)
{
    extern float *g_scratchbrideRepel;
    extern Part *_D_00314E58;
    extern int _D_00314DB8;
    extern float float_1_0, _D_001D9790, _D_001D333C, float_0_1, float_0_0;
    float *trail = g_scratchbrideRepel;
    if (trail) {
        int idx = 0;
        int count = _D_00314DB8;
        if (count > 0) {
            Part *part = _D_00314E58;
            Part *last = part + count;
            do {
                float life = part->f[6] + 0.4f;
                *(int *)&part->f[7] = *(int *)&part->f[6];
                part->f[6] = life;
                if (life > float_1_0)
                    part->f[6] = 1.0f;
                if (part->f[7] > _D_001D9790) {
                    last--;
                    *part = *last;
                    count--;
                    idx--;
                    part--;
                }
                idx++;
                part++;
            } while (idx < count);
            _D_00314DB8 = count;
        }
        if (trail[0] > _D_001D333C) {
            float v = trail[0] - float_0_1;
            trail[1] = trail[0];
            trail[0x10] = trail[2];
            trail[0] = v;
            v = trail[2] - float_0_1;
            trail[2] = v;
            if (v < float_0_0)
                trail[2] = 0.0f;
            if (trail[0x10] <= _D_001D333C) {
                trail[2] = 1.0f;
                trail[0x10] = 0.0f;
            }
            trail[0x1d] = trail[0xf];
            trail[0xf] = trail[0xe];
            trail[0x1c] = trail[0xe];
            trail[0xe] = trail[0xd];
            trail[0x1b] = trail[0xd];
            trail[0xd] = trail[0xc];
            trail[0x1a] = trail[0xc];
            trail[0xc] = trail[0xb];
            trail[0x19] = trail[0xb];
            trail[0xb] = trail[10];
            trail[0x18] = trail[10];
            trail[10] = trail[9];
            trail[0x17] = trail[9];
            trail[9] = trail[8];
            trail[0x16] = trail[8];
            trail[8] = trail[7];
            float *slot = trail + 7;
            int shift = 5;
            do {
                slot[0xe] = slot[0];
                slot[0] = slot[-1];
                slot--;
                shift--;
            } while (shift != 0);
            if (trail[0] > float_1_0)
                trail[0] = 0.0f;
        }
    }
}

