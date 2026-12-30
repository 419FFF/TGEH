/* 6 functions from 0x000A90F0 to 0x000A9E04, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "counter_wheels.h"

#pragma optimize("y", on)
// Run each wheel backwards until it reaches its digit, allowing for wraparound at zero.
void update_counter_digit_wheels(void)
{
  extern unsigned int g_digitCounterValue;
  extern int g_counterDigitWheels[];
  float object_get_anim_phase(int);
  int floor_float_to_int(float);
  float fabs_f(float);
  int object_pause_animation(int);
  int object_play_anim_range(int, int, int, int, float);
  int object_set_anim_frame(int, float);
  float targetPhase[COUNTER_DIGITS];
  float phase, delta;
  unsigned int wheel;

  targetPhase[0] = (float)((g_digitCounterValue / 100) % 10) * COUNTER_DIGIT_STEP;
  targetPhase[1] = (float)((g_digitCounterValue / 10) % 10) * COUNTER_DIGIT_STEP;
  targetPhase[2] = (float)(g_digitCounterValue % 10) * COUNTER_DIGIT_STEP;
  for (wheel = 0; wheel < COUNTER_DIGITS; wheel++) {
    phase = object_get_anim_phase(g_counterDigitWheels[wheel]);
    if (wheel == 0)
      phase += COUNTER_HUNDREDS_OFFSET;
    phase = phase - (float)floor_float_to_int(phase);
    delta = phase - targetPhase[wheel];
    if (!(fabs_f(delta) < 0.02f) && !(fabs_f(delta) > 0.98f)) {
      object_play_anim_range(g_counterDigitWheels[wheel], COUNTER_LOOP_REVERSE, 0, COUNTER_LAST_FRAME, 0.1f);
      if (wheel == 0)
        object_set_anim_frame(g_counterDigitWheels[0], (phase - COUNTER_HUNDREDS_OFFSET) * 100.0f);
      else
        object_set_anim_frame(g_counterDigitWheels[wheel], phase * 100.0f);
    } else {
      object_pause_animation(g_counterDigitWheels[wheel]);
    }
  }
}
#pragma optimize("", on)
void func_000A9280(void)
{
  int update_ceiling_fans(...);
  int update_counter_digit_wheels(...);
  int func_001006C0(...);
  extern undefined4 D_00312E08;
  int func_000A89C0(...);
  int func_000A8AC0(...);
  update_ceiling_fans();
  update_counter_digit_wheels();
  func_001006C0(D_00312E08);
  func_000A89C0();
  func_000A8AC0();
  return;
}

#pragma optimize("y", on)
// Scene setup: looks up and stores the scene's animation and object handles in the
// D_00312xxx block, sets the flags on the listed objects, and starts the objects
// that the level's state asks for before the scene is loaded.
void _func_000A92B0(void)
{
  int find_area_by_name(const char *);
  int add_manual_area_link(int, int);
  int func_00110300(int, const char *, int);
  int func_00100400(int, int, int);
  int func_0011AF60(int, int);
  int func_000A8FD0(int);
  int remove_area_link_by_name(const char *, const char *);
  int func_00100540(const char *);
  int func_0009CBE0(const char *);
  int find_object_by_name(const char *);
  int object_activate(int);
  float *func_0009C7A0(int, const char *, int);
  int func_000A8930(void);
  int node_get_front_matrix(int, int *);
  int func_0011A600(int);
  int func_0009CBF0(int, const char *);
  int node_set_enabled(int, int);
  int sound_find_by_path(const char *);
  int func_00064190(void);
  extern char D_001D7CDC[], D_001D7CD4[], D_001D7CC0[], D_001D7CAC[], D_001D7CA0[], D_001D7C94[], D_001D7C88[], D_001D7C7C[], D_001D7C70[], D_001D7C64[], D_001D7C54[], D_001D7C44[], D_001D7C34[], D_001D7C2C[], D_001D7C24[], D_001D7C1C[], D_001D7C14[], D_001D7C0C[], D_001D7BFC[], D_001D7BF4[], D_001D7BEC[], D_001D7BE0[], D_001D7BD4[], D_001D7AB8[], D_001D697C[], D_001D7AAC[], D_001D7BC4[], D_001D7BBC[], D_001D7304[], D_001D7BAC[], D_001D7B9C[], D_001D7B8C[], D_001D7B74[];
  extern int D_00308158, g_fanNodes, D_00312DEC, D_00312DF0, D_00312DF4, D_00312DF8, D_00312DFC, D_00312E00, D_00312E04, D_00312DD0, D_00312DD4, D_00312DD8, g_counterDigitWheels, D_00312E10, D_00312E14, D_00312E08, D_0031304C, D_00313050, D_00313054, D_00313058, D_00312E18, D_00313048, D_00312DE0, D_00312DE4;
  extern float float_0_0;
  static int g_fanTransformsCached;
  int obj_id;
  int obj_data;
  long double ld;

  add_manual_area_link(find_area_by_name(D_001D7CD4), find_area_by_name(D_001D7CDC));
  add_manual_area_link(find_area_by_name(D_001D7CDC), find_area_by_name(D_001D7CD4));
  g_fanNodes = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7CC0, 0);
  D_00312DEC = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7CAC, 0);
  D_00312DF0 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7CA0, 0);
  D_00312DF4 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C94, 0);
  D_00312DF8 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C88, 0);
  D_00312DFC = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C7C, 0);
  D_00312E00 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C70, 0);
  D_00312E04 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C64, 0);
  D_00312DD0 = func_00110300(*(int *)(D_00308158 + 0x2c), (g_fanTransformsCached = 0, D_001D7C54), 0);
  D_00312DD4 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C44, 0);
  D_00312DD8 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7C34, 0);
  g_counterDigitWheels = func_00100400(0, 1, 0);
  D_00312E10 = func_00100400(0, 1, 0);
  D_00312E14 = func_00100400(0, 1, 0);
  func_0011AF60(D_00312DD0, g_counterDigitWheels);
  func_0011AF60(D_00312DD4, D_00312E10);
  func_0011AF60(D_00312DD8, D_00312E14);
  func_000A8FD0(0);
  remove_area_link_by_name(D_001D7CDC, D_001D7C2C);
  *(int *)(find_area_by_name(D_001D7C24) + 0x290) = 1;
  *(int *)(find_area_by_name(D_001D7C1C) + 0x290) = 1;
  *(int *)(find_area_by_name(D_001D7C14) + 0x290) = 1;
  *(int *)(find_area_by_name(D_001D7C0C) + 0x290) = 1;
  *(int *)(find_area_by_name(D_001D7BFC) + 0x290) = 1;
  *(int *)(find_area_by_name(D_001D7BF4) + 0x290) = 1;
  D_00312E08 = func_00100540(D_001D7BEC);
  if (func_0009CBE0(D_001D7BE0) != 0) {
    object_activate(find_object_by_name(D_001D7BE0));
  }
  obj_id = func_0009CBE0(D_001D7BD4);
  if (obj_id != 0) {
    object_activate(obj_id);
    ld = *func_0009C7A0(D_00308158, D_001D7AB8, 0);
    if (ld == float_0_0) {
      object_activate(find_object_by_name(D_001D697C));
    } else {
      object_activate(find_object_by_name(D_001D7AAC));
    }
  }
  func_000A8930();
  D_0031304C = 0;
  D_00313050 = find_area_by_name(D_001D7BC4);
  D_00313054 = find_object_by_name(D_001D7BBC);
  D_00313058 = 1;
  node_get_front_matrix(*(int *)(find_object_by_name(D_001D7304) + 0x2c), &obj_data);
  func_0011A600(obj_data);
  D_00312E18 = find_object_by_name(D_001D7BAC);
  D_00313048 = func_0009CBF0(D_00308158, D_001D7B9C) + 4;
  node_set_enabled(*(int *)(D_00312E18 + 0x2c), 0);
  D_00312DE0 = sound_find_by_path(D_001D7B8C);
  D_00312DE4 = sound_find_by_path(D_001D7B74);
  func_00064190();
}
#pragma optimize("y", on)
void func_000A9660(void)
{
  int func_00110300(...);
  void func_000F8810(...);
  void node_unlink(...);
  char *find_area_by_name(...);
  void node_link(...);
  void mesh_set_subtree_field_124(...);
  char *find_object_by_name(...);
  void func_0010FB70(...);
  void object_activate(...);
  void remove_area_link_by_name(...);
  void add_manual_area_link(...);
  void node_set_enabled(...);
  void node_get_front_matrix(...);
  int func_0009CC90(...);
  void node_copy_front_matrix(...);
  void func_0011A600(...);
  int *func_000F9280(...);
  extern char *D_00308158, *D_00313158;
  extern unsigned int D_00324AF8;
  extern char *D_00324968[];
  extern char D_001D7F74[], D_001D7F70[], D_001D289C[], D_001D7F58[], D_001D7F54[], D_001D7F48[], D_001D7F40[], D_001D7F34[];
  extern char D_001D7F24[], D_001D7F10[], D_001D7F1C[], D_001D7F04[], D_001D7EF8[], D_001D7EF0[], D_001D7EE8[], D_001D7EE0[];
  extern char D_001D7ED8[], D_001D7ECC[], D_001D7EC4[], D_001D7EB8[], D_001D7EAC[], D_001D7EA0[], D_001D7E9C[], D_001D7E90[];
  extern char D_001D7E88[], D_001D7E7C[], D_001D7E70[], D_001D7E5C[], D_001D7E50[], D_001D7E44[], D_001D7E38[], D_001D7E2C[];
  extern char D_001D7E20[], D_001D7E14[], D_001D7E04[], D_001D7DF8[], D_001D7DEC[], D_001D7DE0[], D_001D7DD4[], D_001D7DC4[];
  extern char D_001D7DB4[], D_001D7DA4[], D_001D7D94[], D_001D7D84[], D_001D7D74[], D_001D7D64[], D_001D7D54[], D_001D7D44[];
  extern char D_001D7D34[], D_001D7D24[], D_001D7D14[], D_001D7318[], D_001D7D08[], D_001D7CF8[], D_001D7CF0[], D_001D7CE8[], D_001D7CE4[];
  extern int D_003130A4, D_00313164, D_003130C8;
  static int D_00313428;
  extern int D_00313168, D_0031316C, D_00313170, D_00313174;
  extern int D_003130B8, D_003130BC, D_003130C0, D_003130C4;
  extern int D_003130D8, D_003130DC, D_003130E0, D_003130E4;
  extern int D_00313430, D_00313434, D_00313438, D_0031343C;
  extern float D_00313088, D_0031309C;
  static float D_003130AC;
  extern char D_003130F8;
  static char D_00313160;
  extern char *D_003130A8, *D_0031308C, *D_003130F4, *D_003130A0, *D_0031312C, *D_003130E8, *D_00313098;
  extern int D_003130D4, D_003130D0, D_003130EC;
  extern int D_00313130, D_00313134, D_00313138, D_0031313C, D_00313140, D_00313144, D_00313148, D_0031314C, D_00313150, D_00313154;
  extern int D_003130FC[], D_00313400[], D_00313060[];
  extern char D_00313180[];
  unsigned int i;
  char *m;
  char *world;

  D_00313158 = (char *)func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7F74, 0);
  func_000F8810(D_00313158);
  node_unlink(D_00313158, **(int **)(D_00313158 + 0x2c));
  node_link(*(int *)(find_area_by_name(D_001D7F70) + 0xe0), D_00313158, 8);
  node_link(*(int *)(find_area_by_name(D_001D289C) + 0xe0), D_00313158, 8);
  mesh_set_subtree_field_124(D_00313158, -5);
  char *obj = find_object_by_name(D_001D7F58);
  int tex = *(int *)(find_object_by_name(D_001D7F58) + 0x2c);
  func_0010FB70(D_00313158, tex, 3);
  object_activate(obj);
  for (i = 0; i < D_00324AF8; i++)
    *(int *)(D_00324968[i] + 0x290) = 1;
  *(int *)(find_area_by_name(D_001D7F70) + 0x290) = 0;
  *(int *)(find_area_by_name(D_001D289C) + 0x290) = 0;
  remove_area_link_by_name(D_001D7F54, D_001D7F70);
  remove_area_link_by_name(D_001D7F70, D_001D7F54);
  remove_area_link_by_name(D_001D7F40, D_001D7F48);
  remove_area_link_by_name(D_001D7F40, D_001D7F34);
  remove_area_link_by_name(D_001D7F48, D_001D7F40);
  remove_area_link_by_name(D_001D7F48, D_001D7F24);
  remove_area_link_by_name(D_001D7F10, D_001D7F1C);
  remove_area_link_by_name(D_001D7F10, D_001D7F24);
  remove_area_link_by_name(D_001D7EF8, D_001D7F04);
  remove_area_link_by_name(D_001D7EF8, D_001D7F24);
  remove_area_link_by_name(D_001D7F1C, D_001D7F10);
  remove_area_link_by_name(D_001D7F1C, D_001D7F24);
  remove_area_link_by_name(D_001D7EE8, D_001D7EF0);
  remove_area_link_by_name(D_001D7EE8, D_001D7EE0);
  remove_area_link_by_name(D_001D7ED8, D_001D7EF0);
  remove_area_link_by_name(D_001D7ED8, D_001D7EE0);
  remove_area_link_by_name(D_001D7EF0, D_001D7EE8);
  remove_area_link_by_name(D_001D7EF0, D_001D7ED8);
  remove_area_link_by_name(D_001D7EF0, D_001D7ECC);
  remove_area_link_by_name(D_001D7EE0, D_001D7EE8);
  remove_area_link_by_name(D_001D7EE0, D_001D7ED8);
  remove_area_link_by_name(D_001D7EE0, D_001D7ECC);
  remove_area_link_by_name(D_001D7F54, D_001D7EC4);
  remove_area_link_by_name(D_001D7F54, D_001D7EB8);
  remove_area_link_by_name(D_001D7F54, D_001D7EAC);
  add_manual_area_link(find_area_by_name(D_001D7E9C), find_area_by_name(D_001D7EA0));
  add_manual_area_link(find_area_by_name(D_001D7E88), find_area_by_name(D_001D7E90));
  add_manual_area_link(find_area_by_name(D_001D7E70), find_area_by_name(D_001D7E7C));
  add_manual_area_link(find_area_by_name(D_001D7EA0), find_area_by_name(D_001D7E7C));
  add_manual_area_link(find_area_by_name(D_001D7E50), find_area_by_name(D_001D7E5C));
  char *snd = find_object_by_name(D_001D7E44);
  node_set_enabled(*(int *)(snd + 0x2c), 0);
  D_003130A4 = func_00110300(*(int *)(find_object_by_name(D_001D7E2C) + 0x2c), D_001D7E38, 0x18);
  D_00313164 = func_00110300(*(int *)(find_object_by_name(D_001D7E14) + 0x2c), D_001D7E20, 0x18);
  node_get_front_matrix(D_003130A4, &m);
  D_00313168 = *(int *)(m + 0x30);
  D_0031316C = *(int *)(m + 0x34);
  D_00313170 = *(int *)(m + 0x38);
  D_00313174 = *(int *)(m + 0x3c);
  node_get_front_matrix(D_00313164, &m);
  D_003130B8 = *(int *)(m + 0x30);
  D_003130BC = *(int *)(m + 0x34);
  D_003130C0 = *(int *)(m + 0x38);
  D_003130C4 = *(int *)(m + 0x3c);
  D_00313088 = 0.0f;
  D_003130F8 = 1;
  D_0031309C = 60.0f;
  D_003130A8 = find_area_by_name(D_001D7EC4);
  D_0031308C = find_area_by_name(D_001D7E04);
  D_003130D4 = func_0009CC90(D_00308158, D_001D7DF8);
  D_003130D0 = func_0009CC90(D_00308158, D_001D7DEC);
  D_003130F4 = find_object_by_name(D_001D7DE0);
  D_003130A0 = find_object_by_name(D_001D7DD4);
  D_00313428 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7DC4, 0);
  D_003130C8 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7DB4, 0);
  node_get_front_matrix(D_00313428, &m);
  D_003130D8 = *(int *)(m + 0x30);
  D_003130DC = *(int *)(m + 0x34);
  D_003130E0 = *(int *)(m + 0x38);
  D_003130E4 = *(int *)(m + 0x3c);
  node_get_front_matrix(D_003130C8, &m);
  D_00313430 = *(int *)(m + 0x30);
  D_00313434 = *(int *)(m + 0x34);
  D_00313438 = *(int *)(m + 0x38);
  D_0031343C = *(int *)(m + 0x3c);
  D_00313160 = 1;
  D_003130AC = -1.1780972f;
  D_00313130 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7DA4, 0);
  D_00313134 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7D94, 0);
  D_00313138 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7D84, 0);
  D_0031313C = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7D74, 0);
  D_00313140 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7D64, 0);
  D_00313144 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7D54, 0);
  D_00313148 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7D44, 0);
  D_0031314C = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7D34, 0);
  D_00313150 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7D24, 0);
  D_00313154 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7D14, 0);
  for (i = 0; i < 10; i++) {
    node_copy_front_matrix((&D_00313130)[i], D_00313180 + i * 0x40);
    D_003130FC[i] = 0;
    D_00313400[i] = 0;
    D_00313060[i] = 0;
  }
  node_get_front_matrix(*(int *)(find_object_by_name(D_001D7318) + 0x2c), &world);
  func_0011A600(world);
  int h = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D7D08, 0);
  node_set_enabled(h, 0);
  D_003130EC = *func_000F9280(D_001D7CF8);
  D_0031312C = find_area_by_name(D_001D7CF0);
  D_003130E8 = find_area_by_name(D_001D7CE8);
  D_00313098 = find_area_by_name(D_001D7CE4);
}
#pragma optimize("", on)
void func_000A9D70(void)
{
  int node_link(...);
  extern undefined4 D_00324968;
  extern undefined4 D_00313158;
  node_link(*(undefined4 *)(D_00324968 + 0xe0),D_00313158,0);
  return;
}

#include <xmmintrin.h>
#pragma optimize("y", on)
void _func_000A9D90(void) { extern int D_00313158,D_00313B60; int node_copy_front_matrix(int,void *); int node_get_front_matrix(int,void *); int vec3_sub_in_place(void *,int); int node_set_matrix(int,void *,int); __m128 dummy = _mm_setzero_ps(); int a[16]; int *object; node_copy_front_matrix(D_00313158,a); node_get_front_matrix(D_00313B60,&object); a[12]=object[12]; a[13]=object[13]; a[14]=object[14]; vec3_sub_in_place(a+12,D_00313158+0xc0); node_set_matrix(D_00313158,a,0); }
