/* _func_001064C0: the closest attempt so far, 92.8% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_00106340.cpp */

void func_001064C0(int self, int object, unsigned char clear, unsigned char set, unsigned char mapClear, unsigned char mapSet, float scale, int transform)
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
  int func_00110060(...), func_00011CB0(...);
  __declspec(align(16)) float matrix[16];
  Vec corners[4];
  Vec4 position;
  Map *map = (Map *)self;

  if (!transform)
    func_00110060(*(int *)(object + 0x2c), matrix);
  else
    func_00011CB0(matrix, transform);
  {
    Vec half;
    half.x = *(float *)(object + 0xf4);
    half.y = *(float *)(object + 0xf8);
    half.z = *(float *)(object + 0xfc);
    half *= scale;
    position.x = *(float *)(object + 0xe8);
    position.y = *(float *)(object + 0xec);
    position.z = *(float *)(object + 0xf0);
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
  maxx++;
  for (int x = minx; x != maxx; x++) {
    for (int y = miny; y != maxy + 1; y++) {
      if (mapSet && map->GridContains(x, y)) {
        Grid *grid = map->grid;
        int index = grid->width * y + x;
        if ((grid->flags[index] & mapClear) == mapClear) {
          *map->GridFlags(index) -= mapClear;
          *map->GridFlags(index) |= mapSet;
        }
      }
      int cell[2];
      map->ToCell(x, y, cell);
      if (map->Contains(cell[0], cell[1])) {
        int index = map->size * cell[1] + cell[0];
        Cells *cells = map->cells;
        if ((cells->data[index].flags & clear) == clear) {
          int data = *(int *)(*(volatile int *)&map->cells + 4);
          unsigned char value = *(volatile unsigned char *)(data + index * 4 + 2);
          value -= clear;
          *(unsigned char *)(data + index * 4 + 2) = value;
          *map->CellFlags(index) |= set;
        }
      }
    }
  }
}
