/* 18 functions from 0x000F7790 to 0x000F86DA, found by Ghidra. */
#include "common.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include "ghidra.h"

struct VarFlags_000F80F0 { char pad[0x20]; unsigned char on : 1; };
extern "C" VarFlags_000F80F0 *func_00110300(...);
extern "C" int node_set_enabled(...);
extern int D_00308158;
static inline bool getVar_000F80F0(char *name)
{
  return func_00110300(*(int *)(D_00308158 + 0x2c), name, 0)->on;
}
static inline void setVar_000F80F0(char *name, bool on)
{
  node_set_enabled(func_00110300(*(int *)(D_00308158 + 0x2c), name, 0), on);
}

static inline void clear10_000F7FB0(int *p)
{
  for (int i = 0; i < 10; i++) p[i] = 0;
}

extern unsigned int _D_00324AF8, _D_00324968[];
static inline unsigned int find_000F7E60(int p)
{
  unsigned int i;
  for (i = 0; i < _D_00324AF8; i++)
    if (*(int *)(_D_00324968[i] + 0xe0) == p) return i;
  return i;
}

// Draws the frame of the current menu screen: a white full-screen background for states 2
// and up, and for state 5 the two localized labels with their values and the two boxed rows
// of the screen (the second row's position is worked out from the first's bottom edge).
void _func_000F7790(void)
{
    extern unsigned int D_003248E0, D_00324928, D_00313A74;
    extern volatile int D_003250F8;
    extern float D_001D56E8, float_10_0, D_001DCEC0;
    extern char D_001DCED0, D_001DCEC4;
    void render_apply_material(int *);
    void draw_screen_quad(int, int, float, float, int, int, float *, float);
    void func_000688D0(void);
    void func_00120B60(unsigned int, int);
    void func_00120E00(unsigned int);
    void func_00120F60(float);
    void func_00120F70(float);
    void func_00120E20(int, int, float, float);
    void func_00120EA0(int, int, int, int);
    void func_00120E70(float, float, float, float);
    int get_localized_string(...);
    float func_001219C0(int);
    void func_00120E50(float, float);
    void func_00121990(int);
    void func_001054C0(int, float *, int, int);
    void func_001054B0(int);
    void func_00105990(void);
    float f[4];
    float color[4];
    int s[21];

    if (D_003248E0 >= 2) {
        s[0] = 0; s[1] = 0; s[2] = 0; s[6] = 0;
        s[10] = 4; s[11] = 1; s[12] = 0;
        s[18] = 6; s[17] = 1; s[19] = 2;
        render_apply_material(s);
        color[0] = 1.0f;
        color[1] = 1.0f;
        color[2] = 1.0f;
        color[3] = 0.0f;
        draw_screen_quad(0, 0, 640.0f, 480.0f, 0, 0, color, 1.0f);
        func_000688D0();
        func_00120B60(D_00324928, 0);
        func_000688D0();
        if (D_003248E0 == 5) {
            func_00120E00(D_00313A74);
            func_00120F60(1.0f);
            func_00120F70(1.0f);
            func_00120E20(0, 0, 640.0f, 480.0f);
            func_00120EA0(0, 1, 0, 0);
            func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
            func_00120E50(D_001D56E8 - func_001219C0(get_localized_string(&D_001DCED0)), 385.0f);
            func_00121990(get_localized_string(&D_001DCED0));
            func_00120E50(D_001D56E8 - func_001219C0(get_localized_string(&D_001DCEC4)), 420.0f);
            func_00121990(get_localized_string(&D_001DCEC4));
            D_003250F8 = 2;
            f[0] = 580.0f;
            f[1] = 370.0f;
            f[2] = 610.0f;
            f[3] = 396.0f;
            func_001054C0(0, f, 0x6a, -1);
            f[1] = f[3] + 10.0f;
            f[0] = 580.0f;
            f[3] = f[1] + 26.0f;
            f[2] = 610.0f;
            func_001054C0(1, f, 0x61, -1);
            func_001054B0(0);
            func_00105990();
            _ReadWriteBarrier();
        }
    }
}
