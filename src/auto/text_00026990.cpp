/* 13 functions from 0x00026990 to 0x0002794C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void *memset(void *, int, unsigned int);
struct PathCell { unsigned short cost; union { unsigned char flags; struct { unsigned char weight : 4; unsigned char walkable : 1; unsigned char b5 : 1; unsigned char done : 1; unsigned char b7 : 1; }; }; unsigned char pad; };
struct PathNode { unsigned char x, y; unsigned short idx; PathNode *next; PathNode *prev; };
struct PathGrid { unsigned char width; unsigned char pad1[3]; PathCell *cells; unsigned char pad8; unsigned char startX; unsigned char startY; unsigned char padB; unsigned short start; };
static inline unsigned short PathIndex(unsigned char *grid, unsigned char x, unsigned char y) { return (unsigned short)grid[0] * (unsigned short)y + (unsigned short)x; }
static inline PathCell *PathGetCell(unsigned char *grid, unsigned int i) { return &(*(PathCell **)(grid + 4))[i]; }
struct ScaleVec { float x, y, z; };
static __forceinline void MatrixScaleRows(float *m, const ScaleVec &v) { m[0] *= v.x; m[1] *= v.y; m[2] *= v.z; m[4] *= v.x; m[5] *= v.y; m[6] *= v.z; m[8] *= v.x; m[9] *= v.y; m[10] *= v.z; }
struct PathVec2 { float x, y; PathVec2() {} PathVec2(float px, float py) : x(px), y(py) {} PathVec2 operator-(const PathVec2 &o) const { return PathVec2(x - o.x, y - o.y); } };
static inline PathVec2 PathCellPos(unsigned char *grid, int i) { return PathVec2((float)(i % *grid), (float)(i / *grid)); }
static inline void PathCellPosTo(unsigned char *grid, int i, PathVec2 *out) { out->x = (float)(i % *grid); out->y = (float)(i / *grid); }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static inline int PathTest(unsigned char *bits, unsigned int n) { return bits[n >> 3] & (1 << (n & 7)); }
static inline void PathSet(unsigned char *bits, int n) { bits[n >> 3] |= 1 << (n & 7); }
static inline void PathSetU(unsigned char *bits, unsigned int n) { bits[n >> 3] |= 1 << (n & 7); }

/* Flood-fills the path grid from the start cell (x, y), a cell at a time in order of
   the lowest accumulated cost, and records each reached cell as a node in D_002EB608.
   Returns 0 if the start cell isn't walkable, 1 once the fill has run out of cells. */
unsigned char path_flood_fill(PathGrid *grid, unsigned char x, unsigned char y)
{
  extern PathNode D_002EB608[];
  extern unsigned char D_002EB609;
  extern unsigned short D_002EB60A;
  extern PathNode *D_002EB60C, *D_002EB610;
  extern int D_002EB600;
  extern PathNode *D_002ED354;
  unsigned int count;
  unsigned short best;
  unsigned char visited[79];
  unsigned int cands[625];
  unsigned short start;
  PathNode *node;
  unsigned int i;

  start = (unsigned short)grid->width * (unsigned short)y + (unsigned short)x;
  if (!grid->cells[start].walkable)
    return 0;
  grid->cells[start].done = 1;
  grid->cells[start].cost = 0;
  grid->startX = x;
  grid->startY = y;
  grid->start = start;
  unsigned char wd = grid->width;
  D_002EB608[0].x = x;
  D_002EB609 = y;
  D_002EB60A = (unsigned short)wd * (unsigned short)y + (unsigned short)x;
  D_002EB610 = 0;
  D_002EB60C = 0;
  memset(visited, 0, sizeof(visited));
  PathSetU(visited, start);
  D_002EB600 = 1;
  D_002ED354 = D_002EB608;
  do {
    best = 0xffff;
    count = 0;
    /* Gather the unvisited neighbours of every node in the open list, each tagged with
       the cost of the node it came from in the high 16 bits. */
    for (node = D_002ED354; node; node = node->next) {
      unsigned int idx = node->idx;
      unsigned int hi = (unsigned int)grid->cells[idx].cost << 16;
      unsigned int w = grid->width;
      unsigned int n;
      if (node->x != 0) {
        n = idx - 1;
        if (!PathTest(visited, n))
          cands[count++] = n | hi;
      }
      if (node->x != w - 1) {
        n = idx + 1;
        if (!PathTest(visited, n))
          cands[count++] = n | hi;
      }
      if (node->y != 0) {
        n = idx - w;
        if (!PathTest(visited, n))
          cands[count++] = n | hi;
      }
      if (node->y != w - 1) {
        n = idx + w;
        if (!PathTest(visited, n))
          cands[count++] = n | hi;
      }
    }
    for (i = 0; (int)i < (int)count; i++)
      grid->cells[(unsigned short)cands[i]].cost = 0xffff;
    /* Relax each candidate: its cost is the source's cost plus its own weight. */
    for (i = 0; (int)i < (int)count; i++) {
      unsigned int c = cands[i];
      PathCell *p = &grid->cells[c & 0xffff];
      if (p->walkable) {
        unsigned short v = p->weight + (c >> 16);
        if (best >= v && p->cost > v) {
          p->cost = v;
          best = v;
        }
      }
    }
    /* Add the candidates that reached the lowest cost this round to the open list. */
    for (i = 0; (int)i < (int)count; i++) {
      unsigned int c = cands[i] & 0xffff;
      PathCell *p = &grid->cells[c];
      if (best < 0xffff && best == p->cost && !p->done) {
        unsigned char wb;
        PathNode *nn, *head;
        p->done = 1;
        wb = grid->width;
        head = D_002ED354;
        nn = &D_002EB608[D_002EB600++];
        head->prev = nn;
        nn->next = head;
        nn->idx = (unsigned short)c;
        D_002ED354 = nn;
        nn->y = (unsigned char)((int)(unsigned short)c / (int)wb);
        nn->x = (unsigned char)((int)(unsigned short)c % (int)wb);
        PathSet(visited, c);
      }
    }
    /* Drop nodes whose four neighbours are all visited from the open list. */
    node = D_002ED354;
    while (node) {
      unsigned int ww;
      PathNode *next, *prev;
      if (node->x != 0 && !PathTest(visited, node->idx - 1)) {
        node = node->next;
        continue;
      }
      ww = grid->width;
      if (node->x != ww - 1 && !PathTest(visited, node->idx + 1)) {
        node = node->next;
        continue;
      }
      if (node->y != 0 && !PathTest(visited, node->idx - ww)) {
        node = node->next;
        continue;
      }
      if (node->y != ww - 1 && !PathTest(visited, node->idx + ww)) {
        node = node->next;
        continue;
      }
      next = node->next;
      prev = node->prev;
      if (prev) prev->next = next;
      if (next) next->prev = prev;
      node = next;
    }
  } while (best != 0xffff);
  return 1;
}

unsigned char func_00026D90(unsigned char *m, int a, int b)
{
  float sqrt_f(float);
  PathVec2 p, d;
  double px = a % *m;
  p.x = (float)px;
  p.y = (float)(a / *m);
  PathVec2 e;
  e.x = (float)(b % *m);
  goto next; next:
  e.y = (float)(b / *m);
  d.x = e.x - p.x;
  d.y = e.y - p.y;
  float t = 0;
  int n = (int)(sqrt_f(d.y * d.y + d.x * d.x) * 5.0f);
  float step = 1.0f / (float)n;
  for (int i = 0; i != n; i++)
  {
    PathVec2 q;
    t += step;
    q.x = d.x * t + p.x;
    q.y = t * d.y + p.y;
    if (!(((PathGrid *)m)->cells[(int)(q.y + 0.5f) * *m + (int)(q.x + 0.5f)].flags & 0x10))
      return 0;
  }
  return 1;
}

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
int func_00026EA0(int a, unsigned int *p, int n)
{
  unsigned int t[255];
  int i;
  int j;
  int k;
  int last;
  t[0] = p[0];
  i = 0;
  k = 1;
  last = n - 1;
  do
  {
    j = i + 11;
    if (j > last)
    {
      j = last;
    }
    while (!func_00026D90((unsigned char *)a, p[i], p[j]))
    {
      if (--j == i)
      {
        goto done;
      }
    }
    t[k++] = p[j];
    i = j;
  }
  while (j != last);
  if (k)
  {
    memcpy(p, t, k * sizeof(unsigned int));
    return k;
  }
done:
  return k;
}
extern unsigned char D_0000FFFF;
// Walks back from start to the grid's start cell along cells whose cost matches the
// cell's own cost minus its weight, writing the cells found in reverse order.
// Returns the number of cells written to out (0 when no such walk exists or out is too short).
int func_00026F50(PathGrid *grid, int start, unsigned int *out, unsigned short limit)
{
  unsigned int steps[500];
  unsigned int count = 0;
  unsigned short cell = start;
  unsigned char cx = start % grid->width;
  unsigned char cy = start / grid->width;

  while (count != limit) {
    unsigned short cell_cost;
    if (cell == grid->start) {
      if (count == 0 || (count == 1 && out[0] == grid->start)) {
        out[0] = grid->start;
        out[1] = start;
        return 2;
      } else {
        unsigned int i;
        for (i = 0; count != 0; i++, count--)
          out[i] = steps[count - 1];
        return i;
      }
    }
    cell_cost = grid->cells[cell].cost - grid->cells[cell].weight;
    if (cx != 0 && grid->cells[cell - 1].cost == cell_cost) {
      cell--;
      cx--;
      steps[count++] = cy * grid->width + cx;
    } else if (cx != grid->width - 1 && grid->cells[cell + 1].cost == cell_cost) {
      cell++;
      cx++;
      steps[count++] = cy * grid->width + cx;
    } else if (cy != 0 && grid->cells[cell - grid->width].cost == cell_cost) {
      cell -= grid->width;
      cy--;
      steps[count++] = cy * grid->width + cx;
    } else if (cy != grid->width - 1 && grid->cells[cell + grid->width].cost == cell_cost) {
      cell += grid->width;
      cy++;
      steps[count++] = cy * grid->width + cx;
    } else {
      return 0;
    }
  }
  return 0;
}

void func_00027110(int param_1)
{
  int func_0009CC90(...);
  extern undefined D_001D3634;
  int object_get_property(...);
  extern undefined D_001D362C;
  extern undefined D_001D3620;
  undefined4 uVar1;
  
  uVar1 = func_0009CC90(param_1,((undefined *)&D_001D3634));
  *(undefined4 *)(param_1 + 0x110) = uVar1;
  uVar1 = object_get_property(param_1,((undefined *)&D_001D362C),0);
  *(undefined4 *)(param_1 + 0x114) = uVar1;
  uVar1 = object_get_property(param_1,((undefined *)&D_001D3620),0);
  *(undefined4 *)(param_1 + 0x118) = uVar1;
  return;
}

// Checks whether the player's oriented box overlaps this object's box while the object is active (type 3); on a hit,
// it marks the trigger as fired (once) and calls the registered callback with the hit object and the player.
void func_00027160(int obj)
{
  extern float float_0_0;
  extern int D_00307DF8;
  extern void (*g_objectEventCallback)(int *);
  int node_copy_front_matrix(...);
  int func_0012F7A0(...);
  int func_0012F420(...);
  int matrix_multiply(...);
  char obb_overlap_test(...);
  int node_get_front_matrix(...);
  float pos[4];
  int *lp;
  int player_pos[4];
  struct { int obj; int player; int x, y, z; float a, b, c; } s;
  __declspec(align(16)) int player_xform[16];
  __declspec(align(16)) int obj_xform[16];
  __declspec(align(16)) int rel_xform[16];
  if ((float_0_0 != ((long double) (*(*((float **) (obj + 0x114)))))) && ((*((int *) ((*((int *) (obj + 0x110))) + 0x44))) == 3))
  {
    node_copy_front_matrix(*((int *) (D_00307DF8 + 0x2c)), player_xform);
    ((int *) pos)[0] = *((int *) (D_00307DF8 + 0xf4));
    ((int *) pos)[1] = *((int *) (D_00307DF8 + 0xf8));
    ((int *) pos)[2] = *((int *) (D_00307DF8 + 0xfc));
    pos[3] = 1.0f;
    func_0012F7A0(pos, player_xform);
    player_xform[12] = ((int *) pos)[0];
    player_xform[13] = ((int *) pos)[1];
    player_xform[14] = ((int *) pos)[2];
    node_copy_front_matrix(*((int *) (obj + 0x2c)), obj_xform);
    {
      int *q = (int *) ((*((int *) (obj + 0x110))) + 0x48);
      ((int *) pos)[0] = q[0];
      ((int *) pos)[1] = q[1];
      ((int *) pos)[2] = q[2];
    }
    pos[3] = 1.0f;
    func_0012F7A0(pos, obj_xform);
    obj_xform[12] = ((int *) pos)[0];
    obj_xform[13] = ((int *) pos)[1];
    obj_xform[14] = ((int *) pos)[2];
    func_0012F420(player_xform);
    matrix_multiply(rel_xform, obj_xform, player_xform);
    if (obb_overlap_test(D_00307DF8 + 0xf4, rel_xform, (*((int *) (obj + 0x110))) + 0x54))
    {
      char *h = (char *) (D_00307DF8 + 0x150);
      if (h[0x25] == 0)
      {
        h[0x24] = 1;
        *((int *) (h + 0x18)) = *(*((int **) (obj + 0x118)));
        *((int *) (h + 0x28)) = 1;
        if (g_objectEventCallback != 0)
        {
          s.c = 0.0f;
          s.b = 0.0f;
          s.a = 0.0f;
          player_pos[0] = *((int *) (D_00307DF8 + 0xe8));
          player_pos[1] = *((int *) (D_00307DF8 + 0xec));
          player_pos[2] = *((int *) (D_00307DF8 + 0xf0));
          node_get_front_matrix(*((int *) (D_00307DF8 + 0x2c)), &lp);
          func_0012F7A0(player_pos, lp);
          s.x = player_pos[0];
          s.y = player_pos[1];
          s.z = player_pos[2];
          s.obj = obj;
          s.player = D_00307DF8;
          g_objectEventCallback((int *) &s);
        }
      }
    }
  }
}

void func_00027390(char *p) { struct T { int x, y, z; }; struct U { struct T v; int w; }; struct U *d; struct T *s; d = (struct U *)(p + 0x110); s = (struct T *)(p + 0x130); d->v = *s; d->w = 0; }

// Moves an object along a spline track: phase 0 puts it at the start of the
// track, phase 1 advances it one step and writes its matrix to the node, and a
// track that ends either loops or moves on to phase 2.
void spline_track_update(int obj, int *track)
{
  int node_copy_front_matrix(...);
  int spline_eval(...);
  float func_0012EA60(...);
  int mat_set_from_direction(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int func_00048430(...);
  __declspec(align(16)) float mtx[4][4];
  switch (track[3]) {
  case 0: {
    float dir[4];
    node_copy_front_matrix(*(int *)(obj + 0x2c), mtx);
    *(float *)(track + 4) = 0.0f;
    spline_eval(*track, 0, mtx[3], dir);
    if (*((char *)track + 8) != 0) {
      dir[1] = 0.0f;
      func_0012EA60(dir);
      mat_set_from_direction(mtx, dir);
    }
    node_set_matrix(*(int *)(obj + 0x2c), mtx, 0);
    node_commit_matrix(*(int *)(obj + 0x2c));
    track[3] = 1;
    break;
  }
  case 1: {
    float dir[3];
    float pos[4];
    node_copy_front_matrix(*(int *)(obj + 0x2c), mtx);
    func_00048430(*track, (float *)(track + 4), pos, dir, track[1], 3);
    bool done = false;
    if ((float)(*(unsigned int *)*track - 1) <= *(float *)(track + 4)) done = true;
    if (*((char *)track + 8) != 0) {
      dir[1] = 0.0f;
      func_0012EA60(dir);
      mat_set_from_direction(mtx, dir);
    }
    mtx[3][0] = pos[0];
    mtx[3][1] = pos[1];
    mtx[3][2] = pos[2];
    mtx[3][3] = 1.0f;
    node_set_matrix(*(int *)(obj + 0x2c), mtx, 1);
    if (done) {
      if (*(char *)(*track + 8) != 0) {
        *(float *)(track + 4) -= (float)*(unsigned int *)*track;
        return;
      }
      track[3] = 2;
    }
  }
  }
}

void func_00027560(int param_1)
{
  int spline_track_update(...);
  spline_track_update(param_1,param_1 + 0x110);
  return;
}

extern float D_001D37A0; extern int D_002ED3DC; extern int func_00116A90(...); extern void func_0009DAF0(...); extern void func_00012D60(...); extern int object_get_property(...); extern int find_area_by_name(...); struct B275 { unsigned int v[68]; }; B275 *func_00027580(B275 *p, int a) { B275 *b=(B275*)func_00116A90(0x1a0,1,1); *b=*p; *((char*)b+0x12)=5; func_0009DAF0(b); func_00012D60(b,2); if(*(int*)object_get_property(p,&D_001D37A0,0)==0x3f800000)D_002ED3DC++; *((char*)b+0x124)=1; *(unsigned int*)((char*)b+0x110)=find_area_by_name(a); return b; }

void func_00027600(int a0)
{
  void func_0007E570(int);
  func_0007E570(a0 + 0x160);
}

extern float float_1_0,D_001D37B4,D_001D2A28,D_001D37B0,D_001D37AC,D_001D2B64;
extern float Sin(int);
void func_00027620(int a, float *p)
{
  if (*(char *)(a + 0x124))
  {
    float t = Sin(*(int *)(a + 0x11c));
    struct Vec3 { float x; volatile float y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
    Vec3 s((1.0f - t) * 0.0500000119f + 0.949999988f, t * 0.100000024f + 0.899999976f, (1.0f - t) * 0.0500000119f + 0.949999988f);
    p[0] *= s.x;
    p[1] *= s.y;
    p[2] *= s.z;
    p[4] *= s.x;
    p[5] *= s.y;
    p[6] *= s.z;
    p[8] *= s.x;
    p[9] *= s.y;
    p[10] *= s.z;
    p[13] += t * 5.0f;
  }
}
