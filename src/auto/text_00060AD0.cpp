/* 17 functions from 0x00060AD0 to 0x00061804, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "xmmintrin.h"
#include "crt_memcpy.h"
struct Vec60 { float x,y,z,w; };
struct Pos60 { float x,y,z; void set(const Pos60 &o) { x = o.x; y = o.y; z = o.z; } };
struct ListSwap60 {
  int count, list;
  ListSwap60() {
    extern int D_002EEF74, D_002EEF78, D_00307C08, D_00307C04;
    count = D_002EEF78; list = D_002EEF74;
    D_002EEF74 = D_00307C08; D_002EEF78 = D_00307C04;
  }
  ~ListSwap60() {
    extern int D_002EEF74, D_002EEF78;
    void func_00060AA0();
    D_002EEF74 = list; D_002EEF78 = count;
    func_00060AA0();
  }
};
struct Point60 { float x,y,z,w; void set(const Pos60 &o) { x = o.x; y = o.y; z = o.z; } };
struct Ent60 { char a[16]; char b[16]; char c[28]; int kind; };
/* The global hit collector: filled while the object lives, cleared when it goes. */
struct Collector60 {
  Collector60() {
    extern Ent60 *D_00313B1C, *D_0032F710;
    extern int D_0032F724, D_0032F72C, D_0032F718, D_0032F71C;
    extern unsigned int D_0032F714;
    extern float D_0032F73C, D_0032F738, D_0032F734, D_0032F740;
    extern bool D_0032F720, D_0032F728, D_0032F730;
    D_0032F720 = 1; D_0032F724 = 0; D_0032F728 = 0; D_0032F72C = 0; D_0032F730 = 0;
    D_0032F710 = D_00313B1C; D_0032F718 = 1000; D_0032F71C = 0x40; D_0032F714 = 0;
    D_0032F73C = 0; D_0032F738 = 0; D_0032F734 = 0; D_0032F740 = 0;
  }
  ~Collector60() {
    extern Ent60 *D_0032F710;
    extern int D_0032F724, D_0032F72C, D_0032F718, D_0032F71C;
    extern unsigned int D_0032F714;
    extern float D_0032F73C, D_0032F738, D_0032F734, D_0032F740;
    extern bool D_0032F720, D_0032F728, D_0032F730;
    D_0032F720 = 0; D_0032F724 = 0; D_0032F728 = 0; D_0032F72C = 0; D_0032F730 = 0;
    D_0032F710 = 0; D_0032F718 = 0; D_0032F71C = 0; D_0032F714 = 0;
    D_0032F73C = 0; D_0032F738 = 0; D_0032F734 = 0; D_0032F740 = 0;
  }
};

struct Entry61 { int a, b; float t0; int d, c0, c1; float t1; int z0, s0, s1; float t2; int z1, one; };
static inline bool FEq61(const float &a, const float &b) { return a == b; }
static inline float Lerp61(const float &a, const float &b, const float &t) { return (1.0f - t) * a + b * t; }

unsigned char func_00060AD0(int param_1, int param_2, int param_3){int node_get_front_matrix(...);int vec3_world_to_local(...);unsigned char func_0011B020(...);int vec3_local_to_world(...);char local_30[16],local_20[16],local_10[16];int pos;if(*(unsigned char *)(param_1+0xd0)&2)return 0;node_get_front_matrix(param_1,&pos);vec3_world_to_local(local_20,param_2,pos);vec3_world_to_local(local_30,param_3,pos);if(func_0011B020(param_1,local_20,local_30,local_10,0,0)){vec3_local_to_world(param_3,local_10,pos);return 1;}return 0;}

unsigned char func_00060B60(int p1, int *p2, int *p3)
{
  extern int *D_002EEF74; extern unsigned int D_002EEF78; extern int *D_00307C08;
  int func_00060AD0(...);
  int v[4];
  unsigned char result = 0;
  unsigned int i;
  v[0] = p2[0]; v[1] = p2[1]; v[2] = p2[2]; v[3] = p2[3];
  for (i = 0; i < D_002EEF78; i++) {
    if (D_002EEF74 == D_00307C08) {
      int *q = *(int **)(D_002EEF74[i] + 0x2c);
      if (q && (*(unsigned char *)(*q + 0x20) & 1))
        continue;
    }
    if ((unsigned char)func_00060AD0(D_002EEF74[i], p1, v)) {
      if (p3 == 0)
        return 1;
      result = 1;
    }
  }
  if (p3) {
    p3[0] = v[0]; p3[1] = v[1]; p3[2] = v[2]; p3[3] = v[3];
  }
  return result;
}

/* Collision trace: moves `from` through every object in the list, testing against each one's triangles
   (func_00060AD0). With no `hit_out`, returns true at the first hit; otherwise it resolves each hit
   against the triangles and writes the final position to `hit_out`. Returns whether anything was hit. */
unsigned char camera_trace_segment(int p1, Vec60 *from, Vec60 *hit_out)
{
  extern unsigned int D_002EEF78;
  extern int *D_002EEF74;
  extern Ent60 *D_00313B1C, *D_0032F710;
  extern int D_0032F724, D_0032F72C, D_0032F718, D_0032F71C;
  extern unsigned int D_0032F714;
  extern float D_0032F73C, D_0032F738, D_0032F734, D_0032F740;
  extern bool D_0032F720, D_0032F728, D_0032F730;
  unsigned char func_00060AD0(...);
  int func_00110A80(...);
  bool result = false;
  Vec60 pos;
  pos.x = from->x; pos.y = from->y; pos.z = from->z; pos.w = from->w;
  unsigned int i, j;

  for (i = 0; i < D_002EEF78; i++) {
    D_0032F720 = 1; D_0032F724 = 0; D_0032F728 = 0; D_0032F72C = 0; D_0032F730 = 0;
    D_0032F710 = D_00313B1C; D_0032F718 = 1000; D_0032F71C = 0x40; D_0032F714 = 0;
    D_0032F73C = 0; D_0032F738 = 0; D_0032F734 = 0; D_0032F740 = 0;
    Vec60 hit = pos;
    if (func_00060AD0(D_002EEF74[i], p1, &hit)) {
      unsigned int count = D_0032F714;
      Ent60 *triangles = D_0032F710;
      for (j = 0; j < count; j++) {
        if (triangles[j].kind != 0x11) {
          if (!hit_out) {
            D_0032F720 = 0; D_0032F724 = 0; D_0032F728 = 0; D_0032F72C = 0; D_0032F730 = 0;
            D_0032F710 = 0; D_0032F718 = 0; D_0032F71C = 0; D_0032F714 = 0;
            D_0032F73C = 0; D_0032F738 = 0; D_0032F734 = 0; D_0032F740 = 0;
            return true;
          }
          Ent60 *tri = &triangles[j];
          func_00110A80(p1, &pos, tri->a, tri->b, tri->c, &pos, 0);
          result = true;
        }
      }
    }
    D_0032F720 = 0; D_0032F724 = 0; D_0032F728 = 0; D_0032F72C = 0; D_0032F730 = 0;
    D_0032F710 = 0; D_0032F718 = 0; D_0032F71C = 0; D_0032F714 = 0;
    D_0032F73C = 0; D_0032F738 = 0; D_0032F734 = 0; D_0032F740 = 0;
  }
  if (hit_out)
    *hit_out = pos;
  return result;
}
