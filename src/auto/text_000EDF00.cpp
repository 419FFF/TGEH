#include "common.h"
#include "ghidra.h"
#include "menu_slot.h"
#include <xmmintrin.h>
#include "menu_text.h"
#include <string.h>

/* 8 functions from 0x000EDF00 to 0x000EEDAC, found by Ghidra. */

void func_000EDF00(void)
{
  extern undefined4 D_003246F4;
  extern undefined4 D_00313B54;
  extern undefined4 D_003246E8;
  extern undefined4 D_003246D8;
  int object_deactivate(...);
  extern undefined D_00324620;
  extern undefined4 D_003246CC;
  int node_link(...);
  extern undefined4 D_003246D0;
  int node_commit_matrix(...);
  D_003246F4 = 0;
  switch(D_00313B54) {
  case 3:
    D_003246E8 = 0;
    D_003246D8 = 3;
    break;
  case 4:
    D_003246E8 = 1;
    D_003246D8 = 4;
    break;
  case 5:
    D_003246E8 = 2;
    D_003246D8 = 5;
    break;
  case 6:
    D_003246E8 = 3;
    D_003246D8 = 6;
    break;
  case 7:
    D_003246E8 = 4;
    D_003246D8 = 7;
    break;
  case 8:
    D_003246E8 = 5;
    D_003246D8 = 8;
  }
  object_deactivate(*(undefined4 *)(((undefined *)&D_00324620) + D_003246CC * 4));
  object_deactivate(*(undefined4 *)(((undefined *)&D_00324620) + D_003246E8 * 4));
  node_link(D_003246D0,*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246CC * 4) + 0x2c),8);
  node_link(D_003246D0,*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246E8 * 4) + 0x2c),8);
  node_commit_matrix(*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246CC * 4) + 0x2c));
  node_commit_matrix(*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246E8 * 4) + 0x2c));
  return;
}

extern int _D_003246CC, _D_003246D0;
extern int _D_00324620[];
extern void __cdecl object_deactivate(int);
extern void __cdecl node_link(int, int, int);
extern float D_003246DC;
extern float D_003246D4;
extern float D_001DCA80;
extern int D_003246CC;
extern int D_003246F4;
extern int D_003246E8;
extern int D_00324620[];


extern void __cdecl _func_0012F120(float *);
extern void __cdecl matrix_set_euler_rotation(float *, float, int, int);
extern void __cdecl matrix_multiply(float *, float *, float *);
extern void __cdecl vec3_add_to(float *, float *);
extern void __cdecl node_set_matrix(int, float *, int);
extern void __cdecl _func_0012F120(void *);
extern void __cdecl matrix_set_euler_rotation(void *, int, int, int);
extern void __cdecl matrix_multiply(void *, void *, void *);
extern void __cdecl vec3_add_to(void *, void *);
extern void __cdecl node_set_matrix(int, void *, int);
extern void __cdecl vec3_sub_in_place(void *, void *);
#pragma optimize("y", on)
void __cdecl _func_000EE040(void)
{
  __declspec(align(16)) struct { int a[12]; int b[4]; } s;
  __declspec(align(16)) int m90[16];
  __declspec(align(16)) int md0[16];
  int v[3];
  object_deactivate(_D_00324620[_D_003246CC]);
  node_link(_D_003246D0, *(int *)(_D_00324620[_D_003246CC] + 0x2c), 8);
  v[0] = 0;
  v[1] = 0x437a0000;
  v[2] = 0;
  _func_0012F120(m90);
  m90[13] = 0x437a0000;
  _func_0012F120(md0);
  matrix_set_euler_rotation(md0, 0xbfc90fd0, 0, 0);
  matrix_multiply(s.a, m90, md0);
  vec3_add_to(s.b, v);
  node_set_matrix(*(int *)(_D_00324620[_D_003246CC] + 0x2c), s.a, 0);
}

extern void __cdecl node_commit_matrix(int);
void __cdecl _func_000EE120(void)
{
  __declspec(align(16)) int m[16];
  int r;
  unsigned c = D_003246CC;

  if (c > 0u)
    D_003246F4 = c - 1;
  else
    D_003246F4 = 5;
  if (c < 5u)
    D_003246E8 = c + 1;
  else
    D_003246E8 = 0;
  {
    extern int D_003246D8;
    r = func_000EDE10(D_003246D8);
  }
  if (r == 6)
    D_003246E8 = r;
  else if (r == 7)
    D_003246E8 = r;
  object_deactivate(_D_00324620[c]);
  object_deactivate(_D_00324620[D_003246E8]);
  node_link(_D_003246D0, *(int *)(_D_00324620[D_003246CC] + 0x2c), 8);
  node_link(_D_003246D0, *(int *)(_D_00324620[D_003246E8] + 0x2c), 8);
  _func_0012F120(m);
  node_set_matrix(*(int *)(_D_00324620[D_003246CC] + 0x2c), m, 0);
  if (r == 6) {
    node_set_matrix(*(int *)(_D_00324620[D_003246E8] + 0x2c), m, 0);
  } else {
    m[13] = 0x43fa0000;
    node_set_matrix(*(int *)(_D_00324620[D_003246E8] + 0x2c), m, 0);
    m[13] = 0;
  }
  node_commit_matrix(*(int *)(_D_00324620[D_003246CC] + 0x2c));
  node_commit_matrix(*(int *)(_D_00324620[D_003246E8] + 0x2c));
}

/* Sets up the three visible menu slots. With animate clear, it only re-activates them and
   their nodes; otherwise it advances the carousel (menu_slot_cur, menu_slot_prev,
   menu_slot_next) and spins the three slot objects to their 120-degree positions. */
static __declspec(noinline) void func_000EE290(bool animate)
{
  extern int D_00324638,D_0032463C,D_003246D0;
  int object_deactivate(...); int node_link(...); int func_0012F120(...); int matrix_set_euler_rotation(...); int node_set_matrix(...); int node_commit_matrix(...);
  int object_activate(...);
  int node_unlink(...);
  int vec3_sub_in_place(...);
  int matrix_multiply(...);
  int func_0012E590(...);
  __declspec(align(16)) unsigned char frame[208];
  unsigned *offset=(unsigned*)(frame+4);
  void *spin_mtx=frame+16, *base_mtx=frame+80, *result_mtx=frame+144, *out_vec=frame+192;
  float *pos=(float*)(frame+128);

  if (!animate) {
    object_activate(D_00324638);
    object_activate(D_0032463C);
    node_unlink(D_003246D0,*(undefined4 *)(D_00324638 + 0x2c));
    node_unlink(D_003246D0,*(undefined4 *)(D_0032463C + 0x2c));
    object_activate(*(undefined4 *)(((undefined *)&D_00324620) + D_003246F4 * 4));
    object_activate(*(undefined4 *)(((undefined *)&D_00324620) + D_003246E8 * 4));
    node_unlink(D_003246D0,*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246F4 * 4) + 0x2c));
    node_unlink(D_003246D0,*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246E8 * 4) + 0x2c));
    return;
  }
  offset[0] = 0;
  offset[1] = 0x437a0000;
  offset[2] = 0;
  func_0012F120(base_mtx);
  vec3_sub_in_place(pos,&offset[0]);
  if ((unsigned)D_003246CC > 0) { D_003246F4=D_003246CC-1; } else { D_003246F4=5; }
  if ((unsigned)D_003246CC < 5) {
    D_003246E8 = D_003246CC + 1;
  }
  else {
    D_003246E8 = 0;
  }
  object_deactivate(*(undefined4 *)(((undefined *)&D_00324620) + D_003246CC * 4));
  node_link(D_003246D0,*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246F4 * 4) + 0x2c),8);
  node_link(D_003246D0,*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246CC * 4) + 0x2c),8);
  node_link(D_003246D0,*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246E8 * 4) + 0x2c),8);
  func_0012F120(spin_mtx);
  if (D_003246CC == 6) {
    matrix_set_euler_rotation(spin_mtx,0x3fc90fd0,0,0);
  }
  else {
    matrix_set_euler_rotation(spin_mtx,0xbfc90fd0,0,0);
    pos[1] = (float)-(double)pos[1];
  }
  matrix_multiply(result_mtx,base_mtx,spin_mtx);
  func_0012E590(out_vec,&offset[0]);
  node_set_matrix(*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246CC * 4) + 0x2c),result_mtx,0);
  matrix_set_euler_rotation(spin_mtx,0,0x40060a8b,0);
  node_set_matrix(*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246F4 * 4) + 0x2c),spin_mtx,0);
  matrix_set_euler_rotation(spin_mtx,0,0xc0060a8b,0);
  node_set_matrix(*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246E8 * 4) + 0x2c),spin_mtx,0);
  node_commit_matrix(*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246F4 * 4) + 0x2c));
  node_commit_matrix(*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246CC * 4) + 0x2c));
  node_commit_matrix(*(undefined4 *)(*(int *)(((undefined *)&D_00324620) + D_003246E8 * 4) + 0x2c));
  return;
}

void func_000EE570(void)
{
  int object_deactivate(...);
  int node_link(...);
  int func_0012F120(...);
  int node_set_matrix(...);
  int matrix_set_euler_rotation(...);
  int node_commit_matrix(...);
  extern char D_0031125C;
  extern char D_00310FA8;
  extern char D_00310CF4;
  extern int D_003246D0;
  unsigned cur;
  __declspec(align(16)) char matrix[64];

  /* Advances the three-slot ring of visible items (prev, cur, next), each
   * wrapping through 0..5 and skipping slots whose flags are clear, then
   * draws the three items and updates their matrices. */
  cur = D_003246CC;
  D_003246F4 = (cur > 0) ? cur - 1 : 5;
  if (cur < 5) {
    D_003246E8 = cur + 1;
  }
  else {
    D_003246E8 = 0;
  }
  if (D_003246F4 == 5) {
    if (D_0031125C == '\0') {
      D_003246F4 = 4;
LAB_000026ad:
      if (D_00310FA8 == '\0') {
        D_003246F4 = 3;
        goto LAB_000026c8;
      }
    }
  }
  else {
    if (D_003246F4 == 4) goto LAB_000026ad;
    if (D_003246F4 != 3) goto LAB_000026dc;
LAB_000026c8:
    if (D_00310CF4 == '\0') {
      D_003246F4 = 2;
    }
  }
LAB_000026dc:
  if (D_003246E8 == 5) {
    if (D_0031125C != '\0') goto LAB_00002725;
    D_003246E8 = 4;
LAB_000026f7:
    if (D_00310FA8 != '\0') goto LAB_00002725;
    D_003246E8 = 3;
  }
  else {
    if (D_003246E8 == 4) goto LAB_000026f7;
    if (D_003246E8 != 3) goto LAB_00002725;
  }
  if (D_00310CF4 == '\0') {
    D_003246E8 = 0;
  }
LAB_00002725:
  if (cur == D_003246E8) {
    D_003246E8 = 0;
  }
  object_deactivate(D_00324620[D_003246F4]);
  object_deactivate(D_00324620[D_003246CC]);
  object_deactivate(D_00324620[D_003246E8]);
  node_link(D_003246D0,*(int *)(D_00324620[D_003246F4] + 0x2c),8);
  node_link(D_003246D0,*(int *)(D_00324620[D_003246CC] + 0x2c),8);
  node_link(D_003246D0,*(int *)(D_00324620[D_003246E8] + 0x2c),8);
  func_0012F120(matrix);
  node_set_matrix(*(int *)(D_00324620[D_003246CC] + 0x2c),matrix,0);
  matrix_set_euler_rotation(matrix,0,0x40060a8b,0);
  node_set_matrix(*(int *)(D_00324620[D_003246F4] + 0x2c),matrix,0);
  matrix_set_euler_rotation(matrix,0,0xc0060a8b,0);
  node_set_matrix(*(int *)(D_00324620[D_003246E8] + 0x2c),matrix,0);
  node_commit_matrix(*(int *)(D_00324620[D_003246F4] + 0x2c));
  node_commit_matrix(*(int *)(D_00324620[D_003246CC] + 0x2c));
  node_commit_matrix(*(int *)(D_00324620[D_003246E8] + 0x2c));
  return;
}

void func_000EE7B0(void)
{
  void func_0012F120(void *);
  void matrix_set_euler_rotation(void *, int, float, int);
  void node_set_matrix(int, void *, int);
  extern float D_003246DC, D_003246D4, D_001DCA80;
  extern int D_003246CC, D_003246F4, D_003246E8;
  extern int D_00324620[];
  __declspec(align(16)) char local[0x40];
  float f = (float)((long double)D_001DCA80 * (long double)D_003246D4 * (long double)D_003246DC);

  func_0012F120(local);
  matrix_set_euler_rotation(local, 0, f, 0);
  node_set_matrix(*(int *)(D_00324620[D_003246CC] + 0x2c), local, 0);
  matrix_set_euler_rotation(local, 0, f + 2.09439349f, 0);
  node_set_matrix(*(int *)(D_00324620[D_003246F4] + 0x2c), local, 0);
  matrix_set_euler_rotation(local, 0, (float)((long double)f - (long double)D_001DCA80), 0);
  node_set_matrix(*(int *)(D_00324620[D_003246E8] + 0x2c), local, 0);
}

/* Places the effect's objects for the current state: the first attachment gets its spin matrix
   and offset, a second one gets the mirrored spin when the state needs two objects, and each
   result is handed to the object's matrix setter. Mode 6 and 7 are the two-object cases. */
void __cdecl _func_000EE890(void)
{
    extern int D_001E5BB0, D_00324638, D_0032463C, D_003246D8;
    extern float D_001D55BC, D_001DCA84;
    struct __declspec(align(16)) EffectScratch { float f; int v[3]; float mc[12]; float md[3]; float pad1; float mb[16]; float ma[16]; };
    EffectScratch L;
    int (&v)[3] = L.v;
    float (&mc)[12] = L.mc;
    float (&md)[3] = L.md;
    float (&mb)[16] = L.mb;
    float (&ma)[16] = L.ma;
    float &f = L.f;
    int r;

    r = func_000EDE10(D_003246D8);
    v[0] = 0;
    v[1] = D_001E5BB0;
    v[2] = 0;
    if (r == 6) {
        _func_0012F120(ma);
        vec3_sub_in_place(&ma[12], v);
        f = D_003246D4 * 1.57079506f;
        _func_0012F120(mb);
        matrix_set_euler_rotation(mb, f, 0, 0);
        matrix_multiply(mc, ma, mb);
        vec3_add_to(md, v);
        node_set_matrix(*(int *)(_D_00324620[D_003246CC] + 0x2c), mc, 0);
        node_set_matrix(*(int *)(D_00324638 + 0x2c), mc, 0);
        return;
    }
    if (r == 7) {
        _func_0012F120(ma);
        vec3_sub_in_place(&ma[12], v);
        f = D_003246D4 * -1.57079506f;
        _func_0012F120(mb);
        matrix_set_euler_rotation(mb, f, 0, 0);
        matrix_multiply(mc, ma, mb);
        vec3_add_to(md, v);
        node_set_matrix(*(int *)(_D_00324620[D_003246CC] + 0x2c), mc, 0);
        f = D_003246D4 * -1.57079506f;
        _func_0012F120(mb);
        matrix_set_euler_rotation(mb, f, 0, 0);
        ma[13] = (float)-(double)ma[13];
        matrix_multiply(mc, ma, mb);
        vec3_add_to(md, v);
        node_set_matrix(*(int *)(D_0032463C + 0x2c), mc, 0);
        return;
    }
    if (D_003246CC == 6) {
        _func_0012F120(ma);
        vec3_sub_in_place(&ma[12], v);
        f = D_003246D4 * 1.57079506f;
        _func_0012F120(mb);
        matrix_set_euler_rotation(mb, f, 0, 0);
        matrix_multiply(mc, ma, mb);
        vec3_add_to(md, v);
        node_set_matrix(*(int *)(_D_00324620[r] + 0x2c), mc, 0);
        node_set_matrix(*(int *)(_D_00324620[D_003246CC] + 0x2c), mc, 0);
        return;
    }
    _func_0012F120(ma);
    vec3_sub_in_place(&ma[12], v);
    f = D_003246D4 * -1.57079506f;
    _func_0012F120(mb);
    matrix_set_euler_rotation(mb, f, 0, 0);
    matrix_multiply(mc, ma, mb);
    vec3_add_to(md, v);
    node_set_matrix(*(int *)(_D_00324620[r] + 0x2c), mc, 0);
    f = D_003246D4 * -1.57079506f;
    _func_0012F120(mb);
    matrix_set_euler_rotation(mb, f, 0, 0);
    ma[13] = (float)-(double)ma[13];
    matrix_multiply(mc, ma, mb);
    vec3_add_to(md, v);
    node_set_matrix(*(int *)(_D_00324620[D_003246CC] + 0x2c), mc, 0);
}

extern int D_003246D8;
extern float D_001D27F0;
extern int D_001E5BC4, D_001E5BC0, D_001E5BBC;
extern int D_00324638;
extern void __cdecl matrix_set_euler_rotation(void *, float, int, int);
extern void __cdecl _func_0012FE20b(void *, int, int, int);
extern void __cdecl vec3_sub_in_place(void *, void *);
extern void __cdecl MatrixMultiplyInPlace(void *, void *);
void __cdecl _func_000EEC80(void)
{
  __declspec(align(16)) struct { int a[12]; int b[4]; } s;
  __declspec(align(16)) int m90[16];
  __declspec(align(16)) int m50[16];
  int v[3];
  volatile float f = D_001D27F0 * (long double)D_003246D4;
  if (D_003246D8 == 2)
    f = f + (long double)D_001D27F0;
  _func_0012F120(m90);
  matrix_set_euler_rotation(m90, *(int *)&f, 0, 0);
  v[0] = 0;
  v[1] = D_001E5BC4;
  v[2] = D_001E5BC0;
  _func_0012F120(s.a);
  vec3_sub_in_place(s.b, v);
  MatrixMultiplyInPlace(s.a, m90);
  vec3_add_to(s.b, v);
  v[1] = D_001E5BBC;
  v[2] = 0;
  _func_0012F120(m50);
  matrix_set_euler_rotation(m50, 0x3fc90fd0, 0, 0);
  vec3_sub_in_place(s.b, v);
  matrix_multiply(m90, s.a, m50);
  vec3_add_to(&m90[12], v);
  node_set_matrix(*(int *)(D_00324638 + 0x2c), m90, 0);
}

#define D_00324620 (*(int *)&D_00324620[0])
/* 6 functions from 0x000EEDB0 to 0x000EFBD4, found by Ghidra. */

/* Sets up the pause menu's page objects: finds the eight pages (hub, west,
   spook, once, king, epic, skill, main) by name under their owners, hides them
   all, then shows the page the menu state (D_00324694) selects. */
void _func_000EEDB0(void)
{
  int func_00110300(...);
  int node_set_enabled(...);
  extern int D_00324620;
  extern int D_00324624;
  extern int D_00324628;
  extern int D_0032462C;
  extern int D_00324630;
  extern int D_00324634;
  extern int D_00324638;
  extern int D_0032463C;
  extern int D_00324694;
  extern char D_001DCAE4;
  extern char D_001DCAD8;
  extern char D_001DCAC8;
  extern char D_001DCABC;
  extern char D_001DCAB0;
  extern char D_001DCAA4;
  extern char D_001DCA94;
  extern char D_001DCA88;
  int hub, west, spook, main_page;
  struct { int pad[4]; int once, king, epic, skill; int pad2[2]; } pages;

  hub = func_00110300(*(int *)(D_00324620 + 0x2c), &D_001DCAE4, 0);
  west = func_00110300(*(int *)(D_00324624 + 0x2c), &D_001DCAD8, 0);
  spook = func_00110300(*(int *)(D_00324628 + 0x2c), &D_001DCAC8, 0);
  pages.once = func_00110300(*(int *)(D_0032462C + 0x2c), &D_001DCABC, 0);
  pages.king = func_00110300(*(int *)(D_00324630 + 0x2c), &D_001DCAB0, 0);
  pages.epic = func_00110300(*(int *)(D_00324634 + 0x2c), &D_001DCAA4, 0);
  pages.skill = func_00110300(*(int *)(D_0032463C + 0x2c), &D_001DCA94, 0);
  main_page = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCA88, 0);
  node_set_enabled(hub, 0);
  node_set_enabled(west, 0);
  node_set_enabled(spook, 0);
  node_set_enabled(pages.once, 0);
  node_set_enabled(pages.king, 0);
  node_set_enabled(pages.epic, 0);
  node_set_enabled(pages.skill, 0);
  if (main_page != 0)
    node_set_enabled(main_page, 0);
  switch (D_00324694) {
  case 3: node_set_enabled(hub, 1); break;
  case 4: node_set_enabled(west, 1); break;
  case 5: node_set_enabled(spook, 1); break;
  case 6: node_set_enabled(pages.once, 1); break;
  case 7: node_set_enabled(pages.king, 1); break;
  case 8: node_set_enabled(pages.epic, 1); break;
  case 9:
  case 14: node_set_enabled(pages.skill, 1); break;
  case 2: node_set_enabled(main_page, 1); break;
  }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

static inline int PickButton(int a, int b, int c, int def)
{
  if (a > -1) return a;
  if (b > -1) return b;
  if (c > -1) return c;
  return def;
}

/* Fills the 0x324670.. table of per-action codes. Each of the eight input
   slots is dropped (-1) when its bit is not set in the pad state from
   func_0009F820, and each table entry takes the first slot still present
   from its priority list, or a default. */
void func_000EEFD0(void)
{
  int func_0009F820(void);
  extern char D_0032466C, D_0032466D, D_0032466E, D_0032466F, D_00324670;
  extern char D_00324671, D_00324672, D_00324673, D_00324674, D_00324675;
  extern char D_00324676, D_00324677, D_00324678, D_00324679, D_0032467A;
  extern char D_0032467B, D_0032467C, D_0032467D, D_0032467E, D_0032467F;
  extern char D_00324680, D_00324681, D_00324682, D_00324683, D_00324684;
  extern char D_00324685, D_00324686, D_00324687, D_00324688, D_00324689;
  extern char D_0032468A, D_0032468B, D_0032468C, D_0032468D, D_0032468E;
  extern char D_0032468F, D_00324690, D_00324691, D_00324692, D_00324693;
  int slot0 = 0;
  int slot1 = 1;
  int slot2 = 2;
  int slot3 = 3;
  int slot4 = 4;
  int slot5 = 5;
  int slot6 = 6;
  int slot7 = 7;

  if (!(func_0009F820() & 0x200)) slot6 = -1;
  if (!(func_0009F820() & 0x80)) slot4 = -1;
  if (!(func_0009F820() & 0x100)) slot1 = -1;
  if (!(func_0009F820() & 0x40)) slot2 = -1;
  if (!(func_0009F820() & 0x8)) slot5 = -1;
  if (!(func_0009F820() & 0x1)) slot7 = -1;
  if (!(func_0009F820() & 0x2)) slot3 = -1;
  if (!(func_0009F820() & 0x4)) slot0 = -1;

  D_00324670 = 0x15;
  D_0032466C = slot3 > -1 ? slot3 : slot7 > -1 ? slot7 : 0;
  D_0032466D = slot7 > -1 ? slot7 : slot3 > -1 ? slot3 : 0;
  D_0032466E = slot2 > -1 ? slot2 : slot5 > -1 ? slot5 : slot1 > -1 ? slot1 : 0;
  D_0032466F = slot6 > -1 ? slot6 : slot1 > -1 ? slot1 : slot5 > -1 ? slot5 : 0;

  D_00324675 = 0x13;
  D_00324671 = slot6 > -1 ? slot6 : 1;
  D_00324672 = slot6 > -1 ? slot6 : 1;
  D_00324673 = slot0 > -1 ? slot0 : slot3 > -1 ? slot3 : slot2 > -1 ? slot2 : 1;
  D_00324674 = slot5 > -1 ? slot5 : slot2 > -1 ? slot2 : slot0 > -1 ? slot0 : 1;

  D_0032467A = 0xb;
  D_00324676 = slot4 > -1 ? slot4 : 2;
  D_00324677 = slot4 > -1 ? slot4 : 2;
  D_00324678 = slot5 > -1 ? slot5 : slot1 > -1 ? slot1 : slot0 > -1 ? slot0 : 2;
  D_00324679 = slot0 > -1 ? slot0 : slot3 > -1 ? slot3 : slot1 > -1 ? slot1 : 2;

  D_0032467F = 0x16;
  D_0032467B = slot7 > -1 ? slot7 : slot0 > -1 ? slot0 : 3;
  D_0032467C = slot0 > -1 ? slot0 : slot7 > -1 ? slot7 : 3;
  D_0032467D = slot4 > -1 ? slot4 : slot5 > -1 ? slot5 : slot6 > -1 ? slot6 : 3;
  D_0032467E = slot1 > -1 ? slot1 : slot5 > -1 ? slot5 : slot2 > -1 ? slot2 : 3;

  D_00324684 = 10;
  D_00324680 = slot2 > -1 ? slot2 : 4;
  D_00324681 = slot2 > -1 ? slot2 : 4;
  D_00324682 = slot5 > -1 ? slot5 : slot6 > -1 ? slot6 : slot7 > -1 ? slot7 : 4;
  D_00324683 = slot7 > -1 ? slot7 : slot6 > -1 ? slot6 : slot5 > -1 ? slot5 : 4;

  D_00324689 = 0x12;
  D_00324685 = slot6 > -1 ? slot6 : slot4 > -1 ? slot4 : 5;
  D_00324686 = slot1 > -1 ? slot1 : slot2 > -1 ? slot2 : 5;
  D_00324687 = slot6 > -1 ? slot6 : slot1 > -1 ? slot1 : slot7 > -1 ? slot7 : 5;
  D_00324688 = slot4 > -1 ? slot4 : slot7 > -1 ? slot7 : slot6 > -1 ? slot6 : 5;

  D_0032468E = 0xc;
  D_0032468A = slot1 > -1 ? slot1 : 6;
  D_0032468B = slot1 > -1 ? slot1 : 6;
  D_0032468C = slot7 > -1 ? slot7 : slot4 > -1 ? slot4 : slot5 > -1 ? slot5 : 6;
  D_0032468D = slot5 > -1 ? slot5 : slot4 > -1 ? slot4 : slot7 > -1 ? slot7 : 6;

  D_00324693 = 0x11;
  D_0032468F = slot0 > -1 ? slot0 : slot3 > -1 ? slot3 : 7;
  D_00324690 = slot3 > -1 ? slot3 : slot0 > -1 ? slot0 : 7;
  D_00324691 = slot4 > -1 ? slot4 : slot5 > -1 ? slot5 : slot6 > -1 ? slot6 : 7;
  D_00324692 = slot1 > -1 ? slot1 : slot5 > -1 ? slot5 : slot2 > -1 ? slot2 : 7;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
/* Sets up the scene: finds the eight scene objects by name and activates them, creates the
   camera and the two lights, and links their sub-objects. */
void scene_init(void)
{
  struct LightDesc {
    int type;
    float r, g, b;
    float unk10;
    int unk14;
    float unk18, unk1C, unk20;
  };
  extern float D_003246E0, D_00324610, D_003246BC;
  static float D_0032460C;
  extern int D_00324650;
  extern int D_003246F0;
  extern float D_003246C0[];
  extern int D_00326110;
  extern int D_003246D0;
  extern int D_00324600[];
  static int D_003246FC, D_00324700;
  extern int D_003246A8[], D_003245F4[], D_003246A0, D_0032469C, D_00324698;
  extern int D_0032461C, D_003246A4, D_003246B4, D_00324694, D_003246B8;
  extern char D_001DCBD4, D_001DCBC8, D_001DCBBC, D_001DCBB0, D_001DCBA4, D_001DCB98, D_001DCB8C, D_001DCB80;
  extern char D_001D581C, D_001D5814, s_lightName;
  extern char D_001DCB78, D_001DCB70, D_001DCB68, D_001DCB60, D_001DCB58, D_001DCB50, D_001DCB40, D_001DCB30, D_001DCB20;
  extern char D_001D5694, D_001DCB08, D_001DCAF0;
  int find_object_by_name(void *);
  void object_activate(int);
  int camera_create(void *);
  void func_00063F30(int, float, float);
  int object_create(void *, int, int);
  void node_link(int, int, int);
  int light_create(void *, void *);
  void func_0010FB70(int, int, int);
  int func_00110300(int, void *, int);
  void node_set_enabled(int, bool);
  void func_000688D0(void);
  int func_0011BF40(void *, int);
  extern int D_00324624, D_00324628, D_0032462C, D_00324630, D_00324634, D_00324638, D_0032463C;
  int *slots = &D_00324620;
  unsigned int i;
  LightDesc light;

  D_003246E0 = 0.0f;
  D_00324610 = -0.1f;
  D_00324650 = 0;
  D_00324638 = find_object_by_name(&D_001DCBD4);
  slots[0] = find_object_by_name(&D_001DCBC8);
  D_00324624 = find_object_by_name(&D_001DCBBC);
  D_00324628 = find_object_by_name(&D_001DCBB0);
  D_0032462C = find_object_by_name(&D_001DCBA4);
  D_00324630 = find_object_by_name(&D_001DCB98);
  D_00324634 = find_object_by_name(&D_001DCB8C);
  D_0032463C = find_object_by_name(&D_001DCB80);
  for (i = 0; i < 8; i++)
    object_activate(slots[i]);
  D_003246F0 = camera_create(&D_001D581C);
  func_00063F30(D_003246F0, 1.2f, 1.6f);
  D_003246C0[0] = 0.0f;
  D_003246C0[1] = 230.0f;
  D_003246C0[2] = 650.0f;
  D_003246D0 = object_create(&D_001D5814, D_00326110, 0xe0);
  node_link(D_003246D0, D_003246F0, 8);
  /* Light 0: a point light at full white, with no range falloff. */
  memset(&light, 0, sizeof(light));
  light.type = 1;
  light.unk14 = 0;
  light.unk18 = 1.0f;
  light.unk1C = 0.0f;
  light.unk20 = 0.0f;
  light.r = 1.0f;
  light.g = 1.0f;
  light.b = 1.0f;
  light.unk10 = 0.0f;
  D_00324600[0] = light_create(&s_lightName, &light);
  /* Light 1: a dim ambient light. */
  memset(&light, 0, sizeof(light));
  light.type = 0;
  light.unk18 = 1.0f;
  light.r = 0.3f;
  light.g = 0.3f;
  light.b = 0.3f;
  light.unk10 = 1.0f;
  D_00324600[1] = light_create(&s_lightName, &light);
  func_0010FB70(D_003246D0, D_00324600[0], 3);
  func_0010FB70(D_003246D0, D_00324600[1], 3);
  D_003246BC = -0.3f;
  D_0032460C = 2.6f;
  D_003246FC = 0;
  D_00324700 = 0;
  D_003246A8[0] = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB78, 0);
  D_003246A8[1] = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB70, 0);
  D_003246A8[2] = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB68, 0);
  D_003245F4[0] = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB60, 0);
  D_003245F4[1] = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB58, 0);
  D_003245F4[2] = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB50, 0);
  D_003246A0 = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB40, 0);
  D_0032469C = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB30, 0);
  D_00324698 = func_00110300(*(int *)(D_00324638 + 0x2c), &D_001DCB20, 0);
  /* Only the selected one of each group of three is enabled. */
  node_set_enabled(D_003246A8[0], D_003246FC == 0);
  node_set_enabled(D_003246A8[1], D_003246FC == 1);
  node_set_enabled(D_003246A8[2], D_003246FC == 2);
  node_set_enabled(D_003245F4[0], D_00324700 == 0);
  node_set_enabled(D_003245F4[1], D_00324700 == 1);
  node_set_enabled(D_003245F4[2], D_00324700 == 2);
  node_set_enabled(D_00324698, 1);
  node_set_enabled(D_0032469C, 1);
  node_set_enabled(D_003246A0, 1);
  func_000688D0();
  D_0032461C = func_0011BF40(&D_001D5694, 0);
  D_003246A4 = func_0011BF40(&D_001DCB08, 0);
  D_003246B4 = func_0011BF40(&D_001DCAF0, 0);
  func_000688D0();
  D_00324694 = 0;
  D_003246B8 = 0;
}

void func_000EFA10(void)
{
  int func_000688D0(...);
  int func_0011B990(...);
  extern undefined4 D_0032461C;
  extern undefined4 D_003246A4;
  extern undefined4 D_003246B4;
  int func_00110760(...);
  extern undefined4 D_00324600;
  extern undefined4 D_00324604;
  extern undefined4 D_003246F0;
  extern undefined4 D_003246D0;
  func_000688D0();
  func_0011B990(D_0032461C);
  func_0011B990(D_003246A4);
  func_0011B990(D_003246B4);
  func_000688D0();
  func_00110760(D_00324600);
  func_00110760(D_00324604);
  func_00110760(D_003246F0);
  func_00110760(D_003246D0);
  return;
}

void func_000EFA70(void)
{
  extern undefined4 D_00313B54;
  extern undefined4 D_00324694;
  switch(D_00313B54) {
  case 3:
    D_003246CC = 0;
    D_00324694 = 3;
    return;
  case 4:
    D_003246CC = 1;
    D_00324694 = 4;
    return;
  case 5:
    D_003246CC = 2;
    D_00324694 = 5;
    return;
  case 6:
    D_003246CC = 3;
    D_00324694 = 6;
    return;
  case 7:
    D_003246CC = 4;
    D_00324694 = 7;
    return;
  case 8:
    D_003246CC = 5;
    D_00324694 = 8;
  }
  return;
}

extern int _D_00313B54; char _func_000B5650(int); int _func_000ACFB0(int,int); void _func_000EFB20(void){if(_func_000B5650(1)||_func_000B5650(2)||_func_000B5650(3)||_func_000B5650(4)||_func_000B5650(5)||_func_000B5650(6)||_func_000B5650(10)||_func_000B5650(13)||_func_000B5650(16)){_func_000ACFB0(10,1);return;}if(_D_00313B54==3)_func_000ACFB0(2,1);else _func_000ACFB0(3,1);}
#undef D_00324620

/* 2 functions from 0x000EFBE0 to 0x000F03A0, found by Ghidra. */
extern short _D_00313A78;
extern short _D_00313A7A;
extern short _D_00313A7C;
extern short _D_00324818;
extern short _D_00324810;
extern short _D_00324814;
extern int _D_00313B6C;
extern int _D_00324790;
extern int _D_00324710;
extern char _D_001DCCB0[];
extern char _D_001DCC94[];
extern char _D_001DCC78[];
extern char _D_001DCC5C[];
extern char _D_001DCC40[];
extern char _D_001DCC24[];
extern char _D_001DCBE0[];
extern char _D_001DCBF8[];
extern char _D_001DCC0C[];
extern float _D_001DCBF4;
extern short _D_00313A6C;
extern short _D_00313A64;
extern short _D_00313A80;
extern short _D_00313B38;
extern short _D_00313B10;
extern short _D_00313AC0;
extern char _D_001D5298[];
extern char _D_001D5280[];
extern int _D_00307D08;
extern int _D_00313B58;
extern int _D_00313ABC;
extern int _D_00324668;
extern int _D_003246D8;
extern int _D_00324694;
extern int _D_003246D4;
extern int _D_003245F4;
extern int _D_003245F8;
extern int _D_003245FC;
extern void node_set_enabled(int, int);
extern float float_0_1;
extern void func_00100BC0(float);
extern void func_00100BE0(float);
extern void func_00100C10(float);
extern int func_001031A0(int);
extern int sound_find_by_path(const char *, int);
extern void sound_play(int);
extern void func_0013E469(int, int);

extern volatile int _D_00324700;
extern volatile int _D_00324708;
extern volatile int _D_0032470C;


extern char D_0031125C, D_00310FA8, D_00310CF4;
void func_000F0240(int *a, int *b, int c)
{
  switch (c)
  {
    case 2:
      *a = 3;
      if (D_0031125C)
        *b = 8;
      else if (D_00310FA8)
        *b = 7;
      else if (D_00310CF4)
        *b = 6;
      else
        *b = 5;
      break;
    case 3:
      *a = 4;
      if (D_0031125C)
        *b = 8;
      else if (D_00310FA8)
        *b = 7;
      else if (D_00310CF4)
        *b = 6;
      else
        *b = 5;
      break;
    case 4:
      *a = 5;
      *b = 3;
      break;
    case 5:
      if (D_00310CF4)
        *a = 6;
      else
        *a = 3;
      *b = 4;
      break;
    case 6:
      if (D_00310FA8)
        *a = 7;
      else
        *a = 3;
      *b = 5;
      break;
    case 7:
      if (D_0031125C)
        *a = 8;
      else
        *a = 3;
      *b = 6;
      break;
    case 8:
      *a = 3;
      *b = 7;
      break;
    case 9:
      *a = 2;
      *b = 8;
      break;
  }
}

extern int D_003246E0;
#define D_003246E0 (*(float *)&D_003246E0)
/* 1 function from 0x000F03A0 to 0x000F0C60, found by Ghidra. */

/* Screen rectangle in 640x480 coordinates; x is drawn relative to the centre. */
struct ScreenRect {
    unsigned short x1, y1, x2, y2;
};

/* Per-player save record, 0x2b4 bytes. */
struct SaveSlot {
    unsigned short unk_0x0;
    unsigned short unk_0x2;
    unsigned int unk_0x4;
    unsigned int unk_0x8;
    char pad_0xc[0x2a8];
};

extern "C" {
extern ScreenRect D_001E5BC8[];
extern ScreenRect D_001E5BF8[];
extern ScreenRect D_001E5C30;
extern ScreenRect D_001E5C38;
extern ScreenRect D_001E5C40;
extern ScreenRect D_001E5C48;
extern ScreenRect D_001E5C50;
extern ScreenRect D_001E5C58;
extern ScreenRect D_001E5C60;
extern ScreenRect D_001E5C68;
extern SaveSlot D_00310774[];
extern float D_00324608;
extern float D_00324644;
extern float D_00324618;
extern float D_00324640;
extern const char D_001DCCCC[];
extern const char D_001DA8BC[];
char *get_localized_string(char *);
unsigned int str_to_int(char *);
void func_000EDAE0(float x1, float y1, float x2, float y2, float scale, const char *fmt, ...);
void func_00120E70(float, float, float, float);
}

extern "C" const float D_001D2800, D_001D28C0;

/* The icon drawing helper is file-local in the original (icon arrives in edi);
   this file is part of the same original source file as text_000ED750.cpp. */
static __declspec(noinline) void func_000EDBC0(float x1, float y1, float x2, float y2, int dimmed, int icon)
{
  extern float float_1_0;
  extern float float_half;
  extern float float_10_0;
  extern char D_001E59B8;
  extern char D_001E59B0;
  extern char D_001E59A8;
  extern char D_00324670;
  extern int D_001E59A4;
  extern int D_003246F8;
  int _func_0011BDD0(...), render_apply_material(...), draw_screen_quad(...);
  float color[4];
  int state[21];
  int mode;
  char dim = (char)dimmed;

  mode = (D_00324640 < 1.0f || dim) ? 2 : 1;
  state[0] = mode;
  state[1] = mode;
  state[2] = _func_0011BDD0(**(int **)(&D_001E59B8 + icon * 0x14), 0);
  state[6] = 3;
  state[10] = 4;
  state[11] = 5;
  state[12] = 0;
  state[18] = 6;
  state[17] = 0;
  state[19] = 2;
  render_apply_material(state);
  color[0] = 1.0f;
  color[1] = 1.0f;
  color[2] = 1.0f;
  color[3] = D_00324640;
  if (dim)
    color[3] = D_00324640 * 0.5f;
  if (D_001E59A4 == icon || (D_003246F8 > -1 && (&D_00324670)[D_003246F8 * 5] == icon)) {
    float grow = D_003246E0 * 10.0f;
    x1 -= grow;
    x2 += grow;
    y1 -= grow;
    y2 += grow;
  }
  draw_screen_quad(*(int *)&x1, *(int *)&y1, *(int *)&x2, *(int *)&y2, &D_001E59A8 + icon * 0x14, &D_001E59B0 + icon * 0x14, color, 0x3f800000);
  *(short *)(**(int **)(&D_001E59B8 + icon * 0x14) + 0x2a) -= 1;
}

#define RECT_ARGS(r) (float)((r).x1 - 0x140) + 320.0f, (float)(r).y1, \
                     (float)((r).x2 - 0x140) + 320.0f, (float)(r).y2
#define DRAW_ICON(icon, r, dim) func_000EDBC0(RECT_ARGS(r), dim, icon)

void func_000F03A0(unsigned char slot, char *name)
{
    unsigned int len = str_to_int(get_localized_string(name));
    SaveSlot *save = &D_00310774[slot];
    unsigned int count = (save->unk_0x8 >> 8) & 0x1ff;
    int i;
    int icon;

    if (count < len) {
        func_000EDAE0(RECT_ARGS(D_001E5C30), 0.7f, D_001DCCCC, get_localized_string(name));
    } else {
        name[0xb] = '2';
        func_000EDAE0(RECT_ARGS(D_001E5C30), 0.7f, D_001DCCCC, get_localized_string(name));
    }
    func_000EDAE0(RECT_ARGS(D_001E5C38), 0.7f, D_001DA8BC, count);

    for (i = 0; i < 7; i++) {
        int bit = 1 << i;
        icon = 4;
        if (D_00310774[slot].unk_0x2 & bit)
            DRAW_ICON(icon, D_001E5BC8[i], 0);
        else
            DRAW_ICON(icon, D_001E5BC8[i], 1);
        if (i > 1) {
            name[0xb] = (char)i + '1';
            if (D_00310774[slot].unk_0x0 & bit)
                func_00120E70(D_00324608, D_00324644, D_00324618, D_00324640);
            else
                func_00120E70(D_00324608, D_00324644, D_00324618, D_00324640 * 0.300000012f);
            func_000EDAE0(RECT_ARGS(D_001E5BF8[i]), 0.7f, get_localized_string(name));
        }
    }

    icon = 0x19;
    if (D_00310774[slot].unk_0x4 & 2)
        DRAW_ICON(icon, D_001E5C40, 0);
    else
        DRAW_ICON(icon, D_001E5C40, 1);
    icon = 0;
    if (D_00310774[slot].unk_0x4 & 1)
        DRAW_ICON(icon, D_001E5C48, 0);
    else
        DRAW_ICON(icon, D_001E5C48, 1);
    icon = 1;
    if (D_00310774[slot].unk_0x8 & 8)
        DRAW_ICON(icon, D_001E5C50, 0);
    else
        DRAW_ICON(icon, D_001E5C50, 1);
    icon = 2;
    if (D_00310774[slot].unk_0x8 & 4)
        DRAW_ICON(icon, D_001E5C58, 0);
    else
        DRAW_ICON(icon, D_001E5C58, 1);
    icon = 3;
    if (D_00310774[slot].unk_0x8 & 2)
        DRAW_ICON(icon, D_001E5C60, 0);
    else
        DRAW_ICON(icon, D_001E5C60, 1);
    icon = 0xf;
    if (D_00310774[slot].unk_0x2 & 0x80)
        DRAW_ICON(icon, D_001E5C68, 0);
    else
        DRAW_ICON(icon, D_001E5C68, 1);
}
#undef D_003246E0

extern undefined4 D_003246F0;
extern int D_00324698;
extern float D_00324608;
extern float D_00324644;
extern float D_00324618;
extern SaveSlot D_00310774[];
#define D_003246F0 (*(int *)&D_003246F0)
#define D_00324698 ((int *)&D_00324698)
#define D_00324608 (*(int *)&D_00324608)
#define D_00324644 (*(int *)&D_00324644)
#define D_00324618 (*(int *)&D_00324618)
#define D_00310774 (*(unsigned char *)&D_00310774)
#define D_003246E0 (*(float *)&D_003246E0)
/* 1 function from 0x000F0C60 to 0x000F3224, found by Ghidra. */

extern int D_002EEC00;
extern int D_002EECA0;
extern int D_00324694;
extern int D_003246EC;
extern int D_00313B6C;
extern int D_00313A74;

extern short D_00313A78;
extern short D_00313A7A;
extern short D_00313A7C;
extern float float_0_1;
extern float D_001D5278;
extern float D_001DCDF4;
extern float D_00324640;

extern unsigned char D_00310776;
extern unsigned char D_00310778;
extern unsigned int D_0031077C;
extern char D_001DCDE4[], D_001DCDD4[], D_001D86B8[], D_001DCDC8[], D_001DCDBC[], D_001DCDB0[],
    D_001DCDA0[], D_001DCD94[], D_001DCD84[], D_001DCD74[], D_001DCD64[], D_001DCD54[], D_001DCD50[], D_001DCD44[], D_001DCD28[], D_001DCD1C[],
    D_001DCD00[], D_001DCCE4[];
extern int D_001DCD34;
extern int D_001DCD38;
extern int D_001DCD3C; extern char D_001DCD40;
extern int D_001DCD84i;
extern int D_001DCD88;
extern int D_001DCD8C; extern char D_001DCD90;
extern int D_001DCD0C;
extern int D_001DCD10;
extern int D_001DCD14; extern char D_001DCD18;
extern int D_001DCCF0;
extern int D_001DCCF4;
extern int D_001DCCF8; extern char D_001DCCFC;
extern int D_001DCCD4;
extern int D_001DCCD8;
extern int D_001DCCDC; extern char D_001DCCE0;
extern unsigned short D_001E5C70, D_001E5C72, D_001E5C74, D_001E5C76, D_001E5C78, D_001E5C7A,
    D_001E5C7C, D_001E5C7E, D_001E5C80, D_001E5C82, D_001E5C84, D_001E5C86, D_001E5C88,
    D_001E5C8A, D_001E5C8C, D_001E5C8E, D_001E5C90, D_001E5C92, D_001E5C94, D_001E5C96,
    D_001E5C98, D_001E5C9A, D_001E5C9C, D_001E5C9E, D_001E5CA0, D_001E5CA2, D_001E5CA4,
    D_001E5CA6, D_001E5CA8, D_001E5CAA, D_001E5CAC, D_001E5CAE, D_001E5CB0, D_001E5CB2,
    D_001E5CB4, D_001E5CB6, D_001E5CB8, D_001E5CBA, D_001E5CBC, D_001E5CBE, D_001E5CC0,
    D_001E5CC2, D_001E5CC4, D_001E5CC6, D_001E5CC8, D_001E5CCA, D_001E5CCC, D_001E5CCE,
    D_001E5CD8, D_001E5CDA, D_001E5CDC, D_001E5CDE, D_001E5CE0, D_001E5CE2, D_001E5CE4,
    D_001E5CE6, D_001E5CE8, D_001E5CEA, D_001E5CEC, D_001E5CEE, D_001E5CF0, D_001E5CF2,
    D_001E5CF4, D_001E5CF6, D_001E5CF8, D_001E5CFA, D_001E5CFC, D_001E5CFE, D_001E5D00,
    D_001E5D02, D_001E5D04, D_001E5D06, D_001E5D08, D_001E5D0A, D_001E5D0C, D_001E5D0E,
    D_001E5D10, D_001E5D12, D_001E5D14, D_001E5D16, D_001E5D18, D_001E5D1A, D_001E5D1C,
    D_001E5D1E, D_001E5D20, D_001E5D22, D_001E5D24, D_001E5D26, D_001E5D28, D_001E5D2A,
    D_001E5D2C, D_001E5D2E, D_001E5D30, D_001E5D32, D_001E5D34, D_001E5D36, D_001E5D48,
    D_001E5D4A, D_001E5D4C, D_001E5D4E, D_001E5D50, D_001E5D52, D_001E5D54, D_001E5D56,
    D_001E5D58, D_001E5D5A, D_001E5D5C, D_001E5D5E, D_001E5D68, D_001E5D6A, D_001E5D6C,
    D_001E5D6E, D_001E5D70, D_001E5D72, D_001E5D74, D_001E5D76, D_001E5D78, D_001E5D7A,
    D_001E5D7C, D_001E5D7E, D_001E5D80, D_001E5D82, D_001E5D84, D_001E5D86, D_001E5D88,
    D_001E5D8A, D_001E5D8C, D_001E5D8E, D_001E5D90, D_001E5D92, D_001E5D94, D_001E5D96,
    D_001E5D98, D_001E5D9A, D_001E5D9C, D_001E5D9E, D_001E5DA0, D_001E5DA2, D_001E5DA4,
    D_001E5DA6, D_001E5DA8, D_001E5DAA, D_001E5DAC, D_001E5DAE, D_001E5DB0, D_001E5DB2,
    D_001E5DB4, D_001E5DB6, D_001E5DC8, D_001E5DCA, D_001E5DCC, D_001E5DCE;

int func_0012F120(void *m);
int func_0010FF70(int node, void *m);
int func_000688D0(void);
int func_00120B60(int a, int b);
int render_disable_lights(void);
void func_00120E70(float r, float g, float b, float a);
char *get_localized_string(const char *id);
void func_000EDAE0(float x0, float y0, float x1, float y1, float scale, const char *fmt, ...);
void func_000EDBC0(float x0, float y0, float x1, float y1, int on);
void func_000EDD30(float x0, float y0, float x1, float y1);
unsigned int str_to_int(const char *s);
unsigned int func_0009F820(void);
void func_000ED920(void);
void func_000F03A0(int n, void *name);
void func_00120F60(float a);
void func_00120F70(float a);
void func_00120E00(int a);

/* The icon drawing helpers are file-local in the original (icon arrives in edi);
   this file is part of the same original source file as text_000ED750.cpp. */


static __declspec(noinline) void func_000EDD30(float x0, float y0, float x1, float y1, int icon)
{
  extern float D_003246D4;
  float Cos(float);
  float w = (x1 - x0) * 0.5f;
  float h = (y1 - y0) * 0.5f;
  float cx = w + x0;
  float cy = h + y0;
  float t = D_003246D4;
  float s, sw, sh;
  if (D_003246D4 > 1.0f)
    t = 1.0f;
  s = 1.0f - (Cos(t * 6.28318024f) + 1.0f) * 0.5f + 1.0f;
  sh = h * s;
  sw = w * s;
  func_000EDBC0(cx - sw, cy - sh, sw + cx, cy + sh, 0, icon);
}

/* a screen rectangle from the layout table: x is centred on 320 */
#define RX(v) (float)((v) - 0x140) + 320.0f
#define RY(v) (float)(v)
#define RECT_ARGS(r) RX((r).x1), RY((r).y1), RX((r).x2), RY((r).y2)
#define RECT(a, b, c, d) RECT_ARGS(*(ScreenRect *)&a)
/* an icon in one screen rectangle, dimmed until its flag is set */
#define DRAW_ICON(a, b, c, d) func_000EDBC0(RECT(a, b, c, d), 0, id)
#define DRAW_ICON_IF(flag, a, b, c, d) \
  if (flag) func_000EDBC0(RECT(a, b, c, d), 0, id); \
  else func_000EDBC0(RECT(a, b, c, d), 1, id)
/* the same for the bonus screen, where the icon just won pulses */
#define DRAW_BONUS_ICON(flag, a, b, c, d) \
  if (D_00324694 == 14 && D_003246EC == id) func_000EDD30(RECT(a, b, c, d), id); \
  else DRAW_ICON_IF(func_0009F820() & (flag), a, b, c, d)
#define DRAW_TITLE(scale, text) \
  func_000EDAE0(RECT(D_001E5CA0, D_001E5CA2, D_001E5CA4, D_001E5CA6), scale, get_localized_string(text))

#pragma optimize("y", on)
void func_000F0C60(void)
{
  __m128 dummy = _mm_setzero_ps();
  struct Name { int a, b, c; char d; } name;
  float m[16];
  float f;
  unsigned int i;
  unsigned int lvl;
  unsigned int len;
  int id;

  if (D_002EEC00 == 6) return;
  if (D_002EECA0 == 6) return;
  for (i = 0; i < 3; i++) {
    switch (i) {
    case 0: f = D_00313A78; break;
    case 1: f = D_00313A7A; break;
    case 2: f = D_00313A7C; break;
    }
    f *= 0.1f;
    func_0012F120(m);
    m[12] = -(f * 290.0f - D_001DCDF4);
    func_0010FF70(D_00324698[i], m);
  }
  func_000688D0();
  func_00120B60(D_003246F0, 0);
  func_000688D0();
  render_disable_lights();
  switch (D_00324694) {
  case 2:
    func_00120E70(1.0f, 87 / 255.0f, 36 / 255.0f, 1.0f);
    func_000EDAE0(RECT(D_001E5C70, D_001E5C72, D_001E5C74, D_001E5C76), 0.9f, get_localized_string(D_001DCDE4));
    func_000EDAE0(RECT(D_001E5C78, D_001E5C7A, D_001E5C7C, D_001E5C7E), 0.9f, get_localized_string(D_001DCDD4));
    func_000EDAE0(RECT(D_001E5C80, D_001E5C82, D_001E5C84, D_001E5C86), 0.9f, get_localized_string(D_001D86B8));
    func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
    func_000EDAE0(110.0f, 375.0f, 527.0f, 418.0f, 1.0f, get_localized_string(D_001DCDC8));
    break;
  case 12:
    func_00120E70(1.0f, 190 / 255.0f, 70 / 255.0f, 1.0f);
    func_000EDAE0(RECT(D_001E5C88, D_001E5C8A, D_001E5C8C, D_001E5C8E), 0.8f, get_localized_string(D_001DCDBC));
    func_000EDAE0(RECT(D_001E5C90, D_001E5C92, D_001E5C94, D_001E5C96), 0.8f, get_localized_string(D_001DCDB0));
    func_000EDAE0(RECT(D_001E5C98, D_001E5C9A, D_001E5C9C, D_001E5C9E), 0.8f, get_localized_string(D_001DCDA0));
    break;
  case 3:
    func_00120E70(236 / 255.0f, 231 / 255.0f, 215 / 255.0f, 1.0f);
    DRAW_TITLE(1.0f, D_001DCD94);
    id = 14;
    DRAW_ICON(D_001E5CA8, D_001E5CAA, D_001E5CAC, D_001E5CAE);
    len = str_to_int(get_localized_string(D_001DCD84));
    lvl = (D_0031077C >> 8) & 0x1ff;
    if (lvl < len)
      func_000EDAE0(RECT(D_001E5CB0, D_001E5CB2, D_001E5CB4, D_001E5CB6), 0.7f, D_001DCCCC, get_localized_string(D_001DCD74));
    else
      func_000EDAE0(RECT(D_001E5CB0, D_001E5CB2, D_001E5CB4, D_001E5CB6), 0.7f, D_001DCCCC, get_localized_string(D_001DCD64));
    func_000EDAE0(RECT(D_001E5CB8, D_001E5CBA, D_001E5CBC, D_001E5CBE), 0.7f, D_001DA8BC, lvl);
    id = 4;
    DRAW_ICON_IF(D_00310776 & 1, D_001E5D08, D_001E5D0A, D_001E5D0C, D_001E5D0E);
    id = 4;
    DRAW_ICON_IF(D_00310776 & 2, D_001E5D10, D_001E5D12, D_001E5D14, D_001E5D16);
    if (D_00310774 & 4) func_00120E70(236 / 255.0f, 231 / 255.0f, 215 / 255.0f, 1.0f);
    else func_00120E70(236 / 255.0f, 231 / 255.0f, 215 / 255.0f, 0.3f);
    func_000EDAE0(RECT(D_001E5CC0, D_001E5CC2, D_001E5CC4, D_001E5CC6), 0.7f, get_localized_string(D_001DCD54));
    id = 4;
    DRAW_ICON_IF(D_00310776 & 4, D_001E5D18, D_001E5D1A, D_001E5D1C, D_001E5D1E);
    if (D_00310774 & 8) func_00120E70(236 / 255.0f, 231 / 255.0f, 215 / 255.0f, 1.0f);
    else func_00120E70(236 / 255.0f, 231 / 255.0f, 215 / 255.0f, 0.3f);
    id = 25;
    DRAW_ICON(D_001E5D28, D_001E5D2A, D_001E5D2C, D_001E5D2E);
    func_000EDAE0(RECT(D_001E5CC8, D_001E5CCA, D_001E5CCC, D_001E5CCE), 0.7f, D_001DCD50);
    id = 4;
    DRAW_ICON_IF(D_00310776 & 8, D_001E5D20, D_001E5D22, D_001E5D24, D_001E5D26);
    id = 25;
    DRAW_ICON_IF(D_00310778 & 2, D_001E5D00, D_001E5D02, D_001E5D04, D_001E5D06);
    id = 0;
    DRAW_ICON_IF(D_00310778 & 1, D_001E5CD8, D_001E5CDA, D_001E5CDC, D_001E5CDE);
    id = 1;
    DRAW_ICON_IF(D_0031077C & 8, D_001E5CE0, D_001E5CE2, D_001E5CE4, D_001E5CE6);
    id = 2;
    DRAW_ICON_IF(D_0031077C & 4, D_001E5CE8, D_001E5CEA, D_001E5CEC, D_001E5CEE);
    id = 3;
    DRAW_ICON_IF(D_0031077C & 2, D_001E5CF0, D_001E5CF2, D_001E5CF4, D_001E5CF6);
    id = 15;
    DRAW_ICON_IF(D_00310776 & 0x80, D_001E5CF8, D_001E5CFA, D_001E5CFC, D_001E5CFE);
    break;
  case 4:
    D_00324608 = 0x3f800000;
    D_00324644 = 0x3f78f8f9;
    D_00324618 = 0x3eb8b8b9;
    DRAW_TITLE(1.0f, D_001DCD44);
    name.a = D_001DCD34; name.b = D_001DCD38; name.c = D_001DCD3C; name.d = D_001DCD40;
    func_000F03A0(1, &name);
    id = 13;
    DRAW_ICON(D_001E5D30, D_001E5D32, D_001E5D34, D_001E5D36);
    break;
  case 5:
    D_00324608 = 0x3f0d8d8e;
    D_00324644 = 0x3f46c6c7;
    D_00324618 = 0x3e7cfcfd;
    DRAW_TITLE(1.0f, D_001DCD28);
    name.a = *(int *)D_001DCD84; name.b = D_001DCD88; name.c = D_001DCD8C; name.d = D_001DCD90;
    func_000F03A0(2, &name);
    id = 24;
    DRAW_ICON(D_001E5D48, D_001E5D4A, D_001E5D4C, D_001E5D4E);
    break;
  case 6:
    D_00324608 = 0x3f69e9ea;
    D_00324644 = 0x3f66e6e7;
    D_00324618 = 0x3f65e5e6;
    DRAW_TITLE(1.0f, D_001DCD1C);
    name.a = D_001DCD0C; name.b = D_001DCD10; name.c = D_001DCD14; name.d = D_001DCD18;
    func_000F03A0(3, &name);
    id = 23;
    DRAW_ICON(D_001E5D50, D_001E5D52, D_001E5D54, D_001E5D56);
    break;
  case 7:
    D_00324608 = 0x3eb4b4b5;
    D_00324644 = 0x3f52d2d3;
    D_00324618 = 0x3ec2c2c3;
    if (D_00313B6C != 3)
      DRAW_TITLE(1.0f, D_001DCD00);
    else
      DRAW_TITLE(0.9f, D_001DCD00);
    name.a = D_001DCCF0; name.b = D_001DCCF4; name.c = D_001DCCF8; name.d = D_001DCCFC;
    func_000F03A0(4, &name);
    id = 16;
    DRAW_ICON(D_001E5D58, D_001E5D5A, D_001E5D5C, D_001E5D5E);
    break;
  case 8:
    D_00324608 = 0;
    D_00324644 = 0x3f3fbfc0;
    D_00324618 = 0x3f73f3f4;
    DRAW_TITLE(1.0f, D_001DCCE4);
    name.a = D_001DCCD4; name.b = D_001DCCD8; name.c = D_001DCCDC; name.d = D_001DCCE0;
    func_000F03A0(5, &name);
    id = 20;
    DRAW_ICON(D_001E5D58, D_001E5D5A, D_001E5D5C, D_001E5D5E);
    break;
  case 9:
  case 14:
    func_000ED920();
    func_00120E70(147 / 255.0f, 85 / 255.0f, 188 / 255.0f, D_00324640);
    id = 7;
    DRAW_ICON(D_001E5D68, D_001E5D6A, D_001E5D6C, D_001E5D6E);
    id = 6;
    DRAW_ICON_IF(func_0009F820() & 0x10, D_001E5D70, D_001E5D72, D_001E5D74, D_001E5D76);
    id = 8;
    DRAW_ICON_IF(func_0009F820() & 0x20, D_001E5D78, D_001E5D7A, D_001E5D7C, D_001E5D7E);
    id = 12;
    DRAW_BONUS_ICON(0x200, D_001E5D80, D_001E5D82, D_001E5D84, D_001E5D86);
    id = 10;
    DRAW_BONUS_ICON(0x80, D_001E5D88, D_001E5D8A, D_001E5D8C, D_001E5D8E);
    id = 19;
    DRAW_BONUS_ICON(0x100, D_001E5D90, D_001E5D92, D_001E5D94, D_001E5D96);
    id = 11;
    DRAW_BONUS_ICON(0x40, D_001E5D98, D_001E5D9A, D_001E5D9C, D_001E5D9E);
    id = 18;
    DRAW_BONUS_ICON(8, D_001E5DA0, D_001E5DA2, D_001E5DA4, D_001E5DA6);
    id = 17;
    DRAW_BONUS_ICON(1, D_001E5DA8, D_001E5DAA, D_001E5DAC, D_001E5DAE);
    id = 22;
    DRAW_BONUS_ICON(2, D_001E5DB0, D_001E5DB2, D_001E5DB4, D_001E5DB6);
    id = 21;
    DRAW_BONUS_ICON(4, D_001E5DC8, D_001E5DCA, D_001E5DCC, D_001E5DCE);
    break;
  }
  func_00120F60(1.0f);
  func_00120F70(1.0f);
  func_00120E00(D_00313A74);
}
#pragma optimize("y", off)
#undef D_003246F0
#undef D_00324698
#undef D_00324608
#undef D_00324644
#undef D_00324618
#undef D_00310774
#undef D_003246E0

extern int D_00324694;
extern int D_00324650;
#define D_00324694 (*(undefined4 *)&D_00324694)
#define D_00324650 (*(char * *)&D_00324650)
/* 7 functions from 0x000F3230 to 0x000F41D8, found by Ghidra. */
#ifndef ENT_F3890
#define ENT_F3890
struct Ent_F3890 { char pad[0x10]; unsigned short w; char pad2[6]; };
#endif

undefined4 func_000F3230(void)
{

  if (D_00324694 == 1) {
    D_00324694 = 0;
    return 1;
  }
  return 0;
}

extern int D_003246EC;
extern int D_003246B8;
extern int D_00324648;
extern int D_0032464C;
extern int D_00324664;
extern float D_0032465C;
extern float D_00324654;
extern float D_00324658;
extern float D_00324660;

extern char D_001DC9F0[];
extern char D_001DCA24[];
extern char D_001DCA10[];
extern char D_001DCA00[];
char *get_localized_string(const char *);
#pragma optimize("y", on)
void func_000F3250(int a0)
{
    D_003246EC = a0;
    D_003246B8 = 1;
    switch (a0) {
    case 10: func_000ED750(0x80); break;
    case 11: func_000ED750(0x40); break;
    case 12: func_000ED750(0x200); break;
    case 17: func_000ED750(1); break;
    case 18: func_000ED750(8); break;
    case 19: func_000ED750(0x100); break;
    case 21: func_000ED750(4); break;
    case 22: func_000ED750(2); break;
    }
}
#undef D_00324694
#undef D_00324650

extern undefined4 D_003246D0;
extern float D_003246D4;
extern char D_0032466C;
extern char D_0032466D;
extern char D_0032466E;
extern char D_0032466F;
extern int D_00324610;
#define D_00324650 (*(char * *)&D_00324650)
#define D_003246D0 (*(int *)&D_003246D0)
#define D_003246F4 (*(int *)&D_003246F4)
#define D_003246CC (*(int *)&D_003246CC)
#define D_003246E8 (*(int *)&D_003246E8)
#define D_00324620 ((int *)&D_00324620)
#define D_003246D4 (*(int *)&D_003246D4)
#define D_0032466C ((char *)&D_0032466C)
#define D_0032466D ((char *)&D_0032466D)
#define D_0032466E ((char *)&D_0032466E)
#define D_0032466F ((char *)&D_0032466F)
#define D_003246D8 (*(int *)&D_003246D8)
#define D_003246F0 (*(int *)&D_003246F0)
#define D_00324610 (*(float *)&D_00324610)
#define D_003246E0 (*(float *)&D_003246E0)
/* 7 functions from 0x000F3230 to 0x000F41D8, found by Ghidra. */
#ifndef ENT_F3890
#define ENT_F3890
struct Ent_F3890 { char pad[0x10]; unsigned short w; char pad2[6]; };
#endif

extern int D_003246EC;
extern int D_003246B8;
extern int D_00324648;
extern int D_0032464C;
extern int D_00324664;
extern float D_0032465C;
extern float D_00324654;
extern float D_00324658;
extern float D_00324660;

extern char D_001DC9F0[];
extern char D_001DCA24[];
extern char D_001DCA10[];
extern char D_001DCA00[];
char *get_localized_string(const char *);

/* func_000EE290 (text_000EDF00.cpp): one original file with its caller func_000F3890, so it takes its
   argument in al. */


#undef D_003246D4
struct PadButton_EFBE0 { float x; float y; float z; float pad; short w; char pad2[6]; };
struct PadState_EFBE0 { char pad[0x10]; PadButton_EFBE0 *btn; };

/* The options screen's input. One original file with its caller func_000F3890, so it takes its argument
   in al. */
static __declspec(noinline) void func_000EFBE0(bool a)
{
  extern short D_00313A78;
  extern short D_00313A7A;
  extern short D_00313A7C;
  extern short D_00324810;
  extern short D_00324814;
  extern short D_00324818;
  extern int D_00313B6C, D_00313B58, D_00313ABC, D_00313A6C, D_00313A64, D_00313A80, D_00313B38, D_00313B10, D_00313AC0;
  extern PadState_EFBE0 *D_00307D08;
  extern char D_00324790[], D_00324710[];
  extern char D_001DCCB0[], D_001DCC94[], D_001DCC78[], D_001DCC5C[], D_001DCC40[], D_001DCC24[];
  extern char D_001D5298[], D_001D5280[], D_001DCC0C[], D_001DCBF8[], D_001DCBE0[], D_001D52B0[];
  extern int D_00324668, D_00324694;
  extern int D_0032470C, D_00324708, D_00324700;
  extern int D_003245F4, D_003245F8, D_003245FC;
  void func_0013E469(char *, const char *);
  int sound_find_by_path(char *);
  void func_00103990(int, int);
  void func_001031A0(int, float);
  void func_00100BC0(float);
  void func_00100BE0(float);
  void func_00100C10(float);
  void node_set_enabled(int, bool);

  if (a) {
    D_00324818 = D_00313A78;
    D_00324814 = D_00313A7C;
    D_00324810 = D_00313A7A;
    switch (D_00313B6C) {
    case 0:
      func_0013E469(D_00324790, D_001DCCB0);
      func_0013E469(D_00324710, D_001DCC94);
      break;
    case 1:
      func_0013E469(D_00324790, D_001DCC78);
      func_0013E469(D_00324790, D_001DCC5C);
      break;
    case 2:
      func_0013E469(D_00324790, D_001DCC40);
      func_0013E469(D_00324790, D_001DCC24);
      break;
    case 3:
    case 4:
      func_0013E469(D_00324790, D_001DCCB0);
      func_0013E469(D_00324790, D_001DCC94);
      break;
    }
  }
  if (D_00307D08->btn[D_00313B58].w != 0) {
    func_00103990(sound_find_by_path(D_001D5298), 0);
    D_00313A78 = D_00324818;
    D_00324668 = 0xc;
    D_003246D8 = 2;
    D_00324694 = 0xd;
    D_003246D4 = 0.0f;
    D_00313A7C = D_00324814;
    D_00313A7A = D_00324810;
    func_00100BC0(D_00313A78 * 0.1f);
    func_00100C10(D_00313A7C * 0.1f);
    func_00100BE0(D_00313A7A * 0.1f);
  } else if (D_00307D08->btn[D_00313ABC].w != 0) {
    func_00103990(sound_find_by_path(D_001D5280), 0);
    D_00324668 = 0xc;
    D_003246D8 = 2;
    D_00324694 = 0xd;
    D_003246D4 = 0.0f;
  } else {
    short w;
    if (D_00307D08->btn[D_00313A6C].w != 0 || (w = D_00307D08->btn[D_00313A64].w) == 1) {
      if (--D_00324700 < 0)
        D_00324700 = 2;
      func_00103990(sound_find_by_path(D_001D52B0), 0);
      node_set_enabled(D_003245F4, D_00324700 == 0);
      node_set_enabled(D_003245F8, D_00324700 == 1);
      node_set_enabled(D_003245FC, D_00324700 == 2);
    } else if (D_00307D08->btn[D_00313A80].w != 0 || w == -1) {
      if (++D_00324700 > 2)
        D_00324700 = 0;
      func_00103990(sound_find_by_path(D_001D52B0), 0);
      node_set_enabled(D_003245F4, D_00324700 == 0);
      node_set_enabled(D_003245F8, D_00324700 == 1);
      node_set_enabled(D_003245FC, D_00324700 == 2);
    } else {
      int up = false;
      int down = 0;
      if (D_00307D08->btn[D_00313B38].x != 0.0f || -D_00307D08->btn[D_00313B10].z > D_00307D08->btn[D_00313B10].x)
        up = 1;
      if (D_00307D08->btn[D_00313AC0].x != 0.0f || D_00307D08->btn[D_00313B10].x > D_00307D08->btn[D_00313B10].z)
        down = 1;
      if (up) {
        if (++D_0032470C == 5)
          D_0032470C = 0;
      } else
        D_0032470C = 0;
      if (down) {
        if (++D_00324708 == 5)
          D_00324708 = 0;
      } else
        D_00324708 = 0;
      if (D_0032470C == 1) {
        switch (D_00324700) {
        case 2:
          if (D_00313A7C > 0) {
            D_00313A7C--;
            func_00100C10(D_00313A7C * 0.1f);
            func_001031A0(sound_find_by_path(D_001DCC0C), D_00313A7C * 0.1f);
            func_00103990(sound_find_by_path(D_001DCC0C), 0);
          }
          break;
        case 1:
          if (D_00313A7A > 0) {
            D_00313A7A--;
            func_00100BE0(D_00313A7A * 0.1f);
            func_001031A0(sound_find_by_path(D_001DCBF8), D_00313A7A * 0.1f);
            func_00103990(sound_find_by_path(D_001DCBF8), 0);
          }
          break;
        case 0:
          if (D_00313A78 > 0) {
            D_00313A78--;
            func_00100BC0(D_00313A78 * 0.1f);
            func_001031A0(sound_find_by_path(D_001DCBE0), D_00313A78 * 0.0600000024f);
            func_00103990(sound_find_by_path(D_001DCBE0), 0);
          }
          break;
        }
      }
      if (D_00324708 == 1) {
        switch (D_00324700) {
        case 2:
          if (D_00313A7C < 10) {
            D_00313A7C++;
            func_00100C10(D_00313A7C * 0.1f);
            func_001031A0(sound_find_by_path(D_001DCC0C), D_00313A7C * 0.1f);
            func_00103990(sound_find_by_path(D_001DCC0C), 0);
          }
          break;
        case 1:
          if (D_00313A7A < 10) {
            D_00313A7A++;
            func_00100BE0(D_00313A7A * 0.1f);
            func_001031A0(sound_find_by_path(D_001DCBF8), D_00313A7A * 0.1f);
            func_00103990(sound_find_by_path(D_001D52B0), 0);
          }
          break;
        case 0:
          if (D_00313A78 < 10) {
            D_00313A78++;
            func_00100BC0(D_00313A78 * 0.1f);
            func_001031A0(sound_find_by_path(D_001DCBE0), D_00313A78 * 0.0600000024f);
            func_00103990(sound_find_by_path(D_001DCBE0), 0);
          }
          break;
        }
      }
    }
  }
}

#define D_003246D4 (*(int *)&D_003246D4)

void func_000F33B0(int a0) {
    extern int D_001E59A4;
    D_001E59A4 = a0;
}

void func_000F33C0(void)
{
 extern int D_001E59A4;
 void object_activate(int); void node_unlink(int,int);
 object_activate(D_00324620[D_003246F4]);
 object_activate(D_00324620[D_003246CC]);
 object_activate(D_00324620[D_003246E8]);
 node_unlink(D_003246D0,*(int *)(D_00324620[D_003246F4]+0x2c));
 node_unlink(D_003246D0,*(int *)(D_00324620[D_003246CC]+0x2c));
 node_unlink(D_003246D0,*(int *)(D_00324620[D_003246E8]+0x2c));
 D_001E59A4=-1;
}

// Per-frame menu selection update: when the current entry is 1 it plays the cue and resets the
// selection state, then steps the selection through its transition table based on the neighbouring
// entries' flags, and applies the new option when the selection changed.
void _func_000F3460(void)
{
    extern int D_003246F8;
    extern int D_00307D08;
    extern int D_00313AC4;
    extern int D_00313A6C;
    extern int D_00313A64;
    extern int D_00313A80;
    extern int D_00313B38;
    extern int D_00313B10;
    extern int D_00313AC0;
    extern int D_00324668;
    extern int D_00324694;
    extern char D_00324614;
    extern char D_001D52B0;
    int func_000EEFD0(...); int sound_find_by_path(char *); int sound_play(...); int func_000F33C0(...); int func_000EDF00(...);
    int prev_sel;
    int menu_base;
    short flag;

    prev_sel = D_003246F8;
    func_000EEFD0();
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AC4 * 0x18) == 1) {
        sound_play(sound_find_by_path(&D_001D52B0), 0);
        D_00324668 = D_00324694;
        D_00324694 = 0xf;
        D_00324614 = 1;
        *(int *)&D_003246D4 = 0x3f800000;
        func_000F33C0();
        func_000EDF00();
    }
    if (D_003246F8 > -1) {
        menu_base = *(int *)(D_00307D08 + 0x10);
        if (*(short *)(menu_base + 0x10 + D_00313A6C * 0x18) == 0 && (flag = *(short *)(menu_base + 0x10 + D_00313A64 * 0x18)) != 1) {
            if (*(short *)(menu_base + 0x10 + D_00313A80 * 0x18) == 0 && flag != -1) {
                if (*(short *)(menu_base + 0x10 + D_00313B38 * 0x18) == 0 && (flag = *(short *)(menu_base + 0x10 + D_00313B10 * 0x18)) != -1) {
                    if (*(short *)(menu_base + 0x10 + D_00313AC0 * 0x18) != 0 || flag == 1)
                        D_003246F8 = D_0032466F[D_003246F8 * 5];
                } else {
                    D_003246F8 = D_0032466E[D_003246F8 * 5];
                }
            } else {
                D_003246F8 = D_0032466D[D_003246F8 * 5];
            }
        } else {
            D_003246F8 = D_0032466C[D_003246F8 * 5];
        }
        if (prev_sel != D_003246F8) {
            switch (D_003246F8) {
            case 0: func_000ED750(4); break;
            case 1: func_000ED750(0x100); break;
            case 2: func_000ED750(0x40); break;
            case 3: func_000ED750(2); break;
            case 4: func_000ED750(0x80); break;
            case 5: func_000ED750(8); break;
            case 6: func_000ED750(0x200); break;
            case 7: func_000ED750(1); break;
            }
        }
    }
}

// Menu input for the three-option screen: each frame, a press of the select
// button (the first player's slot at index D_00313AC4) starts the option's
// action; the up or down button (D_00313ABC or D_00313A80) moves the highlight
// across the three options with wrap-around, and the highlight drives the
// three option markers.
void func_000F36C0(void)
{
    extern int D_00307D08;
    extern int D_00313AC4;
    extern int D_00313ABC;
    extern int D_00313A6C;
    extern int D_00313A64;
    extern int D_00313A80;
    extern int D_00324668;
    extern int D_00324694;
    extern int D_003246FC;
    extern int D_003246A8;
    extern int D_003246AC;
    extern int D_003246B0;
    extern char D_00324614;
    extern char D_001D52B0;
    extern char D_001D5298;
    int sound_find_by_path(char *); int sound_play(...); int func_000F33C0(...); int func_000EDF00(...);
    void node_set_enabled(int, bool); int func_000EFB20(...);

    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AC4 * 0x18) == -1) {
        sound_play(sound_find_by_path(&D_001D52B0), 0);
        D_00324668 = D_00324694;
        D_00324694 = 0xf;
        D_00324614 = 1;
        D_003246D4 = 0x3f800000;
        func_000F33C0();
        func_000EDF00();
    }
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313ABC * 0x18) != 0) {
        sound_play(sound_find_by_path(&D_001D5298), 0);
        if (D_003246FC == 0) {
            func_000F33C0();
            D_00324694 = 1;
        } else if (D_003246FC == 1) {
            D_00324668 = 2;
            D_003246D8 = 0xc;
            D_00324694 = 0xd;
            D_003246D4 = 0;
        } else if (D_003246FC == 2) {
            func_000F33C0();
            D_00324694 = 0;
            func_000EFB20();
        }
    } else if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A6C * 0x18) != 0 ||
        *(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A64 * 0x18) == 1) {
        D_003246FC--;
        if (D_003246FC < 0)
            D_003246FC = 2;
        sound_play(sound_find_by_path(&D_001D52B0), 0);
        node_set_enabled(D_003246A8, D_003246FC == 0);
        node_set_enabled(D_003246AC, D_003246FC == 1);
        node_set_enabled(D_003246B0, D_003246FC == 2);
    } else if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A80 * 0x18) != 0 ||
               *(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A64 * 0x18) == -1) {
        D_003246FC++;
        if (D_003246FC > 2)
            D_003246FC = 0;
        sound_play(sound_find_by_path(&D_001D52B0), 0);
        node_set_enabled(D_003246A8, D_003246FC == 0);
        node_set_enabled(D_003246AC, D_003246FC == 1);
        node_set_enabled(D_003246B0, D_003246FC == 2);
    }
}

#ifndef ENT_F3890
#define ENT_F3890
struct Ent_F3890 { char pad[0x10]; unsigned short w; char pad2[6]; };
#endif
extern int D_003246EC;
extern int D_003246B8;
extern int D_00324648;
extern int D_0032464C;
extern int D_00324664;
extern float D_0032465C;
extern float D_00324654;
extern float D_00324658;
extern float D_00324660;

extern char D_001DC9F0[];
extern char D_001DCA24[];
extern char D_001DCA10[];
extern char D_001DCA00[];
char *get_localized_string(const char *);
extern int D_001E59A4;

int object_activate(int);
int node_unlink(int, int);
#undef D_003246D4
void _func_000F3890(void)
{
  extern int D_002EEC00;
  extern int D_002EECA0;
  extern int D_00324694;
  extern int D_0032481C;
  extern int D_003246F8;
  extern int D_00324668;
  extern float D_003246E4;
  extern float D_00324640;
  extern float D_003246DC;
  extern char D_001E5BB8;
  extern char D_00324614;
  extern char D_0031078C;
  extern char D_00310A40;
  extern char D_001D52B0;
  extern char D_001D5298;
  extern char ** D_00307D08;
  extern int D_00313B40;
  extern int D_00313B58;
  extern int D_00313A88;
  extern int D_00313A90;
  extern int D_00313AC4;
  void func_000A3170(int, int);
  void func_000EDE70(void);
  void func_0009F370(void);
  void func_000EE040(void);
  void node_commit_matrix(int);
  void func_000EFA70(void);
  void func_000EE570(void);
  void func_000EE890(void);
  void func_000EE7B0(void);
  void func_000EEC80(void);
  void func_000F0240(int *, int *, int);
  void func_000EEDB0(void);
  void func_000F36C0(void);
  void func_000EDA30(void);
  void func_000F3460(void);
  int sound_find_by_path(char *);
  int sound_play(...);
  void func_000EE120(void);
  unsigned int func_0009F820(void);
  int l0, l1;
  int flag;
  char busy;
  int c;
  Ent_F3890 *t;

  if (D_002EEC00 == 6 || D_002EECA0 == 6)
    return;
  func_000A3170(0, 0);
  c = D_00324694;
  if (c == 2)
    func_000A3170(0, 1);
  else if (c == 9)
    func_000A3170(1, 0);
  else if (c == 3 || c == 4 || c == 5 || c == 6 || c == 7 || c == 8)
    func_000A3170(1, 1);
  D_003246E0 = D_003246E0 + D_00324610;
  if (D_003246E0 > 1.0f || D_003246E0 < 0.0f)
    D_00324610 = -D_00324610;
  D_0032481C = D_00324694;
  func_000EDE70();
  if (D_003246B8 != 0)
  {
    func_0009F370();
    D_003246CC = 7;
    func_000EE040();
    D_00324694 = 0xe;
    node_commit_matrix(D_003246F0);
    D_003246D4 = 0.0f;
    D_003246B8 = 0;
  }
  flag = 0;
  busy = 0;
  switch (D_00324694)
  {
  case 0:
    func_0009F370();
    func_000EFA70();
    func_000EE570();
    node_commit_matrix(D_003246F0);
    busy = 1;
    D_003246F8 = -1;
    break;
  case 15:
  {
    char back = D_00324614;
    busy = 1;
    if (D_001E5BB8)
    {
      if (back)
        D_003246D4 -= 0.07f;
      else
        D_003246D4 += 0.07f;
    }
    if (D_003246D4 > 1.0f || D_003246D4 < 0.0f)
    {
      D_003246D4 = 0.0f;
      if (!back)
        D_003246D4 = 1.0f;
      func_000EE890();
      D_00324694 = D_003246D8;
      func_000F33C0();
      D_003246CC = func_000EDE10(D_00324694);
      if (D_00324614)
      {
        func_000EE290(false);
        func_000EE570();
      }
      else
        func_000EE290(true);
    }
    else
      func_000EE890();
    break;
  }
  case 11:
    busy = 1;
    D_003246D4 += 0.07f;
    if (D_003246D4 > 1.0f)
    {
      D_003246D4 = 1.0f;
      D_00324694 = D_003246D8;
      func_000F33C0();
      D_003246CC = func_000EDE10(D_00324694);
      func_000EE570();
    }
    else
      func_000EE7B0();
    break;
  case 13:
    busy = 1;
    D_003246D4 += 0.07f;
    if (D_003246D4 > 1.0f)
    {
      D_003246D4 = 1.0f;
      D_00324694 = D_003246D8;
      if (D_00324694 == 0xc)
        func_000EEC80();
      else if (D_00324694 == 2)
        D_003246CC = func_000EDE10(D_00324694);
    }
    else
      func_000EEC80();
    break;
  case 14:
    D_003246D4 = 2.5f;
    if (D_00324664 > 0 || (*(Ent_F3890 **)(D_00307D08 + 4))[D_00313B40].w != 0 || (*(Ent_F3890 **)(D_00307D08 + 4))[D_00313A88].w != 0)
    {
      func_000F33C0();
      D_00324694 = 1;
    }
    else
      goto fade;
    break;
  }
  if (D_00324694 != 0 && D_00324694 != 10 && D_00324694 != 1 && D_00324694 != 11 && D_00324694 != 13 && D_00324694 != 15 && D_00324694 != 14)
    flag = 1;
fade:
  if (busy)
    D_003246E4 = -0.2f;
  else
    D_003246E4 = 0.2f;
  D_00324640 += D_003246E4;
  if (D_00324640 > 1.0f)
    D_00324640 = 1.0f;
  else if (D_00324640 < 0.0f)
    D_00324640 = 0.0f;
  func_000F0240(&l1, &l0, D_00324694);
  func_000EEDB0();
  if (flag)
  {
    t = *(Ent_F3890 **)(D_00307D08 + 4);
    if (t[D_00313B40].w != 0 || (t[D_00313B58].w != 0 && D_00324694 != 0xc))
    {
      sound_play(sound_find_by_path(&D_001D5298), 0);
      func_000F33C0();
      D_00324694 = 1;
      return;
    }
    c = D_00324694;
    if (c == 2)
      func_000F36C0();
    else if (c == 9)
      func_000F3460();
    else if (c == 0xc)
      func_000EFBE0(D_0032481C != 0xc);
    else
    {
      short w = t[D_00313A90].w;
      if (w == -1)
      {
        if (D_0031078C)
        {
          if (c == 3)
          {
            if (D_00310A40)
            {
              sound_play(sound_find_by_path(&D_001D52B0), 0);
              D_00324668 = D_00324694;
              D_003246D8 = l0;
              D_003246DC = -1.0f;
              D_00324694 = 0xb;
              D_003246D4 = 0.0f;
            }
          }
          else
          {
            sound_play(sound_find_by_path(&D_001D52B0), 0);
            D_00324668 = D_00324694;
            D_003246D8 = l0;
            D_003246DC = -1.0f;
            D_00324694 = 0xb;
            D_003246D4 = 0.0f;
          }
        }
      }
      else if (w == 1)
      {
        if (D_0031078C)
        {
          if (c == 4)
          {
            if (D_00310A40)
            {
              sound_play(sound_find_by_path(&D_001D52B0), 0);
              D_00324668 = D_00324694;
              D_003246D8 = l1;
              D_003246DC = 1.0f;
              D_00324694 = 0xb;
              D_003246D4 = 0.0f;
            }
          }
          else
          {
            sound_play(sound_find_by_path(&D_001D52B0), 0);
            D_00324668 = D_00324694;
            D_003246D8 = l1;
            D_003246DC = 1.0f;
            D_00324694 = 0xb;
            D_003246D4 = 0.0f;
          }
        }
      }
      else
      {
        w = t[D_00313AC4].w;
        if (w == 1)
        {
          sound_play(sound_find_by_path(&D_001D52B0), 0);
          D_00324668 = D_00324694;
          D_003246D8 = 2;
          D_00324694 = 0xf;
          D_00324614 = 0;
          D_003246D4 = 0.0f;
          func_000F33C0();
          func_000EE120();
        }
        else if (w == -1)
        {
          sound_play(sound_find_by_path(&D_001D52B0), 0);
          D_00324668 = D_00324694;
          D_003246D8 = 9;
          D_00324694 = 0xf;
          D_00324614 = 0;
          D_003246D4 = 0.0f;
          func_000F33C0();
          func_000EE120();
          D_003246F8 = -1;
          D_00324650 = 0;
          if (func_0009F820() & 4)
          {
            func_000ED750(4);
            D_003246F8 = 0;
          }
          else if (func_0009F820() & 0x100)
          {
            D_00324650 = get_localized_string(D_001DCA00);
            D_00324648 = strlen(D_00324650);
            D_0032464C = 0;
            D_0032465C = 165.0f;
            D_00324654 = 485.0f;
            D_00324658 = 485.0f;
            D_00324660 = 485.0f;
            D_00324664 = 0;
            D_003246F8 = 1;
          }
          else if (func_0009F820() & 0x40)
          {
            D_00324650 = get_localized_string(D_001DCA24);
            D_00324648 = strlen(D_00324650);
            D_0032464C = 0;
            D_0032465C = 165.0f;
            D_00324654 = 485.0f;
            D_00324658 = 485.0f;
            D_00324660 = 485.0f;
            D_00324664 = 0;
            D_003246F8 = 2;
          }
          else if (func_0009F820() & 2)
          {
            func_000ED750(2);
            D_003246F8 = 3;
          }
          else if (func_0009F820() & 0x80)
          {
            D_00324650 = get_localized_string(D_001DC9F0);
            D_00324648 = strlen(D_00324650);
            D_0032464C = 0;
            D_0032465C = 165.0f;
            D_00324654 = 485.0f;
            D_00324658 = 485.0f;
            D_00324660 = 485.0f;
            D_00324664 = 0;
            D_003246F8 = 4;
          }
          else if (func_0009F820() & 8)
          {
            func_000ED750(8);
            D_003246F8 = 5;
          }
          else if (func_0009F820() & 0x200)
          {
            D_00324650 = get_localized_string(D_001DCA10);
            D_00324648 = strlen(D_00324650);
            D_0032464C = 0;
            D_0032465C = 165.0f;
            D_00324654 = 485.0f;
            D_00324658 = 485.0f;
            D_00324660 = 485.0f;
            D_00324664 = 0;
            D_003246F8 = 6;
          }
          else if (func_0009F820() & 1)
          {
            func_000ED750(1);
            D_003246F8 = 7;
          }
        }
      }
    }
  }
  func_000EDA30();
}
#undef D_00324650
#undef D_003246D0
#undef D_003246F4
#undef D_003246CC
#undef D_003246E8
#undef D_00324620
#undef D_003246D4
#undef D_0032466C
#undef D_0032466D
#undef D_0032466E
#undef D_0032466F
#undef D_003246D8
#undef D_003246F0
#undef D_00324610
#undef D_003246E0
