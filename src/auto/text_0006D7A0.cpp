#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

/* 17 functions from 0x0006D7A0 to 0x0006E753, found by Ghidra. */

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

extern int D_002FA004;
extern int D_001D46D8;
extern int D_001D57D4;
extern int D_001D57C8;
extern int D_002F9E10;
extern int D_002F9FA0;
extern int D_001D30FC;
extern int g_nodeRenderCallbacks;
extern int g_meshNodeType;

extern int stricmp_ci(int, int);
extern int func_00110300(int, int, int);
extern int func_0011BDD0(int, int);

#include "sweep.h"

#pragma intrinsic(memcpy, memset)
void func_0006D7A0(SweepObject *self, SweepMatrix *m, SweepQuery *query)
{
  int MatrixStore(...);
  int func_000696A0(SweepVec *, float, SweepList *, SweepObject *);
  int func_0012E590(...);
  int func_0012E5F0(...);
  float func_0012E940(...);
  int func_0006C850(...);
  int func_0012ED20(void *, void *, float);
  int node_copy_front_matrix(...);
  int func_0012F7A0(...);
  float fabs_f(float);
  int func_0012F310(...);
  int matrix_multiply(...);
  bool obb_overlap_test(...);
  int vec3_scale_in_place(void *, float);
  float Vec3Normalize(...);
  float vec3_length_sq(...);
  int func_0012E6D0(...);
  SweepList local;
  SweepVec target;
  SweepMatrix saved;
  SweepVec dir;
  SweepVec rem;
  SweepVec v;
  int depth;
  float len;
  float step;
  SweepList *list;

  query->result = 0;
  MatrixStore(&saved, m);
  list = query->list;
  if (list == 0) {
    func_000696A0(&m->pos, 250.0f, &local, self);
    list = &local;
  } else if (query->flags & 0x200) {
    memcpy(local.entries, list->entries, list->count * sizeof(SweepEntry));
    local.count = list->count;
    list = &local;
  }
  v.x = 0.0f;
  v.y = 0.0f;
  v.z = 0.0f;
  if (query->flags & 8)
    func_0012E590(&v, &query->delta);
  func_0012E5F0(&target, &v, &m->pos);
  depth = query->depth;
  if (depth == 0)
    depth = 5;
  len = func_0012E940(&v);
  if (len > 0.01f) {
    int n;
    int j;
    func_0012ED20(&dir, &v, 1.0f / len);
    if (query->flags & 0x200) {
      SweepMatrix inverse;
      SweepMatrix objMtx;
      SweepMatrix mtx;
      SweepVec objPos;
      SweepVec4 offset;
      SweepVec4 center;
      SweepVec box;
      int i;
      step = self->size[1];
      node_copy_front_matrix(self->frame, &mtx);
      center = self->center;
      center.y += v.y * 0.5f;
      func_0012F7A0(&center, &mtx);
      mtx.SetPos(center);
      box = *(SweepVec *)self->size;
      box.y += fabs_f(v.y * 0.5f);
      func_0012F310(&inverse, &mtx);
      for (i = 0; i < list->count; i++) {
        if (list->entries[i].obj) {
          objPos = list->entries[i].obj->pos;
          node_copy_front_matrix(list->entries[i].obj->frame, &objMtx);
          offset = list->entries[i].obj->offset;
          func_0012F7A0(&offset, &objMtx);
          objMtx.SetPos(offset);
          matrix_multiply(&mtx, &objMtx, &inverse);
          if (!obb_overlap_test(&box, &mtx, &objPos)) {
            list->entries[i] = list->entries[list->count - 1];
            list->count--;
            i--;
          }
        }
      }
    } else {
      float *size = self->size;
      float least = size[0];
      int i = 1;
      do {
        if (least > size[i])
          least = size[i];
        i++;
      } while (i != 3);
      step = least;
    }
    vec3_scale_in_place(&dir, step);
    n = (int)(len / step);
    Vec3Normalize(&rem, &v);
    vec3_scale_in_place(&rem, len - n * step);
    for (j = 0; j != n + 1; j++) {
      SweepVec delta;
      SweepParams p;
      if (j < n) {
        delta = dir;
      } else {
        delta = rem;
        if (vec3_length_sq(&rem) == 0.0f)
          continue;
      }
      p.size = *(SweepVec *)self->size;
      p.center = self->center;
      p.mtx = m;
      p.mask = query->mask;
      p.delta = delta;
      p.owner = self;
      p.list = list;
      p.base = self->base;
      p.depth = depth;
      p.hit = false;
      func_0006C850(query, &p);
      if (p.hit)
        query->result |= 0x20;
      if (query->result & 1)
        break;
    }
  } else {
    SweepParams p;
    memset(&p, 0, sizeof(p));
    p.size = *(SweepVec *)self->size;
    p.owner = self;
    p.center = self->center;
    p.mtx = m;
    p.mask = query->mask;
    p.list = list;
    p.base = self->base;
    p.depth = depth;
    p.hit = false;
    func_0006C850(query, &p);
    if (p.hit)
      query->result |= 0x20;
  }
  query->result |= 0x40;
  if (query->result & 0x20) {
    *m = saved;
    query->result -= 0x40;
  } else {
    func_0012E6D0(&query->moved, &m->pos, &target);
    if (!(vec3_length_sq(&query->moved) > 0.01f))
      query->result -= 0x40;
  }
  query->flags = 0;
}

/* 17 functions from 0x0006D7A0 to 0x0006E753, found by Ghidra. */


extern int D_002FA004;
extern int D_001D46D8;
extern int D_001D57D4;
extern int D_001D57C8;
extern int D_002F9E10;
extern int D_002F9FA0;
extern int D_001D30FC;
extern int g_nodeRenderCallbacks;
extern int g_meshNodeType;

extern int stricmp_ci(int, int);
extern int func_00110300(int, int, int);
extern int func_0011BDD0(int, int);

#pragma intrinsic(memcpy, memset)

/* 17 functions from 0x0006D7A0 to 0x0006E753, found by Ghidra. */

extern int D_002FA004;
extern int D_001D46D8;
extern int D_001D57D4;
extern int D_001D57C8;
extern int D_002F9E10;
extern int D_002F9FA0;
extern int D_001D30FC;
extern int g_nodeRenderCallbacks;
extern int g_meshNodeType;

extern int stricmp_ci(int, int);
extern int func_00110300(int, int, int);
extern int func_0011BDD0(int, int);

#pragma intrinsic(memcpy, memset)

/* 17 functions from 0x0006D7A0 to 0x0006E753, found by Ghidra. */

static int D_002F9C00;
extern int D_002F9C04;

extern int D_002FA004;
extern int D_001D46D8;
extern int D_001D57D4;
extern int D_001D57C8;
extern int D_002F9E10;
extern int D_002F9FA0;
extern int D_001D30FC;
extern int g_nodeRenderCallbacks;
extern int g_meshNodeType;

extern int stricmp_ci(int, int);
extern int func_00110300(int, int, int);
extern int func_0011BDD0(int, int);

#pragma intrinsic(memcpy, memset)

static __declspec(noinline) int func_0006DEA0(const char *key)
{
  extern int D_002F9C04;
  int func_0013F2E9(...);
  int *p = (int *) D_002F9C04;
  while (p)
  {
    if (func_0013F2E9(key, ((const char **) p[2])[3]) == 0)
      return *p;
    p = (int *) p[4];
  }
  return 0;
}

static __declspec(noinline) unsigned int func_0006DEE0(const char *name)
{
  extern unsigned int D_002F9C10;
  extern char D_002F8300[][0x40];
  int func_0013F2E9(...);
  unsigned int i = 0;
  for (; i < D_002F9C10; ++i) {
    if (func_0013F2E9(name, D_002F8300[i]) == 0)
      break;
  }
  return i;
}

#pragma intrinsic(strcpy)
static __declspec(noinline) unsigned int func_0006DF20(const char *name)
{
  extern unsigned int D_002F9C10;
  extern char D_002F8300[][0x40];
  int func_0013F2E9(...);
  unsigned int i;
  for (i = 0; i < D_002F9C10; i++) {
    if (func_0013F2E9(name, D_002F8300[i]) == 0)
      return i;
  }
  strcpy(D_002F8300[D_002F9C10], name);
  return D_002F9C10++;
}

void func_0006DF80(void)
{
    extern int D_002F9C04, D_002F9C00, D_002F9C08;
    extern unsigned int D_002F9C18[];
    extern unsigned char D_00310781[];
#define D_00310780 ((unsigned char (*)[0x2b4])(D_00310781 - 1))
    int i, j;
    D_002F9C04 = 0;
    for (i = 0, j = 0; i < 7 * 18; i += 18, j++) {
        D_002F9C18[i + 1] = D_00310780[j][0] >> 2; D_002F9C18[i + 0] = D_00310780[j][0] & 3;
        D_002F9C18[i + 3] = D_00310780[j][1] >> 2; D_002F9C18[i + 2] = D_00310780[j][1] & 3;
        D_002F9C18[i + 5] = D_00310780[j][2] >> 2; D_002F9C18[i + 4] = D_00310780[j][2] & 3;
        D_002F9C18[i + 7] = D_00310780[j][3] >> 2; D_002F9C18[i + 6] = D_00310780[j][3] & 3;
        D_002F9C18[i + 9] = D_00310780[j][4] >> 2; D_002F9C18[i + 8] = D_00310780[j][4] & 3;
        D_002F9C18[i + 11] = D_00310780[j][5] >> 2; D_002F9C18[i + 10] = D_00310780[j][5] & 3;
        D_002F9C18[i + 13] = D_00310780[j][6] >> 2; D_002F9C18[i + 12] = D_00310780[j][6] & 3;
        D_002F9C18[i + 15] = D_00310780[j][7] >> 2; D_002F9C18[i + 14] = D_00310780[j][7] & 3;
        D_002F9C18[i + 17] = D_00310780[j][8] >> 2; D_002F9C18[i + 16] = D_00310780[j][8] & 3;
    }
    D_002F9C00 = 0;
    D_002F9C08 = -1;
}

void func_0006E060(void)
{
    extern int D_002F9C04, D_00313B54, D_002F9C1C, D_002F9C18;
    int object_deactivate(...), object_activate(...);

    for (int *p = (int *)D_002F9C04; p; p = (int *)p[4]) {
        int offset = ((D_00313B54 - 3) * 9 + p[0]) * 8;
        if (p[1] == *(int *)((char *)&D_002F9C1C + offset) &&
            *(int *)((char *)&D_002F9C18 + offset) == 1) {
            if (p[2])
                object_deactivate(p[2]);
        } else {
            if (p[2])
                object_activate(p[2]);
        }
    }
}

void func_0006E0C0(void)
{
  extern int D_002F9C04;
  int heap_free(...);
  extern undefined4 D_002F9C10;
  int iVar1;
  int iVar2;
  
  iVar2 = D_002F9C04;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x10);
    heap_free(iVar2);
    iVar2 = iVar1;
  }
  D_002F9C04 = 0;
  D_002F9C10 = 0;
  return;
}

void func_0006E100(int index, char *name, char *key)
{
  int func_00116A90(int, int, int);
  int find_object_by_name(char *);
  int *entry = (int *) func_00116A90(0x14, 1, 1);
  entry[0] = index;
  entry[1] = func_0006DF20(key);
  entry[2] = find_object_by_name(name);
  entry[4] = D_002F9C04;
  entry[3] = D_002F9C00;
  D_002F9C04 = (int) entry;
  D_002F9C00++;
}

void func_0006E160(int a0, int a1) {
    extern int D_002F9C08;
    extern int D_002F9C0C;
    D_002F9C08 = a0;
    D_002F9C0C = a1;
}

void func_0006E180(int idx, int name)
{
    struct Slot { int set, id; };
    extern int D_002F9C04, D_00313B54, D_002F9C1C, D_002F9C18;
    extern char D_002EEFD0;
    extern int D_001D57BC, D_001D57B0;
    int object_deactivate(...);
    int object_get_property(...);
    int func_000F9C00(...);
    int *p;
    int id;
#define SLOTS ((Slot (*)[9])&D_002F9C18)
    if (SLOTS[D_00313B54 - 3][idx].set == 0) {
        id = func_0006DEE0((const char *)name);
        SLOTS[D_00313B54 - 3][idx].id = id;
        SLOTS[D_00313B54 - 3][idx].set = 1;
        for (p = (int *)D_002F9C04; p; p = (int *)p[4]) {
            if (p[0] == idx && p[1] == id) {
                int obj = p[2];
                if (obj) {
                    object_deactivate(obj);
                    if (idx == 0 || idx == 1) {
                        int *v = (int *)object_get_property(obj, &D_001D57BC, 0);
                        if (v && *v == 0x3f800000)
                            D_002EEFD0 = 1;
                        func_000F9C00(obj, &D_001D57B0);
                    }
                }
                return;
            }
        }
    }
}

void func_0006E240(const char *a) { int func_0006DEA0(const char *key); extern int D_00313B54; extern int D_002F9C18; extern unsigned short D_00310776; int i=func_0006DEA0(a);int row=D_00313B54-3;*(int*)((char*)&D_002F9C18+(i+row*9)*8)=2;*(unsigned short*)((char*)&D_00310776+row*0x2b4)|=(unsigned short)(1<<i);}

void func_0006E280(void){extern int D_002F9C08,D_002F9C0C;int func_0006E180(...);int value=D_002F9C08;if(value!=-1){func_0006E180(value,D_002F9C0C);D_002F9C08=-1;}}

void func_0006E2B0(void) {
    extern int D_002FA004;
    D_002FA004 = 0;
}

extern int D_002FA004;
extern int D_001D46D8;
extern int D_001D57D4;
extern int D_001D57C8;
extern int D_002F9E10;
extern int D_002F9FA0;
extern int D_001D30FC;
extern int stricmp_ci(int, int);
extern int func_00110300(int, int, int);

void func_0006E2C0(int p)
{
  if (D_002FA004 != 100) {
    if (stricmp_ci((int)&D_001D46D8, *(int *)(p + 0xc)) &&
        stricmp_ci((int)&D_001D57D4, *(int *)(p + 0xc)) &&
        stricmp_ci((int)&D_001D57C8, *(int *)(p + 0xc))) {
      ((int *)&D_002F9E10)[D_002FA004] = *(int *)(p + 0x2c);
      ((char *)&D_002F9FA0)[D_002FA004] = 0;
      D_002FA004++;
      return;
    }
    ((int *)&D_002F9E10)[D_002FA004] = func_00110300(*(int *)(p + 0x2c), (int)&D_001D30FC, 0);
    ((char *)&D_002F9FA0)[D_002FA004] = 2;
    D_002FA004++;
  }
}

void func_0006E360(int p)
{
    unsigned int idx = *(unsigned char *)(p + 0x22);
    int **n;
    if ((&g_nodeRenderCallbacks)[idx * 7] != 0 && idx == g_meshNodeType) {
        int r = func_0011BDD0(*(int *)(p + 0xe0), 0);
        if (r) {
            *(int *)(*(int *)(*(int *)(r + 8) + 0x28) + 0x10) = 1;
            *(int *)(*(int *)(*(int *)(r + 8) + 0x28) + 0x14) = 1;
            *(int *)(*(int *)(*(int *)(r + 8) + 0x28) + 0x5c) = 2;
            --*(short *)(*(int *)(p + 0xe0) + 0x2a);
        }
    }
    for (n = *(int ***)(p + 0x28); n; n = (int **)n[3])
        func_0006E360((int)n[0]);
}

/* Updates each live object in the table D_002F9E10 (count D_002FA004) by its
   state byte: moves a state-0 or state-2 object's animation on, then turns the
   objects that are still in a state-1 or state-3 pose to face the reference
   node D_00313B60 and applies the result. */
void _func_0006E3F0(void)
{
    extern int D_00313B60;
    extern float D_001D286C, D_001E3CCC;
    int func_0010FC60(...);
    int node_get_front_matrix(...);
    double func_00131610(...);
    int func_0012F120(float *);
    int matrix_set_euler_rotation(float *, float, float, float);
    int node_copy_front_matrix(...);
    int node_set_matrix(...);
    void func_0006E360(int);
    int func_00110140(...);
    int MatrixMultiplyInPlace(...);
    int func_0010FF70(...);
    unsigned int i;
    unsigned char *state = (unsigned char *)&D_002F9FA0;

    for (i = 0; i < (unsigned int)D_002FA004; i++) {
        int obj = ((int *)&D_002F9E10)[i];
        if (obj != 0) {
            int anim = **(int **)(**(int **)(obj + 0x2c) + 0x2c);
            switch (state[i]) {
            case 2:
                func_0010FC60(anim);
                state[i] = 3;
                break;
            case 0:
                func_0010FC60(anim);
                state[i] = 1;
                break;
            }
            if ((*(unsigned char *)(obj + 0x20) & 1) == 0) {
                int ref_node;
                float yaw;
                struct { float x, y, z, w; } pos;
                __declspec(align(16)) float rot[16];
                __declspec(align(16)) float pose[16];

                if (state[i] == 1) {
                    node_get_front_matrix(D_00313B60, &ref_node);
                    yaw = func_00131610(*(int *)(ref_node + 0x20), *(int *)(ref_node + 0x28)) + D_001D286C;
                    func_0012F120(rot);
                    matrix_set_euler_rotation(rot, 0, yaw, 0);
                    node_copy_front_matrix(obj, pose);
                    pose[0] = rot[0];
                    pose[1] = rot[1];
                    pose[2] = rot[2];
                    pose[4] = rot[4];
                    pose[5] = rot[5];
                    pose[6] = rot[6];
                    pose[8] = rot[8];
                    pose[9] = rot[9];
                    pose[10] = rot[10];
                    node_set_matrix(obj, pose, 0);
                } else if (state[i] == 3 && (*(unsigned char *)(anim + 0x20) & 1) == 0) {
                    float yaw_delta;

                    func_0006E360(obj);
                    node_get_front_matrix(D_00313B60, &ref_node);
                    yaw = -func_00131610(*(int *)(ref_node + 0x20), *(int *)(ref_node + 0x28));
                    node_get_front_matrix(**(int **)(obj + 0x2c), &ref_node);
                    yaw_delta = -func_00131610(*(int *)(ref_node + 0x20), *(int *)(ref_node + 0x28));
                    yaw_delta -= yaw;
                    yaw = D_001E3CCC + yaw_delta;
                    func_00110140(obj, &pos);
                    func_0012F120(rot);
                    rot[12] = -pos.x;
                    rot[13] = -pos.y;
                    rot[14] = -pos.z;
                    func_0012F120(pose);
                    matrix_set_euler_rotation(pose, 0, yaw, 0);
                    MatrixMultiplyInPlace(rot, pose);
                    rot[12] += pos.x;
                    rot[13] += pos.y;
                    rot[14] += pos.z;
                    func_0010FF70(obj, rot);
                }
            }
        }
    }
}

extern "C" void render_disable_lights(void);
extern "C" void render_apply_material(int *);
extern "C" void draw_screen_quad(int, int, float, float, float *, float *, float *, float);
extern "C" void func_000688D0(void);
extern "C" float D_002FA010;
extern "C" float float_1_0;
void func_0006E680(void)
{
    extern float D_002FA010;
    void render_disable_lights(void);
    void render_apply_material(int *);
    void draw_screen_quad(int, int, float, float, float *, float *, float *, float);
    void func_000688D0(void);
    float scale[2];
    float pos[2];
    float color[4];
    int state[21];
    pos[0] = 0.0f;
    pos[1] = 0.0f;
    scale[0] = 1.0f;
    scale[1] = 1.0f;
    render_disable_lights();
    state[0] = 0;
    state[1] = 0;
    state[2] = 0;
    state[6] = 0;
    state[10] = 4;
    state[11] = 5;
    state[12] = 0;
    state[18] = 6;
    state[17] = 0;
    state[19] = 2;
    render_apply_material(state);
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = D_002FA010;
    if (D_002FA010 > 1.0f)
        color[3] = 1.0f;
    draw_screen_quad(0, 0, 640.0f, 480.0f, pos, scale, color, 1.0f);
    func_000688D0();
}

extern int D_002FA004;
extern int D_001D46D8;
extern int D_001D57D4;
extern int D_001D57C8;
extern int D_002F9E10;
extern int D_002F9FA0;
extern int D_001D30FC;
extern int g_nodeRenderCallbacks;
extern int g_meshNodeType;

extern int g_nodeRenderCallbacks;
extern int g_meshNodeType;

typedef struct {
    unsigned char pad1[0x22];
    unsigned char val2;
    unsigned char pad2[0x28];
    void* ptr3;
    unsigned char pad3[0xE0];
    void* ptr4;
} S_D_0006E360_arg0;
extern int stricmp_ci(int, int);
extern int func_00110300(int, int, int);
extern int D_002FA004;
extern int D_001D46D8;
extern int D_001D57D4;
extern int D_001D57C8;
extern int D_002F9E10;
extern int D_002F9FA0;
extern int D_001D30FC;
extern int g_nodeRenderCallbacks;
extern int g_meshNodeType;

extern int g_nodeRenderCallbacks;
extern int g_meshNodeType;
extern int func_0011BDD0(int, int);
