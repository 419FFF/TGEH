/* 17 functions from 0x00060AD0 to 0x00061804, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "xmmintrin.h"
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

struct Entry61 { int a, b; float t0; int d, c0, c1; float t1; int z0, s0, s1; float t2; int z1, one; };
static inline bool FEq61(const float &a, const float &b) { return a == b; }
static inline float Lerp61(const float &a, const float &b, const float &t) { return (1.0f - t) * a + b * t; }

#pragma optimize("p", on)

#pragma optimize("y", on)
// Keeps camera_ground_dist up to date: casts a ray down from the camera target to find the
// ground under the camera, and stores the height above it (0 when nothing is below).
void func_00060F70(void)
{
  void func_00060980(void);
  void node_get_front_matrix(int, Pos60 **);
  unsigned char func_00060B60(Point60 *, Point60 *, Point60 *);
  extern int D_00313B60;
  extern Point60 camera_last_hit;
  extern unsigned char camera_ground_dirty, D_002EEFD0, camera_ground_hit;
  extern float camera_ground_dist;
  Pos60 *camera;
  Point60 ray[2];

  func_00060980();
  ListSwap60 swap;
  node_get_front_matrix(D_00313B60, &camera);
  if (camera_ground_dirty) {
    ray[0].set(camera[4]);
    ray[1].set(camera[4]);
    ray[0].y += 10000.0f;
    camera_ground_hit = func_00060B60(&ray[0], &ray[1], 0);
    if (D_002EEFD0 && !camera_ground_hit) {
      camera_ground_hit = 1;
      camera_ground_dist = 10000.0f;
    }
    camera_ground_dirty = 0;
  } else if (func_00060B60(&camera_last_hit, (Point60 *)&camera[4], 0)) {
    if (camera_last_hit.y > camera[4].y)
      camera_ground_hit = 1;
    else
      camera_ground_hit = 0;
  }
  if (camera_ground_hit) {
    ray[0].set(camera[4]);
    ray[1].set(camera[4]);
    ray[0].y += 10000.0f;
    if (func_00060B60(&ray[0], &ray[1], &ray[1])) {
      if (ray[1].y > camera[4].y)
        camera_ground_dist = ray[1].y - camera[4].y;
    } else {
      camera_ground_dist = 10000.0f;
    }
  } else {
    camera_ground_dist = 0.0f;
  }
}
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma optimize("p", off)
/* Updates the camera each frame: drops finished entries from the camera-path
   queue, blends the eye and look-at points between the two actors, moves the
   camera along the current path segment, and sets the view matrix and the
   fade level. */
void func_00061130(void)
{
  extern float D_002EF000;
  extern float D_002EF004;
  extern float g_game_time;
  extern float D_002EF010;
  extern float D_002EF014;
  extern float D_002EF018;
  extern float D_002EF01C;
  extern float D_002EF020;
  extern float D_002EF024;
  extern unsigned int D_002EEF80;
  extern int D_002EEFFC;
  extern int D_002EF008;
  extern int D_002EF00C;
  extern int D_002EF028;
  extern int D_00313B60;
  extern int D_002EEFF0;
  extern int camera_last_hit;
  extern int D_002EEFDC;
  extern int D_002EEFE0;
  extern int D_002EEFE4;
  extern Entry61 D_002EEFF8[];
  int func_00060ED0(...);
  int node_get_front_matrix(...);
  int func_0012F7A0(...);
  int func_0012E590(...);
  int node_copy_front_matrix(...);
  int matrix_build_look_at_axes(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int vec3_scale_in_place(void *, float);
  int spline_eval(int, float, void *, int);
  float Sin(float);
  char func_000B56A0(void);
  int obj_mtx;
  float blend;
  Vec60 eye;
  Vec60 look_at;
  Vec60 cam_pos;
  __declspec(align(16)) float view[16];
  if (D_002EF004 + D_002EF000 < g_game_time && D_002EEF80 > 1)
  {
    unsigned int i;
    D_002EEF80--;
    for (i = 0; i < D_002EEF80; i++)
      D_002EEFF8[i] = D_002EEFF8[i + 1];
    func_00060ED0();
  }
  node_get_front_matrix(D_00313B60, &obj_mtx);
  camera_last_hit = *((int *) (obj_mtx + 0x30));
  D_002EEFDC = *((int *) (obj_mtx + 0x34));
  D_002EEFE0 = *((int *) (obj_mtx + 0x38));
  D_002EEFE4 = *((int *) (obj_mtx + 0x3c));
  node_get_front_matrix(*((int *) (D_002EF008 + 0x2c)), &obj_mtx);
  eye.x = *((float *) (D_002EF008 + 0x40));
  eye.y = *((float *) (D_002EF008 + 0x44));
  eye.z = *((float *) (D_002EF008 + 0x48));
  eye.y += *((float *) (D_002EF008 + 0x34)) * 0.5f;
  eye.w = 1.0f;
  func_0012F7A0(&eye, obj_mtx);
  if (D_002EF014 > 0.0f)
  {
    node_get_front_matrix(*((int *) (D_002EF00C + 0x2c)), &obj_mtx);
    look_at.x = *((float *) (D_002EF00C + 0x40));
    look_at.y = *((float *) (D_002EF00C + 0x44));
    look_at.z = *((float *) (D_002EF00C + 0x48));
    look_at.y += *((float *) (D_002EF00C + 0x34)) * 0.5f;
    look_at.w = 1.0f;
    func_0012F7A0(&look_at, obj_mtx);
    float frac = (g_game_time - D_002EF010) / D_002EF014;
    if (frac > 1.0f)
      frac = 1.0f;
    float ease = Sin(frac * 1.5707964f - 1.5707964f);
    blend = 1.0f - ease * ease;
    vec3_scale_in_place(&eye, 1.0f - blend);
    vec3_scale_in_place(&look_at, blend);
    func_0012E590(&eye, &look_at);
  }
  if (func_000B56A0())
    D_002EF000 = g_game_time - D_002EF004 - 0.04f;
  if (D_002EF004 == 0.0f)
    blend = 0.0f;
  else
    blend = (g_game_time - D_002EF000) / D_002EF004 * (float) (unsigned int) (*((int *) (D_002EEFF8[0].a + 4)) - 1);
  spline_eval(D_002EEFF8[0].a + 4, blend, &cam_pos, 0);
  cam_pos.w = 1.0f;
  node_copy_front_matrix(*((int *) (D_002EEFFC + 0x2c)), view);
  func_0012F7A0(&cam_pos, view);
  matrix_build_look_at_axes(view, &cam_pos, &eye, 0);
  view[12] = cam_pos.x;
  view[13] = cam_pos.y;
  view[14] = cam_pos.z;
  view[3] = 0;
  view[7] = 0;
  view[11] = 0;
  view[15] = 1.0f;
  node_set_matrix(D_00313B60, view, 1);
  float fade;
  if (D_002EF024 == 0.0f)
  {
    fade = D_002EF018;
  }
  else
  {
    blend = (g_game_time - D_002EF020) / D_002EF024;
    if (blend < 0.0f)
      blend = 0.0f;
    else if (blend > 1.0f)
      blend = 1.0f;
    fade = (1.0f - blend) * D_002EF018 + D_002EF01C * blend;
  }
  view[0] = fade;
  node_set_matrix(D_002EEFF0, view, 0);
  if (D_002EF028)
  {
    node_commit_matrix(D_00313B60);
    node_commit_matrix(D_002EEFF0);
    D_002EF028 = 0;
  }
}
