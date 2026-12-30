/* 13 functions from 0x0006F6C0 to 0x000700A1, found by Ghidra. */
#include "common.h"

#pragma optimize("t", off)
#pragma optimize("y", on)
#pragma optimize("t", on)
void func_0006F6C0(void) { extern unsigned int D_00324AF8; extern int D_00324968[]; extern int D_00313B54; extern char D_001D5858[]; extern char D_001D5834[]; extern int _func_0013E469(void *, const char *, ...); extern char _func_00131A10(void *); extern int _func_00116A90(int, int, int); extern int _func_0011BF40(void *, int); extern int _func_0011BDD0(int, int); int a[32]; int b[32]; unsigned int i; int p; for (i = 0; i < D_00324AF8; i++) { p = D_00324968[i]; _func_0013E469(a, D_001D5858, D_00313B54 - 3, D_00313B54 - 3, *(int *)(*(int *)(p + 0xe0) + 0x38)); _func_0013E469(b, D_001D5834, D_00313B54 - 3, D_00313B54 - 3, *(int *)(*(int *)(p + 0xe0) + 0x38)); if (_func_00131A10(b) || _func_00131A10(a)) { *(int *)(p + 0x304) = _func_00116A90(0x5c, 1, 1); *(int *)(*(int *)(p + 0x304) + 0x54) = _func_0011BF40(a, 0); *(int *)(*(int *)(p + 0x304) + 0x58) = _func_0011BDD0(*(int *)(*(int *)(p + 0x304) + 0x54), 0); } } }

void func_0006F7B0(int p)
{
  void func_0011B990(int);
  void heap_free(int);
  if (*(int *)(p + 0x304) != 0) {
    int s = *(int *)(*(int *)(p + 0x304) + 0x54);
    if (s != 0) {
      --*(short *)(s + 0x2a);
      func_0011B990(*(int *)(*(int *)(p + 0x304) + 0x54));
    }
    heap_free(*(int *)(p + 0x304));
  }
}
#pragma optimize("t", off)
#pragma optimize("y", on)

void func_0006F7F0(int p,int q){ extern volatile int D_002FA080; extern int D_001E3CD8; extern int D_002FA060; D_002FA080=0; if(p!=1) D_002FA080=0x3f800000; D_001E3CD8=p; D_002FA060=q; }
#pragma optimize("", on)
void func_0006F820(void)
{
  extern int D_001E3CD8, D_002FA068, D_002FA078;
  extern float D_002FA080, D_002FA060;
  extern char D_002FA05C;
  int node_copy_front_matrix(...), node_set_matrix(...);
  __declspec(align(16)) float m[16];
  float t;

  switch (D_001E3CD8) {
  case 2:
    node_copy_front_matrix(D_002FA068, m);
    t = (1.0f - D_002FA080) * (1.0f - D_002FA080);
    m[12] = 5.0f * t;
    m[13] = -40.0f * t;
    m[14] = t * -1.0f;
    D_002FA080 = D_002FA080 - D_002FA060;
    if (D_002FA080 < 0.05f) {
      m[12] = 5.0f;
      m[13] = -40.0f;
      m[14] = -1.0f;
      D_002FA05C = 0;
      D_001E3CD8 = 3;
    }
    node_set_matrix(D_002FA068, m, 0);
    node_set_matrix(D_002FA078, m, 0);
    break;
  case 1:
    node_copy_front_matrix(D_002FA068, m);
    t = (1.0f - D_002FA080) * (1.0f - D_002FA080);
    m[12] = 5.0f * t;
    m[13] = -40.0f * t;
    m[14] = t * -1.0f;
    D_002FA080 = D_002FA060 + D_002FA080;
    if (D_002FA080 * D_002FA080 > 1.0f) {
      m[12] = 0.0f;
      m[13] = 0.0f;
      m[14] = 0.0f;
      D_002FA05C = 1;
      D_001E3CD8 = 3;
    }
    node_set_matrix(D_002FA068, m, 0);
    node_set_matrix(D_002FA078, m, 0);
    break;
  }
}

struct Flags6F990 { unsigned short active : 1; };
__forceinline unsigned short Active6F990(int obj) { return *(unsigned short *)(obj + 0x20) & 1; }
__forceinline void SetFade6F990(int state, float value, float time)
{
    extern int D_001E3CD8;
    extern float D_002FA080, D_002FA060;
    if (D_001E3CD8 != state) {
        D_002FA080 = value;
        D_001E3CD8 = state;
        D_002FA060 = time;
    }
}

// Draws the scene with the fade and the camera view for the current level. The fade
// is started or ended when the camera target's visibility flag changes; while the
// view is up, the overlay objects are drawn, and each animated item in the object
// table has its animation state reset before the final pass.
void _func_0006F990(void)
{
    extern int D_00307DF8, D_001E3CD8, D_002FA058, D_002FA068, D_002FA078, D_002FA064, D_002FA07C, D_00313B60, g_scene;
    extern float D_002FA080, D_002FA060, D_002FA06C, D_002FA070, D_002FA074;
    extern char D_002FA05C, D_0000FFFF;
    int func_000688D0(...), node_set_enabled(...), func_0012F120(...), matrix_set_euler_rotation(float *, float, float, float);
    int node_set_matrix(...), node_commit_matrix(...), func_00120B60(...), node_build_render_matrix(...), func_00136480(...);
    int camera_set_viewport(float, float, float, float), func_001364D0(...), render_disable_lights(...), func_00136FF0(...);
    int func_0011BDD0(...), render_apply_material(...), draw_indexed_mesh(...), func_00137030(...);
    __declspec(align(16)) float mtx[16];
    __declspec(align(16)) float view[16];
    unsigned int i;
    int s = *(int *)(D_00307DF8 + 0x110);

    if (*(int *)(s + 0x210) != 0) {
        if (D_002FA05C != 0 && (*(unsigned short *)(*(int *)(s + 0x210) + 0x20) & 1) != 0)
            SetFade6F990(2, 1.0f, 0.15f);
        else if (D_002FA05C == 0 && (*(unsigned short *)(*(int *)(s + 0x210) + 0x20) & 1) == 0)
            SetFade6F990(1, 0.0f, 0.15f);
        else if (D_002FA05C == 0 && (*(unsigned short *)(*(int *)(s + 0x210) + 0x20) & 1) != 0)
            return;
        func_000688D0();
        if (D_002FA058 != 0) {
            node_set_enabled(D_002FA068, 0);
            node_set_enabled(D_002FA078, 0);
            node_set_enabled(D_002FA064, 1);
            func_0012F120(mtx);
            matrix_set_euler_rotation(mtx, 0, 3.14159f, 0);
            mtx[12] = D_002FA06C;
            mtx[13] = D_002FA070;
            mtx[14] = D_002FA074;
            node_set_matrix(D_002FA07C, mtx, 0);
            node_commit_matrix(D_002FA07C);
            func_00120B60(D_002FA07C, 0);
        }
        func_000688D0();
        node_build_render_matrix(D_00313B60, view);
        func_00136480(D_00313B60, view);
        camera_set_viewport(-1.0f, 1.0f, -1.0f, 1.0f);
        func_0012F120(view);
        func_001364D0(view);
        render_disable_lights();
        func_00136FF0(1);
        for (i = 0; i < *(unsigned int *)(g_scene + 0xe4); i++) {
            int item = *(int *)(*(int *)(g_scene + 0xe8 + i * 8) + 0x304);
            if (item != 0) {
                int anim = *(int *)(item + 0x58);
                if (anim != 0) {
                    *(int *)(*(int *)(*(int *)(anim + 8) + 0x28) + 0x18) = func_0011BDD0(**(int **)(*(int *)(anim + 8) + 0x28), 1);
                    render_apply_material(*(int *)(*(int *)(anim + 8) + 0x28) + 0x10);
                    --*(short *)(**(int **)(*(int *)(anim + 8) + 0x28) + 0x2a);
                    draw_indexed_mesh(*(int *)(*(int *)(anim + 8) + 0x2c), 0xFFFF);
                }
            }
        }
        func_00137030();
        if (D_002FA058 != 0) {
            node_set_enabled(D_002FA068, 1);
            node_set_enabled(D_002FA078, 1);
            node_set_enabled(D_002FA064, 0);
            node_set_matrix(D_002FA07C, mtx, 0);
            func_00120B60(D_002FA07C, 0);
        }
    }
}

void func_0006FC30(void) { extern char _func_00100D90(void); extern void _func_000688D0(void); extern int set_asset_path(int); extern int _func_0011BF40(int,int); extern int D_001E46C0; extern int D_001E3CE0[27][4]; extern int D_002FA0A8[135]; extern int D_002FA0AC[108]; extern int D_002FA2C4; extern char D_001D29C7; unsigned int i,j; int x; if(!_func_00100D90()) return; _func_000688D0(); set_asset_path(D_001E46C0); for(i=0;i<27;i++){ for(j=0;j<4;j++){ x=D_001E3CE0[i][j]; if(!x) break; D_002FA0AC[i*5+j]=_func_0011BF40(x,0); D_002FA0A8[i*5]=j+1; } } D_002FA2C4=0; set_asset_path((int)&D_001D29C7); _func_000688D0(); }

void func_0006FCE0(void)
{
  char func_00100D90(void);
  extern int D_002FA2C4;
  void func_0013ADF0(int);
  extern unsigned int D_002FA0A8[];
  void func_0011B990(unsigned int);
  unsigned int *p;
  unsigned int i;
  int n;
  if (func_00100D90()) {
    if (D_002FA2C4 != 0) {
      func_0013ADF0(D_002FA2C4);
    }
    p = D_002FA0A8;
    n = 0x1b;
    do {
      for (i = 0; i < *p; i++) {
        func_0011B990(p[i + 1]);
      }
      p += 5;
    } while (--n != 0);
  }
}

void func_0006FD40(void) {
    extern int D_002FA2CC;
    D_002FA2CC = 0;
}

void func_0006FD50(int p) { extern int D_00308158; extern int D_002FA2CC; extern int D_002FA088[256]; extern int _func_0009CC90(int,int); int x=_func_0009CC90(D_00308158,p); D_002FA088[D_002FA2CC]=x; ++D_002FA2CC; }

bool func_0006FD80(void) { extern int g_player; extern int D_002FA2CC; extern int D_002FA088[]; extern void node_copy_front_matrix(int, float *); extern void vec3_sub_out(float *, float *, int); extern void vec3_world_to_local(float *, float *, int); extern float fabs_f(float); __declspec(align(16)) float m[16]; __declspec(align(16)) float v[4]; __declspec(align(16)) float d[4]; int i; node_copy_front_matrix(*(int *)(g_player + 0x2c), m); for (i = 0; i < D_002FA2CC; i++) { vec3_sub_out(v, &m[12], D_002FA088[i] + 0x48); vec3_world_to_local(d, v, D_002FA088[i]); if (fabs_f(d[0]) < *(float *)(D_002FA088[i] + 0x54) && fabs_f(d[1]) < *(float *)(D_002FA088[i] + 0x58) && fabs_f(d[2]) < *(float *)(D_002FA088[i] + 0x5c)) return true; } return false; }

void func_0006FE60(void)
{
    extern int g_player, D_002FA2C4, D_002FA2C8, D_00307D04, g_scene;
    extern unsigned int D_003080F4;
    extern int D_002FA0A8[], D_002FA0AC[];
    extern float float_0_0;
    char func_00100D90(void);
    char func_00081290(void);
    void node_set_enabled(int, int);
    void func_0013ADF0(int);
    int func_0009A8D0(int, int);
    int func_0011BDD0(int, int);
    void func_00116800(int);
    int func_0013A0A0(int, float);
    void func_00116820(void);
    void node_copy_front_matrix(int, float *);
    void func_0013ABA0(int, float *);
    void func_0013ABC0(int, float *);
    void func_0013AB80(int, float *);
    void func_0013ABE0(int, float, float);
    void func_0013AC00(int, float);
    void func_0013AC60(int, int);
    void func_0013AA30(int, int);
    __declspec(align(16)) float listener_mtx[16];
    __declspec(align(16)) float vel[4];
    float volume;
    unsigned int state;
    int obj;

    /* Per-frame update of the looping ambient sound that follows the player:
     * picks the sound for the current state, restarts it when the state changes,
     * and places it at the listener's position with volume set by the player's level. */
    if (func_00100D90()) {
        obj = *(int *)(g_player + 0x110);
        if (!func_00081290()) {
            switch (D_003080F4) {
            case 1:
            case 2:
            case 3:
            case 5:
            case 6:
            case 10:
            case 12:
            case 13:
            case 14:
            case 0x200:
                obj = *(int *)(obj + 0x234);
                if (obj != 0)
                    node_set_enabled(*(int *)(obj + 0x2c), 1);
                break;
            }
        }
        state = D_003080F4;
        if (func_0006FD80())
            state = 0x1a;
        if (state > 0 && state < 0x1b && D_002FA0A8[state * 5] != 0) {
            if (D_002FA2C4 != 0)
                func_0013ADF0(D_002FA2C4);
            D_002FA2C8 = func_0009A8D0(D_002FA0A8[state * 5], D_002FA2C8);
            int sound = func_0011BDD0(D_002FA0AC[state * 5 + D_002FA2C8], 0);
            func_00116800(D_00307D04);
            D_002FA2C4 = func_0013A0A0(sound, 1.0f);
            func_00116820();
            --*(short *)(D_002FA0AC[state * 5 + D_002FA2C8] + 0x2a);
            node_copy_front_matrix(*(int *)(g_player + 0x2c), listener_mtx);
            vel[0] = 0.0f;
            vel[1] = 0.0f;
            vel[2] = 0.0f;
            vel[3] = 0.0f;
            if (*(int *)(g_player + 0x114) == 1)
                volume = 0.4f;
            else if (*(int *)(g_player + 0x114) == 2)
                volume = 0.75f;
            else
                volume = 1.0f;
            func_0013ABA0(D_002FA2C4, &listener_mtx[12]);
            func_0013ABC0(D_002FA2C4, vel);
            func_0013AB80(D_002FA2C4, &listener_mtx[8]);
            func_0013ABE0(D_002FA2C4, 1000.0f, 10000.0f);
            func_0013AC00(D_002FA2C4, volume);
            if (*(float *)(g_scene + 0x320) != float_0_0)
                func_0013AC60(D_002FA2C4, 1);
            else
                func_0013AC60(D_002FA2C4, 0);
            func_0013AA30(D_002FA2C4, 0);
        }
    }
}

void func_00070006(void) { extern int D_002FA2C4; extern float float_0_0; extern char *g_scene; extern void _func_0013ABC0(void); extern void _func_0013AB80(int,void*); extern void _func_0013ABE0(int,float,float); extern void _func_0013AC00(int,int); extern void _func_0013AC60(int,int); extern void _func_0013AA30(int,int); int temp[20]; _func_0013ABC0(); _func_0013AB80(D_002FA2C4,&temp[0x50/4]); _func_0013ABE0(D_002FA2C4,1000.0f,10000.0f); _func_0013AC00(D_002FA2C4,temp[0]); if(float_0_0 != *(float *)(g_scene+0x320)) _func_0013AC60(D_002FA2C4,1); else _func_0013AC60(D_002FA2C4,0); _func_0013AA30(D_002FA2C4,0); }

void _func_00070091(unsigned char *a)
{
  unsigned char *new_var2;
  unsigned char *new_var;
  ++(*new_var);
  new_var2 = a;
  new_var = new_var2;
}

