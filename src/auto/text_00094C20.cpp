/* 12 functions from 0x00094380 to 0x000951CC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

struct Part { int a[3]; int b[3]; float life; int next; };

struct Buf { int unk0; float *a; float *unk8; float *b; float *unk10; float *c; float *unk18; float *d; float *unk20; float *e; };

extern "C" void _ReadWriteBarrier(void);
extern "C" void _WriteBarrier(void);
extern "C" void _ReadBarrier(void);

extern "C" void *memset(void *,int,unsigned int);

void _func_00094C20(void) { extern int trail_last_player,trail_head,D_00307BE8,D_00307B58; extern unsigned int trail_used[25]; extern char D_001D29C7,D_001D71DC; void _func_000688D0(void); int set_asset_path(const char *); int _func_0011BF40(const char *,int); int _func_0011BDD0(int,int); trail_last_player=0; trail_head=-1; memset(trail_used,0,100); _func_000688D0(); set_asset_path(&D_001D29C7); D_00307BE8=_func_0011BF40(&D_001D71DC,0); set_asset_path(&D_001D29C7); D_00307B58=_func_0011BDD0(D_00307BE8,0); _func_000688D0(); }
void func_00094C90(void)
{
  extern undefined4 D_00307BE8;
  int func_0011B990(...);
  int iVar1;
  
  iVar1 = D_00307BE8;
  *(short *)(D_00307BE8 + 0x2a) = *(short *)(D_00307BE8 + 0x2a) + -1;
  func_0011B990(iVar1);
  return;
}

// Trail ribbon for the player: each frame, samples the two trail nodes' matrices into a
// free slot of the trail pool, ages every live segment, drops the expired ones, and draws
// the live segments as a strip of quads.
void trail_update_and_draw(void)
{
  extern int g_player, trail_last_player, D_003080B0, D_00307D00, D_00307CFC;
  extern int trail_node_a, trail_node_b, trail_owner, D_00307B58, trail_head;
  extern char D_001D7138, D_001D71F0, D_001D3BC4;
  extern char trail_used[100];
  extern Part trail_parts[100];
  extern Part trail_sentinel;
  extern float float_0_1, float_0_0;
  extern int g_vertex_x, g_vertex_y, g_vertex_z;
  int func_00115100(int, char *);
  int func_00110300(int, char *, int);
  void mesh_get_bone_matrix(int, int, void *);
  void node_copy_front_matrix(int, void *);
  void MatrixMultiplyInPlace(void *, void *);
  void render_disable_lights(void);
  void func_0012F120(void *);
  void func_001364D0(void *);
  void func_000688D0(void);
  void render_apply_material(void *);
  void func_001378E0(int, int);
  void flush_vertex(void);
  void draw_quad(void *);
  void func_00137A90(float, float);
  void end_vertex_batch(void);
  __declspec(align(16)) int node_mtx[2][16];
  __declspec(align(16)) int owner_mtx[16];
  __declspec(align(16)) int view_mtx[16];
  int draw_cfg[21];
  float verts[8];
  int i, head;
  Part *cur, *prev;
  int *link;

  if (trail_last_player != g_player) {
    if (g_player == D_003080B0) {
      trail_node_a = func_00115100(*(int *)(g_player + 0x98), &D_001D7138);
      trail_node_b = func_00115100(*(int *)(g_player + 0x98), &D_001D71F0);
    }
    if (g_player == D_00307D00) {
      trail_node_a = func_00115100(*(int *)(g_player + 0x98), &D_001D7138);
      trail_node_b = func_00115100(*(int *)(g_player + 0x98), &D_001D71F0);
    }
    if (g_player == D_00307CFC) {
      trail_node_a = func_00115100(*(int *)(g_player + 0x98), &D_001D7138);
      trail_node_b = func_00115100(*(int *)(g_player + 0x98), &D_001D71F0);
    }
    trail_owner = func_00110300(*(int *)(g_player + 0x2c), &D_001D3BC4, 0);
  }
  trail_last_player = g_player;
  if (trail_node_a == -1 || trail_node_b == -1)
    return;
  mesh_get_bone_matrix(*(int *)(g_player + 0x98), trail_node_a, node_mtx[0]);
  mesh_get_bone_matrix(*(int *)(g_player + 0x98), trail_node_b, node_mtx[1]);
  node_copy_front_matrix(*(int *)(g_player + 0x2c), owner_mtx);
  MatrixMultiplyInPlace(node_mtx[0], owner_mtx);
  MatrixMultiplyInPlace(node_mtx[1], owner_mtx);
  // Spawn a segment from the free pool while the owner isn't flagged (bit 0 of +0x20).
  if (!(*(unsigned char *)(trail_owner + 0x20) & 1)) {
    for (i = 0; i < 100; i++) {
      if (trail_used[i] == 0) {
        if (i != -1) {
          trail_parts[i].a[0] = node_mtx[0][12];
          trail_parts[i].a[1] = node_mtx[0][13];
          trail_parts[i].a[2] = node_mtx[0][14];
          trail_parts[i].b[0] = node_mtx[1][12];
          trail_parts[i].b[1] = node_mtx[1][13];
          trail_parts[i].b[2] = node_mtx[1][14];
          trail_parts[i].next = trail_head;
          trail_parts[i].life = 1.0f;
          trail_head = i;
          trail_used[i] = 1;
        }
        break;
      }
    }
  }
  // Age every live segment.
  head = trail_head;
  for (i = head; i != -1; i = trail_parts[i].next)
    trail_parts[i].life -= float_0_1;
  // Unlink and free the segments whose life ran out.
  prev = &trail_sentinel;
  Part (&pool)[100] = trail_parts;
  if (head != -1) {
    do {
      i = prev->next;
      cur = &trail_parts[i];
      if (pool[i].life < float_0_0) {
        trail_used[i] = 0;
        prev->next = cur->next;
      } else
        prev = cur;
    } while (prev->next != -1);
  }
  render_disable_lights();
  func_0012F120(view_mtx);
  func_001364D0(view_mtx);
  func_000688D0();
  draw_cfg[0] = 2; draw_cfg[1] = 2; draw_cfg[19] = 2;
  draw_cfg[2] = D_00307B58;
  draw_cfg[6] = 0; draw_cfg[10] = 4; draw_cfg[11] = 5; draw_cfg[12] = 0;
  draw_cfg[18] = 0; draw_cfg[17] = 0;
  render_apply_material(draw_cfg);
  verts[4] = 1.0f; verts[0] = 1.0f;
  verts[5] = 1.0f; verts[1] = 1.0f;
  verts[6] = 0.2f; verts[2] = 0.2f;
  func_001378E0(3, 7);
  prev = &trail_sentinel;
  if (trail_head != -1) {
    link = &trail_head;
    do {
      cur = &trail_parts[*link];
      if (prev != &trail_sentinel) {
        verts[3] = prev->life;
        verts[7] = cur->life;
        flush_vertex();
        g_vertex_x = prev->a[0]; g_vertex_y = prev->a[1]; g_vertex_z = prev->a[2];
        draw_quad(verts);
        func_00137A90(0, 0);
        flush_vertex();
        g_vertex_x = prev->b[0]; g_vertex_y = prev->b[1]; g_vertex_z = prev->b[2];
        draw_quad(verts);
        func_00137A90(1.0f, 0);
        flush_vertex();
        g_vertex_x = cur->a[0]; g_vertex_y = cur->a[1]; g_vertex_z = cur->a[2];
        draw_quad(&verts[4]);
        func_00137A90(0, 1.0f);
        flush_vertex();
        g_vertex_x = prev->b[0]; g_vertex_y = prev->b[1]; g_vertex_z = prev->b[2];
        draw_quad(verts);
        func_00137A90(1.0f, 0);
        flush_vertex();
        g_vertex_x = cur->a[0]; g_vertex_y = cur->a[1]; g_vertex_z = cur->a[2];
        draw_quad(&verts[4]);
        func_00137A90(0, 1.0f);
        flush_vertex();
        g_vertex_x = cur->b[0]; g_vertex_y = cur->b[1]; g_vertex_z = cur->b[2];
        draw_quad(&verts[4]);
        func_00137A90(1.0f, 1.0f);
      }
      prev = &trail_parts[*link];
      link = &prev->next;
    } while (prev->next != -1);
  }
  end_vertex_batch();
}
#pragma optimize("y", on)
