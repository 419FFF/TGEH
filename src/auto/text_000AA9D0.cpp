/* 5 functions from 0x000AA9D0 to 0x000AB6D5, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

#pragma optimize("y", on)
// Draws the overlay quads (outline and fill passes) for the current view, when
// the view mode is one of the two overlay modes. Moves the view to the
// player's camera, draws the quads, then restores the view.
void _func_000AA9D0(void)
{
  extern int g_scene, D_0031312C, D_003130E8, D_002EEC00, g_player, D_00313B60, D_00313098, g_renderTransformOverride;
  extern float *D_003130EC;
  extern float float_1_0, D_001D7134, D_001D2D4C;
  extern char D_00329340[];
  extern float g_vertex_x, g_vertex_y, g_vertex_z;
  int node_set_enabled(...);
  int func_001309B0(...);
  int node_unlink(...);
  int node_link(...);
  int func_00120750(...);
  int func_00088610(...);
  int func_001206B0(...);
  int func_000688D0(...);
  int render_apply_material(...);
  int func_0012F120(...);
  int func_00136480(...);
  int func_001364D0(...);
  int func_001378E0(...);
  int flush_vertex(...);
  int draw_quad(...);
  int end_vertex_batch(...);
  int node_build_render_matrix(...);
  int iVar1, iVar2;
  struct V { float x, y, z; V &operator=(const V &o) { x = o.x; y = o.y; z = o.z; return *this; } };
  struct { float p[4], col[4], v[4][4]; } f;
  float (&p)[4] = f.p;
  float (&col)[4] = f.col;
  float (&v)[4][4] = f.v;
  float n[4];
  __declspec(align(16)) float mat[16];
  int cfg[21];
  float a, z, left, right, bottom, top;

  if (g_scene == D_0031312C || g_scene == D_003130E8) {
    if (D_002EEC00 == 4) node_set_enabled(*(int *)(g_player + 0x2c), 1);
    n[0] = 0; n[1] = 0; n[2] = 1.0f;
    node_build_render_matrix(D_003130EC, mat);
    *(struct V *)p = *(struct V *)D_003130EC;
    p[2] = (D_003130EC[6] - float_1_0) + p[2];
    node_build_render_matrix(D_003130EC, mat);
    p[0] += mat[12];
    p[1] += mat[13];
    p[2] = *(volatile float *)&mat[14] + p[2];
    g_renderTransformOverride = 1;
    func_001309B0(D_00329340, n, p);
    iVar1 = *(int *)(D_0031312C + 0xe0);
    iVar2 = **(int **)(D_00313B60 + 0x2c);
    if (iVar2 != iVar1) {
      node_unlink(iVar2, D_00313B60);
      node_link(iVar1, D_00313B60, 8);
    }
    node_set_enabled(*(int *)(D_00313098 + 0xe0), 0);
    func_00120750(D_00313B60, 0);
    func_00088610();
    func_001206B0();
    node_set_enabled(*(int *)(D_00313098 + 0xe0), 1);
    if (iVar2 != iVar1) {
      node_unlink(iVar1, D_00313B60);
      node_link(iVar2, D_00313B60, 8);
    }
    func_000688D0();
    cfg[0] = 0; cfg[1] = 0; cfg[2] = 0; cfg[6] = 0; cfg[10] = 0; cfg[11] = 1; cfg[12] = 0;
    cfg[18] = 6; cfg[17] = 1; cfg[19] = 2;
    render_apply_material(cfg);
    func_0012F120(mat);
    func_00136480(D_00313B60, mat);
    func_001364D0(mat);
    a = D_001D7134 / *(float *)(D_00313B60 + 0xe4);
    v[0][0] = -a;
    v[0][1] = D_001D2D4C / *(float *)(D_00313B60 + 0xe8) * D_001D7134;
    v[1][0] = a;
    v[1][1] = v[0][1];
    v[2][0] = D_001D2D4C / *(float *)(D_00313B60 + 0xe4) * D_001D7134;
    v[2][1] = D_001D7134 / *(float *)(D_00313B60 + 0xe8);
    col[0] = 0.5f; col[1] = 0.5f; col[2] = 1.0f; col[3] = 1.0f;
    v[3][0] = a;
    v[3][1] = v[2][1];
    func_001378E0(3, 3);
    flush_vertex(); g_vertex_x = v[1][0]; g_vertex_y = v[1][1]; g_vertex_z = 100000.0f; draw_quad(col);
    flush_vertex(); g_vertex_x = v[0][0]; g_vertex_y = v[0][1]; g_vertex_z = 100000.0f; draw_quad(col);
    flush_vertex(); g_vertex_x = v[3][0]; g_vertex_y = v[3][1]; g_vertex_z = 100000.0f; draw_quad(col);
    flush_vertex(); g_vertex_x = v[0][0]; g_vertex_y = v[0][1]; g_vertex_z = 100000.0f; draw_quad(col);
    flush_vertex(); g_vertex_x = v[2][0]; g_vertex_y = v[2][1]; g_vertex_z = 100000.0f; draw_quad(col);
    flush_vertex(); g_vertex_x = v[3][0]; g_vertex_y = v[3][1]; g_vertex_z = 100000.0f; draw_quad(col);
    end_vertex_batch();
    func_000688D0();
    g_renderTransformOverride = 0;
    node_build_render_matrix(D_00313B60, mat);
    func_00136480(D_00313B60, mat);
    func_0012F120(mat);
    func_001364D0(mat);
    z = p[2];
    v[0][2] = z; v[1][2] = z; v[2][2] = z; v[3][2] = z;
    float *e = (float *)((int)D_003130EC + (int)&D_0031312C - (int)&D_0031312C + (int)&D_003130E8 - (int)&D_003130E8);
    v[0][1] = bottom = p[1] - e[5]; v[0][0] = left = p[0] - e[4];
    v[1][1] = top = p[1] + e[5]; v[1][0] = left;
    v[2][1] = bottom; v[3][1] = top; v[2][0] = right = p[0] + e[4];
    v[3][0] = right;
    func_001378E0(3, 3);
    flush_vertex(); g_vertex_x = v[1][0]; g_vertex_y = v[1][1]; g_vertex_z = v[1][2]; draw_quad(col);
    flush_vertex(); g_vertex_x = v[0][0]; g_vertex_y = v[0][1]; g_vertex_z = v[0][2]; draw_quad(col);
    flush_vertex(); g_vertex_x = v[3][0]; g_vertex_y = v[3][1]; g_vertex_z = v[3][2]; draw_quad(col);
    flush_vertex(); g_vertex_x = v[0][0]; g_vertex_y = v[0][1]; g_vertex_z = v[0][2]; draw_quad(col);
    flush_vertex(); g_vertex_x = v[2][0]; g_vertex_y = v[2][1]; g_vertex_z = v[2][2]; draw_quad(col);
    flush_vertex(); g_vertex_x = v[3][0]; g_vertex_y = v[3][1]; g_vertex_z = v[3][2]; draw_quad(col);
    end_vertex_batch();
    func_000688D0();
    if (D_002EEC00 == 4) node_set_enabled(*(int *)(g_player + 0x2c), 0);
  }
}
#pragma optimize("", on)
void func_000AAFC0(void)
{
    extern int D_00313440, D_00313444, D_00313448, D_0031344C, D_00313450, D_00313454;
    extern char D_001D80B8, D_001D80A8, D_001D8098, D_001D8088, D_001D8080, D_001D8074, D_001D806C, D_001D805C, D_001D8054, D_001D8044, D_001D8038, D_001D8028, D_001D8018, D_001D8008, D_001D7FFC, D_001D7FF4, D_001D7FE0, D_001D7FD8, D_001D7FD0, D_001D7FC4, D_001D7FB8, D_001D7FB0;
    int func_00100540(...);
    int find_area_by_name(...);
    int find_object_by_name(...);
    int object_activate(...);
    int* func_000F9280(...);
    int remove_area_link_by_name(...);
    D_00313440 = func_00100540(&D_001D80B8);
    *(int*)(find_area_by_name(&D_001D80A8) + 0x290) = 1;
    *(int*)(find_area_by_name(&D_001D8098) + 0x290) = 1;
    *(int*)(find_area_by_name(&D_001D8088) + 0x290) = 1;
    *(int*)(find_area_by_name(&D_001D8080) + 0x290) = 1;
    *(int*)(find_area_by_name(&D_001D8074) + 0x290) = 1;
    *(int*)(find_area_by_name(&D_001D806C) + 0x290) = 1;
    *(int*)(find_area_by_name(&D_001D805C) + 0x290) = 1;
    *(int*)(find_area_by_name(&D_001D8054) + 0x290) = 1;
    *(int*)(find_area_by_name(&D_001D8044) + 0x290) = 1;
    *(int*)(find_area_by_name(&D_001D8038) + 0x290) = 1;
    *(int*)(find_area_by_name(&D_001D8028) + 0x290) = 1;
    object_activate(find_object_by_name(&D_001D8018));
    D_00313450 = *func_000F9280(&D_001D8008);
    D_0031344C = find_area_by_name(&D_001D7FFC);
    D_00313448 = find_area_by_name(&D_001D7FF4);
    D_00313444 = *func_000F9280(&D_001D7FE0);
    remove_area_link_by_name(&D_001D7FD0, &D_001D7FD8);
    remove_area_link_by_name(&D_001D7FD0, &D_001D7FC4);
    remove_area_link_by_name(&D_001D7FD0, &D_001D7FB8);
    D_00313454 = find_object_by_name(&D_001D7FB0);
}

void func_000AB120(void) {
    extern int D_00313440;
    int func_00100730(...);
    func_00100730(D_00313440);
}

void func_000AB130(void) {
    extern int D_00313440;
    int func_001006C0(...);
    func_001006C0(D_00313440);
}

#pragma optimize("y", on)
// Star Gate debug overlay: on the two Star Gate stages, draws the gate's marker
// frame and its handle lines each frame, and sets the overlay object's visible flag.
void stargate_draw_overlay(void)
{
  extern int g_scene, D_0031344C, D_00313448, D_002EEC00, D_00307DF8, D_00313B60, D_00313444, g_renderTransformOverride;
  extern float *D_00313450;
  extern float float_1_0, D_001D27FC, D_001D7134, D_001D2D4C;
  extern char D_00329340[];
  extern float g_vertex_x, g_vertex_y, g_vertex_z;
  int node_set_enabled(...);
  int func_001309B0(...);
  int node_unlink(...);
  int node_link(...);
  int func_00120750(...);
  int func_00088610(...);
  int func_001206B0(...);
  int func_000688D0(...);
  int render_apply_material(...);
  int func_0012F120(...);
  int func_00136480(...);
  int func_001364D0(...);
  int func_001378E0(...);
  int flush_vertex(...);
  int draw_quad(...);
  int end_vertex_batch(...);
  int node_build_render_matrix(...);
  struct V { float x, y, z; V &operator=(const V &o) { x = o.x; y = o.y; z = o.z; return *this; } };
  struct V4 { float x, y, z, w; };
  struct Flags { unsigned short pad : 9, visible : 1; };
  int tex, old_tex;
  struct { V4 p; V4 v[4]; } quad;
  V4 &center = quad.p;
  V4 (&corners)[4] = quad.v;
  V4 normal;
  int cfg[21];
  float color[4];
  __declspec(align(16)) float world_mat[16];

  if (g_scene == D_0031344C || g_scene == D_00313448) {
    if (D_002EEC00 == 4) node_set_enabled(*(int *)(D_00307DF8 + 0x2c), 1);
    normal.x = 0.0f; normal.y = 0.0f; normal.z = 1.0f;
    *(struct V *)&center = *(struct V *)D_00313450;
    center.z = center.z + D_00313450[6] + 1.0f;
    g_renderTransformOverride = 1;
    func_001309B0(D_00329340, &normal, &center);
    tex = *(int *)(D_0031344C + 0xe0);
    old_tex = **(int **)(D_00313B60 + 0x2c);
    if (old_tex != tex) {
      node_unlink(old_tex, D_00313B60);
      node_link(tex, D_00313B60, 8);
    }
    func_00120750(D_00313B60, 0);
    func_00088610();
    func_001206B0();
    if (old_tex != tex) {
      node_unlink(tex, D_00313B60);
      node_link(old_tex, D_00313B60, 8);
    }
    func_000688D0();
    cfg[0] = 0; cfg[1] = 0; cfg[2] = 0; cfg[6] = 0;
    cfg[10] = 0; cfg[11] = 1; cfg[12] = 0; cfg[18] = 6; cfg[17] = 1; cfg[19] = 2;
    render_apply_material(cfg);
    func_0012F120(world_mat);
    func_00136480(D_00313B60, world_mat);
    func_001364D0(world_mat);
    float half_w = D_001D7134 / *(float *)(D_00313B60 + 0xe4);
    corners[0].x = -half_w;
    corners[0].y = D_001D2D4C / *(float *)(D_00313B60 + 0xe8) * D_001D7134;
    corners[1].x = half_w;
    corners[1].y = corners[0].y;
    corners[2].x = D_001D2D4C / *(float *)(D_00313B60 + 0xe4) * D_001D7134;
    corners[2].y = D_001D7134 / *(float *)(D_00313B60 + 0xe8);
    corners[3].x = half_w;
    corners[3].y = corners[2].y;
    color[0] = 0.5f; color[1] = 0.5f; color[2] = 1.0f; color[3] = 1.0f;
    func_001378E0(3, 3);
    flush_vertex(); g_vertex_x = corners[1].x; g_vertex_y = corners[1].y; g_vertex_z = 100000.0f; draw_quad(color);
    flush_vertex(); g_vertex_x = corners[0].x; g_vertex_y = corners[0].y; g_vertex_z = 100000.0f; draw_quad(color);
    flush_vertex(); g_vertex_x = corners[3].x; g_vertex_y = corners[3].y; g_vertex_z = 100000.0f; draw_quad(color);
    flush_vertex(); g_vertex_x = corners[0].x; g_vertex_y = corners[0].y; g_vertex_z = 100000.0f; draw_quad(color);
    flush_vertex(); g_vertex_x = corners[2].x; g_vertex_y = corners[2].y; g_vertex_z = 100000.0f; draw_quad(color);
    flush_vertex(); g_vertex_x = corners[3].x; g_vertex_y = corners[3].y; g_vertex_z = 100000.0f; draw_quad(color);
    end_vertex_batch();
    func_000688D0();
    g_renderTransformOverride = 0;
    node_build_render_matrix(D_00313B60, world_mat);
    func_00136480(D_00313B60, world_mat);
    func_0012F120(world_mat);
    func_001364D0(world_mat);
    corners[0].z = center.z; corners[0].y = center.y - 100.0f; corners[0].x = center.x - 100.0f;
    corners[1].z = center.z; corners[1].y = center.y + 100.0f; corners[1].x = center.x - 100.0f;
    corners[2].z = center.z; corners[2].y = center.y - 100.0f; corners[2].x = center.x + 100.0f;
    corners[3].z = center.z; corners[3].y = center.y + 100.0f; corners[3].x = center.x + 100.0f;
    func_001378E0(3, 3);
    flush_vertex(); g_vertex_x = corners[1].x; g_vertex_y = corners[1].y; g_vertex_z = corners[1].z; draw_quad(color);
    flush_vertex(); g_vertex_x = corners[0].x; g_vertex_y = corners[0].y; g_vertex_z = corners[0].z; draw_quad(color);
    flush_vertex(); g_vertex_x = corners[3].x; g_vertex_y = corners[3].y; g_vertex_z = corners[3].z; draw_quad(color);
    flush_vertex(); g_vertex_x = corners[0].x; g_vertex_y = corners[0].y; g_vertex_z = corners[0].z; draw_quad(color);
    flush_vertex(); g_vertex_x = corners[2].x; g_vertex_y = corners[2].y; g_vertex_z = corners[2].z; draw_quad(color);
    flush_vertex(); g_vertex_x = corners[3].x; g_vertex_y = corners[3].y; g_vertex_z = corners[3].z; draw_quad(color);
    end_vertex_batch();
    func_000688D0();
    if (D_002EEC00 == 4) node_set_enabled(*(int *)(D_00307DF8 + 0x2c), 0);
    if (g_scene == D_00313448) {
      ((Flags *)(D_00313444 + 0x20))->visible = 1;
      return;
    }
  }
  ((Flags *)(D_00313444 + 0x20))->visible = 0;
}

