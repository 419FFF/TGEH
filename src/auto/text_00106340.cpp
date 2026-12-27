/* 8 functions from 0x00106340 to 0x00106AFE, found by Ghidra. */
#include "common.h"

int func_001064C0(...);
int func_0012F890(...);
int func_00131460(float);
int func_0012F7A0(...);
unsigned char func_00106340(int p, int *cell, float *out)
{
  extern float D_001D27EC;
  int func_0012F7A0(...);
  float v[4];
  int width = *(int *)(p + 0x68);
  int row = cell[1];
  int col = cell[0];
  int idx = row * width + col;
  if ((*(unsigned char *)(idx + *(int *)(p + 0xc4)) & 3) != 3)
    return 0;
  v[0] = (float)col + D_001D27EC;
  v[1] = (float)*(short *)(*(int *)(p + 0xc0) + idx * 2);
  v[2] = (float)row + D_001D27EC;
  v[0] = v[0] - (float)width * D_001D27EC;
  v[2] = v[2] - (float)*(int *)(p + 0x6c) * D_001D27EC;
  v[0] *= *(float *)(p + 0x74);
  v[2] *= *(float *)(p + 0x74);
  func_0012F7A0(v, p + 0x80);
  out[0] = v[0];
  out[1] = v[1];
  out[2] = v[2];
  return 1;
}

void func_00106410(int p, float *in, int *out) { float v[4]; extern float float_1_0; extern float D_001D27EC; v[0]=in[0];v[1]=in[1];v[2]=in[2];v[3]=1.0f;func_0012F890(v,(char*)p+0x80);float scale=float_1_0/ *(float*)((char*)p+0x74);v[0]*=scale;v[2]*=scale;v[0]=(float)*(int*)((char*)p+0x68)*D_001D27EC-D_001D27EC+v[0];v[2]=(float)*(int*)((char*)p+0x6c)*D_001D27EC-D_001D27EC+v[2];out[0]=func_00131460(v[0]);out[1]=func_00131460(v[2]);}

struct NavPoint { int x, y; };
static inline bool nav_in_range(int value, int count) { return value >= 0 && value < count; }
static inline bool nav_index_ok(const int &value, int count) { return value >= 0 && value < count; }
struct NavVec {
  float x, y, z;
  void operator*=(float s) { x *= s; y *= s; z *= s; }
};
struct NavVec4 { float x, y, z, w; };
struct NavGrid {
  char unk0[0x68]; int width; int height; char unk70[0x54]; unsigned char *flags;
  unsigned char &Flags(int index) { return flags[index]; }
  bool Contains(int x, int y) { return nav_in_range(x, width) && nav_in_range(y, height); }
  bool Has(int index, unsigned char mask) { return (flags[index] & mask) == mask; }
};
struct NavCell { unsigned short id; unsigned char flags; unsigned char pad; };
struct NavCells {
  int unk0; NavCell *data;
  unsigned char &Flags(int index) { return data[index].flags; }
  bool Has(int index, unsigned char mask) { return (data[index].flags & mask) == mask; }
};
struct NavMap {
  int unk0; NavGrid *grid; int size; int x; int y; int x0; int y0; int x1; int y1; NavCells *cells;
  void ToCell(int cx, int cy, NavPoint *out) { out->x = cx - x0; out->y = cy - y0; }
  bool Contains(const NavPoint &p) { return nav_in_range(p.x, size) && nav_in_range(p.y, size); }
  void ToCell(int cx, int cy, int *out) { out[0] = cx - x0; out[1] = cy - y0; }
  bool Contains(const int *p) { return nav_in_range(p[0], size) && nav_in_range(p[1], size); }
  bool ContainsPoint(NavPoint p) { return nav_in_range(p.x, size) && nav_in_range(p.y, size); }
  NavPoint Cell(int cx, int cy) { NavPoint p; p.x = cx - x0; p.y = cy - y0; return p; }
  bool ContainsRef(const int *p) { return nav_index_ok(p[0], size) && nav_index_ok(p[1], size); }
  bool ContainsXY(int cx, int cy) { return cx >= 0 && cx < size && cy >= 0 && cy < size; }
  bool ContainsRefXY(const int &cx, const int &cy) { return cx >= 0 && cx < size && cy >= 0 && cy < size; }
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
/* Emits nothing: slides the scheduler's windows. */
#define BARRIER1 _ReadWriteBarrier();
#define BARRIER2 BARRIER1 BARRIER1
#define BARRIER4 BARRIER2 BARRIER2
#define BARRIER8 BARRIER4 BARRIER4
#define BARRIER16 BARRIER8 BARRIER8
#define BARRIER32 BARRIER16 BARRIER16
int func_0012F7A0(...);
void func_00106410(int p, float *in, int *out);

#pragma optimize("y", on)
/* Stamps one object's footprint onto the map: the grid cells and map cells under its
   rotated bounding box get their flags cleared (clear/mapClear) and set (set/mapSet). */
void func_001064C0(int mapPtr, int obj, unsigned char clearBits, unsigned char setBits, unsigned char gridClearBits, unsigned char gridSetBits, float scale, int transform)
{
  struct Vec {
    float x, y, z;
    void operator*=(float s) { x *= s; y *= s; z *= s; }
  };
  struct Vec4 { float x, y, z, w; };
  struct Grid { char unk0[0x68]; int width; int height; char unk70[0x54]; unsigned char *flags; };
  struct Cell { unsigned short id; unsigned char flags; unsigned char pad; };
  struct Cells { int unk0; Cell *data; };
  struct Map {
    int unk0; Grid *grid; int size; int x; int y; int x0; int y0; int x1; int y1; Cells *cells;
    void ToCell(int cx, int cy, int *out) { out[0] = cx - x0; out[1] = cy - y0; }
    bool GridContains(int cx, int cy) { return cx >= 0 && cx < grid->width && cy >= 0 && cy < grid->height; }
    bool Contains(int cx, int cy) { return cx >= 0 && cx < size && cy >= 0 && cy < size; }
    unsigned char *GridFlags(int index) { return *(unsigned char **)(*(volatile int *)&grid + 0xc4) + index; }
    unsigned char *CellFlags(int index) { return *(unsigned char **)(*(volatile int *)&cells + 4) + index * 4 + 2; }
  };
  int node_copy_front_matrix(...), MatrixStore(...);
  __declspec(align(16)) float matrix[16];
  Vec corners[4];
  Vec4 position;
  Map *map = (Map *)mapPtr;

  if (!transform)
    node_copy_front_matrix(*(int *)(obj + 0x2c), matrix);
  else
    MatrixStore(matrix, transform);
  {
    Vec half;
    half.x = *(float *)(obj + 0xf4);
    half.y = *(float *)(obj + 0xf8);
    half.z = *(float *)(obj + 0xfc);
    half *= scale;
    position.x = *(float *)(obj + 0xe8);
    position.y = *(float *)(obj + 0xec);
    position.z = *(float *)(obj + 0xf0);
    func_0012F7A0(&position, matrix);
    corners[0].x = position.x - half.x;
    corners[0].y = 0;
    corners[0].z = position.z - half.z;
    corners[1].x = position.x - half.x;
    corners[1].y = 0;
    corners[1].z = position.z + half.z;
    corners[2].x = position.x + half.x;
    corners[2].y = 0;
    corners[2].z = position.z - half.z;
    corners[3].x = position.x + half.x;
    corners[3].y = 0;
    corners[3].z = position.z + half.z;
  }
  int minx = 1000;
  int miny = 1000;
  int maxx = -1000;
  int maxy = -1000;
  for (int i = 0; i < 4; i++) {
    int xy[2];
    func_00106410((int)map->grid, &corners[i].x, xy);
    if (xy[0] < minx) minx = xy[0];
    if (xy[0] > maxx) maxx = xy[0];
    if (xy[1] < miny) miny = xy[1];
    if (xy[1] > maxy) maxy = xy[1];
  }
  for (int x = minx; x != maxx + 1; x++) {
    for (int y = miny; y != maxy + 1; y++) {
      if (gridSetBits && map->GridContains(x, y)) {
        unsigned char bits = gridClearBits;
        Map *shared = (Map *)((int)map + (int)&matrix - (int)&matrix);
        Grid *grid = shared->grid;
        int index = grid->width * y + x;
        if ((grid->flags[index] & bits) == bits) {
          *map->GridFlags(index) -= gridClearBits;
          *map->GridFlags(index) |= gridSetBits;
        }
      }
      int cell[2];
      map->ToCell(x, y, cell);
      if (map->Contains(cell[0], cell[1])) {
        int row = cell[1];
        if (row == 0) row = cell[1];
        int index = map->size * row + cell[0];
        Cells *cells = map->cells;
        if ((cells->data[index].flags & clearBits) == clearBits) {
          *map->CellFlags(index) -= clearBits;
          *map->CellFlags(index) |= setBits;
        }
      }
    }
  }
}
#pragma optimize("", on)

int func_001064C0(...);
void func_00106410(int p, float *in, int *out);
void func_00106730(int *p) {
 int bit=1;
 func_001064C0(p,*p,0x10,0x20,0,0,0x3f800000,0);
 int i=0, n=*(int*)((char*)p[1]+0xd4);
 if(n) do {
  int *e=(int*)(*(int*)((char*)p[1]+0xd8))+i*2;
  int a=e[0];
  if(a && a!=*p) {
   if(e[1]==1) {
    if(*(char*)(a+0x15)==0x1c && **(int**)(a+0x110)!=5)
     func_001064C0(p,a,0x10,0,0,0,0x40400000,(int*)(*(int*)(a+0x110)+0x270));
    else if((*(int*)(*(int*)(a+0x2c)+0x20)&bit)==0)
     func_001064C0(p,a,0x10,0,0,0,0x3fc00000,0);
   } else if(e[1]==0) {
    int flag=*(int*)(*(int*)(a+0x2c)+0x20)&bit;
    if(flag) func_001064C0(p,a,0,0,0x20,3,0x3fa66666,0);
    else func_001064C0(p,a,0x10,0,3,0x20,0x3f99999a,0);
   }
  }
  ++i;
 } while(i != *(int*)((char*)p[1]+0xd4));
 func_001064C0(p,*p,0x20,0x10,0,0,0x3f800000,0);
}

int func_00106830(int p, float *in) { int xy[2];func_00106410(p,in,xy);if(xy[0]<0||xy[0]>=*(int*)((char*)p+0x68)||xy[1]<0||xy[1]>=*(int*)((char*)p+0x6c))return -1;return *(int*)((char*)p+0x68)*xy[1]+xy[0];}

void func_00106880(void) {
    extern int D_0032511C;
    extern int D_00325120;
    extern int D_00325124;
    extern char D_00325128;
    extern int D_0032512C;
    D_0032511C = 0;
    D_00325120 = 0;
    D_00325124 = 0;
    D_00325128 = 1;
    D_0032512C = -1;
}

/* Recentres a map window on pos and rebuilds its cells from the grid: a cell is visible
   when its grid flags allow it, and with fade set its light level falls off with the
   distance from the camera. */
void func_001068B0(int self, int *pos, int param_3, int param_4, char fade)
{
  struct Grid { char unk0[0x68]; int width; int height; char unk70[0x54]; unsigned char *flags; };
  struct Cell { unsigned short id; unsigned char flags; unsigned char pad; };
  struct Cells { int unk0; Cell *data; };
  struct Map { int unk0; Grid *grid; int size; int x; int y; int x0; int y0; int x1; int y1; Cells *cells; };
  struct __declspec(align(16)) Matrix { float m[4][4]; };
  int node_copy_front_matrix(int, Matrix *);
  float sqrt_f(float);
  void func_00106730(int *);
  extern int D_00307DF8;
  extern float D_001D3330, float_0_1, D_001D54E4;
  Map *map = (Map *)self;
  Matrix matrix;
  int center[2];

  if (fade) {
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &matrix);
    func_00106410((int)map->grid, matrix.m[3], center);
  }
  map->x = pos[0];
  map->y = pos[1];
  int half = map->size / 2;
  map->x0 = pos[0] - half;
  map->y0 = pos[1] - half;
  map->x1 = pos[0] + half;
  map->y1 = pos[1] + half;
  int index = map->grid->width * map->y0 + map->x0;
  int n = 0;
  for (int y = map->y0; y != map->y1 + 1; y++) {
    for (int x = map->x0; x != map->x1 + 1; x++) {
      map->cells->data[n].flags = 0;
      map->cells->data[n].id = 0xffff;
      if (y < map->grid->height && y >= 0 && x < map->grid->width && x >= 0 &&
          (map->grid->flags[index] & 2) && (map->grid->flags[index] & 1)) {
        int level = 0;
        if (fade) {
          int dx = center[0] - x;
          int dy = center[1] - y;
          float dist = sqrt_f((float)(dy * dy + dx * dx)) * D_001D3330;
          if (dist < float_0_1)
            dist = float_0_1;
          level = (int)(D_001D54E4 / dist);
        }
        map->cells->data[n].flags |= 0x10;
        if (map->grid->flags[index] & 4)
          level += 4;
        else
          level += 1;
        if (level > 0xf)
          level = 0xf;
        map->cells->data[n].flags |= level;
      }
      n++;
      index++;
    }
    index += map->grid->width - map->size;
  }
  func_00106730((int *)map);
}

void func_00106410(int,float*,int*);
void func_00106AC0(int p, int a, int *out) { int func_00106410(...); volatile int xy[2]; func_00106410(*(int*)(p+4),a,(int*)xy); out[0]=xy[0]-*(int*)(p+0x14);out[1]=xy[1]-*(int*)(p+0x18);}

