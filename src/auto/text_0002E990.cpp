/* 8 functions from 0x0002DF20 to 0x0002ED28, found by Ghidra. */
#include "common.h"
#include "player_scared_light.h"

struct V3_2E070 { float x, y, z; };
struct Blk2DF20 { int d[0x118]; };
extern Blk2DF20 _D_002ED780;
extern char _D_002EDBF4, _D_002EDBF5, _D_00307D6C;
extern int _D_002EDBE0, _D_002EDBE4, _D_002EDBE8, _D_002EDBF0;

#pragma optimize("y", on)
extern void __cdecl mesh_set_subtree_field_124(int, int);
extern void __cdecl node_set_enabled(int, int);
extern void __cdecl _func_00099EB0(int);
extern void __cdecl node_set_opacity(int, float, int);
extern void __cdecl anim_play(int, int, int, int, int, int);
extern void __cdecl _func_000A2350(int, int);

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
static __forceinline float hit_amount_2E300(int obj)
{
    if (*(char *)(obj + 0x15) == 0x1a) {
        int n = *(int *)(*(int *)(obj + 0x110) + 0x31c);
        if (n != 0)
            return (float)n;
        return 0.0f;
    }
    return 1.0f;
}
extern int D_00307DF8, D_00313B54, D_002EEC00, D_003251B8, D_00325200, D_00325150;
extern int *D_002EAF84, *D_002EAF88;
extern char D_001D3BF4;
char _func_000B5650(int);
void _func_0005CCC0(int);
char _func_00011D20(int);
char _func_0007D5B0(int);
void node_copy_front_matrix(int, void *);
void node_get_front_matrix(int, float **);
void _func_0012F7A0(float *, float *);
void vec3_local_to_world(int, float *, void *);
void _func_0012E6D0(float *, float *, float *);
void object_start_reaction_timer(int, float, int, int);
int *_func_0009C7A0(int, char *, int);
void _func_00107C40(int, int, int);
#define COPY_POS(d, s) d[0] = *(float *)((s) + 0xe8); d[1] = *(float *)((s) + 0xec); d[2] = *(float *)((s) + 0xf0);
#define HIT_START(kind) \
    memset((void *)(D_00307DF8 + 0x150), 0, 0x2c); \
    *(char *)(D_00307DF8 + 0x174) = 1; \
    *(int *)(D_00307DF8 + 0x160) = obj; \
    *(int *)(D_00307DF8 + 0x178) = kind; \
    COPY_POS(v, D_00307DF8) \
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), m); \
    vec3_local_to_world(D_00307DF8 + 0x150, v, m);
#define HIT_NOTIFY() \
    _func_00107C40(D_003251B8, D_00307DF8, obj); \
    _func_00107C40(D_00325200, D_00307DF8, obj); \
    _func_00107C40(D_00325150, D_00307DF8, obj);
static __forceinline bool float_equal(float a, float b) { return a == b; }
static __forceinline bool is_zero(float a) { return a == 0.0f; }
static __forceinline bool float_differs(const float &a, const float &b) { return a != b; }
#define VEC COPY_POS
#define HIT_BEGIN HIT_START
#define HIT_SEND HIT_NOTIFY

#undef VEC
#undef HIT_BEGIN
#undef HIT_SEND
#pragma optimize("p", off)

// Attach the scared light and override the player mesh materials, or restore both.
void player_set_scared_light(int unused, char enabled)
{
  extern char g_scared_light_enabled;
  extern int g_scared_light;
  extern char s_scared_light;
  extern int g_player;
  extern unsigned int g_meshNodeType;
  int light_create(...), light_set_mask(...), mesh_create_material_copies(...), func_0010FB70(...);
  int mesh_set_subtree_field_124(...), mesh_free_material_copies(...), node_unlink(...);
  PlayerChildLink *child;
  PlayerMeshNode *mesh;
  unsigned int materialIndex;
  int materialOffset;
  ScaredLightParams light;

  if (enabled != g_scared_light_enabled) {
    if (g_scared_light == 0) {
      light.type = 0.0f;
      light.red = 1.0f;
      light.green = 1.0f;
      light.blue = 1.0f;
      light.alpha = 1.0f;
      light.intensity = 0.4f;
      g_scared_light = light_create(&s_scared_light, &light);
      light_set_mask(g_scared_light, SCARED_LIGHT_MASK);
    }
    if (enabled != 0) {
      for (child = ((PlayerModelOwner *)g_player)->model->children; child != 0; child = child->next) {
        mesh = child->node;
        if (mesh->type == g_meshNodeType) {
          mesh_create_material_copies(mesh);
          if (mesh->materialCount != 0) {
            materialIndex = 0;
            if (materialIndex < mesh->materialCount) {
              materialOffset = 0;
              do {
                ((PlayerMeshMaterial *)((char *)mesh->materials + materialOffset))->unk_10 = 3;
                materialIndex = materialIndex + 1;
                materialOffset = materialOffset + sizeof(PlayerMeshMaterial);
              } while (materialIndex < mesh->materialCount);
            }
          }
        }
      }
      func_0010FB70(((PlayerModelOwner *)g_player)->model, g_scared_light, 3);
      mesh_set_subtree_field_124(((PlayerModelOwner *)g_player)->model, ~SCARED_LIGHT_MASK);
    } else {
      for (child = ((PlayerModelOwner *)g_player)->model->children; child != 0; child = child->next) {
        if (child->node->type == g_meshNodeType) {
          mesh_free_material_copies(child->node);
        }
      }
      node_unlink(((PlayerModelOwner *)g_player)->model, g_scared_light);
      mesh_set_subtree_field_124(((PlayerModelOwner *)g_player)->model, 0);
    }
    g_scared_light_enabled = enabled;
  }
}

typedef unsigned int u32;
extern int node_copy_front_matrix(...),func_0012F7A0(...),func_0012F4C0(...),obb_overlap_test(...);
bool func_0002EB20(int a,int b,int *p) { extern int node_copy_front_matrix(...),func_0012F7A0(...),func_0012F4C0(...),obb_overlap_test(...); __declspec(align(16)) float v[4]; __declspec(align(16)) float m[16]; __declspec(align(16)) char out[0x40]; node_copy_front_matrix(p[11],m); v[0]=((float*)p)[16]; v[1]=((float*)p)[17]; v[2]=((float*)p)[18]; func_0012F7A0(v,m); m[12]=v[0]; m[13]=v[1]; m[14]=v[2]; func_0012F4C0(out,a,m); return (bool)(char)obb_overlap_test(p+12,out,b); }

bool func_0002EBB0(int a, int b, int *p)
{
  extern int node_copy_front_matrix(...);
  extern int func_0012F7A0(...);
  extern int func_0012F4C0(...);
  extern int obb_overlap_test(...);
  __declspec(align(16)) unsigned int v[4];
  __declspec(align(16)) char local_90[0x30];
  __declspec(align(16)) unsigned int w[20];
  node_copy_front_matrix(p, local_90);
  v[0] = p[0];
  v[1] = p[1];
  v[2] = p[2];
  func_0012F7A0(v, local_90);
  w[0] = v[0];
  w[1] = v[1];
  w[2] = v[2];
  func_0012F4C0(w + 4, a, local_90);
  return ((unsigned char (*)(...))obb_overlap_test)(p + 4, w + 4, b);
}

bool _func_0002EC40(float *p, float r, float h, int obj, float *out) {
  int node_get_front_matrix(...);
  void _func_0012F7A0(...);
  float sqrt_f(int);
  float fabs_f(float);
  struct V4 { float x, y, z, w; };
  char *mat;
  node_get_front_matrix(*(int *)(obj + 0x2c), &mat);
  V4 v;
  v.x = *(float *)(obj + 0x40);
  v.y = *(float *)(obj + 0x44);
  v.z = *(float *)(obj + 0x48);
  _func_0012F7A0(&v, mat);
  float ez = *(float *)(obj + 0x38);
  float ex = *(float *)(obj + 0x30);
  float ey = *(float *)(obj + 0x34);
  float len = ex * ex + ez * ez;
  len = sqrt_f(*(int *)&len);
  if (fabs_f(p[1] - v.y) > ey + h)
    return false;
  float dz = p[2] - v.z;
  float dx = p[0] - v.x;
  float s = dx * dx + dz * dz;
  float t = len + r;
  if (s > t * t)
    return false;
  if (out)
    *out = s;
  return true;
}

