/* 28 functions from 0x000630D0 to 0x00064083, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

static __declspec(noinline) void _func_000633C0(float param_1, int *self)
{
  float func_00068B80(int);
  int func_00135270(int);
  float func_00068C50(int, float);
  int func_00068AC0(int, float, int *, int *);
  float func_0012EAE0(int *);
  float len;

  param_1 += *(float *)(self + 10);
  len = func_00068B80(*self);
  if (*(char *)(*self + 0xc) != 0) {
    if (param_1 < 0.0f) {
      *(float *)(self + 10) = len;
      *(float *)(self + 9) = (float)func_00135270(*self);
    } else if (param_1 > len) {
      self[10] = 0;
      self[9] = 0;
    } else {
      *(float *)(self + 10) = param_1;
      *(float *)(self + 9) = func_00068C50(*self, param_1);
    }
  } else {
    if (param_1 <= 0.0f) {
      self[10] = 0;
      self[9] = 0;
    } else if (param_1 >= len) {
      *(float *)(self + 10) = len;
      *(float *)(self + 9) = (float)(func_00135270(*self) - 1);
    } else {
      *(float *)(self + 10) = param_1;
      *(float *)(self + 9) = func_00068C50(*self, param_1);
    }
  }
  func_00068AC0(*self, *(float *)(self + 9), self + 1, self + 5);
  func_0012EAE0(self + 5);
}

static __declspec(noinline) void _func_00063490(float *self, float *a)
{
  extern unsigned int frame_rate;
  extern float float_1_0;
  extern void vec3_sub(float *, float *, float *);
  extern float vec3_length(float *);
  extern float Vec3Normalize(float *, float *);
  extern float _func_0012E8C0(float *, float *);
  float t;
  int v[4];
  float d[4];
  float w[4];
  float r;
  vec3_sub(d, a, self + 1);
  v[0] = ((int *)self)[5];
  v[1] = ((int *)self)[6];
  v[2] = ((int *)self)[7];
  t = (vec3_length(d) - self[0xb]) * self[0xc];
  Vec3Normalize(w, d);
  r = _func_0012E8C0(w, (float *)v) * t;
  _func_000633C0(float_1_0 / (float)frame_rate * r, (int *)self);
}

#pragma optimize("p", off)
static __declspec(noinline) void _func_00063530(int *obj, float value)
{
  int func_00135270(int);
  float func_00068BA0(int, float);
  void func_00068AC0(int, float, int *, int *);
  float func_0012EA60(int *);
  struct Track { int anim; int pos[4]; int dir[4]; float frame; float time; };
  Track *track = (Track *)obj;
  int n = func_00135270(track->anim);
  if (value < 0.0f)
    value = 0.0f;
  else if (value > (float)(n - 1))
    value = (float)(n - 1);
  track->time = func_00068BA0(track->anim, track->frame = value);
  func_00068AC0(track->anim, track->frame, track->pos, track->dir);
  func_0012EA60(track->dir);
}
static __declspec(noinline) void _func_000635B0(int *p, int *out, float *v)
{
  extern int g_player;
  extern float D_002EF4E0, D_001D41D4, D_001E3B34;
  extern char D_001D3D68;
  int node_get_front_matrix(...);
  void _func_00063270(float *);
  float fabs_f(float);
  int *object_get_property(int, void *, int);
  int func_0005D410(float, float *, int *);
  int tmp;
  int *st = *(int **)(g_player + 0x110);
  node_get_front_matrix(*(int *)(g_player + 0x2c), &tmp);
  _func_00063270(v);
  if (fabs_f(v[1] - D_002EF4E0) > D_001D41D4)
    v[1] = D_002EF4E0 = v[1];
  else
    v[1] = D_002EF4E0 = (v[1] - D_002EF4E0) * D_001E3B34 + D_002EF4E0;
  if (st[0] == 0xf) {
    int *r = object_get_property(g_player, &D_001D3D68, 0);
    if (st[0xd5] == 1) {
      unsigned int d = r[1] - r[0];
      func_0005D410((float)d / *(float *)&r[2], v, out);
    }
  }
  _func_00063490((float *)p, v);
  out[0] = p[1];
  out[1] = p[2];
  out[2] = p[3];
  out[3] = p[4];
}

static __declspec(noinline) void _func_00063690(int *self)
{
  extern int D_00313B60;
  extern int D_002EF4F4;
  extern int D_002EF4F8;
  extern int D_002EF4FC;
  extern int D_002EF500;
  int node_copy_front_matrix(...);
  float func_00068CF0(...);
  __declspec(align(16)) int m[16];
  node_copy_front_matrix(D_00313B60, m);
  D_002EF4F4 = m[12];
  D_002EF4F8 = m[13];
  D_002EF4FC = m[14];
  D_002EF500 = m[15];
  float f = func_00068CF0(*self, &D_002EF4F4, 10);
  _func_00063530(self, f);
}

void _func_00063700(void) {
 extern int D_002EF6F4[];
 extern int D_002F7308;
 int heap_free(...), func_00068A40(...);
 int i, j;
 for (j = 0; j < D_002F7308; j++) {
  int *record = &D_002EF6F4[j * 0x7e];
  for (i = 0; i < record[0]; i++)
   heap_free(record[i - 0x3c]);
  int *object=(int *)record[-0x7b];
  if(object) { func_00068A40(object[0]); heap_free(object); }
  record[-0x7b]=0;
  record[-0x3e]=0;
 }
}

void _func_00063780(int p){int _func_00116A90(...),_func_00068920(...),_func_00068AC0(...);float _func_0012EAE0(...);extern int _D_002F7308;extern char _D_002EF508,_D_002EF5FC;int *o=(int*)_func_00116A90(0x40,1,1);_func_00068920(p);o[14]=0x3f800000;o[15]=0x3f800000;int *b=o+5;int z=0;o[0]=p;o[9]=z;o[10]=z;o[11]=0x44160000;o[12]=0x40a00000;o[13]=z;_func_00068AC0(p,z,o+1,b);(void)_func_0012EAE0(b);*(int**)((char*)&_D_002EF508+_D_002F7308*0x1f8)=o;*(int*)((char*)&_D_002EF5FC+_D_002F7308*0x1f8)=z;_D_002F7308++;}

void _func_00063810(void)
{
  extern int D_002F7310, D_002F730C, D_002EF4F4, D_00313B60;
  extern float D_002EF4E4;
  extern int D_002EF508[][0x7e];
  int func_0005D480(...);
  int node_set_matrix(...);
  int func_00066290(...);
  int func_00064210(...);
  __declspec(align(16)) char matrix[64];
  int *camera;

  if (D_002F7310 != -1) {
    D_002F730C = D_002F7310;
    D_002F7310 = -1;
  }
  camera = (int *)D_002EF508[D_002F730C][0];
  if (camera[13] == 0)
    _func_000635B0(camera, &D_002EF4F4, &D_002EF4E4);
  func_0005D480(matrix, &D_002EF4E4, &D_002EF4F4);
  node_set_matrix(D_00313B60, matrix, 1);
  func_00066290(**(int **)D_002EF508[D_002F730C][0]);
  func_00064210(**(int **)D_002EF508[D_002F730C][0]);
}

void func_000638D0(void)
{
  extern int g_player;
  extern int D_002F7308, D_002F7310;
  extern char D_002EF5FC[], D_002EF508[];
  void _func_00063270(int *);
  char func_000679D0(...);
  int func_0005CCC0(...);
  int *state;
  int i, j;
  int *record, *object;
  int position[4];

  state = *(int **)(g_player + 0x110);
  if (*state != 0x1c && *state != 0x1d) {
    _func_00063270(position);
    i = 0;
    if (0 < D_002F7308) {
      record = (int *)D_002EF5FC;
      do {
        j = 0;
        if (0 < *record) {
          object = record - 0x3c;
          do {
            *(char *)(record + 1) = 0;
            if (func_000679D0(*object, position) != 0) {
              *(char *)(record + 1) = 1;
              goto found;
            }
            if (*(char *)(record + 1) != 0)
              goto found;
            j++;
            object++;
          } while (j < *record);
        }
        i++;
        record += 0x7e;
      } while (i < D_002F7308);
    }
  }
  return;
found:
  func_0005CCC0(0x17);
  _func_00063690(*(int **)(D_002EF508 + i * 0x1f8));
  D_002F7310 = i;
}

// Per-frame update for the current player's target. In states other than 0x1c and 0x1d it looks
// for a matching entry in the player's list and the shared entry table; if one is found it runs
// the action on it, otherwise (and in states 0x1c and 0x1d) it resets the player's entry.
void func_000639A0(void)
{
  extern int g_player, D_002F730C, D_002F7308, D_001E3B30, D_00313B60, D_002F7310;
  extern int D_002EF4F8, D_002EF4FC, D_002EF500;
  extern char D_002EF600[], D_002EF5FC[], D_002EF50C[], D_002EF508[], D_002EF4F4[], D_002EF4E4[];
  int func_00060980(...);
  int func_00060AA0(...);
  int func_00063270(...);
  char func_000679D0(...);
  int func_0005D410(...);
  int func_0005CCC0(...);
  int node_copy_front_matrix(...);
  float func_00068CF0(...);
  int func_00063530(int);
  int func_0005F310(...);
  int *curState;
  int i, j, found;
  int *entry, *ent;
  int *obj;
  float scale;
  char *slot;
  __declspec(align(16)) int query[4];
  __declspec(align(16)) int xform[16];

  func_00060980();
  func_00060AA0();
  curState = *(int **)(g_player + 0x110);
  if (*curState != 0x1c && *curState != 0x1d) {
    if (D_002EF600[D_002F730C * 0x1f8] == 0)
      return;
    func_00063270(query);
    i = 0;
    if (0 < *(int *)(D_002EF5FC + D_002F730C * 0x1f8)) {
      do {
        if (func_000679D0(*(int *)(D_002EF50C + (D_002F730C * 0x7e + i) * 4), query) != 0)
          return;
        i++;
      } while (i < *(int *)(D_002EF5FC + D_002F730C * 0x1f8));
    }
    found = 0;
    if (0 < D_002F7308) {
      entry = (int *)D_002EF5FC;
      do {
        j = 0;
        if (0 < *entry) {
          ent = entry - 0x3c;
          do {
            *(char *)(entry + 1) = 0;
            if (func_000679D0(*ent, query) != 0) {
              *(char *)(entry + 1) = 1;
              goto found;
            }
            if (*(char *)(entry + 1) != 0) goto found;
            j++;
            ent++;
          } while (j < *entry);
        }
        found++;
        entry += 0x7e;
      } while (found < D_002F7308);
    }
    slot = D_002EF508 + D_002F730C * 0x1f8;
    goto fail2;
found:
    if (*curState != 0xf || curState[0xd5] != 2)
      func_0005D410(D_001E3B30, D_002EF4E4, D_002EF4F4);
    func_0005CCC0(0x17);
    obj = *(int **)(D_002EF508 + found * 0x1f8);
    node_copy_front_matrix(D_00313B60, xform);
    *(int *)D_002EF4F4 = xform[12];
    D_002EF4F8 = xform[13];
    D_002EF4FC = xform[14];
    D_002EF500 = xform[15];
    scale = func_00068CF0(*obj, D_002EF4F4, 10);
    _func_00063530(obj, scale);
    D_002F7310 = found;
    return;
  }
  slot = D_002EF508 + D_002F730C * 0x1f8;
fail2:
  func_0005F310(1);
  func_0005CCC0(1);
  slot[0xf8] = 0;
}

void _func_00063BC0(int p){extern int _D_00307D08,_D_00313AF8,_D_00313A94;extern unsigned char _D_002F7314,_D_002F7315;if(*(int*)(p+0x4e0)<=0)return;int d=_D_00307D08;int a=_D_00313AF8;int *c=*(int**)(d+0x10);int x=a*0x18;if(*(short*)((char*)c+x+0x10)==0){a=_D_00313A94;x=a*0x18;if(*(short*)((char*)c+x+0x10)==0)return;}unsigned char v=1;_D_002F7314=v;int *e=*(int**)(d+0x10);a=_D_00313A94;x=a*0x18;if(*(short*)((char*)e+x+0x10)!=0)_D_002F7315=v;}

char func_00063C20(int param)
{
    extern int D_002F7314;
    char m = (*(int*)(param+0x4e0) <= 0);
    m--;
    return m & D_002F7314;
}

void func_00063C40(void) {
    extern char D_002F7314;
    D_002F7314 = 0;
}

char func_00063C50(void) {
    extern char D_002F7315;
    return D_002F7315;
}

void func_00063C60(void) {
    extern char D_002F7315;
    D_002F7315 = 0;
}

// Samples the ground height under the camera at four points around the view and
// updates the stored ground state: each scene object (not under a flagged parent)
// that matches the ground-check table is raycast up and down from the sample point.
void _func_00063C70(void)
{
  struct Vector { float x, y, z, w; };
  struct Matrix { Vector right, up, at, pos; };
  extern char D_002EEEB0, D_002F7318, D_002F7320;
  extern int D_002EEE88, D_00307C04, g_scene, D_00313B60;
  extern int D_002F731C;
  extern int *D_00307C08;
  int node_copy_front_matrix(...);
  int node_get_scene(...);
  int func_0012E680(...);
  char func_0011B020(...);
  __declspec(align(16)) Matrix camera;
  __declspec(align(16)) Matrix object;
  char normal[64];
  Vector hit;
  float x, z;
  int i;

  D_002F7318 = D_002EEEB0;
  D_002F731C = D_002EEE88;
  D_002F7320 = 0;
  for (x = -10.0f; x < 10.0f; x += 20.0f) {
    for (z = -10.0f; z < 10.0f; z += 20.0f) {
      node_copy_front_matrix(D_00313B60, &camera);
      camera.pos.x += camera.at.x * 0.0f;
      camera.pos.y += camera.at.y * 0.0f;
      camera.pos.z += camera.at.z * 0.0f;
      camera.pos.x += x;
      camera.pos.z += z;
      for (i = 0; i < D_00307C04; i++) {
        int *parent = *(int **)(D_00307C08[i] + 0x2c);
        if (parent == 0 || (*(unsigned char *)(*parent + 0x20) & 1) == 0) {
          if (node_get_scene(D_00307C08[i]) == g_scene) {
            node_copy_front_matrix(D_00307C08[i], &object);
            Vector start = camera.pos;
            Vector top = {camera.pos.x, camera.pos.y + 500.0f, camera.pos.z, camera.pos.w};
            Vector bottom = {camera.pos.x, camera.pos.y - 500.0f, camera.pos.z, camera.pos.w};
            func_0012E680(&start, &object.pos);
            func_0012E680(&top, &object.pos);
            func_0012E680(&bottom, &object.pos);
            if (func_0011B020(D_00307C08[i], &start, &top, &hit, 0, normal)) {
              D_002F7318 = 1;
              *(float *)&D_002F731C = hit.y - start.y;
              D_002F7320 = 1;
            }
            if (func_0011B020(D_00307C08[i], &start, &bottom, &hit, 0, normal)) {
              D_002F7318 = 0;
              *(float *)&D_002F731C = 0.0f;
              D_002F7320 = 1;
            }
          }
        }
      }
    }
  }
  if (D_002EEEB0 ^ D_002F7318) {
    D_002EEEB0 = D_002F7318;
    D_002EEE88 = D_002F731C;
  }
}

void func_00063F10(void) {
    extern char D_002EEEB0;
    extern int D_002EEE88;
    extern char D_002F7318;
    extern int D_002F731C;
    D_002F7318 = D_002EEEB0;
    D_002F731C = D_002EEE88;
}

void func_00063F30(void) {
    int func_00122A50(...);
    func_00122A50();
}

void func_00063F40(void) {
    extern int D_002F7324;
    extern int D_002F7328;
    D_002F7324 = 1060320051;
    D_002F7328 = 0;
}

void _func_00063F60(float *v, float a, float b)
{
    extern float D_002F732C, D_002F7330, D_002F7334, D_002F7338, D_002F733C, D_002F7340, D_002F7344;
    if (v) {
        D_002F732C = v[0];
        D_002F7330 = v[1];
        D_002F7334 = v[2];
    } else {
        D_002F732C = 0.0f;
        D_002F7330 = 0.0f;
        D_002F7334 = 0.0f;
    }
    D_002F7338 = a;
    D_002F733C = b;
    D_002F7340 = 0.0f;
    D_002F7344 = 1.0f;
}

extern float D_002F7324, float_0_0, frame_time, D_002EECA4, D_002EECAC, D_001D54E4, D_002F7328, D_001D54E0, float_1_0, D_001D54DC;
float Cos(float);
float Sin(float);
void func_000885F0(void);
