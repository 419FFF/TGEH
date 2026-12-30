/* 10 functions from 0x000C2DA0 to 0x000C3BD1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct C2FVec { float x, y, z, w; };
struct PlasmaVertex { float x, y, z; unsigned char r, g, b, a; float normal[4]; float width, height; int frame; int pad; };
struct PlasmaSource { int *obj; int rest[10]; };
extern "C" void *memcpy(void *, const void *, unsigned);

void func_000C2DA0(void)
{
    extern int D_003080AC;
    extern int D_00314EF4;
    extern unsigned char D_00314ED8;
    extern char D_001D9BA0;
    extern char D_001D9B98;
    extern char D_001D9B8C;
    extern char D_001D9B88;
    extern char D_001D9B80;
    extern char D_001D9B74;
    int func_000A2500(int);
    int func_00120E50(int, int);
    int get_localized_string(char *);
    int func_0013E469(char *, char *, ...);
    int func_00121990(char *);
    char buf[64];

    if (D_003080AC != 2) {
        func_000A2500(0x3fd9999a);
        switch (D_00314EF4) {
        case 18:
            func_00120E50(0x43a00000, 0x43700000);
            func_0013E469(buf, &D_001D9B98, get_localized_string(&D_001D9BA0), D_00314ED8 + 1);
            func_00121990(buf);
            return;
        case 13:
            func_00120E50(0x43a00000, 0x43700000);
            func_0013E469(buf, &D_001D9B88, get_localized_string(&D_001D9B8C));
            func_00121990(buf);
            return;
        case 11:
            if (D_00314ED8 < 2)
                break;
            func_00120E50(0x43a00000, 0x43700000);
            func_0013E469(buf, &D_001D9B88, get_localized_string(&D_001D9B80));
            func_00121990(buf);
            return;
        case 20:
            func_00120E50(0x43a00000, 0x43700000);
            func_0013E469(buf, &D_001D9B88, get_localized_string(&D_001D9B74));
            func_00121990(buf);
            return;
        }
    }
}

void func_000C2F00(void)
{
  int find_object_by_name(...);
  extern undefined D_001D9AAC;
  int func_000B5650(...);
  int func_000B6600(...);
  int heap_free(...);
  char cVar1;
  int iVar2;
  
  iVar2 = find_object_by_name(((undefined *)&D_001D9AAC));
  cVar1 = func_000B5650(4);
  if (cVar1 != '\0') {
    func_000B6600(4);
  }
  heap_free(*(undefined4 *)(iVar2 + 0x110));
  return;
}

void func_000C2F40(void)
{
  int func_000F49D0(...);
  extern undefined D_001D42F0;
  int object_reparent_node(...);
  extern undefined4 g_player;
  extern undefined4 D_00314E7C;
  int func_000B6510(...);
  func_000F49D0(((undefined *)&D_001D42F0),1);
  object_reparent_node(g_player,**(undefined4 **)(*(int *)(D_00314E7C + 0x2c) + 0x2c));
  func_000B6510(4,0);
  return;
}

#pragma optimize("y", on)
/* Draws the ring-shaped glow quads for each active slot: a 24-segment strip between
   the inner and outer rings, closed by a quad at each end. */
void func_000C2F80(float *inner_ring, float *outer_ring)
{
  struct Draw {
    static __forceinline void add(C2FVec *d, const float (*m)[4], const float *p) { d->x = m[3][0] + p[0]; d->y = m[3][1] + p[1]; d->z = m[3][2] + p[2]; }
    static __forceinline void xyz(float x, float y, float z)
    {
      extern float g_vertex_x, g_vertex_y, g_vertex_z;
      void flush_vertex(void);
      void func_00137A60(int);
      flush_vertex();
      g_vertex_x = x; g_vertex_y = y; g_vertex_z = z;
      func_00137A60(-1);
    }
    static __forceinline void pos(const C2FVec *v)
    {
      extern float g_vertex_x, g_vertex_y, g_vertex_z;
      void flush_vertex(void);
      void func_00137A60(int);
      flush_vertex();
      g_vertex_x = v->x; g_vertex_y = v->y; g_vertex_z = v->z;
      func_00137A60(-1);
    }
  };
  extern char D_00315715, D_00315995;
  void node_build_render_matrix(int, float (*)[4]);
  void func_00137A90(float, float);
  extern float D_001D2F24, float_4_0;
  __declspec(align(16)) float transform[4][4];
  C2FVec corners[2];
  char *slot = &D_00315715;
  int i;
  do {
    if (slot[-1] != 0 && slot[0] == 0) {
      node_build_render_matrix(*(int *)(*(int *)(slot + 0x23) + 0x2c), transform);
      Draw::add(&corners[0], transform, inner_ring);
      Draw::pos(&corners[0]);
      func_00137A90(0.0f, 0.0f);
      Draw::add(&corners[1], transform, outer_ring);
      Draw::pos(&corners[0]);
      func_00137A90(0.0f, 1.0f);
      Draw::pos(&corners[0]);
      func_00137A90(0.0f, 0.0f);
      Draw::pos(&corners[1]);
      func_00137A90(0.0f, 1.0f);
      for (i = 0; i < 24; i++) {
        float u;
        const C2FVec *inner = (C2FVec *)inner_ring + (i + 1);
        Draw::xyz(transform[3][0] + inner->x, transform[3][1] + inner->y, transform[3][2] + inner->z);
        u = (float)i * float_4_0 * D_001D2F24;
        func_00137A90(u, 0.0f);
        const C2FVec *outer = (C2FVec *)outer_ring + (i + 1);
        Draw::xyz(transform[3][0] + outer->x, transform[3][1] + outer->y, transform[3][2] + outer->z);
        func_00137A90(u, 1.0f);
      }
      Draw::pos(&corners[0]);
      func_00137A90(0.0f, 0.0f);
      Draw::pos(&corners[1]);
      func_00137A90(0.0f, 1.0f);
      Draw::pos(&corners[0]);
      func_00137A90(0.0f, 0.0f);
      Draw::pos(&corners[0]);
      func_00137A90(0.0f, 1.0f);
    }
    slot += 0x40;
  } while ((int)slot < (int)&D_00315995);
}
extern "C" void *memset(void*,int,unsigned);
