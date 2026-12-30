#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

/* 6 functions from 0x0008D870 to 0x0008E776, found by Ghidra. */

#pragma optimize("y", on)
/* Draws the particle grids (up to 12 active ones) as small quads, each cell
   placed in the camera's rotated frame, and adds the drawn counts to the
   running particle totals. */
void func_0008D870()
{
    struct Point { float x, y; };
    struct Cell { unsigned char unk0, frame; unsigned short scale; };
    struct Grid {
        float matrix[16];
        float red, green, blue, alpha;
        int active;
        int unk54, unk58;
        float base, step;
        unsigned int count;
        int unk68, unk6c;
        Point points[128];
        Cell cells[100];
    };
    extern int D_003028D4, D_00313B60;
    extern unsigned char D_00334F50;
    extern float D_001D29F4, D_001D2CE0, D_001D66D8, D_001D6138, D_001D6F54, D_001D605C;
    extern char D_002FE0D0, D_003323A0;
    extern int g_triangles_drawn, g_vertices_drawn;
    void render_apply_material(int *);
    void node_build_render_matrix(int, float *);
    float atan2_lookup(float, float);
    float fabs_f(float);
    int func_00131460(float);
    void sincos_f(float, float *, float *);
    void update_pad_matrices(int, int);
    void func_0013C050();
    void func_0013C0C0();
    void matrix_multiply(float *, const void *, const void *);
    void __stdcall func_0014DD40(int);
    void __stdcall func_0014DCF0(int, unsigned int);
    void __stdcall func_0014DC50(int, float, float);
    void __stdcall func_0014DC90(int, float, float, float, float);
    void func_0014DD80();

    __declspec(align(16)) float view[16];
    __declspec(align(16)) float rotation[16];
    int format[22];
    float cosine, sine;
    format[0] = 2;
    format[1] = 2;
    format[10] = 4;
    format[11] = 5;
    format[6] = 3;
    format[12] = 0;
    format[18] = 0;
    format[17] = 0;
    format[19] = 0;
    format[2] = D_003028D4;
    render_apply_material(format);
    node_build_render_matrix(D_00313B60, view);
    float heading = atan2_lookup(view[5], view[9]);
    sincos_f(heading, &sine, &cosine);
    float halfWidth = fabs_f(sine) + D_001D29F4;
    float halfHeight = fabs_f(sine * 14.0f) + D_001D29F4;
    if (!D_00334F50)
        update_pad_matrices(0, 0);
    func_0013C050();

    for (unsigned int i = 0; i < 12; i++) {
        if (((Grid *)&D_002FE0D0)[i].active) {
            unsigned int color = (((((func_00131460(((Grid *)&D_002FE0D0)[i].alpha * 255.0f) << 8) | (func_00131460(((Grid *)&D_002FE0D0)[i].red * 255.0f) & 0xff)) << 8) | (func_00131460(((Grid *)&D_002FE0D0)[i].green * 255.0f) & 0xff)) << 8) | (func_00131460(((Grid *)&D_002FE0D0)[i].blue * 255.0f) & 0xff);
            matrix_multiply(rotation, ((Grid *)&D_002FE0D0)[i].matrix, &D_003323A0);
            float xx = rotation[0], xy = rotation[1], xz = rotation[2];
            float hx = rotation[4], hy = rotation[5], hz = rotation[6];
            float yx = rotation[8], yy = rotation[9], yz = rotation[10];
            float tx = rotation[12], ty = rotation[13], tz = rotation[14];

            func_0014DD40(8);
            func_0014DCF0(3, color);
            float gridX = -110.0f;
            float gridY = -110.0f;
            for (int j = 0; j < 100; j++) {
                float height = (((Grid *)&D_002FE0D0)[i].cells[j].frame * ((Grid *)&D_002FE0D0)[i].step + ((Grid *)&D_002FE0D0)[i].base) * ((Grid *)&D_002FE0D0)[i].cells[j].scale * D_001D6138;
                for (unsigned int k = 0; k < ((Grid *)&D_002FE0D0)[i].count; k++) {
                    float x = gridX + ((Grid *)&D_002FE0D0)[i].points[k].x;
                    float y = gridY + ((Grid *)&D_002FE0D0)[i].points[k].y;
                    float zPos = yz * y - hz * height + x * xz + tz;
                    float xPos = yx * y - hx * height + x * xx + tx;
                    float yPos = yy * y - hy * height + x * xy + ty;
                    func_0014DC50(9, 0.0f, 1.0f);
                    float bottom = yPos - halfHeight;
                    float left = xPos - halfWidth;
                    func_0014DC90(-1, left, bottom, zPos, 1.0f);
                    func_0014DC50(9, 0.0f, 0.0f);
                    float top = yPos + halfHeight;
                    func_0014DC90(-1, left, top, zPos, 1.0f);
                    func_0014DC50(9, 1.0f, 0.0f);
                    float right = xPos + halfWidth;
                    func_0014DC90(-1, right, top, zPos, 1.0f);
                    func_0014DC50(9, 1.0f, 1.0f);
                    func_0014DC90(-1, right, bottom, zPos, 1.0f);
                }
                gridY += D_001D6F54;
                if (gridY > D_001D605C) {
                    gridY = -110.0f;
                    gridX += D_001D6F54;
                }
            }
            func_0014DD80();
            g_triangles_drawn += ((Grid *)&D_002FE0D0)[i].count * 200;
            g_vertices_drawn += ((Grid *)&D_002FE0D0)[i].count * 400;
        }
    }
    func_0013C0C0();
}
#pragma optimize("y", off)
void __cdecl _func_0008DD30(void)
{
  extern int _D_003028DC;
  extern int _D_0030299C;
  extern void __cdecl _func_0008EC40(void);
  volatile int *p = &_D_003028DC + 1;
  do {
    *((volatile unsigned char *)p) = 0;
    p[-1] = 0;
    p[-2] = 0;
    p[3] = -1;
    p += 6;
  } while ((int)(p - 1) < (int)&_D_0030299C);
  _func_0008EC40();
}

void vec3_sub_out(float*, int, int);
void vec3_world_to_local(float*, float*, int);
float func_0012E910(float*);
float fabs_f(float);
#pragma optimize("y", on)
char _func_0008DD60(int o, int q, float r)
{
  float v[4];
  float m[4];
  vec3_sub_out(m, q, o + 0x48);
  vec3_world_to_local(v, m, o);
  switch (*(int*)(o + 0x44)) {
  case 2: {
    float rad = *(float*)(o + 0x54);
    if (func_0012E910(v) - r < rad * rad) return 1;
    break; }
  case 3:
    if (fabs_f(v[0]) - r < *(float*)(o + 0x54) && fabs_f(v[1]) - r < *(float*)(o + 0x58) && fabs_f(v[2]) - r < *(float*)(o + 0x5c)) return 1;
    break;
  case 4: {
    float rad = *(float*)(o + 0x54);
    if (v[0]*v[0] + v[2]*v[2] - rad < rad * rad && fabs_f(v[1]) - rad < *(float*)(o + 0x58)) return 1;
    break; }
  case 1:
    if (fabs_f(v[0]) - r < *(float*)(o + 0x54) && fabs_f(v[2]) - r < *(float*)(o + 0x58)) return 1;
    break;
  }
  return 0;
}
#pragma optimize("y", on)
/* Works out three ground-contact points of a body (x, 0, z each, four floats
   apart in contacts) from its extents at self+0x54/0x5c, its position at
   self+0x48/0x50 and the target point; contacts may be NULL to skip the output. */
static __declspec(noinline) void func_0008DEC0(char *self, float *contacts, int target)
{
  int vec3_sub_out(...);
  int vec3_world_to_local(...);
  int func_00131460(float);
  int func_0012F610(...);
  float offset[4];
  float local[4];
  float half_x;
  float half_z;

  vec3_sub_out(offset, target, self + 0x48);
  vec3_world_to_local(local, offset, self);
  half_x = func_00131460(*(float *)(self + 0x54) * 0.005f) * 200.0f;
  half_z = func_00131460(*(float *)(self + 0x5c) * 0.005f) * 200.0f;
  if (contacts) {
    contacts[0] = 0.0f;
    contacts[1] = 0.0f;
    contacts[2] = 0.0f;
    contacts[4] = 0.0f;
    contacts[5] = 0.0f;
    contacts[6] = 0.0f;
    contacts[8] = 0.0f;
    contacts[9] = 0.0f;
    contacts[10] = 0.0f;
  }
  switch (*(int *)(self + 0x44)) {
  case 1:
  case 3:
    if (local[0] > 0.0f) {
      if (local[0] >= *(float *)(self + 0x54)) {
        if (local[2] >= *(float *)(self + 0x5c)) {
          contacts[0] = half_x;
          contacts[2] = -half_z;
          contacts[4] = half_x;
          contacts[6] = half_z;
          contacts[8] = -half_x;
          contacts[10] = half_z;
        } else if (local[2] <= -*(float *)(self + 0x5c)) {
          contacts[0] = -half_x;
          contacts[2] = -half_z;
          contacts[4] = half_x;
          contacts[6] = -half_z;
          contacts[8] = half_x;
          contacts[10] = half_z;
        } else {
          contacts[0] = half_x;
          contacts[2] = -half_z;
          contacts[4] = half_x;
          contacts[6] = half_z;
          contacts[8] = half_x;
          contacts[10] = half_z;
        }
      } else if (local[2] >= 0.0f) {
        contacts[0] = half_x;
        contacts[2] = half_z;
        contacts[4] = -half_x;
        contacts[6] = half_z;
        contacts[8] = -half_x;
        contacts[10] = half_z;
      } else {
        contacts[0] = -half_x;
        contacts[2] = -half_z;
        contacts[4] = half_x;
        contacts[6] = -half_z;
        contacts[8] = half_x;
        contacts[10] = -half_z;
      }
    } else {
      if (local[0] <= -*(float *)(self + 0x54)) {
        if (local[2] >= *(float *)(self + 0x5c)) {
          contacts[0] = half_x;
          contacts[2] = half_z;
          contacts[4] = -half_x;
          contacts[6] = half_z;
          contacts[8] = -half_x;
          contacts[10] = -half_z;
        } else if (local[2] <= -*(float *)(self + 0x5c)) {
          contacts[0] = -half_x;
          contacts[2] = half_z;
          contacts[4] = -half_x;
          contacts[6] = -half_z;
          contacts[8] = half_x;
          contacts[10] = -half_z;
        } else {
          contacts[0] = -half_x;
          contacts[2] = half_z;
          contacts[4] = -half_x;
          contacts[6] = -half_z;
          contacts[8] = -half_x;
          contacts[10] = -half_z;
        }
      } else if (local[2] >= 0.0f) {
        contacts[0] = half_x;
        contacts[2] = half_z;
        contacts[4] = -half_x;
        contacts[6] = half_z;
        contacts[8] = -half_x;
        contacts[10] = half_z;
      } else {
        contacts[0] = -half_x;
        contacts[2] = -half_z;
        contacts[4] = half_x;
        contacts[6] = -half_z;
        contacts[8] = half_x;
        contacts[10] = -half_z;
      }
    }
    break;
  }
  if (contacts) {
    func_0012F610(contacts, self);
    func_0012F610(contacts + 4, self);
    func_0012F610(contacts + 8, self);
    contacts[0] += *(float *)(self + 0x48);
    contacts[2] += *(float *)(self + 0x50);
    contacts[4] += *(float *)(self + 0x48);
    contacts[6] += *(float *)(self + 0x50);
    contacts[8] += *(float *)(self + 0x48);
    contacts[10] += *(float *)(self + 0x50);
  }
}
#pragma optimize("y", on)
// Places the shadow quads of an object on a 200-unit grid around it, facing the camera
// heading, and draws each one that is over the ground (or all of them when force is set).
static __declspec(noinline) void func_0008E140(int *entry, float *camera, char force)
{
  void MatrixStore(void *, int);
  int func_00131460(float);
  float atan2_lookup(float, float);
  void sincos_f(float, float *, float *);
  void func_0008D760(int, void *);
  void func_0008D820(int, float, float);
  struct Vec4 { float x, y, z, w; };
  struct __declspec(align(16)) Matrix { Vec4 row[4]; };
  Matrix world;
  Vec4 points[15] = {
    { 0.0f, 0.0f, -100.0f, 1.0f }, { -200.0f, 0.0f, -100.0f, 1.0f }, { 200.0f, 0.0f, -100.0f, 1.0f },
    { 0.0f, 0.0f, 100.0f, 1.0f },  { -200.0f, 0.0f, 100.0f, 1.0f },  { 200.0f, 0.0f, 100.0f, 1.0f },
    { 0.0f, 0.0f, 300.0f, 1.0f },  { -200.0f, 0.0f, 300.0f, 1.0f },  { 200.0f, 0.0f, 300.0f, 1.0f },
    { 0.0f, 0.0f, 500.0f, 1.0f },  { -200.0f, 0.0f, 500.0f, 1.0f },  { 200.0f, 0.0f, 500.0f, 1.0f },
    { 0.0f, 0.0f, 700.0f, 1.0f },  { -200.0f, 0.0f, 700.0f, 1.0f },  { 200.0f, 0.0f, 700.0f, 1.0f },
  };
  Vec4 pos;
  float sine;
  float cosine;
  float heading;
  int cell_x;
  int cell_z;
  int i;
  int object = *entry;

  MatrixStore(&world, object);
  world.row[3].x = camera[12];
  world.row[3].y = *(float *)(object + 0x4c) + *(float *)(object + 0x58);
  world.row[3].z = camera[14];
  cell_x = func_00131460((world.row[3].x - *(float *)(object + 0x48)) * 0.005f);
  cell_z = func_00131460((world.row[3].z - *(float *)(*entry + 0x50)) * 0.005f);
  world.row[3].x = cell_x * 200.0f + *(float *)(*entry + 0x48);
  world.row[3].z = cell_z * 200.0f + *(float *)(*entry + 0x50);
  func_0008D760(entry[5], &world);
  heading = atan2_lookup(camera[8], camera[10]);
  sincos_f(heading, &sine, &cosine);
  for (i = 0; i < 15; i++) {
    pos.x = sine * points[i].z + cosine * points[i].x;
    pos.z = cosine * points[i].z - sine * points[i].x;
    pos.x += world.row[3].x;
    pos.z += world.row[3].z;
    cell_x = func_00131460((pos.x - *(float *)(*entry + 0x48)) * 0.005f);
    cell_z = func_00131460((pos.z - *(float *)(*entry + 0x50)) * 0.005f);
    pos.x = cell_x * 200.0f + *(float *)(*entry + 0x48);
    pos.z = cell_z * 200.0f + *(float *)(*entry + 0x50);
    pos.y = *(float *)(*entry + 0x4c);
    if (force || _func_0008DD60(*entry, (int)&pos, 100.0f))
      func_0008D820(entry[5], pos.x - world.row[3].x, pos.z - world.row[3].z);
  }
}
extern float D_001D3ADC,float_half,float_0_0;
extern void __cdecl MatrixStore(void*,int);
extern void __cdecl func_0008D760(int,void*);
extern void __cdecl vec3_sub(void*,float*,float*);
extern float __cdecl vec3_length(void*);
extern int __cdecl func_00131460(float);
extern float __cdecl func_0012EA60(void*);
extern void __cdecl vec3_scale_in_place(void*,int);
extern void __cdecl func_0012F120(void*);
extern void __cdecl func_0012FCF0(void*,int);
extern void __cdecl vec3_local_to_world(void*,void*,void*);
extern void __cdecl vec3_add_to(float*,void*);
extern void __cdecl func_0008D820(int,float,float);
extern void __cdecl vec3_sub_in_place(void*,void*);
extern float __cdecl sqrt_f(float);

struct ShadowVec { float x, y, z, w; };
struct ShadowMatrix { ShadowVec row[4]; };
struct ShadowEntry {
  int object;
  int actor;
  char active;
  float radius;
  int unk_0x10;
  int handle;
};
void func_0012E6D0(ShadowVec *, ShadowVec *, ShadowVec *);
float func_0012E940(ShadowVec *);
void func_0012E590(ShadowVec *, ShadowVec *);

#pragma optimize("y", on)
/* Stamps a shadow along the segment from..to: one blob every step, placed on the
   ground under the object, and each blob is drawn twice, once either side of the
   path. Blobs outside the entry's radius around center are skipped. */
static __declspec(noinline) void func_0008E590(ShadowEntry *entry, ShadowVec *center, ShadowVec *from, ShadowVec *to, char skipFirst)
{
  __declspec(align(16)) ShadowMatrix rotation;
  ShadowVec side;
  ShadowMatrix world;
  ShadowVec step;
  ShadowVec pos;
  int count;
  int object;

  if (to->x != from->x || to->z != from->z) {
    object = entry->object;
    MatrixStore(&world, object);
    world.row[3].x = *(float *)(object + 0x48);
    world.row[3].y = *(float *)(object + 0x4c) + *(float *)(object + 0x58);
    world.row[3].z = *(float *)(object + 0x50);
    func_0008D760(entry->handle, &world);
    func_0012E6D0(&step, to, from);
    count = func_00131460(func_0012E940(&step) * D_001D3ADC + float_half);
    func_0012EA60(&step);
    step.y = 0.0f;
    vec3_scale_in_place(&step, 0x43480000);
    func_0012F120(&rotation);
    func_0012FCF0(&rotation, 0x3fc90fdb);
    vec3_local_to_world(&side, &step, &rotation);
    if (skipFirst) {
      count--;
      func_0012E590(from, &step);
    }
    pos.y = *(float *)(entry->object + 0x4c);
    for (; count > 0; count--) {
      pos.x = from->x;
      pos.z = from->z;
      if (entry->radius == 0.0f || sqrt_f((pos.x - center->x) * (pos.x - center->x) + (pos.z - center->z) * (pos.z - center->z)) < entry->radius) {
        func_0008D820(entry->handle, pos.x - world.row[3].x, pos.z - world.row[3].z);
        vec3_sub_in_place(&pos, &side);
        func_0008D820(entry->handle, pos.x - world.row[3].x, pos.z - world.row[3].z);
      }
      func_0012E590(from, &step);
    }
  }
}
/* The only caller of the static functions above. Its address falls in text_0008E780.cpp, where the automatic
   split starts a new file; the callees only get their register arguments with it in the same file. */
#pragma optimize("y", on)
/* Updates the shadow pass for the frame: the first shadow caster that is in view
   and close to the camera is drawn directly; otherwise every nearby caster
   contributes a fade, and the strongest one sets the shadow strength. */
void func_0008E780(void)
{
  extern char D_001E3FB8;
  extern int D_00313B60;
  extern int g_player;
  extern ShadowEntry D_003028D8[8];
  int func_0012F120(...);
  int node_build_render_matrix(...);
  int func_00136480(...);
  int camera_set_viewport(float, float, float, float);
  int func_0008F1F0(...);
  int func_0008D800(...);
  int func_00101650(float);
  int vec3_sub_out(...);
  int func_0012F890(...);
  float func_0012E910(...);
  float func_001312C0(float, float);
  __declspec(align(16)) ShadowMatrix identity;
  ShadowMatrix player;
  ShadowEntry *candidates[8];
  ShadowVec corners[3];
  ShadowMatrix camera;
  ShadowVec delta;

  if (D_001E3FB8 != 0) {
    float max_fade = 0.0f;
    ShadowEntry *selected;
    unsigned int hit_count;
    unsigned int candidate_count;
    unsigned int i;

    func_0012F120(&identity);
    node_build_render_matrix(D_00313B60, &camera);
    func_00136480(D_00313B60, &camera);
    camera_set_viewport(-1.0f, 1.0f, -1.0f, 1.0f);
    func_0008F1F0(0);
    selected = 0;
    hit_count = 0;
    candidate_count = 0;
    for (i = 0; i < 8; i++) {
      if (D_003028D8[i].active && D_003028D8[i].object != 0) {
        if (D_003028D8[i].handle != -1)
          func_0008D800(D_003028D8[i].handle);
        if (D_003028D8[i].actor != 0 && *(char *)(D_003028D8[i].actor + 0x28e) != 0 && *(char *)(D_003028D8[i].actor + 0x284) != 0) {
          if (_func_0008DD60(D_003028D8[i].object, (int)&camera.row[3], 100.0f)) {
            for (unsigned int j = i; j < 8; j++) {
              if (D_003028D8[j].handle != -1)
                func_0008D800(D_003028D8[j].handle);
            }
            if (hit_count == 0) {
              func_0008F1F0(1);
              selected = &D_003028D8[i];
            }
            hit_count++;
          } else if (D_003028D8[i].radius >= 0.0f) {
            candidates[candidate_count++] = &D_003028D8[i];
          }
        }
      }
    }
    if (selected != 0) {
      void func_0008E140(int *entry, float *camera, char force);
      func_0008E140((int *)selected, (float *)&camera, hit_count != 0);
      func_00101650(1.0f);
    } else {
      for (i = 0; i < candidate_count; i++) {
        ShadowEntry *entry = candidates[i];
        if (entry->radius != 0.0f) {
          func_0008DEC0((char *)entry->object, (float *)corners, (int)&camera.row[3]);
          func_0008E590(entry, &camera.row[3], &corners[0], &corners[1], 0);
          func_0008E590(entry, &camera.row[3], &corners[1], &corners[2], 1);
          node_build_render_matrix(*(int *)(g_player + 0x2c), &player);
          if (_func_0008DD60(entry->object, (int)&player.row[3], 100.0f))
            func_0008F1F0(1);
          vec3_sub_out(&delta, &camera.row[3], entry->object + 0x48);
          func_0012F890(&delta, entry->object);
          delta.x = fabs_f(delta.x) - fabs_f(*(float *)(entry->object + 0x54));
          delta.y = fabs_f(delta.z) - fabs_f(*(float *)(entry->object + 0x5c));
          float ratio = 1.0f - func_0012E910(&delta) / entry->radius;
          float fade = func_001312C0(1.0f, ratio);
          if (fade > max_fade)
            max_fade = fade;
        }
      }
      func_00101650(max_fade);
    }
  }
}
#pragma optimize("", on)
#pragma optimize("", on)

extern char D_001E3FB8;
extern ShadowEntry D_003028D8[];
#define D_001E3FB8 (*(unsigned char *)&D_001E3FB8)
#define D_003028D8 (*(int *)&D_003028D8)
/* 22 functions from 0x0008E780 to 0x0008F77B, found by Ghidra. */

#pragma optimize("y", on)
#if 0
void func_0008E780(void)
{

  extern int D_00313B60;
  extern int D_00307DF8;

  extern int D_003028DC;
  extern unsigned char D_003028E0;
  extern float D_003028E4;
  extern int D_003028EC;
  int func_0012F120(float *);
  int node_build_render_matrix(int, float *);
  int func_00136480(int, float *);
  int camera_set_viewport(float, float, float, float);
  int func_0008F1F0(int);
  int func_0008D800(int);
  char func_0008DD60(int, float *, float);
  int func_0008E140(float *, int);
  int func_00101650(float);
  int func_0008DEC0(float *);
  int func_0008E590(float *, float *, float *, int);
  int vec3_sub_out(float *, float *, int);
  int func_0012F890(float *, int);
  float fabs_f(float);
  float func_0012E910(float *);
  float func_001312C0(float, float);
  __m128 dummy = _mm_setzero_ps();
  float proj[16];
  float view[12];
  float pos[4];
  float mtx[12];
  float hit[4];
  float vecE0[4], vecD0[4], vecC0[4];
  int *list[8];
  float dv[4];

  if (D_001E3FB8 != 0) {
    float best = 0.0f;
    int n;
    int *found;
    unsigned int count;
    unsigned int i;

    func_0012F120(proj);
    node_build_render_matrix(D_00313B60, view);
    func_00136480(D_00313B60, view);
    camera_set_viewport(-1.0f, 1.0f, -1.0f, 1.0f);
    func_0008F1F0(0);
    found = 0;
    n = 0;
    count = 0;

    for (i = 0; i < 8; i++) {
      if (*(&D_003028E0 + i * 0x18) != 0 && *(int *)((char *)&D_003028D8 + i * 0x18) != 0) {
        char *obj;
        if (*(int *)((char *)&D_003028EC + i * 0x18) != -1)
          func_0008D800(*(int *)((char *)&D_003028EC + i * 0x18));
        obj = *(char **)((char *)&D_003028DC + i * 0x18);
        if (obj != 0 && obj[0x28e] != 0 && obj[0x284] != 0) {
          if (func_0008DD60(*(int *)((char *)&D_003028D8 + i * 0x18), pos, 100.0f)) {
            unsigned int j;
            for (j = i; j < 8; j++) {
              if (*(int *)((char *)&D_003028EC + j * 0x18) != -1)
                func_0008D800(*(int *)((char *)&D_003028EC + j * 0x18));
            }
            if (n == 0) {
              func_0008F1F0(1);
              found = (int *)((char *)&D_003028D8 + i * 0x18);
            }
            n++;
          } else if (*(float *)((char *)&D_003028E4 + i * 0x18) >= 0.0f) {
            list[count++] = (int *)((char *)&D_003028D8 + i * 0x18);
          }
        }
      }
    }

    if (found != 0) {
      func_0008E140(view, n != 0);
      func_00101650(1.0f);
    } else {
      for (i = 0; i < count; i++) {
        int *c = list[i];
        if (*(float *)((char *)c + 0xc) != 0.0f) {
          float a;
          func_0008DEC0(pos);
          func_0008E590(pos, vecE0, vecD0, 0);
          func_0008E590(pos, vecD0, vecC0, 1);
          node_build_render_matrix(*(int *)(D_00307DF8 + 0x2c), mtx);
          if (func_0008DD60(*c, hit, 100.0f))
            func_0008F1F0(1);
          vec3_sub_out(dv, pos, *c + 0x48);
          func_0012F890(dv, *c);
          dv[0] = fabs_f(dv[0]) - fabs_f(*(float *)(*c + 0x54));
          dv[1] = fabs_f(dv[2]) - fabs_f(*(float *)(*c + 0x5c));
          a = func_001312C0(1.0f, 1.0f - func_0012E910(dv) / *(float *)((char *)c + 0xc));
          if (a > best)
            best = a;
        }
      }
      func_00101650(best);
    }
  }
}
#endif

void func_0008EAD0(int key, int a, unsigned char b, int c)
{
 extern int _D_003028D8;
 extern int _D_00302998;
 extern int _D_003028DC;
 extern int _D_003028EC;
 extern unsigned char _D_003028E0;
 extern unsigned char _D_003028E8;
 extern float _D_003028E4;
 float func_001312E0(...);
 int func_0008D630(float, int, int, int);
 int i;
 int *entry;
 if(key) {
   i=0; entry=&_D_003028D8;
   do {
     if(*entry==key) goto found;
     entry=(int *)((char *)entry+0x18); ++i;
   } while((int)entry < (int)&_D_00302998);
   i=0; entry=&_D_003028D8;
   do {
     if(*entry==0) goto empty;
     entry=(int *)((char *)entry+0x18); ++i;
   } while((int)entry < (int)&_D_00302998);
   return;
 found:
   *(&_D_003028E0+i*0x18)=0;
   *(int *)((char *)&_D_003028DC+i*0x18)=a;
   *(&_D_003028E8+i*0x18)=b;
   *(float *)((char *)&_D_003028E4+i*0x18)=func_001312E0(c,0);
   return;
 empty:
   *(int *)((char *)&_D_003028D8+i*0x18)=key;
   *(&_D_003028E0+i*0x18)=0;
   *(int *)((char *)&_D_003028DC+i*0x18)=a;
   *(&_D_003028E8+i*0x18)=b;
   *(float *)((char *)&_D_003028E4+i*0x18)=func_001312E0(c,0);
   *(int *)((char *)&_D_003028EC+i*0x18)=func_0008D630((float)((double)*(float *)(key+0x58)+(double)*(float *)(key+0x58)),0,0x447a0000,0x44960000);
 }
}

void func_0008EBB0(int key, unsigned char value, int arg)
{
 extern int _D_003028D8;
 extern int _D_00302998;
 extern int _D_003028EC;
 extern unsigned char _D_003028E0;
 int func_0008D780(...);
 int i;
 int *entry;
 if(key) {
   i=0; entry=&_D_003028D8;
   do {
     if(*entry==key) goto found;
     entry=(int *)((char *)entry+0x18); ++i;
   } while((int)entry < (int)&_D_00302998);
   return;
 found:
   *(&_D_003028E0+i*0x18)=value;
   func_0008D780(*(int *)((char *)&_D_003028EC+i*0x18),arg);
 }
}

void func_0008EC00(void)
{
  extern int D_003028EC;
  extern int _D_003029AC;
  int func_0008D740(...);
  int func_0008ECF0(...);
  int *piVar1 = &D_003028EC;
  do {
    *((unsigned char *)piVar1 - 12) = 0;
    piVar1[-5] = 0;
    if (*piVar1 != -1) func_0008D740(*piVar1);
    *piVar1 = -1;
    piVar1 += 6;
  } while ((int)piVar1 < (int)&_D_003029AC);
  func_0008ECF0();
}

void func_0008EC40(void)
{
 extern int _D_00302A08;
 extern int _D_00302A10;
 extern int _D_001D6F58;
 extern int _D_003029A4;
 extern int _D_003029D8;
 extern int _D_003029DC;
 extern int _D_003029B0;
 extern int _D_003029B4;
 extern int _D_003029E0;
 extern int _D_003029F8;
 extern int _D_003029F4;
 extern int _D_003029FC;
 extern int _D_00302A00;
 extern int _D_003029C8;
 extern int _D_003029B8;
 extern int _D_00302A0C;
 extern int _D_003029A8;
 extern unsigned char _D_00302A14;
 int func_0011BF40(...),func_0011BDD0(...),func_00116A90(...);
 if(!_D_00302A08) {
   _D_00302A10=func_0011BF40(&_D_001D6F58,0);
   _D_003029A4=func_0011BDD0(_D_00302A10,0);
   _D_003029D8=4; _D_003029DC=5; _D_003029B0=2; _D_003029B4=2;
   _D_003029E0=0; _D_003029F8=0; _D_003029F4=0; _D_003029FC=2; _D_00302A00=0;
   _D_003029B8=_D_003029A4; _D_003029C8=3;
   _D_00302A08=func_00116A90(0x150,1,1);
   _D_00302A0C=0; _D_003029A8=0; _D_00302A14=0;
 }
}

void func_0008ECF0(void)
{
 extern int _D_00302A10;
 extern int _D_00302A08;
 extern int _D_00302A0C;
 extern unsigned char _D_00302A14;
 extern float _D_003029A8;
 int func_0011B990(...),heap_free(...);
 int p=_D_00302A10;
 if(p) {
   --*(short *)(p+0x2a);
   func_0011B990(p);
   _D_00302A10=0;
 }
 p=_D_00302A08;
 if(p) { heap_free(p); _D_00302A08=0; }
 _D_00302A0C=0;
 _D_00302A14=0;
 _D_003029A8=0.0f;
}

void func_0008ED40(void)
{
  extern int _D_00302A08;
  extern int _D_00302A0C;
  extern int frame_rate;
  extern float _D_003029A8;
  extern unsigned char _D_00302A14;
  struct E { float time; float prev; float end; float v[4]; };
  if (_D_00302A08)
  {
    float dt = 1.0f / *(unsigned int *)&frame_rate;
    _D_003029A8 += 1.0f / *(unsigned int *)&frame_rate;
    E *p = (E *) _D_00302A08;
    int i = 0;
    int count = _D_00302A0C;
    if (count > 0)
    {
      E *last = p + count;
      do
      {
        if (p->prev >= p->end)
        {
          _D_00302A0C = --count;
          *p = *(--last);
          p--;
          i--;
          count = _D_00302A0C;
        }
        else
        {
          p->prev = p->time;
          p->time = dt + p->time;
          if (p->time > p->end)
          {
            p->time = p->end;
          }
        }
        i++;
        p++;
      }
      while (i < count);
    }
    _D_00302A14 = 0;
  }
}

// Draws a soft, fading quad under the object at p (center p[4..6], p[3] the size and p[0..2]
// the fade): its colour fades with the distance from the start, and it is emitted as six
// vertices with texture coordinates 0..1.
static __declspec(noinline) void func_0008EDF0(float *p)
{
  extern float D_00329234;
  extern float D_00302A04;
  extern float D_003029A0;
  int pack_argb(float, float, float, float);
  struct Emit {
    static __forceinline void Vertex(float x, float y, float z, int color, float u, float v)
    {
      void flush_vertex();
      void func_00137A60(int);
      void func_00137A90(float, float);
      extern float g_vertex_x;
      extern float g_vertex_y;
      extern float g_vertex_z;
      flush_vertex();
      g_vertex_x = x;
      g_vertex_y = y;
      g_vertex_z = z;
      func_00137A60(color);
      func_00137A90(u, v);
    }
  };
  float dz, dy, dx;

  dy = 1.0f - ((1.0f - D_00329234) * p[1] + D_00329234 * p[0]) / p[2];
  int tint = pack_argb(0.49019608f, 0.83529413f, 0.74901962f, dy);
  float fade = 1.0f - dy;
  dy = fade * p[3];
  float extent = (fade * fade) * p[3];
  dx = D_00302A04 * extent;
  dz = D_003029A0 * extent;
  Emit::Vertex(p[4] + dx, p[5] + dy, p[6] + dz, tint, 1.0f, 0.0f);
  Emit::Vertex(p[4] - dx, p[5] + dy, p[6] - dz, tint, 0.0f, 0.0f);
  {
    float z = p[6] - dz;
    goto next;
  next:
    float y = p[5];
    float x = p[4] - dx;
    Emit::Vertex(x, y, z, tint, 0.0f, 1.0f);
  }
  Emit::Vertex(p[4] - dx, p[5], p[6] - dz, tint, 0.0f, 1.0f);
  Emit::Vertex(p[4] + dx, p[5], p[6] + dz, tint, 1.0f, 1.0f);
  Emit::Vertex(p[4] + dx, p[5] + dy, p[6] + dz, tint, 1.0f, 0.0f);
}
#pragma optimize("y", on)
void func_0008F070(void)
{
 extern int _D_00302A0C;
 extern int _D_00302A08;
 extern int _D_00313B60;
 extern int _D_00302A04;
 extern int _D_003029A0;
 extern int _D_003029B0;
 int func_0012F120(...),func_001364D0(...),node_build_render_matrix(...),func_00138440(...),render_apply_material(...),func_001378E0(...),end_vertex_batch(...);
   __declspec(align(16)) int local90[16]; __declspec(align(16)) char local50[64];
  char *p=(char*)_D_00302A08;
  if(_D_00302A0C) {
   func_0012F120(local50); func_001364D0(local50);
   node_build_render_matrix(_D_00313B60,local90);
   _D_00302A04=local90[0]; _D_003029A0=local90[2];
   func_00138440(0); render_apply_material(&_D_003029B0); func_001378E0(3,7);
   for(int i=0;i<_D_00302A0C;i++,p+=0x1c) func_0008EDF0((float*)p);
  end_vertex_batch(); func_00138440(1);
 }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void _func_0008F120(unsigned int *param) {
 extern int D_00302A0C; extern unsigned int D_00302A08;
 float _func_00131760(...); int _func_00090180(float *, float *, float, float, unsigned int, float);
 struct P { float a,b,c,d; float pos[3]; };
 struct V { float x,y,z,w; V(float a,float b,float cc,float dd):x(a),y(b),z(cc),w(dd){} };
 if(D_00302A0C<12){
  P *item=(P*)(D_00302A08+D_00302A0C*0x1c);D_00302A0C++;
  float r=_func_00131760();
  item->a=0.0f;item->b=0.0f;
  item->c=(r+1.0f)*0.15f;
  _ReadWriteBarrier();
  item->d=_func_00131760()*30.0f+20.0f;
  *(unsigned int*)&item->pos[0]=param[0];
  item->pos[1]=((float*)param)[1]+5.0f;
  *(unsigned int*)&item->pos[2]=param[2];
  V v(0.0f,1.0f,0.0f,0.0f);
  _func_00090180(&v.x,item->pos,item->d*0.75f,0.7f,0x848484,0.0f);
 }
}

#pragma optimize("y", on)
void func_0008F1F0(char a0) { extern char D_00302A14; D_00302A14 = a0; }

void func_0008F200(int obj, int arg)
{
  extern unsigned char _D_00302A14;
  extern float _D_001D27AC;
  extern float _D_001D2B98;
  extern float _D_001D42A0;
  int node_copy_front_matrix(...);
  float func_00131760(void);
  float Sin(float);
  float Cos(float);
  int new_var;
  char func_00069E60(...);
  int func_0008F120(...);
  __declspec(align(16)) float m[16];
  char hit[88];
  float from[3];
  float to[3];
  if (_D_00302A14)
  {
    node_copy_front_matrix(*((int *) (obj + 0x2c)), m);
    float ang = func_00131760() * _D_001D27AC;
    float s = Sin(ang);
    from[0] = ((func_00131760() * _D_001D2B98) * s) + m[12];
    from[1] = m[13] + 300.0f;
    new_var = 2;
    float c = Cos(ang);
    from[new_var] = ((func_00131760() * _D_001D2B98) * c) + m[14];
    to[0] = from[0];
    to[1] = from[1] - _D_001D42A0;
    to[2] = from[2];
    if (func_00069E60(from, to, arg, hit, 0))
    {
      func_0008F120(hit + 0x48);
    }
  }
}

char func_0008F2E0(void) {
    extern char D_00302A14;
    return D_00302A14;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void _func_0008F2F0(void)
{
  struct Material { int texture; float r, g, b, a; int pipeline; float ambient, specular, diffuse; };
  int light_create(...);
  extern int D_001D6F74;
  extern int D_00302DA4;
  extern int D_00302DA8;
  Material m;
  memset(&m, 0, sizeof(m));
  m.texture = 0;
  m.r = 1.0f;
  m.g = 1.0f;
  m.b = 1.0f;
  m.a = 1.0f;
  m.ambient = 1.0f;
  D_00302DA4 = light_create(&D_001D6F74, &m);
  D_00302DA8 = 0;
}
void func_0008F370(void) {
    extern int D_00302DA4;
    int func_00110760(...);
    func_00110760(D_00302DA4);
}

void _func_0008F380(unsigned int *param) {
 extern unsigned int D_00302DA8; extern unsigned int D_00302A18[];
 int _func_00131310(...); float _func_00131760(...);
 extern float D_001D55C0;
 extern float D_001D4F8C;
 extern float D_001D2BF8;
 if(D_00302DA8<=32){
  float *item=(float*)((char*)D_00302A18+D_00302DA8*28);
  *(int*)item=(_func_00131310()%2)?22:23;
  *(unsigned int*)(item+1)=param[0];*(unsigned int*)(item+2)=param[1];*(unsigned int*)(item+3)=param[2];*(int*)(item+4)=0;
  item[5]=_func_00131760()*D_001D55C0+D_001D4F8C;
  item[6]=_func_00131760()*2.0f+D_001D2BF8;
  ++D_00302DA8;
 }
}

/* Ages the live particles and draws each one that is still alive: a particle
   whose age passes its life is removed (the last one takes its slot), and the
   others get a sprite object at their position, a fade-out light, and a
   height snapped to the ground. */
void func_0008F400(void)
{
  struct Particle { int type; float x, y, z, t, dt, life; };
  struct Light { int a; float col[4]; float b, c, d, e; };
  extern unsigned int D_00302DA8;
  extern int D_00302DA4;
  extern float D_001D27FC;
  extern unsigned int D_00302A18[];
  void render_disable_lights(void);
  void func_00138440(int);
  void func_0012F120(float *);
  int func_00084080(int);
  void func_00095AA0(int);
  void func_0011F8D0(int, Light *);
  void func_0010FB70(int, int, int);
  void func_0011FD20(void);
  int node_push_render_attachments(int);
  float func_000957F0(float *, int *, int);
  void node_set_matrix(int, float *, int);
  void node_commit_matrix(int);
  int func_00096940(int);
  void func_00095A30(int);
  void func_001206B0(void);
  void node_pop_render_attachments(int);
  void node_unlink(int, int);
  unsigned int i;
  Particle *p;
  int obj;
  int h;
  int hit;
  Light light;
  __declspec(align(16)) float m[16];

  p = (Particle *)D_00302A18;
  if (D_00302DA8 != 0) {
    render_disable_lights();
    func_00138440(1);
    func_0012F120(m);
    for (i = 0; i < D_00302DA8; i++, p++) {
      if ((p->t += p->dt) > p->life) {
        D_00302DA8--;
        *p = ((Particle *)D_00302A18)[D_00302DA8];
        i--;
        p--;
      } else {
        obj = func_00084080(p->type);
        if (obj != 0) {
          func_00095AA0(obj);
          memset(&light, 0, sizeof(light));
          light.a = 0;
          light.col[0] = 1.0f;
          light.col[1] = 1.0f;
          light.col[2] = 1.0f;
          light.col[3] = 1.0f;
          extern float float_1_0;
          extern float float_0_0;
          light.c = float_1_0 - p->t / p->life;
          if (light.c < float_0_0) light.c = 0.0f;
          func_0011F8D0(D_00302DA4, &light);
          func_0010FB70(obj, D_00302DA4, 3);
          func_0011FD20();
          h = node_push_render_attachments(obj);
          m[0] = p->t;
          m[5] = p->t;
          m[10] = p->t;
          m[12] = p->x;
          m[13] = p->y - D_001D27FC;
          m[14] = p->z;
          m[13] += func_000957F0(&m[12], &hit, 1);
          node_set_matrix(obj, m, 0);
          node_commit_matrix(obj);
          if (hit == 0 || func_00096940(hit) == 0) {
            func_00095A30(obj);
            func_001206B0();
          }
          node_pop_render_attachments(h);
          node_unlink(obj, D_00302DA4);
        }
      }
    }
  }
}

void func_0008F610(void) {
    extern int D_001E7D64;
    D_001E7D64 = 10;
}

int func_0008F620(int param_1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9)
{
    extern int D_00307DF8;
    static int g_scene;
    int func_00123830(...);
    int base;
    unsigned int off;
    int *node;
    int obj;
    unsigned char c;
    int cur;
    if (param_1 != *(int *)(D_00307DF8 + 0x60)) {
        return p5;
    } else {
        cur = p5;
        base = g_scene;
        param_1 = 0;
        if (*(unsigned int *)(base + 0xe4) > 0) {
            do {
                if (*(unsigned int *)(base + param_1 * 8 + 0xec) > 1)
                    break;
                for (off = 0x294; off < 0x2d0; off += 0xc) {
                    if (off != 0x2a0 && off != 0x2ac && off != 0x2c4) {
                        node = *(int **)(*(int *)(base + param_1 * 8 + 0xe8) + off);
                        while (node) {
                            obj = node[2];
                            if (*(unsigned char *)(obj + 0x14) == 1) {
                                c = *(unsigned char *)(obj + 0x13);
                                if ((c == 0x39 || c == 5 || c == 0xd || c == 0x2d || c == 0x30 ||
                                     c == 0x35 || c == 0x36 || c == 0x38 || c == 0x3e || c == 0x44 ||
                                     c == 0x48) && obj != D_00307DF8)
                                    cur = func_00123830(*(int *)(obj + 0x2c), p4, cur, p7, p9);
                            }
                            node = (int *)*node;
                        }
                    }
                    base = g_scene;
                }
                param_1 = param_1 + 1;
            } while ((unsigned int)param_1 < *(unsigned int *)(base + 0xe4));
        }
    }
    return cur;
}

void _func_0008F740(int value)
{
    extern int g_scene_callback;
    g_scene_callback = (value == 0) ? 0 : (int)&func_0008F620;
}

void func_0008F760(void)
{
  extern int g_scene_callback;
  g_scene_callback = (int)&func_0008F620;
}

void func_0008F770(void) {
    extern int g_scene_callback;
    g_scene_callback = 0;
}
extern unsigned int D_00302A14;
extern unsigned int D_001D27AC;
extern unsigned int D_001D2B98;
extern unsigned int D_001D42A0;
struct S_D_00011D80_arg0 {
    void* ptr_c; // +0xC pointer (10 functions)
    char s8_1;   // +0x12 s8 (1)
    char s8_2;   // +0x13 s8 (1)
    unsigned char u8_1; // +0x15 u8 (1)
    void* ptr_c2; // +0x1C pointer (1)
    void* ptr_c3; // +0x2C pointer (181)
    float f32_1[3]; // +0x30 f32 (3)
    float f32_2[9]; // +0x34 f32 (9)
};
#pragma optimize("", on)
#undef D_001E3FB8
#undef D_003028D8
