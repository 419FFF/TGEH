/* 16 functions from 0x000951D0 to 0x00096088, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", on)
void _func_00095B30(int p) {
 struct Object { int pad0[4]; int state; int pad14[16]; int next; };
 struct Entry { int pad0[10]; Object *object; int pad2c; };
 struct Group { int pad0; unsigned short count; Entry *entries; };
 extern int D_00325314[]; extern int D_003268B0;
 int _func_0011BDD0(int,int); int _func_0011FED0(int,char*);
 unsigned char *s=(unsigned char*)p;
 int i=s[0x22];
 __declspec(align(16)) char b[0x40]; int sa[32]; int sb[32];
 if(D_00325314[i*7] && !(s[0x20]&1) && i==D_003268B0) {
  Group *group=(Group*)_func_0011BDD0(*(int*)(s+0xe0),0);
  if(group) {
   int k=0;
   for(unsigned int j=0;j<group->count;j++) {
    if(group->entries[j].object) {
     sa[k]=group->entries[j].object->next;
     sb[k]=group->entries[j].object->state;
     group->entries[j].object->next=0;
     group->entries[j].object->state=2;
     k++;
    }
   }
   (*(unsigned short*)(*(int*)(s+0xe0)+0x2a))--;
  }
  _func_0011FED0(p,b);
  ((void (*)(int,char*,int))D_00325314[s[0x22]*7])(p,b,0);
  if(group) {
   int k=0;
   for(unsigned int j=0;j<group->count;j++) {
    if(group->entries[j].object) {
     group->entries[j].object->next=sa[k];
     group->entries[j].object->state=sb[k];
     k++;
    }
   }
  }
 }
 int n=*(int*)(s+0x28); while(n){ if(!(*(unsigned char*)(n+6)&1)) _func_00095B30(*(int*)n); n=*(int*)(n+0xc); }
}
#pragma optimize("", on)
void func_00095C80(void) {
    int func_00131230(...);
    func_00131230();
}

static int *D_00307C0C;
extern "C" double __cdecl fabs(double);
static __declspec(noinline) int _func_00095C90(float *p)
{
    extern int *D_00307C0C;
    int count = D_00307C0C[2];
    for (int i = 0; i < count; i++) {
        float *q = (float *)D_00307C0C[0] + i * 12;
        if ((float)fabs(q[0] - p[0]) < 0.001f && (float)fabs(q[1] - p[1]) < 0.001f && (float)fabs(q[2] - p[2]) < 0.001f)
            return i;
    }
    return -1;
}

extern "C" double fmod(double, double);
#pragma intrinsic(fmod)
void _func_00095CF0(int n, float *v)
{
  extern int *D_00307C0C;
  extern float D_001D27B4;
  extern double D_001D7208;
  int _func_00117100(void);
  int _func_00116A90(int, int, int);
  int _func_00117130(void);
  int _func_00095C90(float *);
  int _func_00116E50(int, int, int, int);
  int _func_00116FB0(int);
  int *g = D_00307C0C;
  int r;
  g[2] = 0;
  g[1] = 100;
  _func_00117100();
  D_00307C0C[0] = _func_00116A90(D_00307C0C[1] * 0x30, 1, 0);
  _func_00117130();
  g = D_00307C0C;
  float *q = v + 4;
  for (; n != 0; n--, q += 16) {
    float t[3];
    t[0] = (q[-4] + q[4] + q[0]) * D_001D27B4;
    t[1] = (q[5] + q[-3] + q[1]) * D_001D27B4;
    t[2] = (q[6] + q[-2] + q[2]) * D_001D27B4;
    t[0] = t[0] - (float)fmod(t[0], D_001D7208);
    t[1] = t[1] - (float)fmod(t[1], D_001D7208);
    t[2] = t[2] - (float)fmod(t[2], D_001D7208);
    if (_func_00095C90(t) == -1) {
      if (g[2] == g[1]) {
        g = D_00307C0C;
        g[0] = _func_00116E50(g[0], (g[1] * 3 + 300) * 16, 1, 1);
        g[1] = g[1] + 100;
      }
      ((float *)g[0])[g[2] * 12] = t[0];
      ((float *)g[0])[g[2] * 12 + 1] = t[1];
      ((float *)g[0])[g[2] * 12 + 2] = t[2];
      g[2]++;
    }
  }
  r = _func_00116A90(g[2] * 0x30, 1, 0);
  g = D_00307C0C;
  for (unsigned i = 0; i < (unsigned)g[2]; i++) {
    int *d = (int *)(r + i * 0x30);
    int *s = (int *)(g[0] + i * 0x30);
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
    d[7] = 0; d[6] = 0; d[8] = 0;
  }
  _func_00116FB0(g[0]);
  g = D_00307C0C;
  g[0] = r;
  g[1] = g[2];
}
void func_00095EF0(void)
{
  struct Vec { float x, y, z; };
  struct Part { int pad0[3]; Vec center; float radius; int pad1c; unsigned short *indices; unsigned int count; int pad28[2]; };
  struct Mesh { Part *parts; int pad4; unsigned int part_count; int padc[2]; Vec *vertices; Vec max; Vec min; };
  extern int *D_00307C0C;
  float func_0012E870(float *, float *);
  Mesh *mesh = (Mesh *)D_00307C0C;
  unsigned int i;
  unsigned int j;

  mesh->max.x = -100000.0f;
  mesh->max.y = -100000.0f;
  mesh->max.z = -100000.0f;
  mesh->min.x = 100000.0f;
  mesh->min.y = 100000.0f;
  mesh->min.z = 100000.0f;
  for (i = 0; i < mesh->part_count; i++) {
    Part *part = &mesh->parts[i];
    part->center.x = 0;
    part->center.y = 0;
    part->center.z = 0;
    for (j = 0; j < part->count; j++) {
      Vec *vertex = &mesh->vertices[part->indices[j]];
      float x = vertex->x;
      float y = vertex->y;
      float z = vertex->z;
      part->center.x = x + part->center.x;
      part->center.y = y + part->center.y;
      part->center.z = z + part->center.z;
      if (x > mesh->max.x)
        mesh->max.x = x;
      if (x < mesh->min.x)
        mesh->min.x = x;
      if (y > mesh->max.y)
        mesh->max.y = x;
      if (y < mesh->min.y)
        mesh->min.y = x;
      if (z > mesh->max.z)
        mesh->max.z = x;
      if (z < mesh->min.z)
        mesh->min.z = x;
    }
    float scale = 1.0f / part->count;
    part->center.x = scale * part->center.x;
    part->center.y = scale * part->center.y;
    part->center.z = scale * part->center.z;
    part->radius = 0;
    for (j = 0; j < part->count; j++) {
      float dist = func_0012E870(&part->center.x, &mesh->vertices[part->indices[j]].x);
      if (dist > part->radius)
        part->radius = dist;
      mesh = (Mesh *)D_00307C0C;
    }
  }
}

