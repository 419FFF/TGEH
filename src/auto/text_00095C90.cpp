/* 16 functions from 0x000951D0 to 0x00096088, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
#include <xmmintrin.h>

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", on)

#pragma optimize("", on)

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
void _func_00095CF0(float *tris, unsigned int n)
{
  struct Part { float pos[3]; float center[3]; float radius; int unk1c; unsigned short *indices; unsigned int count; int pad28[2]; };
  struct Mesh { Part *parts; unsigned int part_max; unsigned int part_count; };
  extern int *D_00307C0C;
  int func_00117100(void);
  int func_00116A90(int, int, int);
  int func_00117130(void);
  int func_00116E50(void *, int, int, int);
  int func_00116FB0(void *);
  Part *parts;
  unsigned int i;

  ((Mesh *)D_00307C0C)->part_count = 0;
  ((Mesh *)D_00307C0C)->part_max = 100;
  func_00117100();
  ((Mesh *)D_00307C0C)->parts = (Part *)func_00116A90(((Mesh *)D_00307C0C)->part_max * sizeof(Part), 1, 0);
  func_00117130();
  for (i = 0; i < n; i++) {
    float *q = tris + i * 16;
    float t[3];
    t[0] = (q[0] + q[4] + q[8]) * 0.33333334f;
    t[1] = (q[1] + q[5] + q[9]) * 0.33333334f;
    t[2] = (q[2] + q[6] + q[10]) * 0.33333334f;
    t[0] = t[0] - (float)fmod(t[0], 1000.0);
    t[1] = t[1] - (float)fmod(t[1], 1000.0);
    t[2] = t[2] - (float)fmod(t[2], 1000.0);
    if (_func_00095C90(t) == -1) {
      if (((Mesh *)D_00307C0C)->part_count == ((Mesh *)D_00307C0C)->part_max) {
        ((Mesh *)D_00307C0C)->parts = (Part *)func_00116E50(((Mesh *)D_00307C0C)->parts, (((Mesh *)D_00307C0C)->part_max + 100) * sizeof(Part), 1, 1);
        ((Mesh *)D_00307C0C)->part_max += 100;
      }
      ((Mesh *)D_00307C0C)->parts[((Mesh *)D_00307C0C)->part_count].pos[0] = t[0];
      ((Mesh *)D_00307C0C)->parts[((Mesh *)D_00307C0C)->part_count].pos[1] = t[1];
      ((Mesh *)D_00307C0C)->parts[((Mesh *)D_00307C0C)->part_count].pos[2] = t[2];
      ((Mesh *)D_00307C0C)->part_count++;
    }
  }
  parts = (Part *)func_00116A90(((Mesh *)D_00307C0C)->part_count * sizeof(Part), 1, 0);
  for (i = 0; i < ((Mesh *)D_00307C0C)->part_count; i++) {
    Part *part = &parts[i];
    part->pos[0] = ((Mesh *)D_00307C0C)->parts[i].pos[0];
    part->pos[1] = ((Mesh *)D_00307C0C)->parts[i].pos[1];
    part->pos[2] = ((Mesh *)D_00307C0C)->parts[i].pos[2];
    part->indices = 0;
    part->unk1c = 0;
    part->count = 0;
  }
  func_00116FB0(((Mesh *)D_00307C0C)->parts);
  ((Mesh *)D_00307C0C)->parts = parts;
  ((Mesh *)D_00307C0C)->part_max = ((Mesh *)D_00307C0C)->part_count;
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

