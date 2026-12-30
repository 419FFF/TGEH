/* 13 functions from 0x000A81E0 to 0x000A90E1, found by Ghidra. */
#include "common.h"
struct A8AC0Vector { float x, y, z; };
union A8AC0Work {
 struct { float time; float up[3]; float cross[3]; float tangent[4]; float position[4]; } basis;
 int pointer;
};
#include "ghidra.h"

void func_000A81E0(void)
{
  int remove_area_link_by_name(...);
  int find_area_by_name(...);
  int add_manual_area_link(...);
  extern undefined D_001D7928;
  extern undefined D_001D7A54;
  extern undefined D_001D7A44;
  extern undefined D_001D72DC;
  extern undefined D_001D7990;
  extern undefined g_areaNameCtoWestB;
  extern undefined D_001D7A3C;
  extern undefined D_001D7A34;
  extern undefined D_001D7A28;
  extern undefined g_areaNameMineOff01;
  extern undefined g_areaNameMineOff02;
  extern undefined D_001D7A04;
  extern undefined D_001D7960;
  extern undefined D_001D7968;
  extern undefined g_areaNameCtoWestA;

  remove_area_link_by_name(((undefined *)&D_001D7A54), ((undefined *)&D_001D7928));
  remove_area_link_by_name(((undefined *)&D_001D7A54), ((undefined *)&D_001D7A44));
  add_manual_area_link(find_area_by_name(((undefined *)&D_001D7A54)), find_area_by_name(((undefined *)&D_001D72DC)));
  add_manual_area_link(find_area_by_name(((undefined *)&D_001D7A54)), find_area_by_name(((undefined *)&D_001D7990)));
  add_manual_area_link(find_area_by_name(((undefined *)&D_001D7A54)), find_area_by_name(((undefined *)&g_areaNameCtoWestB)));
  remove_area_link_by_name(((undefined *)&D_001D7A34), ((undefined *)&D_001D7A3C));
  remove_area_link_by_name(((undefined *)&D_001D7A34), ((undefined *)&D_001D7A28));
  remove_area_link_by_name(((undefined *)&D_001D7A34), ((undefined *)&g_areaNameMineOff01));
  remove_area_link_by_name(((undefined *)&D_001D7A34), ((undefined *)&g_areaNameMineOff02));
  remove_area_link_by_name(((undefined *)&D_001D7A34), ((undefined *)&D_001D7A04));
  remove_area_link_by_name(((undefined *)&D_001D7A34), ((undefined *)&D_001D7960));
  remove_area_link_by_name(((undefined *)&D_001D7A34), ((undefined *)&D_001D7990));
  add_manual_area_link(find_area_by_name(((undefined *)&D_001D7A34)), find_area_by_name(((undefined *)&D_001D7968)));
  add_manual_area_link(find_area_by_name(((undefined *)&D_001D7A34)), find_area_by_name(((undefined *)&g_areaNameCtoWestA)));
  add_manual_area_link(find_area_by_name(((undefined *)&D_001D7A34)), find_area_by_name(((undefined *)&g_areaNameCtoWestB)));
}

// Remove two links from the mine approach and connect it and both MineOff areas to the central hub.
void hub_update_mine_links(void)
{
  int remove_area_link_by_name(...), find_area_by_name(...), add_manual_area_link(...);
  extern char g_areaNameCtoMineA[];
  extern char g_areaNameCSplitToOnce[];
  extern char g_areaNameMine[];
  extern char g_areaNameCenter[];
  extern char g_areaNameCtoWestA[];
  extern char g_areaNameCtoWestB[];
  extern char g_areaNameMineOff01[];
  extern char g_areaNameCSplitA[];
  extern char g_areaNameMineOff02[];
  remove_area_link_by_name(g_areaNameCtoMineA, g_areaNameCSplitToOnce);
  remove_area_link_by_name(g_areaNameCtoMineA, g_areaNameMine);

  add_manual_area_link(find_area_by_name(g_areaNameCtoMineA), find_area_by_name(g_areaNameCenter));
  add_manual_area_link(find_area_by_name(g_areaNameCtoMineA), find_area_by_name(g_areaNameCtoWestA));
  add_manual_area_link(find_area_by_name(g_areaNameCtoMineA), find_area_by_name(g_areaNameCtoWestB));

  add_manual_area_link(find_area_by_name(g_areaNameMineOff01), find_area_by_name(g_areaNameCenter));
  add_manual_area_link(find_area_by_name(g_areaNameMineOff01), find_area_by_name(g_areaNameCtoWestA));
  add_manual_area_link(find_area_by_name(g_areaNameMineOff01), find_area_by_name(g_areaNameCtoWestB));
  add_manual_area_link(find_area_by_name(g_areaNameMineOff01), find_area_by_name(g_areaNameCSplitA));

  add_manual_area_link(find_area_by_name(g_areaNameMineOff02), find_area_by_name(g_areaNameCenter));
  add_manual_area_link(find_area_by_name(g_areaNameMineOff02), find_area_by_name(g_areaNameCtoWestA));
  add_manual_area_link(find_area_by_name(g_areaNameMineOff02), find_area_by_name(g_areaNameCtoWestB));
  add_manual_area_link(find_area_by_name(g_areaNameMineOff02), find_area_by_name(g_areaNameCSplitA));
}

// Links the hierarchy of this model's parts: each link pairs two part slots with add_manual_area_link
// after looking up each slot's record with find_area_by_name. The part names are the strings in
// the .rdata tables read by the lookup (CtoEpic, CtoSpookA, Reception, ...).
void func_000A84D0(void) {
int remove_area_link_by_name(...); int find_area_by_name(...); int add_manual_area_link(...);
extern char D_001D7928;
extern char D_001D7960;
extern char D_001D72DC;
extern char D_001D7988;
extern char g_areaNameCtoWestB;
extern char D_001D7A98;
extern char D_001D7A8C;
extern char D_001D7968;
extern char g_areaNameCSplitA;
extern char g_areaNameCtoWestA;
extern char D_001D7A80;
extern char g_areaNameCenter;
remove_area_link_by_name(&D_001D7960,&D_001D7928);
add_manual_area_link(find_area_by_name(&D_001D7960), find_area_by_name(&D_001D72DC));
add_manual_area_link(find_area_by_name(&D_001D7960), find_area_by_name(&D_001D7988));
add_manual_area_link(find_area_by_name(&D_001D7960), find_area_by_name(&g_areaNameCtoWestB));
remove_area_link_by_name(&D_001D7A8C,&D_001D7A98);
add_manual_area_link(find_area_by_name(&D_001D7A8C), find_area_by_name(&D_001D7968));
add_manual_area_link(find_area_by_name(&D_001D7A8C), find_area_by_name(&g_areaNameCSplitA));
add_manual_area_link(find_area_by_name(&D_001D7A8C), find_area_by_name(&g_areaNameCtoWestA));
add_manual_area_link(find_area_by_name(&D_001D7A8C), find_area_by_name(&D_001D72DC));
add_manual_area_link(find_area_by_name(&D_001D7A8C), find_area_by_name(&g_areaNameCtoWestB));
remove_area_link_by_name(&D_001D7A80,&D_001D7A98);
add_manual_area_link(find_area_by_name(&D_001D7A80), find_area_by_name(&g_areaNameCenter));
add_manual_area_link(find_area_by_name(&D_001D7A80), find_area_by_name(&D_001D7968));
add_manual_area_link(find_area_by_name(&D_001D7A80), find_area_by_name(&g_areaNameCSplitA));
add_manual_area_link(find_area_by_name(&D_001D7A80), find_area_by_name(&g_areaNameCtoWestA));
add_manual_area_link(find_area_by_name(&D_001D7A80), find_area_by_name(&D_001D72DC));
add_manual_area_link(find_area_by_name(&D_001D7A80), find_area_by_name(&g_areaNameCtoWestB));
}

void _func_000A86D0(void)
{
  extern char D_001D7918, D_001D7AC8, D_001D7AB8, D_001D7AAC, D_001D7AA4, D_001D7318;
  extern int D_00312DA8, D_00312DAC, D_00308158, D_00312D8C;
  int find_object_by_name(char *);
  float *func_0009C7A0(int, char *, int);
  void object_activate(int);
  int func_00100540(char *);
  void func_000A7D80(void);
  void func_000A7E60(void);
  void func_000A7FB0(void);
  void func_000A81E0(void);
  void hub_update_mine_links(void);
  void func_000A84D0(void);
  void node_get_front_matrix(int, int *);
  void func_0011A600(int);
  int local_4;

  find_object_by_name(&D_001D7918);
  D_00312DA8 = -1;
  D_00312DAC = (int)func_0009C7A0(D_00308158, &D_001D7AC8, 0);
  if (*func_0009C7A0(D_00308158, &D_001D7AB8, 0) != 0.0f) {
    object_activate(find_object_by_name(&D_001D7AAC));
  }
  D_00312D8C = func_00100540(&D_001D7AA4);
  func_000A7D80();
  func_000A7E60();
  func_000A7FB0();
  func_000A81E0();
  hub_update_mine_links();
  func_000A84D0();
  node_get_front_matrix(*(int *)(find_object_by_name(&D_001D7318) + 0x2c), &local_4);
  func_0011A600(local_4);
}

void func_000A8790(void) {
    extern int D_00312D8C;
    int func_00100730(...);
    func_00100730(D_00312D8C);
}

void func_000A87A0(void)
{
  extern int D_00312D8C, D_00312DAC, D_00312DA8, D_00312DA4, D_00312D90;
  extern float D_00312DB0, float_half;
  extern char D_001D7AEC, D_001D7AD8;
  int func_000B57F0(...);
  void node_set_enabled(int, int);
  void func_001006C0(int);
  int func_0009CBE0(...);
  void object_deactivate(...);
  void object_activate(...);
  int func_0013E469(char *, char *, ...);
  void node_copy_front_matrix(int, void *);
  void func_0012F120(void *);
  void matrix_set_euler_rotation(void *, int, int, int);
  void vec4_zero(void *);
  void func_0012E680(void *, int);
  void func_0012F7A0(void *, void *);
  void vec3_add_to(void *, int);
  void MatrixMultiplyInPlace(void *, void *);
  void node_set_matrix(int, void *, int);
  __declspec(align(16)) char other[0x40];
  __declspec(align(16)) char buf[0x40];
  __declspec(align(16)) char matrix[0x40];
  __declspec(align(16)) int vec[4];
  int n;
  int p;

  if (func_000B57F0() == 0) {
    node_set_enabled(D_00312D8C, 1);
    func_001006C0(D_00312D8C);
  } else {
    node_set_enabled(D_00312D8C, 0);
  }
  n = (int)(long double)*(float *)D_00312DAC;
  if (D_00312DA8 != n) {
    D_00312DA8 = n;
    if (n != 0) {
      object_deactivate(func_0009CBE0(&D_001D7AEC));
      n = 0;
      do {
        func_0013E469(buf, &D_001D7AD8, n + 1);
        object_activate(func_0009CBE0(buf));
        n = n + 1;
      } while (n != 4);
    }
  }
  D_00312DB0 = 0.5f + (float)(long double)D_00312DB0;
  node_copy_front_matrix(D_00312DA4, other);
  p = (int)&D_00312D90;
  do {
    func_0012F120(matrix);
    matrix_set_euler_rotation(matrix, 0, 0, *(int *)&D_00312DB0);
    vec4_zero(vec);
    func_0012E680(vec, *(int *)p + 0xc0);
    func_0012F7A0(vec, matrix);
    *(int *)(matrix + 0x30) = vec[0];
    *(int *)(matrix + 0x34) = vec[1];
    *(int *)(matrix + 0x38) = vec[2];
    vec3_add_to(matrix + 0x30, *(int *)p + 0xc0);
    MatrixMultiplyInPlace(matrix, other);
    node_set_matrix(*(int *)p, matrix, 0);
    p = p + 4;
  } while (p < (int)&D_00312DA4);
}

void func_000A8930(void)
{
  extern undefined4 D_00312DB4;
  int func_00110300(...);
  extern undefined4 D_00308158;
  extern undefined D_001D7B50;
  extern undefined4 D_00312DB8;
  extern undefined D_001D7B3C;
  extern undefined4 D_00312DBC;
  extern undefined D_001D7B28;
  extern undefined4 D_00312DC0;
  extern undefined D_001D7B14;
  extern undefined4 D_00312DC4;
  extern undefined D_001D7B00;
  D_00312DB4 = func_00110300(*(undefined4 *)(D_00308158 + 0x2c),((undefined *)&D_001D7B50),0x18);
  D_00312DB8 = func_00110300(*(undefined4 *)(D_00308158 + 0x2c),((undefined *)&D_001D7B3C),0x18);
  D_00312DBC = func_00110300(*(undefined4 *)(D_00308158 + 0x2c),((undefined *)&D_001D7B28),0x18);
  D_00312DC0 = func_00110300(*(undefined4 *)(D_00308158 + 0x2c),((undefined *)&D_001D7B14),0x18);
  D_00312DC4 = func_00110300(*(undefined4 *)(D_00308158 + 0x2c),((undefined *)&D_001D7B00),0x18);
  return;
}

void func_000A89C0(void)
{
  extern int D_00313B60, D_00312DB4[];
  extern float D_001D286C;
  int node_get_front_matrix(...); float func_00131610(...); void func_0012F120(...); void matrix_set_euler_rotation(...);
  void vec3_sub_in_place(...); void MatrixMultiplyInPlace(...); void vec3_add_to(...); void node_set_matrix(...);
  struct { char a[0x30]; char b[16]; } s;
  __declspec(align(16)) char c[0x40];
  int p;
  float f;
  node_get_front_matrix(D_00313B60, &p);
  f = func_00131610(*(int*)(p + 0x20), *(int*)(p + 0x28)) + D_001D286C;
  func_0012F120(c);
  matrix_set_euler_rotation(c, 0, *(int*)&f, 0);
  for (unsigned int i = 0; i < 0x18; i += 4) {
    if (*(int*)((char*)D_00312DB4 + i) != 0) {
      func_0012F120(s.a);
      vec3_sub_in_place(s.b, *(int*)((char*)D_00312DB4 + i));
      MatrixMultiplyInPlace(s.a, c);
      vec3_add_to(s.b, *(int*)((char*)D_00312DB4 + i));
      node_set_matrix(*(int*)((char*)D_00312DB4 + i), s.a, 0);
    }
  }
}

void func_000A8A90(void)
{
  extern undefined D_00313040;
  extern undefined4 D_00313044;
  int sound_play(...);
  extern undefined4 D_00312DE0;
  int func_001031A0(...);
  D_00313040 = 1;
  D_00313044 = 0;
  sound_play(D_00312DE0,1);
  func_001031A0(D_00312DE0,0);
  return;
}
