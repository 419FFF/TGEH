/* 7 functions from 0x00022020 to 0x00022D6F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>
extern int _D_00307D10;
static int _D_002EB5D8,_D_002EB5DC,_D_002EB5E0;
extern unsigned int _D_003104B4;
extern int g_objects[];
extern char _D_001D33EC,_D_001D33E4,_D_001D33D0,_D_001D33BC,_D_001D33A4,_D_001D338C,_D_001D337C,_D_001D2878,_D_001D3370,str_CurrentHealth,_D_001D3358,_D_001D3350,_D_001D29C7,_D_001D3344;
extern int _D_001D3364,_D_001D3368;
extern short _D_001D336C;
extern float float_1_0,float_10_0;
int _func_00116A90(...),asset_list_load(...),_func_00048720(...),object_get_property(...),strnicmp_ci(...),heap_realloc(...),node_copy_front_matrix(...),anim_play(...),mesh_get_bone_matrix(...),vec3_sub(...),_func_0009CC90(...),sound_find(...),set_actor_model_path(...),actor_build_anim_set(...),set_asset_path(...);
float angle_from_xz(...),_func_0009A8A0(...);

void func_00022650(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int heap_free(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0xc));
  heap_free(iVar1);
  return;
}

void _func_00022680(float *out, float *src, float *axis, float angle)
{
  float _func_0012EA60(float *);
  void sincos_f(float, float *, float *);
  float _func_0012E8C0(float *, float *);
  void vec3_cross(float *, float *, float *);
  extern float float_0_0;
  float proj[3];
  float cross[3];
  float rej[3];
  struct { float sn, cs; } rot;
  float d;
  int i;
  _func_0012EA60(axis);
  sincos_f(angle, &rot.sn, &rot.cs);
  d = _func_0012E8C0(src, axis);
  i = 0;
  do {
    float v = d * axis[i];
    proj[i] = v;
    rej[i] = src[i] - v;
    i++;
  } while (i != 3);
  vec3_cross(cross, rej, axis);
  if ((long double)float_0_0 == (long double)cross[0] && (long double)float_0_0 == (long double)cross[1] && (long double)float_0_0 == (long double)cross[2]) {
    out[0] = src[0];
    out[1] = src[1];
    out[2] = src[2];
    return;
  }
  i = 0;
  do {
    out[i] = rot.cs * rej[i] + rot.sn * cross[i] + proj[i];
    i++;
  } while (i != 3);
}

void func_00022780(int a,int b,int c,int d){int func_00022680(...);int vec3_cross(...);float func_0012EA60(...);int vec3_sub(...);int vec3_add(...);char tmp[12];func_00022680(a,a,c,d);func_00022680(a+16,a+16,c,d);vec3_cross(a+32,a,a+16);(void)func_0012EA60(a+32);vec3_sub(tmp,a+48,b);func_00022680(tmp,tmp,c,d);vec3_add(a+48,tmp,b);}

#pragma optimize("y", on)
// Sets up a monkey when it spawns: allocates its 0x300-byte state block, stores it at
// +0x110, and fills in its pose, its sound effects, its timer and its properties from
// the level data.
void Monkey_InitState(int a)
{
  __m128 dummy = _mm_setzero_ps();
  char m1[64];
  char m2[64];
  int i;
  int *clip = (int *) (a + 0x130);
  int *state = (int *) _func_00116A90(0x300, 1, 1);
  *((int **) (a + 0x110)) = state;
  memset(state, 0, 0x300);
  asset_list_load(a, state + 1);
  *((int *) (a + 0x17c)) = 0;
  *((int *) (a + 0x180)) = 0x3f800000;
  *((int *) (a + 0x184)) = 0x3f800000;
  *((int *) (a + 0x188)) = 0x3f800000;
  *((int *) (a + 0x18c)) = 0x3f800000;
  *((int *) (a + 0x190)) = 0;
  *((int *) (a + 0x194)) = 0x3f800000;
  *((int *) (a + 0x198)) = 0x3f800000;
  *((int *) (a + 0x19c)) = 0x3f800000;
  *((int *) (a + 0x1a0)) = 0x3f800000;
  *state = 0;
  state[27] = _func_00048720(_D_00307D10, ((int) (((double) (*((float *) (clip + 1)))) / (*((float *) (clip[0] + 0x74))))) << 1, clip[0], a);
  state[0xab] = object_get_property(a, &_D_001D33EC, 1);
  if (!_D_002EB5D8)
  {
    for (unsigned int n = 0; n < _D_003104B4; ++n)
    {
      int v = g_objects[n];
      if ((v && ((*((char *) (v + 0x13))) == 'L')) && (!strnicmp_ci(*((int *) (v + 0xc)), &_D_001D33E4, 7)))
      {
        int *q = (int *) heap_realloc(_D_002EB5D8, (_D_002EB5DC * 4) + 4, 1, 1);
        q[_D_002EB5DC] = g_objects[n];
        _D_002EB5D8 = (int) q;
        ++_D_002EB5DC;
      }
    }
  }
  ++_D_002EB5E0;
  node_copy_front_matrix(*((int *) (a + 0x2c)), state + 0x98);
  float f = angle_from_xz(state[0xa0], state[0xa2]);
  *((float *) (state + 0xb6)) = f;
  *((float *) (state + 0xb7)) = f;
  int *v = (int *) object_get_property(a, &_D_001D33D0, 1);
  anim_play(a + 100, 1, v[1], v[1], v[2], 0);
  mesh_get_bone_matrix(*((int *) (a + 0x98)), 0, m1);
  v = (int *) object_get_property(a, &_D_001D33BC, 1);
  anim_play(a + 100, 1, v[0], v[1], v[2], 0);
  mesh_get_bone_matrix(*((int *) (a + 0x98)), 0, m2);
  vec3_sub(state + 0xa8, m2 + 48, m1 + 48);
  v = ((int *) _func_0009CC90(a, &_D_001D33A4)) + 21;
  state[28] = v[0];
  state[29] = v[1];
  state[30] = v[2];
  v = (int *) object_get_property(a, &_D_001D338C, 0);
  if (v)
  {
    state[28] = v[0];
    state[29] = v[1];
    state[30] = v[2];
  }
  memcpy((void *) (a + 0xa0), (void *) _func_0009CC90(a, &_D_001D337C), 0x70);
  float *q = (float *) object_get_property(a, &_D_001D2878, 0);
  if (q)
  {
    *(((unsigned char *) state) + 0x2f5) = (unsigned int) *q;
  }
  else
  {
    *(((char *) state) + 0x2f5) = 1;
  }
  q = (float *) object_get_property(a, &_D_001D3370, 0);
  if (q)
  {
    switch ((unsigned int) *q)
    {
      case 2:
        *state = 13;
        break;
      case 3:
        *state = 15;
        break;
      default:
        *state = 0;
    }
  }
  char name[] = "MonkeyFX0";
  for (i = 0; i < 3; ++i)
  {
    name[8] = ((char) i) + '1';
    state[0xb0 + i] = sound_find(a, name);
  }
  *((float *) (state + 0xbc)) = (_func_0009A8A0() + 1.0f) * 10.0f;
  v = (int *) object_get_property(a, &str_CurrentHealth, 3);
  state[0xac] = (int) v;
  *v = 0x40400000;
  set_actor_model_path(a);
  state[0xad] = actor_build_anim_set(a, &_D_001D3358);
  state[0xae] = actor_build_anim_set(a, &_D_001D3350);
  set_asset_path(&_D_001D29C7);
  v = (int *) object_get_property(a, &_D_001D3344, 0);
  if (v)
  {
    state[0xb4] = *v;
  }
}
#pragma optimize("", on)

undefined4 func_00022BD0(void)
{
  extern undefined4 D_002EB5DC;
  int func_00014D70(...);
  extern undefined4 D_002EB5D8;
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (D_002EB5DC != 0) {
    do {
      cVar1 = func_00014D70(*(undefined4 *)(D_002EB5D8 + iVar2 * 4));
      if (cVar1 != '\0') {
        return *(undefined4 *)(D_002EB5D8 + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != D_002EB5DC);
  }
  return 0;
}

float func_00022C10(int a, int p)
{
  float angle_to_player(int);
  float func_00012070(float, float);
  int func_0012F120(...), func_00115100(...), mesh_get_bone_matrix(...), MatrixMultiplyInPlace(...), func_00068DA0(...), node_set_matrix(...);
  extern char D_001D3408;
  float t, d;
  __declspec(align(16)) float dir[4];
  __declspec(align(16)) float m[16];
  __declspec(align(16)) float rot[16];
  t = angle_to_player(a);
  d = func_00012070(t, *(float *)(p + 0x2dc));
  if (d > 0.0f) {
    d -= 0.05f;
    if (d > 0.0f) {
      *(float *)(p + 0x2dc) = *(float *)(p + 0x2dc) - 0.05f;
      t = d;
    } else {
      *(float *)(p + 0x2dc) = t;
      t = 0;
    }
  } else {
    d += 0.05f;
    if (d < 0.0f) {
      *(float *)(p + 0x2dc) = *(float *)(p + 0x2dc) + 0.05f;
      t = d;
    } else {
      *(float *)(p + 0x2dc) = t;
      t = 0;
    }
  }
  func_0012F120(m);
  m[12] = *(float *)(p + 0x290);
  m[13] = *(float *)(p + 0x294);
  m[14] = *(float *)(p + 0x298);
  dir[0] = 0; dir[1] = 1.0f; dir[2] = 0;
  dir[3] = *(float *)(p + 0x2dc);
  int h = func_00115100(*(int *)(a + 0x98), &D_001D3408);
  mesh_get_bone_matrix(*(int *)(a + 0x98), h, rot);
  MatrixMultiplyInPlace(rot, m);
  func_00068DA0(m, dir, 0);
  node_set_matrix(*(int *)(a + 0x2c), m, 0);
  return t;
}

