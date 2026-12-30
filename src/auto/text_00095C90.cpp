#include "common.h"
#include "ghidra.h"
#include <string.h>
#include <xmmintrin.h>

/* 16 functions from 0x000951D0 to 0x00096088, found by Ghidra. */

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
// Collects the distinct 1000-unit grid cells that the triangles' centres fall into and
// stores them as the mesh's parts (positions only), shrinking the array to fit at the end.
static __declspec(noinline) void _func_00095CF0(float *tris, unsigned int tri_count)
{
  struct Part { float pos[3]; float center[3]; float radius; int vertexCount[1]; unsigned short *indices[1]; unsigned int count[1]; int pad28[2]; };
  struct Mesh { Part *parts; unsigned int part_max; unsigned int part_count; };
  extern int *D_00307C0C;
  int func_00117100(void);
  int func_00116A90(int, int, int);
  int func_00117130(void);
  int heap_realloc(void *, int, int, int);
  int heap_free(void *);
  Part *shrunk;
  unsigned int i;

  ((Mesh *)D_00307C0C)->part_count = 0;
  ((Mesh *)D_00307C0C)->part_max = 100;
  func_00117100();
  ((Mesh *)D_00307C0C)->parts = (Part *)func_00116A90(((Mesh *)D_00307C0C)->part_max * sizeof(Part), 1, 0);
  func_00117130();
  for (i = 0; i < tri_count; i++) {
    float *tri = tris + i * 16;
    float cell[3];
    cell[0] = (tri[0] + tri[4] + tri[8]) * 0.33333334f;
    cell[1] = (tri[1] + tri[5] + tri[9]) * 0.33333334f;
    cell[2] = (tri[2] + tri[6] + tri[10]) * 0.33333334f;
    cell[0] = cell[0] - (float)fmod(cell[0], 1000.0);
    cell[1] = cell[1] - (float)fmod(cell[1], 1000.0);
    cell[2] = cell[2] - (float)fmod(cell[2], 1000.0);
    if (_func_00095C90(cell) == -1) {
      if (((Mesh *)D_00307C0C)->part_count == ((Mesh *)D_00307C0C)->part_max) {
        ((Mesh *)D_00307C0C)->parts = (Part *)heap_realloc(((Mesh *)D_00307C0C)->parts, (((Mesh *)D_00307C0C)->part_max + 100) * sizeof(Part), 1, 1);
        ((Mesh *)D_00307C0C)->part_max += 100;
      }
      ((Mesh *)D_00307C0C)->parts[((Mesh *)D_00307C0C)->part_count].pos[0] = cell[0];
      ((Mesh *)D_00307C0C)->parts[((Mesh *)D_00307C0C)->part_count].pos[1] = cell[1];
      ((Mesh *)D_00307C0C)->parts[((Mesh *)D_00307C0C)->part_count].pos[2] = cell[2];
      ((Mesh *)D_00307C0C)->part_count++;
    }
  }
  shrunk = (Part *)func_00116A90(((Mesh *)D_00307C0C)->part_count * sizeof(Part), 1, 0);
  for (i = 0; i < ((Mesh *)D_00307C0C)->part_count; i++) {
    shrunk[i].pos[0] = ((Mesh *)D_00307C0C)->parts[i].pos[0];
    shrunk[i].pos[1] = ((Mesh *)D_00307C0C)->parts[i].pos[1];
    shrunk[i].pos[2] = ((Mesh *)D_00307C0C)->parts[i].pos[2];
    for (int s = 0; s < 1; s++) {
      shrunk[i].indices[s] = 0;
      shrunk[i].vertexCount[s] = 0;
      shrunk[i].count[s] = 0;
    }
  }
  heap_free(((Mesh *)D_00307C0C)->parts);
  ((Mesh *)D_00307C0C)->parts = shrunk;
  ((Mesh *)D_00307C0C)->part_max = ((Mesh *)D_00307C0C)->part_count;
}
/* Computes the mesh's bounding box, and for each part its centre (the mean of its vertices)
   and radius (the farthest vertex from that centre). Note: the original stores x into the
   max/min y and z bounds as well; that is what the compiled code does, so it stays. */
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
#pragma optimize("", on)

/* 14 functions from 0x00096090 to 0x00096F66, found by Ghidra. */
struct PV3 { float x, y, z; };
struct PObj { int u0; PV3 *a; int u8; PV3 *b; int u10; float (*c)[4]; int u18; float (*d)[2]; int u20; float *e; };

// For each part of the mesh, builds a palette of its distinct vertex indices: the
// indices are radix-sorted by their float bit keys, then each distinct value is
// stored once in the palette.
void func_00096090(void)
{
  struct Part { char pad0[0x20]; unsigned short *indices[1]; unsigned int count[1]; unsigned short *palette[1]; unsigned int paletteCount[1]; };
  struct Mesh { Part *parts; unsigned int part_max; unsigned int part_count; };
  struct SortNode { unsigned int key; SortNode *next; unsigned short value; };
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  int rnode_radix_sort(...);
  int heap_free(...);
  unsigned int part;
  unsigned int i;
  int set;
  unsigned short prev;

  for (part = 0; part < ((Mesh *)D_00307C0C)->part_count; part++) {
    for (set = 0; set < 1; set++) {
      func_00117100();
      SortNode *nodes = (SortNode *)func_00116A90(((Mesh *)D_00307C0C)->parts[part].count[set] * sizeof(SortNode), 1, 0);
      func_00117130();
      for (i = 0; i < ((Mesh *)D_00307C0C)->parts[part].count[set]; i++) {
        float index_f = (float)((Mesh *)D_00307C0C)->parts[part].indices[set][i];
        int key_bits = *(int *)&index_f;
        if (key_bits & 0x80000000)
          key_bits = ~key_bits;
        else
          key_bits ^= 0x80000000;
        nodes[i].key = key_bits;
        nodes[i].next = &nodes[i + 1];
        nodes[i].value = ((Mesh *)D_00307C0C)->parts[part].indices[set][i];
      }
      nodes[i - 1].next = 0;
      SortNode *sorted = (SortNode *)rnode_radix_sort(nodes);
      SortNode *node = sorted;
      int unique = 0;
      for (i = 0; i < ((Mesh *)D_00307C0C)->parts[part].count[set] && node; i++) {
        if (i == 0 || node->value != prev)
          unique++;
        prev = node->value;
        node = node->next;
      }
      ((Mesh *)D_00307C0C)->parts[part].palette[set] = (unsigned short *)func_00116A90(unique * 2, 1, 0);
      ((Mesh *)D_00307C0C)->parts[part].paletteCount[set] = 0;
      for (i = 0; i < ((Mesh *)D_00307C0C)->parts[part].count[set] && sorted; i++) {
        if (i == 0 || sorted->value != prev) {
          ((Mesh *)D_00307C0C)->parts[part].palette[set][((Mesh *)D_00307C0C)->parts[part].paletteCount[set]] = sorted->value;
          ((Mesh *)D_00307C0C)->parts[part].paletteCount[set]++;
        }
        prev = sorted->value;
        sorted = sorted->next;
      }
      heap_free(nodes);
    }
  }
}

int *func_00096230(int *obj)
{
  struct Ent { char pad0[0x20]; unsigned short flags; unsigned char kind; };
  struct Node { Ent *ent; int pad4[2]; Node *next; };
  struct Matrix { __declspec(align(16)) float m[16]; };
  struct Vec { float x, y, z; };
  struct Part { float pos[3]; float center[3]; float radius; int vertexCount[1]; unsigned short *indices[1]; unsigned int count[1]; int pad28[2]; };
  struct Mesh { Part *parts; unsigned int part_max; unsigned int part_count; unsigned int used; unsigned int total; Vec *vertices; Vec max; Vec min; };
  extern int g_meshNodeType;
  extern char D_0032F720, D_0032F728, D_0032F730;
  extern float *D_0032F710;
  extern unsigned int D_0032F714;
  extern int D_0032F718, D_0032F71C, D_0032F724, D_0032F72C;
  extern float D_0032F734, D_0032F738, D_0032F73C, D_0032F740;
  int func_00116A90(int, int, int);
  void func_00117100(void);
  void func_00117130(void);
  void func_0012F120(void *);
  void node_copy_front_matrix(Ent *, void *);
  void func_0011A5E0(Ent *, int);
  void func_0011AFD0(Ent *, void *, void *, void *);
  void func_0011A5A0(Ent *);
  void heap_free(void *);
  float fabs_f(float);
  void func_00095EF0(void);
  void func_00096090(void);
  Matrix world;
  Matrix local;
  float extent[3];
  float *tris;
  unsigned int i;
  unsigned int j;
  int a, b;
  unsigned int k;
  Node *node;

  D_00307C0C = (int *)func_00116A90(0x30, 1, 1);
  func_00117100();
  tris = (float *)func_00116A90(0x4e200, 1, 1);
  D_0032F720 = 1;
  D_0032F724 = 0;
  D_0032F728 = 0;
  D_0032F72C = 0;
  D_0032F730 = 0;
  D_0032F710 = tris;
  D_0032F718 = 5000;
  D_0032F71C = 0x40;
  D_0032F714 = 0;
  D_0032F73C = 0;
  D_0032F738 = 0;
  D_0032F734 = 0;
  D_0032F740 = 0;
  func_00117130();
  func_0012F120(&world);
  extent[0] = 100000.0f;
  extent[1] = 100000.0f;
  extent[2] = 100000.0f;
  for (node = *(Node **)((char *)obj + 0x28); node != 0; node = node->next) {
    if (node->ent->kind == g_meshNodeType) {
      node_copy_front_matrix(node->ent, &local);
      if (node->ent->flags & 0x4000) {
        func_0011A5E0(node->ent, 0);
        func_0011AFD0(node->ent, &world, extent, &local);
        func_0011A5A0(node->ent);
      } else {
        func_0011AFD0(node->ent, &world, extent, &local);
      }
    }
  }
  unsigned int n = D_0032F714;
  float *data = D_0032F710;
  _func_00095CF0(data, n);
  ((Mesh *)D_00307C0C)->total = 0;
  for (i = 0; i < n; i++) {
    float *q = data + i * 16;
    float t[3];
    t[0] = (q[0] + q[4] + q[8]) * 0.33333334f;
    t[1] = (q[1] + q[5] + q[9]) * 0.33333334f;
    t[2] = (q[2] + q[6] + q[10]) * 0.33333334f;
    float mx = (float)fmod(t[0], 1000.0);
    t[0] -= mx;
    float my = (float)fmod(t[1], 1000.0);
    t[1] -= my;
    float m = (float)fmod(t[2], 1000.0);
    t[2] -= m;
    ((Mesh *)D_00307C0C)->total += 3;
    ((Mesh *)D_00307C0C)->parts[_func_00095C90(t)].vertexCount[0] += 3;
  }
  ((Mesh *)D_00307C0C)->vertices = (Vec *)func_00116A90(((Mesh *)D_00307C0C)->total * sizeof(Vec), 1, 1);
  for (i = 0; i < ((Mesh *)D_00307C0C)->part_count; i++) {
    for (j = 0; j < 1; j++)
      ((Mesh *)D_00307C0C)->parts[i].indices[j] = (unsigned short *)func_00116A90(((Mesh *)D_00307C0C)->parts[i].vertexCount[j] * 2, 1, 1);
  }
  ((Mesh *)D_00307C0C)->used = 0;
  for (i = 0; i < n; i++) {
    float *q = data + i * 16;
    float t[3];
    t[0] = (q[0] + q[4] + q[8]) * 0.33333334f;
    t[1] = (q[1] + q[5] + q[9]) * 0.33333334f;
    t[2] = (q[2] + q[6] + q[10]) * 0.33333334f;
    float mx = (float)fmod(t[0], 1000.0);
    t[0] -= mx;
    float my = (float)fmod(t[1], 1000.0);
    t[1] -= my;
    float m = (float)fmod(t[2], 1000.0);
    t[2] -= m;
    Vec *v0 = (Vec *)q;
    ((Mesh *)D_00307C0C)->vertices[((Mesh *)D_00307C0C)->used].x = v0->x;
    ((Mesh *)D_00307C0C)->vertices[((Mesh *)D_00307C0C)->used].y = v0->y;
    ((Mesh *)D_00307C0C)->vertices[((Mesh *)D_00307C0C)->used].z = v0->z;
    ((Mesh *)D_00307C0C)->used++;
    unsigned int i0 = ((Mesh *)D_00307C0C)->used - 1;
    Vec *v1 = (Vec *)(q + 4);
    ((Mesh *)D_00307C0C)->vertices[((Mesh *)D_00307C0C)->used].x = v1->x;
    ((Mesh *)D_00307C0C)->vertices[((Mesh *)D_00307C0C)->used].y = v1->y;
    ((Mesh *)D_00307C0C)->vertices[((Mesh *)D_00307C0C)->used].z = v1->z;
    ((Mesh *)D_00307C0C)->used++;
    unsigned int i1 = ((Mesh *)D_00307C0C)->used - 1;
    Vec *v2 = (Vec *)(q + 8);
    ((Mesh *)D_00307C0C)->vertices[((Mesh *)D_00307C0C)->used].x = v2->x;
    ((Mesh *)D_00307C0C)->vertices[((Mesh *)D_00307C0C)->used].y = v2->y;
    ((Mesh *)D_00307C0C)->vertices[((Mesh *)D_00307C0C)->used].z = v2->z;
    ((Mesh *)D_00307C0C)->used++;
    unsigned int i2 = ((Mesh *)D_00307C0C)->used - 1;
    int p = _func_00095C90(t);
    ((Mesh *)D_00307C0C)->parts[p].indices[0][((Mesh *)D_00307C0C)->parts[p].count[0]] = (unsigned short)i0;
    ((Mesh *)D_00307C0C)->parts[p].indices[0][((Mesh *)D_00307C0C)->parts[p].count[0] + 1] = (unsigned short)i1;
    ((Mesh *)D_00307C0C)->parts[p].indices[0][((Mesh *)D_00307C0C)->parts[p].count[0] + 2] = (unsigned short)i2;
    ((Mesh *)D_00307C0C)->parts[p].count[0] += 3;
  }
  D_0032F724 = 0;
  D_0032F72C = 0;
  D_0032F710 = 0;
  D_0032F718 = 0;
  D_0032F71C = 0;
  D_0032F714 = 0;
  D_0032F720 = 0;
  D_0032F728 = 0;
  D_0032F730 = 0;
  D_0032F73C = 0;
  D_0032F738 = 0;
  D_0032F734 = 0;
  D_0032F740 = 0;
  heap_free(tris);
  func_00095EF0();
  for (i = 0; i < ((Mesh *)D_00307C0C)->used; i++) {
    for (j = i + 1; j < ((Mesh *)D_00307C0C)->used; j++) {
      if (fabs_f(((Mesh *)D_00307C0C)->vertices[a = i].x - ((Mesh *)D_00307C0C)->vertices[b = j].x) < 0.001f &&
          fabs_f(((Mesh *)D_00307C0C)->vertices[a].y - ((Mesh *)D_00307C0C)->vertices[b].y) < 0.001f &&
          fabs_f(((Mesh *)D_00307C0C)->vertices[a].z - ((Mesh *)D_00307C0C)->vertices[b].z) < 0.001f) {
        for (k = j + 1; k < ((Mesh *)D_00307C0C)->used; k++) {
          ((Mesh *)D_00307C0C)->vertices[k - 1].x = ((Mesh *)D_00307C0C)->vertices[k].x;
          ((Mesh *)D_00307C0C)->vertices[k - 1].y = ((Mesh *)D_00307C0C)->vertices[k].y;
          ((Mesh *)D_00307C0C)->vertices[k - 1].z = ((Mesh *)D_00307C0C)->vertices[k].z;
        }
        for (unsigned int p = 0; p < ((Mesh *)D_00307C0C)->part_count; p++) {
          for (int s = 0; s < 1; s++)
          for (unsigned int c = 0; c < ((Mesh *)D_00307C0C)->parts[p].count[s]; c++) {
            if (((Mesh *)D_00307C0C)->parts[p].indices[s][c] == j)
              ((Mesh *)D_00307C0C)->parts[p].indices[s][c] = (unsigned short)i;
            else if (((Mesh *)D_00307C0C)->parts[p].indices[s][c] > j)
              ((Mesh *)D_00307C0C)->parts[p].indices[s][c]--;
          }
        }
        ((Mesh *)D_00307C0C)->used--;
        i--;
      }
    }
  }
  func_00096090();
  return D_00307C0C;
}

int func_00110760(int);
int node_set_enabled(int, int);
extern int heap_free(int);
void func_000968D0(int *p) {
    struct Entry { char pad0[0x20]; int unk20[1]; int unk24; int unk28[1]; int unk2C; };
    unsigned int i;
    int j;
    heap_free(p[5]);
    if ((unsigned)p[1] > 0) {
        for (i = 0; i < (unsigned)p[2]; ++i) {
            for (j = 0; j < 1; j++) {
                heap_free(((Entry *)*p)[i].unk28[j]);
                heap_free(((Entry *)*p)[i].unk20[j]);
            }
        }
        heap_free(*p);
    }
    heap_free((int)p);
}

undefined4 func_00096940(int param_1)
{
  return *(undefined4 *)(**(int **)(param_1 + 0x2c) + 0xe0);
}

void func_00096950(int *mesh_ref, int handle)
{
  int mesh_alloc(...), particle_clear_channels(...), func_0011CE20(...), func_0011CE10(...), func_0011CE30(...), func_0011CE50(...), func_0011CF30(...), func_0011CFC0(...), particle_set_channel_range(...), func_00131310(...);
  float func_00131760(...);
  extern float float_0_0, float_half, D_001D3418, D_001D27F4, float_1_0, D_001D515C, D_001D3F50, D_001D2C00, D_001D29D8, D_001D31C8, D_001D605C;
  unsigned int i;
  /* Builds a particle effect: allocates its mesh block, then fills the vertex,
     index, colour and UV arrays with random values and sets its default state. */
  *mesh_ref = mesh_alloc(0x23, 10, 5, 5, 1);
  i = 0;
  do
  {
    float f = 10.0f;
    do
      f -= func_00131760();
    while (f > float_0_0);
    *(float *)(*(int *)(*mesh_ref + 4) + i) = (func_00131760() - float_half) * D_001D3418;
    i += 12;
    *(int *)(*(int *)(*mesh_ref + 4) + i - 8) = 0;
    *(int *)(*(int *)(*mesh_ref + 4) + i - 4) = 0;
  }
  while (i < 0x1a4);
  i = 0;
  do
  {
    int r = func_00131310() % 10;
    if (r > 6)
    {
      *(int *)(*(int *)(*mesh_ref + 12) + i) = 0;
      *(float *)(*(int *)(*mesh_ref + 12) + i + 4) = func_00131760() * D_001D27F4 + float_1_0;
      *(float *)(*(int *)(*mesh_ref + 12) + i + 8) = func_00131760() * D_001D515C + float_half;
    }
    else
    {
      *(int *)(*(int *)(*mesh_ref + 12) + i) = 0;
      *(float *)(*(int *)(*mesh_ref + 12) + i + 4) = func_00131760() * D_001D27F4 + float_1_0;
      *(float *)(*(int *)(*mesh_ref + 12) + i + 8) = D_001D3F50 - func_00131760();
    }
    i += 12;
  }
  while (i < 0x78);
  i = 0;
  do
  {
    *(float *)(*(int *)(*mesh_ref + 20) + i) = func_00131760() * D_001D2C00 + D_001D29D8;
    *(int *)(*(int *)(*mesh_ref + 20) + i + 4) = *(int *)(*(int *)(*mesh_ref + 20) + i);
    *(int *)(*(int *)(*mesh_ref + 20) + i + 8) = *(int *)(*(int *)(*mesh_ref + 20) + i);
    *(int *)(*(int *)(*mesh_ref + 20) + i + 12) = 0x3f333333;
    i += 16;
  }
  while (i < 0x50);
  i = 0;
  do
  {
    *(float *)(*(int *)(*mesh_ref + 28) + 4 + i) = func_00131760() * D_001D31C8 + D_001D605C;
    *(int *)(*(int *)(*mesh_ref + 28) + i) = *(int *)(*(int *)(*mesh_ref + 28) + 4 + i);
    i += 8;
  }
  while (i < 0x28);
  *(int *)(*(int *)(*mesh_ref + 36)) = 0;
  *(int *)(*(int *)(*mesh_ref + 36) + 4) = 0;
  *(int *)(*(int *)(*mesh_ref + 36) + 8) = 0x3f800000;
  *(int *)(*(int *)(*mesh_ref + 36) + 12) = 0x3f4ccccd;
  particle_clear_channels(handle);
  func_0011CE20(handle, 0);
  func_0011CE10(handle, 0);
  func_0011CE30(handle, 0x430c0000, 0x43200000);
  func_0011CE50(handle, 0, 0, 0, 0xbeb33333);
  func_0011CF30(handle, 0, 0);
  func_0011CFC0(handle, 0x42340000);
  particle_set_channel_range(handle, 0, 0, 0xc3340000, 0);
}

void _func_00096B60(void)
{
  extern int D_001D7210;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00096950(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D7210, _func_00096950);
  _func_0011D270(&D_001D7210, _func_00086E60);
  _func_0011D290(&D_001D7210, _func_00085E20);
  _func_0011D2B0(&D_001D7210, _func_000688D0);
}

void func_00096BA0(void) {
    extern int D_001D7210;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D7210);
}

// Allocates this effect's mesh and fills its random initial state: 35 particle positions, 10 velocities, colour and
// size tables, then sets up the effect's parameters through the callbacks on handle.
void func_00096BB0(int *effect_out, int handle)
{
  int mesh_alloc(...);
  float func_00131760(void);
  float Cos(float);
  extern float float_0_0;
  extern float float_half;
  extern float D_001D27FC;
  extern float D_001D27AC;
  extern float float_1_0;
  extern float D_001D27F4;
  extern float D_001D2C00;
  extern float D_001D29D8;
  extern float D_001D2B60;
  extern float D_001D4270;
  int particle_clear_channels(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int particle_set_channel_range(...);
  unsigned int i;
  PObj **obj = (PObj **)effect_out;

  *obj = (PObj *)mesh_alloc(0x23, 10, 5, 5, 1);
  for (i = 0; i < 35; i++) {
    float t = 10.0f;
    do {
      t = t - func_00131760();
    } while (t > float_0_0);
    (*obj)->a[i].x = (func_00131760() - float_half) * D_001D27FC;
    *(int *)&(*obj)->a[i].y = 0;
    *(int *)&(*obj)->a[i].z = 0;
  }
  for (i = 0; i < 10; i++) {
    float angle = func_00131760() * D_001D27AC;
    (*obj)->b[i].x = Cos(angle) + func_00131760() * Cos(angle);
    (*obj)->b[i].y = (func_00131760() + float_1_0) * D_001D27F4;
    (*obj)->b[i].z = Cos(angle) + func_00131760() * Cos(angle);
  }
  for (i = 0; i < 5; i++) {
    (*obj)->c[i][0] = func_00131760() * D_001D2C00 + D_001D29D8;
    *(int *)&(*obj)->c[i][1] = *(int *)&(*obj)->c[i][0];
    *(int *)&(*obj)->c[i][2] = *(int *)&(*obj)->c[i][0];
    (*obj)->c[i][3] = func_00131760() * D_001D2C00 + D_001D29D8;
  }
  for (i = 0; i < 5; i++) {
    (*obj)->d[i][1] = func_00131760() * D_001D2B60 + D_001D4270;
    *(int *)&(*obj)->d[i][0] = *(int *)&(*obj)->d[i][1];
  }
  *(int *)&(*obj)->e[0] = 0;
  *(int *)&(*obj)->e[1] = 0;
  *(int *)&(*obj)->e[2] = 0x3f800000;
  *(int *)&(*obj)->e[3] = 0x3f800000;
  particle_clear_channels(handle);
  func_0011CE20(handle, 0);
  func_0011CE10(handle, 0);
  func_0011CE30(handle, 0x42480000, 0x42c80000);
  func_0011CE50(handle, 0, 0, 0, 0xbf19999a);
  func_0011CF30(handle, 0x42200000, 0x42200000);
  func_0011CFC0(handle, 0x41f00000);
  particle_set_channel_range(handle, 0, 0, 0xc3340000, 0);
}

void _func_00096DE0(void)
{
  extern int D_001D7220;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00096BB0(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D7220, _func_00096BB0);
  _func_0011D270(&D_001D7220, _func_00086E60);
  _func_0011D290(&D_001D7220, _func_00085E20);
  _func_0011D2B0(&D_001D7220, _func_000688D0);
}

void func_00096E20(void) {
    extern int D_001D7220;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D7220);
}

void func_00096E30(int a0) {
    extern int D_00307C10;
    D_00307C10 = a0;
}

void func_00096E40(int param_1) {
 extern int D_00307C10;
 int *p;
 if (D_00307C10 == 0) {
  p = *(int **)(*(int *)(param_1 + 0x2c) + 0x28);
  while (p) { func_00110760(*p); p=(int *)p[3]; }
 } else {
  p = *(int **)(*(int *)(param_1 + 0x2c) + 0x28);
  while (p) {
   if (((char (__cdecl *)(int))D_00307C10)(*p) == 0) func_00110760(*p);
   else node_set_enabled(*p,0);
   p=(int *)p[3];
  }
 }
}

void func_00096EB0(int param_1)
{
  int func_0011B990(...);
  int __stdcall func_0014DF80(int);
  int heap_free(...);
  int func_000968D0(...);
  short *psVar1;
  
  if (*(int *)(param_1 + 0x100) != 0) {
    psVar1 = (short *)(*(int *)(param_1 + 0x100) + 0x2a);
    *psVar1 = *psVar1 + -1;
    func_0011B990(*(undefined4 *)(param_1 + 0x100));
  }
  func_0014DF80((int)(*(undefined4 *)(param_1 + 0xf8)));
  *(undefined4 *)(param_1 + 0xf8) = 0;
  func_0014DF80((int)(*(undefined4 *)(param_1 + 0xfc)));
  *(undefined4 *)(param_1 + 0xfc) = 0;
  heap_free(0);
  func_000968D0(*(undefined4 *)(param_1 + 0xf4));
  return;
}

void func_00096F20(undefined4 param_1, int param_2, undefined4 param_3)
{
  int object_create(...);
  extern undefined4 D_00307C58;
  int iVar1;
  
  iVar1 = object_create(*(undefined4 *)(param_2 + 0xc),D_00307C58,0x120);
  *(undefined4 *)(iVar1 + 0xe0) = param_3;
  *(undefined4 *)(iVar1 + 0xe4) = 0;
  *(undefined4 *)(iVar1 + 0xe8) = 0;
  *(undefined4 *)(iVar1 + 0xec) = 0;
  *(undefined4 *)(iVar1 + 0xf0) = 0;
  *(undefined4 *)(iVar1 + 0x100) = 0;
  return;
}
