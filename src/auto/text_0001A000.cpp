/* 5 functions from 0x0001A000 to 0x0001AF3E, found by Ghidra. */
#include "common.h"
#include "string.h"
extern float D_001D290C;
static inline long double U2F(int v) { long double r = (long double)v; if (v < 0) r += D_001D290C; return r; }

void func_0001A000(int p)
{
  struct Vec3i { int x, y, z; void Copy(const Vec3i *from) { x = from->x; y = from->y; z = from->z; } };
  extern float frame_time;
  extern int g_player;
  extern char prop_current_health, prop_animation_frames_death, prop_animation_frames_hit;
  int enemy_sense_player(int, int *, int, int, int, int);
  void node_get_front_matrix(int, void *);
  void func_0012F7A0(void *, int);
  void func_00047DA0(int *, int, int, int, int, int *);
  void anim_play(int, int, float, float, float, float);
  void func_00045CC0(int, int *);
  void func_00045D00(int, int *);
  void func_00045C20(int, int, int);
  int path_update_target(int, void *, int);
  void func_000476A0(int *, int *, int *);
  int anim_is_playing(int);
  void func_00046F90(int, int, float, int, float, int);
  int func_000492F0(int, int *, int *);
  char func_000471B0(int, int *, int);
  int func_000461D0(int, int);
  char func_00045E00(int, int *, int *, int, int, int, int, int);
  void func_000124E0(int, int, int, float);
  float angle_to_player(int);
  float func_00012070(float, float);
  void func_0007A4D0(int, int);
  void node_set_enabled(int, int);
  void func_0007A5C0(int, int);
  void object_activate(int);
  char func_00048AE0(int *, int *, int *);
  float func_000A2310(int);
  void func_000A2350(int, float);
  void func_000475E0(void *, void *, int *, float, int);
  void node_set_matrix(int, void *, int);
  void *object_get_property(int, char *, int);
  void object_start_reaction_timer(int, float, int, int);
  int *s = *(int **)(p + 0x110);
  float target = ((float *)s)[0x2a];
  float rate = *(float *)s[5] * 0.5f;
  float scale, cur, lim;
  float *v;
  int xf;
  int flags;
  float wpos[3];
  float pos[4];
  __declspec(align(16)) float mat[16];
  int n;

  flags = enemy_sense_player(p, s + 10, 0, 0, 1, 0);
  node_get_front_matrix(*(int *)(g_player + 0x2c), &xf);
  pos[0] = *(float *)(g_player + 0xe8);
  pos[1] = *(float *)(g_player + 0xec);
  pos[2] = *(float *)(g_player + 0xf0);
  func_0012F7A0(pos, xf);
  scale = *(float *)(s[4] + 8);
  switch (*s)
  {
  case 0:
    func_00047DA0(s + 0xe, s[0xd], s[0x28], -2, *(int *)s[5], s + 0x29);
    v = (float *)s[4];
    anim_play(p + 100, 2, v[0], v[1], v[2], 0.2f);
    *s = 1;
  case 1:
    if (flags & 3)
    {
      int *goal = s + 0x29;
      func_00045CC0(s[3], goal);
      func_00045D00(s[3], goal);
      func_00045C20(s[3], 1, 0);
      if (*(char *)s[3] != 0)
      {
        ((Vec3i *)(s + 0x51))->Copy((Vec3i *)goal);
      }
      if (path_update_target(s[3], pos, s[0xc]) == 0)
      {
        v = (float *)s[7];
        anim_play(p + 100, 1, v[0], v[1], v[2], 0.2f);
        *s = 2;
      }
    }
    func_000476A0(s + 0xe, s + 0x29, s + 0x2c);
    target = ((float *)s)[0x27];
    break;
  case 2:
    if (anim_is_playing(p + 100) == 0)
    {
      func_00046F90(s[3], *(int *)s[6], frame_time, s[0x28], 1.0f, 0);
      v = (float *)s[4];
      anim_play(p + 100, 2, v[0], v[1], v[2], 0.2f);
      *s = 3;
      *(int *)(s[3] + 0x600) = 0;
    }
    break;
  case 3:
    n = **(int **)(g_player + 0x110);
    if (n == 0x11 || n == 0x13)
      target = pos[1] - *(float *)(p + 0xf8);
    scale = *(float *)s[6] / *(float *)s[5] * scale;
    if (flags & 4)
      *s = 6;
    if (func_000492F0(s[3], s + 0x29, s + 0x2c) != 0)
    {
      func_00045D00(s[3], s + 0x29);
      func_00045C20(s[3], 1, 0);
      if (path_update_target(s[3], pos, s[0xc]) == 0)
        func_00046F90(s[3], *(int *)s[6], frame_time, s[0x28], 0.5f, 0);
      else
        *s = 4;
    }
    if (func_000471B0(s[3], s + 0x29, 0) && *(char *)(g_player + 0x175))
      *s = 4;
    goto common;
  case 4:
    *(int *)(s[3] + 0x600) = 0;
    func_00045D00(s[3], s + 0x29);
    func_00045C20(s[3], 1, 0);
    if (func_000461D0(s[3], s[3] + 0xf0) == 0)
    {
      *s = 5;
      func_00046F90(s[3], *(int *)s[5], frame_time, s[0x28], 3.40282347e+38f, 0);
    }
    else
    {
      int node;
      func_00045D00(s[3], s + 0x29);
      func_00045CC0(s[3], s + 0x51);
      func_00045C20(s[3], 0, 0);
      node_get_front_matrix(*(int *)(p + 0x2c), &node);
      if (func_00045E00(s[3], s + 0x2d, s + 0x29, node + 0x20, *(int *)s[5], 0, s[0x28], 0))
      {
        v = (float *)s[4];
        anim_play(p + 100, 2, v[0], v[1], v[2], 0.2f);
        *s = 0xb;
      }
      else
        *s = 0;
      break;
    }
  case 5:
    if (flags & 3)
    {
      func_00045D00(s[3], s + 0x29);
      func_00045C20(s[3], 1, 0);
      if (path_update_target(s[3], pos, s[0xc]) == 0)
      {
        func_00046F90(s[3], *(int *)s[6], frame_time, s[0x28], 1.0f, 0);
        *s = 3;
        *(int *)(s[3] + 0x604) = 2;
      }
    }
    if (func_000492F0(s[3], s + 0x29, s + 0x2c) == 2)
      *s = 0;
    goto common;
  case 6:
    v = (float *)s[8];
    *s = 7;
    anim_play(p + 100, 1, v[0], v[1], v[2], 0.2f);
  case 7:
    if (anim_is_playing(p + 100) == 0)
    {
      if (flags & 4)
      {
        *s = 6;
        break;
      }
      *s = 3;
      *(int *)(s[3] + 0x604) = 2;
      *(int *)(s[3] + 0x600) = 0;
    }
    {
      int node;
      float angle, diff;
      node_get_front_matrix(*(int *)(p + 0x2c), &node);
      func_000124E0(p, node, *(int *)s[9], 15.0f);
      angle = angle_to_player(p);
      diff = func_00012070(((float *)s)[0x2c], angle);
      if (diff > 0.1f)
        ((float *)s)[0x2c] = ((float *)s)[0x2c] + 0.1f;
      else if (diff < -0.1f)
        ((float *)s)[0x2c] = ((float *)s)[0x2c] - 0.1f;
      else
        ((float *)s)[0x2c] = angle;
    }
    break;
  case 8:
    if (anim_is_playing(p + 100) == 0)
    {
      func_00045CC0(s[3], s + 0x29);
      func_00045D00(s[3], s + 0x29);
      func_00045C20(s[3], 1, 0);
      if (path_update_target(s[3], pos, s[0xc]) == 0)
      {
        func_00046F90(s[3], *(int *)s[6], frame_time, s[0x28], 1.0f, 0);
        v = (float *)s[4];
        anim_play(p + 100, 2, v[0], v[1], v[2], 0.2f);
        *(int *)(s[3] + 0x600) = 0;
        *s = 3;
      }
      else
        *s = 4;
    }
    break;
  case 9:
    if (*(char *)(p + 0x175) == 0)
    {
      *s = 10;
      func_0007A4D0(p, p);
      node_set_enabled(*(int *)(p + 0x2c), 0);
      ((float *)s)[0x54] = 2.0f;
    }
    break;
  case 10:
    if (((float *)s)[0x54] > 0.0f)
    {
      ((float *)s)[0x54] -= frame_time;
      if (((float *)s)[0x54] <= 0.0f)
      {
        func_0007A5C0(*(int *)(p + 0x2c), p);
        ((float *)s)[0x54] = -1.0f;
        object_activate(p);
      }
    }
    break;
  case 11:
    if (!func_00048AE0(s + 0x2d, s + 0x29, s + 0x2c))
      break;
    *s = 4;
  common:
    {
      float frame = func_000A2310(p + 100);
      cur = *(float *)(s[3] + 0x600);
      if (cur < 0.5f)
        cur = 0.5f;
      v = (float *)s[4];
      anim_play(p + 100, 2, v[0], v[1], cur * scale, 0.0f);
      func_000A2350(p + 100, frame);
    }
    break;
  }
  rate = frame_time * rate;
  lim = rate + ((float *)s)[0x2a];
  if (lim < target)
    ((float *)s)[0x2a] = lim;
  else
  {
    lim = ((float *)s)[0x2a] - rate;
    if (lim > target)
      ((float *)s)[0x2a] = lim;
    else
      ((float *)s)[0x2a] = target;
  }
  wpos[0] = *(float *)(p + 0xe8);
  wpos[2] = *(float *)(p + 0xf0);
  wpos[1] = 0;
  func_000475E0(mat, wpos, s + 0x29, ((float *)s)[0x2c], 0);
  node_set_matrix(*(int *)(p + 0x2c), mat, 1);
  int actor = p + 0x150;
  if (*(char *)(actor + 0x24))
  {
    *(char *)(actor + 0x24) = 0;
    float *health = (float *)object_get_property(p, &prop_current_health, 2);
    if (*health < 1.5f)
    {
      unsigned int *anim = (unsigned int *)object_get_property(p, &prop_animation_frames_death, 0);
      object_start_reaction_timer(actor, (float)(anim[1] - anim[0]) / ((float *)anim)[2], 0, 0);
      anim_play(p + 100, 1, ((float *)anim)[0], ((float *)anim)[1], ((float *)anim)[2], 0.1f);
      *s = 9;
    }
    else
    {
      *health = *health - 1.0f;
      *s = 8;
      unsigned int *anim = (unsigned int *)object_get_property(p, &prop_animation_frames_hit, 0);
      anim_play(p + 100, 1, ((float *)anim)[0], ((float *)anim)[1], ((float *)anim)[2], 0.1f);
      object_start_reaction_timer(actor, (float)(anim[1] - anim[0]) / ((float *)anim)[2], 1, 1);
    }
  }
}

// Creates a cloth object from its parameter block: a grid of points (pinned along
// the top row) with its texture and draw descriptor. Returns the new object.
unsigned int* func_0001A980(unsigned int *source)
{
    struct Obj { unsigned int words[68]; };
    struct Point { char pad0[8]; float x, y, z; char pad14[0x58 - 0x14]; };
    struct Cloth { char pad0[0x50]; Point *points; };
    struct Desc { int unk0, unk4, unk8; char padC[0x18 - 0xC]; int unk18; char pad1C[0x28 - 0x1C]; int unk28, unk2C, unk30; char pad34[0x44 - 0x34]; int unk44, unk48, unk4C, unk50; };
    struct Vec4 { float x, y, z, w; };
    char *func_00116A90(int, int, int);
    void *func_0009C7A0(void *, const char *, int);
    Cloth *func_000655D0(unsigned int, unsigned int, float, float);
    void func_00065C60(Cloth *, float), func_00065D10(Cloth *, float, float), func_00065D30(Cloth *, float, float), func_00065D50(Cloth *, float, float);
    void func_00065D70(Cloth *, int), func_00065D90(Cloth *, float, float, float), func_00065CC0(Cloth *, int, int, float);
    void func_000688D0();
    int func_0011BF40(const char *, int), func_0011BDD0(int, int);
    void func_00065E10(Cloth *, Vec4 *, float *), func_00065DB0(Cloth *, float, float *);
    int func_00065EC0(const char *, Cloth *, Desc *);
    void func_00012D60(void *, int);
    extern char D_001D2E10, D_001D2E04, D_001D2DFC, D_001D2DF4, D_001D2DE8, D_001D2DDC, D_001D2DD4;
    unsigned int cols, rows, x, y;
    float width, height, crimp;
    Desc desc;
    Vec4 normal;

    unsigned int *object = (unsigned int *)func_00116A90(0x120, 1, 1);
    *(Obj *)object = *(Obj *)source;
    ((char *)object)[0x12] = 2;
    cols = (unsigned int)*(float *)func_0009C7A0(object, &D_001D2E10, 0);
    rows = (unsigned int)*(float *)func_0009C7A0(object, &D_001D2E04, 0);
    width = *(float *)func_0009C7A0(object, &D_001D2DFC, 0);
    height = *(float *)func_0009C7A0(object, &D_001D2DF4, 0);
    crimp = *(float *)func_0009C7A0(object, &D_001D2DE8, 0);
    Cloth *cloth = func_000655D0(cols, rows, width, height);
    func_00065C60(cloth, 1.0f);
    func_00065D10(cloth, 1000.0f, 1.0f);
    func_00065D30(cloth, 1000.0f, 1.0f);
    func_00065D50(cloth, 100.0f, 1.0f);
    func_00065D70(cloth, 0x29);
    func_00065D90(cloth, 0.0f, -980.0f, 0.0f);
    for (y = 0; y < rows; y++) {
        for (x = 0; x < cols; x++) {
            cloth->points[y * cols + x].x = (float)x * crimp / (float)(cols - 1) - crimp * 0.5f;
            int i = y * cols + x;
            cloth->points[i].y = (float)y * height / (float)(rows - 1);
            cloth->points[i].z = 0.0f;
            if (y == 0 && !(x & 3))
                func_00065CC0(cloth, i, 0, 0.0f);
        }
    }
    ((Cloth **)object)[0x44] = cloth;
    func_000688D0();
    object[0x45] = func_0011BF40(*(const char **)func_0009C7A0(object, &D_001D2DDC, 0), 0);
    func_000688D0();
    memset(&desc, 0, sizeof(desc));
    desc.unk0 = 1;
    desc.unk4 = 1;
    desc.unk8 = func_0011BDD0(object[0x45], 0);
    desc.unk18 = 3;
    desc.unk28 = 4;
    desc.unk2C = 5;
    desc.unk30 = 0;
    desc.unk48 = 0;
    desc.unk44 = 0;
    desc.unk4C = 2;
    normal.x = 0.0f;
    normal.y = 0.0f;
    normal.z = -1.0f;
    normal.w = 0.0f;
    func_00065E10(cloth, &normal, &cloth->points[0].x);
    func_00065DB0(cloth, 50.0f, &cloth->points[0].x);
    object[11] = func_00065EC0(&D_001D2DD4, cloth, &desc);
    func_00012D60(object, 7);
    return object;
}
