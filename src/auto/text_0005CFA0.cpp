/* 15 functions from 0x0005CFA0 to 0x0005DE21, found by Ghidra. */
#include "common.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include "ghidra.h"

static float D_002EEE44;

struct __declspec(align(16)) FadeVec { float x, y, z, w; };
struct FadeMat { FadeVec right, up, at, pos; };
struct FadeModel { char pad00[0x2a]; short refs; };
struct FadeSkin { char pad00[0x38]; int srcBlend, dstBlend; char pad40[0x14]; int zwrite; char pad58[8]; float alpha; };
struct FadeObj {
  FadeVec pos; float box[4]; char pad20[0xb0]; unsigned char flags; char padD1[0xf];
  FadeModel *model; char padE4[0x44]; unsigned int skinCount; FadeSkin *skins;
};
struct FadeNode { FadeNode *next, *prev; FadeObj *obj; };
extern FadeNode *D_002EEE50;
int func_0011C3E0(...);
int func_00116A90(...);

inline void FadeRemove(FadeNode *&head, FadeNode *node)
{
  if (!node) node = head;
  if (node == head) head = node->next;
  func_0011C3E0(node);
}

inline void FadePush(FadeNode *&head, FadeNode *node)
{
  if (head) {
    head->prev = node;
    node->next = head;
  }
  head = node;
}

inline FadeNode *FadeCreate(FadeObj *obj)
{
  FadeNode *node = (FadeNode *)func_00116A90(0xc, 1, 0);
  node->obj = obj;
  node->prev = 0;
  node->next = 0;
  return node;
}

/* Fade pass for objects that stand between the camera and the player: while the level is in camera mode 1, objects that block the view fade toward transparent and are pushed onto the faded list; objects that are no longer blocking fade back in and are dropped from the list when fully opaque. */
void func_0005CFA0(void)
{
  extern char D_002EEE54;
  extern int D_002EED64, D_002EEC00;
  extern FadeObj *D_00313B60;
  static FadeObj **D_002EEF74;
  extern unsigned int D_002EEF78;
  void node_copy_front_matrix(FadeObj *, FadeMat *);
  void node_get_front_matrix(FadeObj *, FadeMat **);
  void vec3_world_to_local(FadeVec *, FadeVec *, FadeMat *);
  void vec3_sub_in_place(FadeVec *, FadeObj *);
  int func_0011BDD0(FadeModel *, int);
  bool func_0011B020(FadeObj *, FadeVec *, FadeVec *, FadeVec *, int, int);
  bool segment_clip_aabb(FadeVec *, FadeVec *, float *, FadeVec *);
  void mesh_create_material_copies(FadeObj *);
  void mesh_free_material_copies(FadeObj *);
  int heap_free(...);
  static FadeNode *D_002EEE50;
  FadeMat m;
  FadeNode *faded = 0;
  unsigned int i, j;
  FadeNode *node;

  if (D_002EEE54) {
    if (D_002EED64 && D_002EEC00 == 1) {
      FadeVec cam, target;
      node_copy_front_matrix(D_00313B60, &m);
      cam = m.pos;
      node_copy_front_matrix(*(FadeObj **)(D_002EED64 + 0x2c), &m);
      target.x = m.pos.x;
      target.y = m.pos.y + 130.0f;
      target.z = m.pos.z;
      target.w = m.pos.w;
      for (i = 0; i < D_002EEF78; i++) {
        FadeObj *obj = D_002EEF74[i];
        if (func_0011BDD0(obj->model, 0)) {
          if (D_002EEF74[i]->flags & 2) {
            FadeMat *mat;
            FadeVec from, to, hit;
            bool r;
            node_get_front_matrix(D_002EEF74[i], &mat);
            vec3_world_to_local(&from, &cam, mat);
            vec3_world_to_local(&to, &target, mat);
            bool tree = *(int *)(func_0011BDD0(obj->model, 0) + 0xc) != 0;
            obj->model->refs--;
            if (tree) {
              r = func_0011B020(D_002EEF74[i], &from, &to, &hit, 0, 0);
            } else {
              vec3_sub_in_place(&from, D_002EEF74[i]);
              vec3_sub_in_place(&to, D_002EEF74[i]);
              r = segment_clip_aabb(&from, &to, D_002EEF74[i]->box, &hit);
            }
            if (r) {
              for (node = D_002EEE50; node; node = node->next) {
                if (D_002EEF74[i] == node->obj && obj->skinCount) {
                  float alpha = obj->skins[0].alpha;
                  if (alpha > 0.5f)
                    alpha -= 0.02f;
                  for (j = 0; j < obj->skinCount; j++)
                    obj->skins[j].alpha = alpha;
                  FadeRemove(D_002EEE50, node);
                  FadePush(faded, node);
                  break;
                }
              }
              if (!node && !obj->skinCount) {
                mesh_create_material_copies(D_002EEF74[i]);
                if (obj->skinCount) {
                  FadePush(faded, FadeCreate(D_002EEF74[i]));
                  for (j = 0; j < obj->skinCount; j++) {
                    if (obj->skins[j].dstBlend == 0) {
                      obj->skins[j].srcBlend = 10;
                      obj->skins[j].dstBlend = 11;
                      obj->skins[j].alpha = 0.98f;
                      obj->skins[j].zwrite = 0;
                    }
                  }
                }
              }
            }
          }
          obj->model->refs--;
        }
      }
    }
    while (D_002EEE50) {
      node = D_002EEE50;
      FadeRemove(D_002EEE50, node);
      FadeObj *obj = node->obj;
      if (obj->skinCount) {
        if (obj->skins[0].alpha >= 1.0f) {
          mesh_free_material_copies(obj);
          func_0011C3E0(node);
          heap_free(node);
        } else {
          float alpha = obj->skins[0].alpha + 0.02f;
          for (j = 0; j < obj->skinCount; j++)
            obj->skins[j].alpha = alpha;
          FadePush(faded, node);
        }
      }
    }
    D_002EEE50 = faded;
  }
}

void func_0005D3F0(void) {
    int func_00063780(...);
    func_00063780();
}

void func_0005D400(void) {
    int func_00063360(...);
    func_00063360();
}

void _func_0005D410(int a, int *b, int *c)
{
  extern int D_002EEDB0, D_002EEDB4, D_002EEDB8, D_002EEDBC, D_002EED04, D_002EED08, D_002EED0C, D_002EED10;
  extern float D_002EEE48, D_002EEE44;
  *(int *)&D_002EEE48 = a;
  D_002EEDB0 = b[0];
  D_002EEDB4 = b[1];
  D_002EEDB8 = b[2];
  D_002EEDBC = b[3];
  D_002EED04 = c[0];
  D_002EED08 = c[1];
  D_002EED0C = c[2];
  D_002EEE44 = 0.0f;
  D_002EED10 = c[3];
}

void _func_0005D480(int param_1, int *param_2, int *param_3)
{
    extern float D_002EEE44, frame_time, D_002EEE48;
    extern char D_002EED04, D_002EEDB0;
    extern void func_0012ED80(int *, char *, int *, float);
    extern void func_0012F120(int);
    extern void vec3_sub(int, int *, int *);
    extern float func_0012EA60(int);
    extern void vec3_cross(int, int *, int);
    int a[4];
    int b[4];
    float up[4];
    float f;

    D_002EEE44 = frame_time + D_002EEE44;
    if (D_002EEE48 != 0.0f && (f = D_002EEE44 / D_002EEE48) < 1.0f) {
        func_0012ED80(a, &D_002EED04, param_3, f);
        func_0012ED80(b, &D_002EEDB0, param_2, f);
    } else {
        a[0] = param_3[0];
        a[1] = param_3[1];
        a[2] = param_3[2];
        b[0] = param_2[0];
        b[1] = param_2[1];
        b[2] = param_2[2];
        D_002EEE48 = 0.0f;
    }
    up[0] = 0.0f;
    up[1] = 1.0f;
    up[2] = 0.0f;
    up[3] = 0.0f;
    func_0012F120(param_1);
    vec3_sub(param_1 + 0x20, b, a);
    func_0012EA60(param_1 + 0x20);
    vec3_cross(param_1, (int *)up, param_1 + 0x20);
    func_0012EA60(param_1);
    vec3_cross(param_1 + 0x10, (int *)(param_1 + 0x20), param_1);
    func_0012EA60(param_1 + 0x10);
    *(int *)(param_1 + 0x30) = a[0];
    *(int *)(param_1 + 0x34) = a[1];
    *(int *)(param_1 + 0x38) = a[2];
}

void func_0005D5D0(int *param_1)
{
  void vec3_sub(void *out, int a, int b);
  extern void vec3_cross(int, int *, int);
  extern float func_0012EA60(int);
  int *piVar1;
  int iVar2;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  iVar2 = *param_1;
  piVar1 = param_1 + 1;
  vec3_sub((void *)(local_c), (int)(iVar2 + 0x10), (int)(iVar2));
  vec3_sub((void *)(local_18), (int)(iVar2 + 0x20), (int)(iVar2));
  vec3_cross((int)(piVar1), (int *)(local_c), (int)(local_18));
  func_0012EA60((int)(piVar1));
  vec3_sub((void *)(local_24), (int)(*param_1), (int)(*param_1 + 0x10));
  vec3_cross((int)(param_1 + 5), (int *)(local_24), (int)(piVar1));
  vec3_sub((void *)(local_24), (int)(*param_1 + 0x10), (int)(*param_1 + 0x20));
  vec3_cross((int)(param_1 + 9), (int *)(local_24), (int)(piVar1));
  vec3_sub((void *)(local_24), (int)(*param_1 + 0x20), (int)(*param_1));
  vec3_cross((int)(param_1 + 0xd), (int *)(local_24), (int)(piVar1));
  return;
}

extern float float_0_0;
void vec3_sub(void *out, int a, int b);
float func_0012E8C0(void *a, void *b);
bool _func_0005D690(int *p, int q)
{
    float c;
    float b;
    char tmp[12];
    float a;
    vec3_sub(tmp, q, *p);
    a = func_0012E8C0(tmp, p + 5);
    vec3_sub(tmp, q, *p + 0x10);
    b = func_0012E8C0(tmp, p + 9);
    vec3_sub(tmp, q, *p + 0x20);
    c = func_0012E8C0(tmp, p + 13);
    if ((a <= float_0_0 && b <= float_0_0 && c <= float_0_0)
        || (a >= float_0_0 && b >= float_0_0 && c >= float_0_0))
        return true;
    return false;
}

extern void vec3_scale(void *, void *, float);
extern void vec3_add_to(void *, void *);
extern void vec3_scale_in_place(void *, float);
extern float vec3_length(void *);
extern void func_0005D5D0(int *);
extern bool _func_0005D690(int *p, int q);
extern float float_1_0;
/* Finds where a moving point (the first vector of the triangle `tri`, which holds
   three vertex pointers) meets the triangle's three edges and writes the nearest hit
   to `out`. If no edge is crossed, `out` gets the vertex nearest to the start. */
void _func_0005D780(int *tri, int *out)
{
    float edge[4];
    char hit;
    float param, dist, len0, len1, len2;
    int *src;

    func_0005D5D0(tri);
    param = func_0012E8C0((void *)*tri, tri + 1);
    vec3_scale(out, tri + 1, param);
    if (!_func_0005D690(tri, (int)out)) {
        hit = 0;
        vec3_sub(edge, *tri, *tri + 0x10);
        dist = func_0012E8C0(edge, (void *)(*tri + 0x10));
        param = -(dist / func_0012E8C0(edge, edge));
        if (param >= float_0_0 && param <= float_1_0) {
            vec3_scale(out, edge, param);
            vec3_add_to(out, (void *)(*tri + 0x10));
            hit = 1;
        }
        vec3_sub(edge, *tri + 0x10, *tri + 0x20);
        dist = func_0012E8C0(edge, (void *)(*tri + 0x20));
        param = -(dist / func_0012E8C0(edge, edge));
        if (param >= float_0_0 && param <= float_1_0) {
            if (!hit) {
                vec3_scale(out, edge, param);
                vec3_add_to(out, (void *)(*tri + 0x20));
                hit = 1;
            } else {
                vec3_scale_in_place(edge, param);
                vec3_add_to(edge, (void *)(*tri + 0x20));
                if (vec3_length(out) > vec3_length(edge)) {
                    out[0] = ((int *)edge)[0]; out[1] = ((int *)edge)[1]; out[2] = ((int *)edge)[2];
                }
            }
        }
        vec3_sub(edge, *tri + 0x20, *tri);
        dist = func_0012E8C0(edge, (void *)*tri);
        param = -(dist / func_0012E8C0(edge, edge));
        if (param >= float_0_0 && param <= float_1_0) {
            if (!hit) {
                vec3_scale(out, edge, param);
                vec3_add_to(out, (void *)*tri);
                return;
            } else {
                vec3_scale_in_place(edge, param);
                vec3_add_to(edge, (void *)*tri);
                if (vec3_length(out) > vec3_length(edge)) {
                    out[0] = ((int *)edge)[0]; out[1] = ((int *)edge)[1]; out[2] = ((int *)edge)[2];
                }
            }
        }
        if (!hit) {
            len0 = vec3_length((void *)*tri);
            len1 = vec3_length((void *)(*tri + 0x10));
            len2 = vec3_length((void *)(*tri + 0x10));
            if (len0 < len1 && len0 < len2) {
                src = (int *)*tri;
                out[0] = src[0]; out[1] = src[1]; out[2] = src[2];
            } else if (len1 < len2) {
                src = (int *)(*tri + 0x10);
                out[0] = src[0]; out[1] = src[1]; out[2] = src[2];
            } else {
                src = (int *)(*tri + 0x20);
                out[0] = src[0]; out[1] = src[1]; out[2] = src[2];
            }
        }
    }
}

extern float _D_001D2BC0;
extern float _D_002EEE80;
void _func_0005DA70(float value)
{
    double result = value;
    result = result * _D_001D2BC0;
    _D_002EEE80 = (float)result;
}
