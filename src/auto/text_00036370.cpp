/* 9 functions from 0x00036370 to 0x00037216, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>
#include "movement_tilt.h"
extern int _D_00313A68,_D_00307D08,_D_001E3A90,_D_003080FC,_D_00313B54;
extern unsigned int frame_rate;
extern float float_0_0,frame_time,_D_001D39B4,_D_001D3B18,_D_002EE848,_D_001D3E00,_D_001D2B64,_D_002EE850,_D_001D3F90,_D_001D290C,_D_001D3B2C;
extern char _D_002EDDE8,_D_001D3FC4;
float _func_000A2310(...);
int vec3_sub(...),vec3_scale_in_place(int*,float),vec3_add_to(...),anim_is_playing(...),anim_play(...),_func_0002E300(...),_func_0006D7A0(...);
char _func_00011D20(...);


extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern int g_player, D_003080B0, D_00307D00;
extern char D_001D29C7;
struct MovementQuery36370 {
    int type;
    int displacement[3];
    char unused0[0x30];
    unsigned char flags;
    char unused1[0x53];
    float height;
    int surface;
    int normal[3];
    char unused2[0x98];
    int extra;
    int unused3;
    int (*callback)(...);
    char unused4[0x14];
};

struct MovementScratch36370 {
    int previous[16];
    int point[3];
    int unused0;
    int current[16];
    int bonePoint[3];
    int unused1;
    MovementQuery36370 query;
    char name[64];
    int boneMatrix[16];
};

/* The state block of a character that is landing (the int* state of func_00036370), by byte offset. */
struct LandingState36DC0 {
    int phase;              /* 0x00: which state the character is in */
    int unk04[3];
    float pos[3];           /* 0x10: the character's position */
    char unk1c[0x28];
    float height;           /* 0x44 */
    char unk48[0x54];
    float fall_speed;       /* 0x9c: vertical speed, pulled down each frame */
    char unka0[0x100];
    char landing_flag;      /* 0x1a0 */
    char unk1a1[0x16f];
    int land_phase;         /* 0x310: 0 while the landing runs, 1 once its animation plays */
    int anim_params;        /* 0x314: pointer to the landing animation's clip values */
    int end_frame;          /* 0x318: frame the landing animation ends on */
    float start_pos[3];     /* 0x31c: position where the landing started */
    float land_pos[3];      /* 0x328: position it lands on */
    int saved_pos[3];       /* 0x334: position copied to the object when the landing ends */
    float land_time;        /* 0x340: animation time the landing started at */
    char unk344[4];
    float ground_y;         /* 0x348 */
    char unk34c[0xc4];
    int anim_prop;          /* 0x410: object property read when the landing ends */
    int hit_result;         /* 0x414: flags of the movement query */
};

static inline void scale_by(float &value, const float &factor) { value *= factor; }

struct S10 { char c[10]; };
struct S6 { char c[6]; };
struct S8 { char c[8]; };
extern S10 D_001D42F8;
extern S6 D_001D42F0;
extern S8 D_001D2E34;
int set_asset_path(...);
int _func_00131310(...);
int _func_0013E469(...);
int actor_build_anim_set(...);
int object_get_property(...);
#pragma optimize("y", on)
/* Per-frame ground movement for a character: probes the floor under the
   character, lands on it (switching to the landing animation) when it is
   close enough, or moves the character along the surface. The state
   block lives at state; object is the character itself. */
void func_00036370(int object, int* state)
{
    void func_00035770(...);
    void node_copy_front_matrix(...);
    void MatrixStore(...);
    void func_0012F7A0(...);
    float func_0012EA60(void*);
    void vec3_scale(void*, void*, float);
    int func_00115100(...);
    void mesh_get_bone_matrix(...);
    void vec3_local_to_world(...);
    void func_0012F120(...);
    void vec3_cross(...);
    void object_activate(...);
    int find_object_by_name(...);
    void node_set_matrix(...);
    void node_commit_matrix(...);
    void func_0006E280();
    float vec3_length(void*);
    extern char D_001D29E4, D_001D3CB8, D_001D42B8, D_001D4234;
    extern float D_002EE84C;

    __declspec(align(16)) MovementScratch36370 work;
    struct { float yaw, pitch; } saved;

    state[0xcf] = 0;
    state[0xd3] = 0;
    saved.yaw = *(float*)(state + 0xd7);
    saved.pitch = *(float*)(state + 0xd6);
    func_00035770(object, state);
    if (state[199] != 1 && !*(char*)(state + 0xe2)) {
    node_copy_front_matrix(*(int*)(object + 0x2c), work.current);
    MatrixStore(work.previous, work.current);
    work.point[0] = *(int*)(object + 0xe8);
    work.point[1] = *(int*)(object + 0xec);
    work.point[2] = *(int*)(object + 0xf0);
    func_0012F7A0(work.point, work.current);
    *(float*)&work.current[1] = 0.0f;
    func_0012EA60(work.current);
    memset(&work.query, 0, sizeof(work.query));
    work.query.extra = 0;
    work.query.type = 0x3a;
    vec3_scale(work.query.displacement, state + 0x26, frame_time);
    vec3_add_to(work.query.displacement, state + 0xe3);
    work.query.callback = _func_0002E300;
    _func_0006D7A0(object, work.current, &work.query);

    if (work.query.flags & 0x10) {
        int height = *(int*)&work.query.height;
        if (state[199] == 2) {
            int bone = func_00115100(*(int*)(object + 0x98), &D_001D29E4);
            if (bone != -1) {
                mesh_get_bone_matrix(*(int*)(object + 0x98), bone, work.boneMatrix);
                vec3_local_to_world(work.bonePoint, work.boneMatrix + 12, state + 4);
                if (*(float*)&work.bonePoint[1] > *(float*)&height) {
                    func_0012F120(work.previous);
                    work.previous[8 + 0] = work.current[8];
                    work.previous[8 + 2] = work.current[10];
                    *(float*)&work.previous[8 + 1] = 0.0f;
                    func_0012EA60(work.previous + 8);
                    *(float*)&work.previous[4 + 0] = 0.0f;
                    work.previous[4 + 1] = 0x3f800000;
                    *(float*)&work.previous[4 + 2] = 0.0f;
                    vec3_cross(work.previous, work.previous + 4, work.previous + 8);
                    func_0012EA60(work.previous);
                    work.previous[12] = work.current[12];
                    work.previous[13] = work.current[13];
                    work.previous[14] = work.current[14];
                    state[0] = 0x10;
                    state[0x27] = 0xc2c80000;
                    state[0x6c] = work.query.surface;
                    _func_0013E469(work.name, &D_001D3CB8, *(int*)(object + 0xc));
                    object_activate(find_object_by_name(work.name));
                    MatrixStore(state + 4, work.previous);
                    *(float*)(state + 0x11) = work.query.height - D_002EE84C;
                    *(int*)(object + 0xf4) = *(int*)&_D_002EE848;
                    *(int*)(object + 0xf8) = *(int*)&D_002EE84C;
                    *(int*)(object + 0xfc) = *(int*)&_D_002EE850;
                    int* anim_clip = (int*)object_get_property(object, &D_001D42B8, 0);
                    anim_play(object + 0x64, 2, anim_clip[0], anim_clip[1], anim_clip[2], 0);
                    node_set_matrix(*(int*)(object + 0x2c), state + 4, 1);
                    node_commit_matrix(*(int*)(object + 0x2c));
                    return;
                }
            }
        }
    }
    if (*(char*)(state + 0x68)) {
        state[0] = 0x1e;
        state[0x104] = object_get_property(object, &D_001D4234, 0);
        return;
    }

    func_0006E280();
    node_set_matrix(*(int*)(object + 0x2c), work.current, 1);
    MatrixStore(state + 4, work.current);
    if (work.query.flags & 0x20) {
        if (state[199] == 2)
            *(float*)&work.previous[13] += frame_time * 50.0f;
        MatrixStore(state + 4, work.previous);
        *(float*)(state + 0xd6) = saved.pitch;
        *(float*)(state + 0xd7) = saved.yaw;
        *(float*)(state + 0x26) = *(float*)(state + 0x27) = *(float*)(state + 0x28) = 0.0f;
        scale_by(*(float*)(state + 0xc5), 0.5f);
        *(char*)(state + 0x6a) = 0;
        vec3_scale(state + 0xe3, state + 0xc, -10.0f);
    } else {
        state[0xe3] = 0;
        state[0xe4] = 0;
        state[0xe5] = 0;
        *(char*)(state + 0x6a) = 1;
    }
    if (vec3_length(work.query.normal) > _D_001D2B64)
        *(float*)(state + 0xc5) *= 0.8f;
    if ((work.query.flags & 0x40) && vec3_length(work.query.normal) > float_0_0)
        func_00034B80((char*)state, (char*)&work.query, object);
    } else if (state[199] != 1)
        *(char*)(state + 0xe2) = 0;
}
#pragma optimize("", on)

void __cdecl _func_00036820(int a, volatile int b)
{
  char name[0x40];
  char buf[0x80];
  int *p = (int *) b;
  int n;
  if ((g_player == D_003080B0) != 0)
  {
    strcpy(name, "testyakko");
    p[0xc5] = 0;
  }
  else
    if (g_player == D_00307D00)
  {
    strcpy(name, "wakko");
    p[0xc5] = 0;
  }
  else
  {
    strcpy(name, "dot");
    p[0xc5] = 0;
  }
  strcpy(buf, "models/");
  strcat(buf, name);
  strcat(buf, "/");
  set_asset_path(buf);
  n = (_func_00131310() & 3) + 1;
  _func_0013E469(buf, "idle%d", n);
  p[0xc4] = actor_build_anim_set(a, buf);
  _func_0013E469(buf, "AnimationFramesIdle%d", n);
  p[0xc6] = object_get_property(a, buf, 0);
  set_asset_path(&D_001D29C7);
}

void func_00036970(int param_1, int param_2)
{
  int func_000A1C00(...);
  int object_get_property(...);
  extern undefined sAnimationFramesStand;
  int anim_play(...);
  undefined4 *puVar1;
  
  func_000A1C00(*(undefined4 *)(param_2 + 0x310));
  puVar1 = (undefined4 *)object_get_property(param_1,((undefined *)&sAnimationFramesStand),0);
  anim_play(param_1 + 100,1,*puVar1,puVar1[1],puVar1[2],0);
  return;
}

void __cdecl _func_000369B0(int a, int *p)
{
  char name[0x40];
  char buf[0x80];
  int x = g_player;
  int y = D_003080B0;
  int *q = p + 0xc4;
  if (x == y) *(S10 *)name = D_001D42F8;
  else if (x == D_00307D00) *(S6 *)name = D_001D42F0;
  else *(int *)name = 0x746f64;
  q[1] = 0;
  *(S8 *)buf = D_001D2E34;
  strcat(buf, name);
  strcat(buf, "/");
  set_asset_path(buf);
  unsigned n = _func_00131310();
  _func_0013E469(buf, "swimidle%d", (n & 3) + 1);
  q[0] = actor_build_anim_set(a, buf);
  _func_0013E469(buf, "AnimationFramesSwimIdle%d", (n & 3) + 1);
  q[2] = object_get_property(a, buf, 0);
  set_asset_path(&D_001D29C7);
}

void func_00036B00(int param_1, int param_2)
{
  int func_000A1C00(...);
  int object_get_property(...);
  extern undefined D_001D3CD4;
  int anim_play(...);
  undefined4 *puVar1;
  
  func_000A1C00(*(undefined4 *)(param_2 + 0x310));
  puVar1 = (undefined4 *)object_get_property(param_1,((undefined *)&D_001D3CD4),0);
  anim_play(param_1 + 100,1,*puVar1,puVar1[1],puVar1[2],0);
  return;
}

void __cdecl _func_00036B40(int a, int *p)
{
  extern int D_00307D08;
  extern float float_0_0;
  extern char D_001D3CD4;
  int func_000A21A0(...);
  float func_000A2310(int);
  int func_000A2350(int, float);
  int anim_is_playing(...);
  int func_000A1D10(...);
  int func_000A1F50(...);
  int func_000A1C00(...);
  int anim_play(...);
  int *v;
  switch (p[0xc5]) {
  case 0:
    if ((char)func_000A21A0(p[0xc4])) {
      int iVar3 = a + 100;
      float f = func_000A2310(iVar3);
      int iVar1 = **(int **)(*(int *)(a + 0x84) + 0x10);
      anim_play(iVar3, 1, *(unsigned short *)(iVar1 + 0x18), *(unsigned short *)(iVar1 + 0x1a), *(int *)(iVar1 + 0x1c), 0);
      func_000A2350(iVar3, f);
      p[0xc5] = 1;
    }
    break;
  case 1:
    if (anim_is_playing(a + 100) == 0) {
      int *q = (int *)p[0xc6];
      func_000A1D10(p[0xc4], 1, q[0], q[1], q[2], 0);
      p[0xc5] = 2;
    }
    break;
  case 2:
    if (func_000A1F50(p[0xc4]) == 0) {
      func_00036B00(a, (int)p);
      *p = 0x10;
      return;
    }
    break;
  }
  int *t = (int *)D_00307D08;
  unsigned i;
  for (i = 0; i < (unsigned)t[3]; i++) {
    if ((long double)float_0_0 != (long double)((float *)t[4])[i * 6]) {
      func_000A1C00(p[0xc4]);
      v = (int *)object_get_property(a, &D_001D3CD4, 0);
      anim_play(a + 100, 1, v[0], v[1], v[2], 0);
      *p = 0x10;
      return;
    }
  }
}

void func_00036CA0(int param_1, int param_2)
{
  struct Vec3 {
    float x, y, z;
    Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
  };
  extern char D_001D4344;
  extern char D_001D4330;
  extern char D_001D3CC4;
  int func_0009C7A0(...);
  int func_0009CC90(...);
  int func_000A22B0(...);
  unsigned int *size;
  *(int *)(param_2 + 0x318) = (int)*(float *)func_0009C7A0(param_1, &D_001D4344, 0);
  size = (unsigned int *)func_0009C7A0(param_1, &D_001D4330, 0);
  *(unsigned int **)(param_2 + 0x314) = size;
  func_000A22B0(param_1 + 100, 1, size[0], *(int *)(param_2 + 0x318), size[2], 0x3e4ccccd);
  *(int *)(param_2 + 0x310) = 0;
  *(int *)(param_2 + 0x334) = *(int *)(param_1 + 0xf4);
  *(int *)(param_2 + 0x338) = *(int *)(param_1 + 0xf8);
  *(int *)(param_2 + 0x33c) = *(int *)(param_1 + 0xfc);
  *(Vec3 *)(param_2 + 0x31c) = *(Vec3 *)(func_0009CC90(param_1, &D_001D3CC4) + 0x54);
  *(Vec3 *)(param_2 + 0x328) = *(Vec3 *)(param_2 + 0x31c);
  *(float *)(param_2 + 0x320) *= 0.45f;
  *(float *)(param_2 + 0x340) = size[0];
  _ReadWriteBarrier();
  *(float *)(param_2 + 0x344) = size[1];
  *(int *)(param_2 + 0x348) = *(int *)(param_1 + 0xec);
}

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
/* Per-frame update of a landing: while the landing animation runs, blends the
   character's position between the landing point and its start point by the
   animation's progress, and tracks its fall speed and height. When the
   animation ends it switches to the landed state. */
void func_00036DC0(int object, int* state)
{
    LandingState36DC0 *landing = (LandingState36DC0 *)state;
    float ratio;
    int offset[3];
    /* a MovementQuery36370 as ints: [0] type, [2] dy, [4] radius, [5]/[6] dims,
       [16] flags, [37] hit, [59] result, [80] mask, [82]/[83] callback */
    __declspec(align(16)) int query[88];
    float prev_height;
    float anim_time = _func_000A2310(object + 100);
    switch (landing->land_phase) {
    case 0:
        ratio = (anim_time - landing->land_time) / ((float)landing->end_frame - landing->land_time);
        vec3_sub(offset, landing->start_pos, landing->land_pos);
        vec3_scale_in_place(offset, ratio);
        vec3_add_to(offset, landing->land_pos);
        *(int*)(object + 0xf4) = offset[0];
        *(int*)(object + 0xf8) = offset[1];
        *(int*)(object + 0xfc) = offset[2];
        *(float*)(object + 0xec) = landing->ground_y - (landing->land_pos[1] - landing->start_pos[1]) * ratio;
        if (!anim_is_playing(object + 100) && *(float*)(*(int*)(_D_00307D08 + 0x10) + _D_00313A68 * 24) == float_0_0) {
            landing->land_phase = 1;
            int* params = (int*)landing->anim_params;
            anim_play(object + 100, 1, landing->end_frame, params[1], params[2], 0);
        }
        landing->fall_speed -= _D_001D39B4 * frame_time;
        if (landing->fall_speed < _D_001D3B18)
            *(int*)&landing->fall_speed = 0xc53b8000;
        prev_height = landing->height;
        memset(query, 0, sizeof(query));
        query[0] = 0x79;
        *(float*)(query + 2) = frame_time * landing->fall_speed;
        *(float*)(query + 5) = _D_001D3E00 * _D_002EE848 + _D_001D2B64;
        *(float*)(query + 6) = _D_002EE850 * _D_001D3E00 + _D_001D2B64;
        query[80] = _D_001E3A90;
        query[82] = (int)&_func_0002E300;
        query[83] = (int)&_D_002EDDE8;
        query[4] = 0x41f00000;
        _func_0006D7A0(object, landing->pos, query);
        if (query[59])
            _D_003080FC = query[59];
        if ((query[16] & 0x480) && (_D_00313B54 != 5 || !_func_00011D20(object))) {
            *(int*)(object + 0xf4) = landing->saved_pos[0];
            *(int*)(object + 0xf8) = landing->saved_pos[1];
            *(int*)(object + 0xfc) = landing->saved_pos[2];
            *(int*)(object + 0xec) = *(int*)&landing->ground_y;
            *(char*)&landing->anim_prop = ((unsigned)query[16] >> 10) & 1;
            landing->hit_result = query[37];
            landing->phase = 0x4c;
            return;
        }
        if (query[16] & 2) {
            *(int*)&landing->fall_speed = 0;
            if (landing->landing_flag) {
                *(int*)(object + 0xf4) = landing->saved_pos[0];
                *(int*)(object + 0xf8) = landing->saved_pos[1];
                *(int*)(object + 0xfc) = landing->saved_pos[2];
                *(int*)(object + 0xec) = *(int*)&landing->ground_y;
                landing->anim_prop = object_get_property(object, &_D_001D3FC4, 0);
                landing->phase = 0x1e;
            }
            return;
        }
        {
            float delta = landing->height - prev_height;
            if (landing->fall_speed < frame_time * -40000.0f && delta > frame_time * landing->fall_speed)
                landing->fall_speed = frame_rate * delta;
            if (delta < frame_time * -200.0f) {
                landing->phase = 2;
                _ReadWriteBarrier();
                *(int*)(object + 0xf4) = landing->saved_pos[0];
                *(int*)(object + 0xf8) = landing->saved_pos[1];
                *(int*)(object + 0xfc) = landing->saved_pos[2];
                *(int*)(object + 0xec) = *(int*)&landing->ground_y;
            }
        }
        break;
    case 1:
        landing->phase = 2;
        _ReadWriteBarrier();
        *(int*)(object + 0xf4) = landing->saved_pos[0];
        *(int*)(object + 0xf8) = landing->saved_pos[1];
        *(int*)(object + 0xfc) = landing->saved_pos[2];
        *(int*)(object + 0xec) = *(int*)&landing->ground_y;
        *(int*)&landing->fall_speed = 0;
        break;
    }
}
unsigned char func_00037190(int param_1) {
 int func_0013F2E9(...);
 extern char D_001D3C58,D_001D3C40,D_001D3C28;
 unsigned char c;
 int p=*(int *)(param_1+8);
 if(p) {
   c=*(unsigned char *)(p+0x13);
   if(c=='E') {
     int t=func_0013F2E9(*(int *)(*(int *)(param_1+4)+0x38),&D_001D3C58);
     if(t && (t=func_0013F2E9(*(int *)(*(int *)(param_1+4)+0x38),&D_001D3C40),t) &&
        (t=func_0013F2E9(*(int *)(*(int *)(param_1+4)+0x38),&D_001D3C28),t)) return 0;
     return 1;
   }
   if(c==0x19 || c==0x17 || *(unsigned char *)(p+0x12)==11 || c==0x4f || (c==4 && *(int *)(p+0x118)==0x15)) return 1;
 }
 return 0;
}

