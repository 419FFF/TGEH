/* 13 functions from 0x0005C0F0 to 0x0005CF9A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct CameraVec { float x,y,z,w; };
struct CameraPoint { float x,y,z; };
struct CameraBits { unsigned int x,y,z; };
struct CameraMotion {
    CameraPoint velocity;
    int unk_0c;
    unsigned int objectCount;
    void **objects;
    unsigned char stopped;
};
struct CameraTriangle {
    CameraVec vertices[3];
    char unk_30[16];
};

void vec3_sub(CameraPoint *, const void *, const void *);
void vec3_cross(CameraPoint *, CameraPoint *, CameraPoint *);
float func_0012EA60(CameraPoint *);
static inline void triangle_normal(CameraPoint *normal, const CameraVec *a, const CameraVec *b, const CameraVec *c)
{
    CameraPoint edgeA, edgeB;
    vec3_sub(&edgeA, b, a);
    vec3_sub(&edgeB, c, a);
    vec3_cross(normal, &edgeA, &edgeB);
    func_0012EA60(normal);
}
static inline CameraPoint triangle_plane_normal(const CameraVec *a, const CameraVec *b, const CameraVec *c)
{
    CameraPoint edgeA, edgeB, normal;
    vec3_sub(&edgeA, b, a);
    vec3_sub(&edgeB, c, a);
    vec3_cross(&normal, &edgeA, &edgeB);
    func_0012EA60(&normal);
    return normal;
}
static inline bool keep_nearest(float distance, int candidate, float *nearest, int *index)
{
    if (distance < *nearest && distance > 0.0f) {
        *nearest = distance;
        *index = candidate;
        return true;
    }
    return false;
}
float func_0012E8C0(CameraPoint *, CameraPoint *);
struct CameraHit { CameraPoint point; int index; };
static __forceinline CameraHit find_nearest(CameraTriangle *triangles, unsigned int count, CameraBits *position, float range,
                                            CameraPoint *normal, CameraPoint *delta, CameraPoint *edgeA, CameraPoint *edgeB)
{
    CameraHit hit;
    float nearest = range;
    hit.index = -1;
    for (unsigned int j = 0; j < count; ++j) {
        CameraVec *last = &triangles[j].vertices[2];
        vec3_sub(edgeA, last - 1, &triangles[j]);
        vec3_sub(edgeB, last, &triangles[j]);
        vec3_cross(normal, edgeA, edgeB);
        func_0012EA60(normal);
        vec3_sub(delta, position, &triangles[j]);
        float distance = func_0012E8C0(delta, normal);
        if (distance < nearest && distance > 0.0f) {
            nearest = distance;
            hit.index = j;
        }
    }
    return hit;
}
struct CameraNearest { CameraPoint point; volatile int index; };
static __forceinline int find_nearest_index(CameraTriangle *triangles, unsigned int count, CameraBits *position, float range,
                                            CameraPoint *normal, CameraPoint *delta, CameraPoint *edgeA, CameraPoint *edgeB)
{
    CameraNearest hit;
    float nearest = range;
    hit.index = -1;
    for (unsigned int j = 0; j < count; ++j) {
        CameraVec *last = &triangles[j].vertices[2];
        vec3_sub(edgeA, last - 1, &triangles[j]);
        vec3_sub(edgeB, last, &triangles[j]);
        vec3_cross(normal, edgeA, edgeB);
        func_0012EA60(normal);
        vec3_sub(delta, position, &triangles[j]);
        float distance = func_0012E8C0(delta, normal);
        if (distance < nearest && distance > 0.0f) {
            nearest = distance;
            hit.index = j;
        }
    }
    return hit.index;
}
static inline void point_set(CameraPoint *p, float x, float y, float z)
{
    p->x = x;
    p->y = y;
    p->z = z;
}

#pragma optimize("y", on)
// Moves the camera's position out of the level's collision triangles: gathers
// the triangles near the camera (up to 10 bounces), pushes the point back out
// of the nearest one by the camera radius, and stops the motion on a floor hit.
void func_0005C0F0(CameraMotion *motion, CameraBits *position, float radius)
{
  void func_0012F120(void *);
  void func_00112FA0(CameraPoint *, float);
  void node_copy_front_matrix(void *, void *);
  void func_0011AF80(void *, void *, float, void *);
  void vec3_scale(CameraPoint *, CameraPoint *, float);
  void vec3_add_to(CameraBits *, CameraPoint *);
  void vec3_scale_in_place(CameraPoint *, float);
  void vec3_sub_in_place(CameraPoint *, CameraPoint *);
  float fabs_f(float);
  float vec3_length_sq(CameraPoint *);
  extern unsigned char D_0032F720;
  extern unsigned char D_0032F728;
  extern unsigned char D_0032F730;
  extern unsigned int D_0032F724;
  extern unsigned int D_0032F718;
  extern unsigned int D_0032F71C;
  extern unsigned int D_0032F714;
  extern unsigned int D_0032F72C;
  extern float D_0032F73C;
  extern float D_0032F738;
  extern float D_0032F734;
  extern float D_0032F740;
  extern CameraTriangle *D_0032F710;
  extern CameraTriangle *D_00313B1C;
  __declspec(align(16)) float query[16];
  CameraPoint extent;
  unsigned int tries = 0;
  CameraTriangle *triangles;
  unsigned int count;
  unsigned int i;
  int again;

  func_0012F120(query);
  do
  {
    again = 0;
    D_0032F720 = 1;
    D_0032F724 = 50;
    D_0032F728 = 0;
    D_0032F72C = 0;
    D_0032F730 = 0;
    D_0032F710 = D_00313B1C;
    D_0032F718 = 1000;
    D_0032F71C = 64;
    D_0032F714 = 0;
    D_0032F73C = 0.0f;
    D_0032F738 = 0.0f;
    D_0032F734 = 0.0f;
    D_0032F740 = 0.0f;
    extent.x = 0.0f;
    extent.y = 0.0f;
    extent.z = 0.0f;
    func_00112FA0(&extent, 0.0f);
    for (i = 0; i < motion->objectCount; i++)
    {
      __declspec(align(16)) float matrix[16];
      node_copy_front_matrix(motion->objects[i], matrix);
      *(CameraBits *)&query[12] = *position;
      func_0011AF80(motion->objects[i], query, radius, matrix);
    }

    count = D_0032F714;
    triangles = D_0032F710;
    if (count != 0)
    {
      unsigned int bounces = 0;
      do
      {
        CameraPoint normal;
        CameraPoint delta;
        CameraVec correction;
        float nearest = radius;
        int hit = -1;

        for (i = 0; i < count; i++)
        {
          triangle_normal(&normal, &triangles[i].vertices[0], &triangles[i].vertices[1], &triangles[i].vertices[2]);
          vec3_sub(&delta, position, triangles[i].vertices);
          float distance = func_0012E8C0(&delta, &normal);
          if (distance < nearest && distance > 0.0f)
          {
            nearest = distance;
            hit = i;
          }
        }

        if (hit == -1)
          break;

        triangle_normal(&normal, &triangles[hit].vertices[0], &triangles[hit].vertices[1], &triangles[hit].vertices[2]);
        vec3_sub(&delta, position, triangles[hit].vertices);
        float distance = func_0012E8C0(&delta, &normal);
        if (distance < radius && distance > 0.0f)
        {
          vec3_scale((CameraPoint *)&correction, &normal, radius + 0.01f - distance);
          vec3_add_to(position, (CameraPoint *)&correction);
          if (fabs_f(normal.y) > fabs_f(normal.x) && fabs_f(normal.y) > fabs_f(normal.z))
          {
            point_set(&normal, 0.0f, 1.0f, 0.0f);
            motion->velocity.x *= 0.75f;
            motion->velocity.y *= 0.5f;
            motion->velocity.z *= 0.75f;
          }
          vec3_scale_in_place(&normal, 2.0f * func_0012E8C0(&motion->velocity, &normal));
          vec3_sub_in_place(&motion->velocity, &normal);
          if (vec3_length_sq(&motion->velocity) < 1.0f)
          {
            point_set(&motion->velocity, 0.0f, 0.0f, 0.0f);
            motion->stopped = 1;
          }
        }
      } while (++bounces < 10);
    }

    D_0032F720 = 0;
    D_0032F724 = 0;
    D_0032F728 = 0;
    D_0032F72C = 0;
    D_0032F730 = 0;
    D_0032F710 = 0;
    D_0032F718 = 0;
    D_0032F71C = 0;
    D_0032F714 = 0;
    D_0032F73C = 0.0f;
    D_0032F738 = 0.0f;
    D_0032F734 = 0.0f;
    D_0032F740 = 0.0f;
  } while (count != 0 && ++tries <= 10 && again);
}
#pragma optimize("", on)

void func_0005C500(int *p)
{
  void func_0005BFE0(...);
  *(int *)((char *)p + 0x14) = 0;
  *(int *)((char *)p + 0x10) = 0;
  *(char *)((char *)p + 0x18) = 0;
  func_0005BFE0(p);
}

#pragma optimize("y", on)
#pragma optimize("p", off)
void _func_0005C520(int p1,float* p2,int p3,char p4,int p5,int p6){extern float float_1_0,D_001D2A28;float vec3_length(int);int floor_float_to_int(float);void _func_0005BFE0(int,int,int,int);void vec3_scale(char*,int,float);void vec3_add_to(int,char*);void _func_0005C0F0(int,int,float);if(*(char*)(p1+0x18))return;*(float*)(p1+4)=(double)*p2+(double)*(float*)(p1+4);float length=vec3_length(p1);unsigned n=floor_float_to_int((double)length/(double)p2[1]*D_001D2A28)+1;if(p4){*(int*)(p1+0x10)=0;_func_0005BFE0(p1,p5,p3,p6);}if(n>0){float step=float_1_0/(float)n;for(;n>0;n--){char tmp[12];vec3_scale(tmp,p1,step);vec3_add_to(p3,tmp);_func_0005C0F0(p1,p3,p2[1]);}}}
#pragma optimize("", on)
void func_0005C5E0(int param_1)
{
  int heap_free(...);
  if (*(int *)(param_1 + 0x14) != 0) {
    heap_free(*(int *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

void _func_0005C610(void){extern float D_002EECA4,D_002EECAC,D_002EEC50,D_002EECA8;extern int D_00313B60,D_00307DF8,D_002EED64,D_002EEC00,D_002EECA0,D_002EED60,D_002EED14;extern char D_001D5408;void _func_00063F30(int,float,float);int node_link(...),_func_001226D0(...),_func_0005F8B0(...),_func_00063F10(...),_func_00060E70(...),_func_00063000(...),_func_000688D0(...),_func_000632D0(...);D_002EECA4=1.0f;D_002EECAC=1.0f;D_002EEC50=2.4f;D_002EECA8=3.3f;_func_00063F30(D_00313B60,2.4f,3.3f);D_002EED64=D_00307DF8;D_002EEC00=0;D_002EECA0=1;int a=*(int*)(D_00307DF8+0x2c);int b=*(int*)(a+0x2c);node_link(*(int*)b,D_00313B60,0);D_002EED60=_func_001226D0(&D_001D5408);_func_0005F8B0();_func_00063F10();_func_00060E70();_func_00063000();_func_000688D0();_func_000632D0();D_002EED14=0;}

void _func_0005C6C0(void)
{
  struct Lists { char pad[0x28]; int *head[4]; };
  extern int D_00313B60;
  extern int D_002EED60;
  extern int D_002EEE50;
  extern unsigned int D_002EEC50;
  extern unsigned int D_002EECA8;
  int _func_00063700(...);
  int _func_000688D0(...);
  int _func_00060EC0(...);
  int _func_00063240(...);
  int node_unlink(...);
  int _func_00122710(...);
  int _func_0011C3E0(...);
  int heap_free(...);
  _func_00063700();
  _func_000688D0();
  _func_000688D0();
  _func_000688D0();
  _func_00060EC0();
  _func_00063240();
  for (unsigned i = 0; i < 4; i++)
  {
    while (((Lists *) D_00313B60)->head[i])
    {
      node_unlink(D_00313B60, *((Lists *) D_00313B60)->head[i]);
    }
  }
  _func_00122710(D_002EED60);
  int *head = (int *) D_002EEE50;
  D_002EEC50 = 0x4019999a;
  D_002EECA8 = 0x40533333;
  while (head)
  {
    int *node = head;
    int *link = head;
    if (!head)
    {
      node = 0;
      link = 0;
    }
    D_002EEE50 = *head;
    _func_0011C3E0(link);
    _func_0011C3E0(node);
    heap_free(node);
    head = (int *) D_002EEE50;
  }
}

void __cdecl _func_0005C780(void) { extern unsigned char _D_002EECB0; extern int _D_002EED60; extern int _D_00313B60; extern int _D_002EECA0; extern int _D_002EED18; extern int _D_002EEC00; extern void __cdecl _func_00122780(int); extern int __cdecl node_get_scene(int); extern void __cdecl _func_000639A0(void); extern void __cdecl _func_00060F70(void); extern void __cdecl _func_0005E650(void); extern void __cdecl _func_000638D0(void); extern void __cdecl _func_001227E0(int); if(!_D_002EECB0){ _func_00122780(_D_002EED60); _D_002EED18=node_get_scene(**(int **)(_D_00313B60+0x2c)); if(_D_002EEC00==_D_002EECA0){ switch(_D_002EEC00){ case 1: _func_0005E650(); _func_000638D0(); break; case 6: _func_00060F70(); break; case 23: _func_000639A0(); break; } } _func_001227E0(_D_002EED60); _D_002EECB0=1; } }

/* Per-frame camera update: sets the camera's distance and speed for the current mode, switches the camera to the next mode when one was requested (running the leave and enter handlers), then runs the handler for the current mode and remembers the frame's pause state. */
void func_0005C800()
{
    extern int D_002EED14, D_002EEC00, D_002EECA0, D_002EEC04, D_00313B60, D_002EED60, g_player;
    extern float D_002EED00, D_002EEE40, D_001D2A0C, float_1_0, D_001D5410, D_002EEC50, D_002EECA8;
    extern char D_002EED20, g_totemCameraMatrix, D_002EED70, D_002EEC60, D_002EEC10, D_002EEE00, D_002EECC0;
    extern unsigned char D_002EECB0;
    float func_00131300(float);
    void node_set_matrix(int, void *, int), node_commit_matrix(int), func_00122780(int), func_001227E0(int);
    void update_totem_camera(), func_000E83C0(), func_000C76E0(), func_00066590();
    void func_000615C0(), func_000621D0(), func_000C16B0(), func_000688D0(), func_00063340(), func_0005F2F0();
    void _func_000688D0();
    void func_0005F110(), func_00061E60(), func_00062040(), func_00062110(), func_00060F60();
    void func_000C17C0(), func_000C1B00(), func_000AA380(), func_0002DF20(int), func_00063320();
    void func_0005C780(), func_000617A0(), func_00061810();
    void func_000E61A0(), camera_update(int), func_00063C70(), func_00061E90(), func_000620E0();
    void func_00061EF0(), func_00062100(), camera_aim_update(), func_00061130(), func_000BBAD0();
    void func_000CA9E0(), func_000C1BD0(), func_000C1570(), func_00063810();

    if (!D_002EED14) {
        int mode = D_002EEC00;
        if (mode == 0x13) {
            node_set_matrix(D_00313B60, &D_002EED20, 0);
            float scale = float_1_0 / func_00131300((double)D_001D2A0C * D_002EED00);
            D_002EEC50 = (float)scale;
            D_002EECA8 = (float)((double)D_001D5410 * scale);
        } else if (mode == 0xf) {
            update_totem_camera();
            float scale = float_1_0 / func_00131300((double)D_002EEE40 * D_001D2A0C);
            D_002EEC50 = (float)scale;
            D_002EECA8 = (float)((double)D_001D5410 * scale);
            node_set_matrix(D_00313B60, &g_totemCameraMatrix, 0);
        } else if (mode == 0x14) {
            func_000E83C0();
            node_set_matrix(D_00313B60, &D_002EED70, 0);
            *(unsigned int *)&D_002EEC50 = 0x40066666;
            *(unsigned int *)&D_002EECA8 = 0x40333333;
        } else if (mode == 0xb) {
            func_000C76E0();
        } else if (mode == 0x18) {
            func_00066590();
            node_set_matrix(D_00313B60, &D_002EEC60, 1);
            *(unsigned int *)&D_002EEC50 = 0x4019999a;
            *(unsigned int *)&D_002EECA8 = 0x404ccccd;
        } else if (mode == 0x10) {
            node_set_matrix(D_00313B60, &D_002EEC10, 1);
        } else if (mode == 0x11) {
            node_set_matrix(D_00313B60, &D_002EEE00, 0);
        }
    }

    func_00122780(D_002EED60);
    if (D_002EECA0 != D_002EEC00) {
        switch (D_002EEC00) {
        case 6:
            func_000615C0();
            break;
        case 4:
            func_000621D0();
            break;
        case 12:
            func_000C16B0();
            break;
        case 10:
            func_000688D0();
            break;
        case 23:
            func_00063340();
            break;
        case 1:
            func_0005F2F0();
            break;
        }
        D_002EEC00 = D_002EECA0;
        switch (D_002EECA0) {
        case 14:
            node_set_matrix(D_00313B60, &D_002EECC0, 0);
            node_commit_matrix(D_00313B60);
            break;
        case 19: {
            node_set_matrix(D_00313B60, &D_002EED20, 0);
            float scale = float_1_0 / func_00131300((double)D_001D2A0C * D_002EED00);
            D_002EEC50 = (float)scale;
            D_002EECA8 = (float)((double)D_001D5410 * scale);
            node_set_matrix(D_00313B60, &D_002EECC0, 0);
            node_commit_matrix(D_00313B60);
            break;
        }
        case 1:
            func_0005F110();
            break;
        case 2:
            func_00061E60();
            break;
        case 3:
            func_00062040();
            break;
        case 21:
            func_000688D0();
            break;
        case 22:
            _func_000688D0();
            break;
        case 4:
            func_00062110();
            break;
        case 6:
            func_00060F60();
            break;
        case 12:
            func_000C17C0();
            break;
        case 10:
            func_000C1B00();
            break;
        case 13:
            func_000AA380();
            func_0002DF20(g_player);
            break;
        case 23:
            func_00063320();
            break;
        }
        D_002EECB0 = 0;
    }
    func_0005C780();
    if (D_002EED14) {
        if (!D_002EEC04)
            func_000617A0();
        func_00061810();
    } else {
        switch (D_002EEC00) {
        case 5:
            *(unsigned int *)&D_002EEC50 = 0x4019999a;
            *(unsigned int *)&D_002EECA8 = 0x404ccccd;
            func_000E61A0();
            break;
        case 1:
            camera_update(1);
            func_00063C70();
            break;
        case 2:
            func_00061E90();
            break;
        case 3:
            func_000620E0();
            break;
        case 21:
            func_00061EF0();
            break;
        case 22:
            func_00062100();
            break;
        case 4:
            camera_aim_update();
            break;
        case 6:
            func_00061130();
            break;
        case 7:
            func_000BBAD0();
            break;
        case 8:
            func_000CA9E0();
            break;
        case 10:
            func_000C1BD0();
            break;
        case 12:
            func_000C1570();
            break;
        case 13:
            func_000688D0();
            break;
        case 23:
            func_00063810();
            break;
        }
    }
    D_002EECB0 = 0;
    func_001227E0(D_002EED60);
    D_002EEC04 = D_002EED14;
}

void _func_0005CC80(void){extern int D_002EEC00;extern float D_002EECA4,D_002EEC50,D_002EECAC,D_002EECA8;extern int D_00313B60;int _func_00061500(...);int _func_00063F30(int,float,float);if(D_002EEC00==6)_func_00061500();_func_00063F30(D_00313B60,(float)((double)D_002EEC50*D_002EECA4),(float)((double)D_002EECA8*D_002EECAC));}

void func_0005CCC0(int param_1)
{
  extern unsigned char D_002EEE4C;
  extern int D_002EECA0;
  if (D_002EEE4C == 0)
    D_002EECA0 = param_1;
}

void func_0005CCE0(char a0) {
    extern char D_002EEE4C;
    D_002EEE4C = a0;
}

#pragma optimize("p", on)
/* Computes the camera position for the player's current animation state and
   writes it to out[0..2]. Most states follow the camera matrix, offset by the
   player's height; some keep the previous position, and states 0xf and 0x12..0x13
   follow the player's object. */
void _func_0005CCF0(unsigned int *out)
{
    struct Vec3 { float x, y, z; };
    struct Vec4 { float x, y, z, w; };
    struct __declspec(align(16)) Matrix { Vec4 row[3]; Vec4 pos; };
    struct __declspec(align(16)) Offset { float v[4]; };
    struct Player { char pad0[0x2c]; int model; char pad30[4]; float height; char pad38[0x60]; int anim; };
    int node_copy_front_matrix(...), mesh_get_bone_matrix(...), MatrixMultiplyInPlace(...), func_0012F5B0(...), func_000A1F50(...), func_0012E590(...);
    extern int D_002EED64;
    extern int D_002EEC00, D_002EECA0;
    extern int D_00307DF8;
    extern float D_001D4270;
    struct Frame { Vec4 old; Matrix camera; Offset offset; Matrix joint; } f;
    Vec4 &old = f.old; Matrix &camera = f.camera; Matrix &joint = f.joint; Offset &offset = f.offset;

    ((int *)&old)[0] = out[0]; ((int *)&old)[1] = out[1]; ((int *)&old)[2] = out[2];
    node_copy_front_matrix(((Player *)D_002EED64)->model, &camera);
    mesh_get_bone_matrix(((Player *)D_002EED64)->anim, 0, &joint);
    MatrixMultiplyInPlace(&joint, &camera);
    out[0] = *(int *)&joint.pos.x; out[1] = *(int *)&joint.pos.y; out[2] = *(int *)&joint.pos.z; out[3] = *(int *)&joint.pos.w;
    int *obj = *(int **)(D_00307DF8 + 0x110);
    switch (obj[0]) {
    case 5:
        if (obj[0xc4] != 5 && obj[0xc4] != 6) {
            ((float *)out)[0] = camera.pos.x;
            ((float *)out)[1] = ((Player *)D_002EED64)->height * 2.0f + camera.pos.y;
            ((float *)out)[2] = camera.pos.z;
            if (old.y - D_001D4270 < *(volatile float *)&out[1])
                ((float *)out)[1] = old.y;
        } else {
            ((float *)out)[0] = camera.pos.x;
            ((float *)out)[1] = ((Player *)D_002EED64)->height * 2.0f + camera.pos.y;
            ((float *)out)[2] = camera.pos.z;
        }
        break;
    case 0x12:
    case 0x13:
        ((float *)out)[0] = camera.pos.x;
        ((float *)out)[1] = camera.pos.y + ((Player *)D_002EED64)->height;
        ((float *)out)[2] = camera.pos.z;
        break;
    case 0x15:
    case 0x17:
        out[0] = ((int *)&old)[0]; out[1] = ((int *)&old)[1]; out[2] = ((int *)&old)[2];
        break;
    case 0xf:
        ((float *)out)[1] = ((Player *)D_002EED64)->height * 2.0f + camera.pos.y;
        func_0012F5B0(&offset, obj + 0x38, obj + 4);
        switch (obj[0xd5]) {
        case 2:
            ((float *)out)[0] = ((float *)obj)[0x10];
            ((float *)out)[1] = ((Player *)D_002EED64)->height * 2.0f + ((float *)obj)[0x11];
            ((float *)out)[2] = ((float *)obj)[0x12];
            if (func_000A1F50(obj[0x8e]))
                func_0012E590(out, &offset);
            break;
        case 1:
            ((float *)out)[0] = ((float *)obj)[0x10];
            ((float *)out)[1] = ((Player *)D_002EED64)->height * 2.0f + ((float *)obj)[0x11];
            ((float *)out)[2] = ((float *)obj)[0x12];
            if (func_000A1F50(obj[0x8e]))
                func_0012E590(out, &offset);
            break;
        }
        break;
    case 0x31:
        break;
    default:
        ((float *)out)[0] = camera.pos.x;
        ((float *)out)[1] = ((Player *)D_002EED64)->height * 2.0f + camera.pos.y;
        ((float *)out)[2] = camera.pos.z;
        break;
    }
    if (D_002EEC00 == 5 || D_002EECA0 == 5)
        ((float *)out)[0] = old.x;
}
#pragma optimize("", on)
void func_0005CF90(char a0) {
    extern char D_002EEE54;
    D_002EEE54 = a0;
}

