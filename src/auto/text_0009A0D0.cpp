/* 11 functions from 0x0009A0D0 to 0x0009ABC7, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_0009A0D0(int param_1){extern int D_00307CC4,D_003080AC,D_003104B4; extern int D_00307DDC,g_objects; int func_000A1EA0(...); int func_0001B4F0(...); int func_001015F0(...); int func_000ECB70(...); int i; *(int*)((char*)&D_00307DDC+D_00307CC4*4)=D_003080AC; D_00307CC4++; D_003080AC=param_1; for(i=0;(unsigned int)i<(unsigned int)D_003104B4;i++){int p=*(int*)((char*)&g_objects+i*4); if(p && !(*(unsigned char*)(p+0x11)&0x40)){int q=*(int*)(p+0x84); if(q)func_000A1EA0(q,1); p=*(int*)((char*)&g_objects+i*4); if(*(unsigned char*)(p+0x15)==0x19)func_0001B4F0(p,1);}} func_001015F0(1); func_000ECB70(1);}

void func_0009A160(void){extern int D_00307CC4,D_003080AC,D_003104B4; extern int D_00307DDC,g_objects; int func_000A1EA0(...); int func_0001B4F0(...); int func_001015F0(...); int func_000ECB70(...); int i; --D_00307CC4; D_003080AC=*(int*)((char*)&D_00307DDC+D_00307CC4*4); for(i=0;i<D_003104B4;i++){int p=*(int*)((char*)&g_objects+i*4); if(p && !(*(unsigned char*)(p+0x11)&0x40)){int q=*(int*)(p+0x84); if(q)func_000A1EA0(q,0); p=*(int*)((char*)&g_objects+i*4); if(*(unsigned char*)(p+0x15)==0x19)func_0001B4F0(p,0);}} func_001015F0(0); func_000ECB70(0);}

// Draws the translucent black panel (x 30..610, y 160..320, alpha 0.7) over the screen
// when the overlay flag is set and the current mode is one of 3 to 8.
void func_0009A1E0(void)
{
  extern char D_00308153;
  extern int D_00313B54;
  extern int D_00313AB8;
  extern float g_vertex_x, g_vertex_y, g_vertex_z;
  extern char D_001D727C;
  int func_000688D0(...);
  int render_disable_lights(...);
  int func_0012F120(...);
  int func_001364D0(...);
  int render_apply_material(...);
  int func_001378E0(...);
  int flush_vertex(...);
  int draw_quad(...);
  int end_vertex_batch(...);
  int func_00120EA0(...);
  int func_00120E20(...);
  int func_00120E00(...);
  int func_00120ED0(...);
  int func_00120E50(...);
  int func_00120E70(...);
  int func_00120F40(...);
  int func_000AFD70(...);
  int func_00121990(...);
  float fill_color[4];
  int render_state[22];
  __declspec(align(16)) float view_matrix[16];
  if (D_00308153 != 0 && (D_00313B54 == 3 || D_00313B54 == 4 || D_00313B54 == 5 || D_00313B54 == 6 || D_00313B54 == 7 || D_00313B54 == 8)) {
    func_000688D0();
    render_disable_lights();
    func_0012F120(view_matrix);
    func_001364D0(view_matrix);
    render_state[0] = 0; render_state[1] = 0; render_state[2] = 0; render_state[6] = 0;
    render_state[10] = 4; render_state[11] = 5; render_state[12] = 0;
    render_state[18] = 6; render_state[17] = 0; render_state[19] = 2;
    render_apply_material(render_state);
    fill_color[0] = 0.0f; fill_color[1] = 0.0f; fill_color[2] = 0.0f; fill_color[3] = 0.7f;
    func_001378E0(8, 3);
    flush_vertex();
    g_vertex_x = 30.0f; g_vertex_y = 160.0f; g_vertex_z = 0.5f;
    draw_quad(fill_color);
    flush_vertex();
    g_vertex_x = 610.0f; g_vertex_y = 160.0f; g_vertex_z = 0.5f;
    draw_quad(fill_color);
    flush_vertex();
    g_vertex_x = 610.0f; g_vertex_y = 320.0f; g_vertex_z = 0.5f;
    draw_quad(fill_color);
    flush_vertex();
    g_vertex_x = 30.0f; g_vertex_y = 160.0f; g_vertex_z = 0.5f;
    draw_quad(fill_color);
    flush_vertex();
    g_vertex_x = 30.0f; g_vertex_y = 320.0f; g_vertex_z = 0.5f;
    draw_quad(fill_color);
    flush_vertex();
    g_vertex_x = 610.0f; g_vertex_y = 320.0f; g_vertex_z = 0.5f;
    draw_quad(fill_color);
    end_vertex_batch();
    func_000688D0();
    func_00120EA0(1, 1, 1, 0);
    func_00120E20(0x42700000, 0x42480000, 0x44020000, 0x43be0000);
    func_00120E00(D_00313AB8);
    func_00120ED0(4, 5);
    func_00120E50(0x43820000, 0x433e0000);
    func_00120E70(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
    func_00120F40(0x3f800000);
    func_00121990(func_000AFD70(&D_001D727C));
    func_00120E20(0, 0, 0x44200000, 0x43f00000);
  }
}

// Fills g_visible_objects with the scene objects the camera can see and sets g_visible_count.
// Each object is kept if it is in front of the camera and close enough, or far enough off
// to be drawn small; flag 0x20 marks objects culled by distance and 0x10 marks visible ones.
void _func_0009A460(void)
{
  extern int g_visible_count, D_00313B60, g_scene, g_visible_objects;
  int node_get_front_matrix(...);
  int vec3_sub(...);
  float Vec3Normalize(...);
  float func_0012E8C0(...);
  float vec3_length(...);
  float vec3_length_sq(...);
  int node_set_enabled(...);
  int camera;
  unsigned int layer;
  int obj_xform;
  float screen_size;
  float offset[3];
  float dir[3];
  int *link;
  int obj;
  float dist_sq;

  g_visible_count = 0;
  node_get_front_matrix(D_00313B60, &camera);
  for (layer = 0; layer < *(unsigned int *)(g_scene + 0xe4); layer++) {
    for (link = *(int **)(*(int *)(g_scene + 0xe8 + layer * 8) + 0x294); link != 0; link = (int *)*link) {
      obj = link[2];
      if (*(int *)(obj + 0x98) == 0)
        continue;
      *(unsigned short *)(obj + 0x10) &= ~0x30;
      if ((*(unsigned char *)(*(int *)(obj + 0x2c) + 0x20) & 1) || (*(unsigned short *)(obj + 0x10) & 0x1080))
        continue;
      node_get_front_matrix(*(int *)(obj + 0x2c), &obj_xform);
      vec3_sub(offset, obj_xform + 0x30, camera + 0x30);
      Vec3Normalize(dir, offset);
      if (func_0012E8C0(offset, camera + 0x20) > 0.5f) {
        screen_size = *(float *)(obj + 0x34) / vec3_length(offset);
        if (vec3_length_sq(offset) >= 9000000.0f)
          *(unsigned short *)(obj + 0x10) |= 0x20;
        if (screen_size * 480.0f > 5.0f)
          continue;
      } else {
        dist_sq = vec3_length_sq(offset);
        if (dist_sq >= 250000.0f)
          *(unsigned short *)(obj + 0x10) |= 0x20;
        if (dist_sq < 2250000.0f)
          continue;
      }
      node_set_enabled(*(int *)(obj + 0x2c), 0);
      *(&g_visible_objects + g_visible_count++) = obj;
      *(unsigned short *)(obj + 0x10) |= 0x10;
    }
  }
}
