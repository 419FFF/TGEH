/* 7 functions from 0x000BA200 to 0x000BB014, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct BA200_Ent {
  float x;
  float y;
  float z;
  char pad0c[0x58];
  int id;
  char pad68[0xe8];
  float f150;
  char pad154[0x3b];
  unsigned char f18f;
  char pad190[0x60];
};

#pragma optimize("y", on)
// Updates the sample record of one racer slot (0x1f0 bytes each) from the front matrix of the
// object named by s_hippodrome and the path spline. Slot 0 instead copies the path's current
// values into the table; the other slots take the spline position, its angle and a blend weight.
void func_000BA200(int slot)
{
  extern unsigned char s_hippodrome, D_00314B9C, D_00314374, D_00314B7C, D_003143A4, D_0031436C;
  extern unsigned int D_00314B20, D_00314B8C, D_00307D08, D_00313B34, D_00314360, D_00314364, D_00313AF8, D_00314368, D_00313AA8, D_00314B94;
  extern float D_00314B78, D_00314B74, D_001D8FB4, D_001D2868, D_00314B70, frame_time, float_1_0, D_001D2D4C;
  int find_object_by_name(...), node_copy_front_matrix(...), vec3_sub_out(...), spline_eval(unsigned int, float, void *, void *), func_00131460(float);
  float atan2_lookup(unsigned int, unsigned int), func_0011F7C0(...);
  __m128 aligned = _mm_setzero_ps();
  float matrix[16];
  int object, offset;
  int turns;
  float angle, t;
  object = find_object_by_name(&s_hippodrome);
  node_copy_front_matrix(*(unsigned int*)((char*)object+0x2c), matrix);
  offset = slot*0x1f0;
  vec3_sub_out(&D_00314B9C,(char*)&D_00314374+offset,matrix + 12);
  t = func_0011F7C0(D_00314B20,&D_00314B9C,100);
  spline_eval(D_00314B20,t,&D_00314B7C,&D_00314B8C);
  *(float*)((char*)&D_003143A4+offset)=t;
  if(slot==0) {
    char *table = (char *)D_00307D08;
    *(float *)&D_00314360 = (*(float **)(table + 16))[D_00313B34 * 6];
    *(float *)&D_00314364 = (*(float **)(table + 16))[D_00313AF8 * 6];
    D_00314368 = *(short *)(*(char **)(table + 16) + D_00313AA8 * 24 + 16);
    return;
  }
  t=atan2_lookup(D_00314B8C,D_00314B94);
  D_00314B78=t;
  D_00314B74=t-*(float*)((char*)&D_0031436C+offset);
  angle=D_00314B74*0.159154937f;
  turns=func_00131460(angle);
  D_00314B74=(angle-turns)*D_001D2868;
  D_00314B70=D_00314B74/(frame_time+frame_time);
  if(D_00314B70>float_1_0) D_00314B70=1.0f;
  else if(D_00314B70<D_001D2D4C) D_00314B70=-1.0f;
  *(float*)((char*)&D_00314360+offset)=D_00314B70;
  *(unsigned int*)((char*)&D_00314364+offset)=0x3f800000;
  *(unsigned int*)((char*)&D_00314368+offset)=0;
}

struct Vec3BA3A0 {
    float x, y, z;
};

__declspec(align(16)) struct MtxBA3A0 {
    float m[4][4];
};

struct KartBA3A0 {
    float turn;                 // 0x000
    float throttle;             // 0x004
    int boost;                  // 0x008
    float heading;              // 0x00c
    float speed;                // 0x010
    char pad014[0x34];
    float facing;               // 0x048
    char pad04c[4];
    Vec3BA3A0 vel;              // 0x050
    float maxSpeed;             // 0x05c
    float baseSpeed;            // 0x060
    char pad064[0x50];
    int id;                     // 0x0b4
    void *model;                // 0x0b8
    char pad0bc[0x64];
    MtxBA3A0 leftAxle;          // 0x120
    MtxBA3A0 rightAxle;         // 0x160
    float hitTimer;             // 0x1a0
    char pad1a4[0x39];
    unsigned char slowed;       // 0x1dd
    char pad1de;
    unsigned char dragged;      // 0x1df
    unsigned char braking;      // 0x1e0
    char pad1e1[0xf];
};

struct RaceBA3A0 {
    float dist[10];             // 0x000
    KartBA3A0 karts[4];         // 0x028
    char pad7e8[0xc];
    int player;                 // 0x7f4
    int pad7f8;
    int boosts;                 // 0x7fc
    char pad800[0x1c];
    int current;                // 0x81c
    float boostTimer;           // 0x820
};

#pragma optimize("y", on)
// Advances one kart's speed and heading for the frame: uses a boost if one is
// due, sets its top speed (the kart in the lead gets the most), applies drag
// and the throttle in the kart's own frame, clamps the velocity, turns it by
// the steering input, and works out the facing direction.
void kart_physics_update(int index)
{
    extern RaceBA3A0 D_00314338, D_00314330;
    extern float frame_time;
    int sound_find_by_path(const char*);
    void func_00103990(int, int);
    void effect_start(const char*, void*, void*, int, int);
    void func_0012F0F0(MtxBA3A0*);
    void func_0012FCF0(MtxBA3A0*, float);
    void func_0012F5B0(Vec3BA3A0*, Vec3BA3A0*, MtxBA3A0*);
    float Sin(float);
    float Cos(float);
    float func_0012E8C0(Vec3BA3A0*, Vec3BA3A0*);
    float func_0012E940(Vec3BA3A0*);
    float drag;
    Vec3BA3A0 local_vel;
    Vec3BA3A0 dir;
    Vec3BA3A0 forward;
    MtxBA3A0 mtx;

    if (D_00314330.karts[index].boost && D_00314330.boosts) {
        D_00314330.boosts--;
        D_00314330.boostTimer = 2.5f;
        func_00103990(sound_find_by_path("Hippodrome.SFX_Boost"), 0);
        effect_start("AxleSparks", D_00314330.karts[index].model, &D_00314330.karts[index].leftAxle, 1, 1);
        effect_start("AxleSparks", D_00314330.karts[index].model, &D_00314330.karts[index].rightAxle, 1, 1);
    }
    D_00314330.karts[index].maxSpeed = D_00314330.karts[index].baseSpeed;
    if (index > 0) {
        float place = D_00314338.dist[0] / 70.0f;
        D_00314330.karts[index].maxSpeed += (D_00314338.dist[0] - place * 4.0f + 3.0f
            - D_00314338.dist[index]) * 50.0f;
        if (D_00314330.karts[index].maxSpeed < 1000.0f) {
            D_00314330.karts[index].maxSpeed = 1000.0f;
        }
    } else if (D_00314330.boostTimer > 0.0f) {
        D_00314330.karts[index].maxSpeed += 500.0f;
    }
    drag = 0.98f;
    if (index == 0) {
        if (D_00314330.karts[0].slowed) {
            drag *= 0.85f;
        }
        if (D_00314330.karts[0].braking) {
            drag *= 0.9f;
        }
    }
    if (D_00314330.karts[index].dragged) {
        drag *= 0.999f;
    }
    D_00314330.karts[D_00314330.current].dragged = 0;
    func_0012F0F0(&mtx);
    func_0012FCF0(&mtx, -D_00314330.karts[index].heading);
    func_0012F5B0(&local_vel, &D_00314330.karts[index].vel, &mtx);
    local_vel.x *= drag;
    local_vel.z *= drag;
    if (local_vel.x > 0.0f) {
        local_vel.x -= frame_time * 10000.0f;
        if (local_vel.x < 0.0f) {
            local_vel.x = 0.0f;
        }
    } else if (local_vel.x < 0.0f) {
        local_vel.x += frame_time * 10000.0f;
        if (local_vel.x > 0.0f) {
            local_vel.x = 0.0f;
        }
    }
    local_vel.z += D_00314330.karts[index].throttle * D_00314330.karts[index].maxSpeed * frame_time;
    if (local_vel.z > 0.0f) {
        local_vel.z -= frame_time * 50.0f;
        if (local_vel.z < 0.0f) {
            local_vel.z = 0.0f;
        }
    } else if (local_vel.z < 0.0f) {
        local_vel.z += frame_time * 50.0f;
        if (local_vel.z > 0.0f) {
            local_vel.z = 0.0f;
        }
    }
    D_00314330.karts[index].speed = local_vel.z;
    func_0012F0F0(&mtx);
    func_0012FCF0(&mtx, D_00314330.karts[index].heading);
    func_0012F5B0(&D_00314330.karts[index].vel, &local_vel, &mtx);
    if (D_00314330.karts[index].vel.x > 3000.0f) {
        D_00314330.karts[index].vel.x = 3000.0f;
    }
    if (D_00314330.karts[index].vel.x < -3000.0f) {
        D_00314330.karts[index].vel.x = -3000.0f;
    }
    if (D_00314330.karts[index].vel.z > 3000.0f) {
        D_00314330.karts[index].vel.z = 3000.0f;
    }
    if (D_00314330.karts[index].vel.z < -3000.0f) {
        D_00314330.karts[index].vel.z = -3000.0f;
    }
    D_00314330.karts[index].vel.y = 0.0f;
    forward.y = 0.0f;
    forward.x = Sin(D_00314330.karts[index].heading);
    forward.z = Cos(D_00314330.karts[index].heading);
    func_0012E8C0(&forward, &D_00314330.karts[index].vel);
    D_00314330.karts[index].heading += D_00314330.karts[index].turn * frame_time * 2.0f;
    forward.x = Sin(D_00314330.karts[index].heading);
    forward.z = Cos(D_00314330.karts[index].heading);
    dir.x = D_00314330.karts[index].vel.x;
    dir.z = D_00314330.karts[index].vel.z;
    dir.y = 0.0f;
    float len = func_0012E940(&dir);
    if (len != 0.0f) {
        float inv = 1.0f / len;
        dir.x *= inv;
        dir.z *= inv;
    }
    D_00314330.karts[index].facing = func_0012E8C0(&forward, &dir);
}
#pragma optimize("", on)

// Per-slot update of the two side effects: each slot is 0x1f0 bytes. Measures the distance from
// the midpoint of the two end-points to the tracked objects and starts a side effect the frame
// one of them comes within range, once per approach.
void func_000BA7E0(int slot)
{
  extern unsigned char D_0031453C, D_0031453E, D_0031453D, D_00314540;
  int node_copy_front_matrix(...);
  extern unsigned char D_0031444C, D_00314464, D_00314480, D_003144C0, D_00314378, g_hippodrome_kart_object, D_00314418;
  int func_0012F120(...);
  int func_0012FCF0(...);
  int matrix_multiply(...);
  extern float float_half, D_001D35FC;
  extern int D_00314B48[];
  float vec3_point_distance(...);
  int func_001031C0(...);
  extern char D_001D91C4, D_001D91B8, D_001D7040, D_001D7054;
  int func_00103990(...);
  int effect_set_x_rotation_minus_90(...);
  int effect_start(...);
  char was_near_a;
  char was_near_b;
  int i;
  float mid[3];
  __declspec(align(16)) float m1[16];
  __declspec(align(16)) float m2[16];
  __declspec(align(16)) float rot[16];
  __declspec(align(16)) float target[16];
  __declspec(align(16)) float base[16];

  slot = slot * 0x1f0;
  was_near_a = (&D_0031453C)[slot];
  was_near_b = (&D_0031453E)[slot];
  (&D_0031453C)[slot] = 0;
  (&D_0031453E)[slot] = 0;
  node_copy_front_matrix(*(int *)(*(int *)(&D_0031444C + slot) + 0x2c), m1);
  node_copy_front_matrix(*(int *)(*(int *)(&D_00314464 + slot) + 0x2c), m2);
  node_copy_front_matrix(*(int *)(*(int *)(&D_0031444C + slot) + 0x2c), base);
  func_0012F120(rot);
  func_0012FCF0(rot, 0xbfc90fdb);
  matrix_multiply(&D_00314480 + slot, rot, base);
  node_copy_front_matrix(*(int *)(*(int *)(&D_00314464 + slot) + 0x2c), base);
  func_0012F120(rot);
  func_0012FCF0(rot, 0x3fc90fdb);
  matrix_multiply(&D_003144C0 + slot, rot, base);
  mid[0] = (m1[12] + m2[12]) * float_half;
  mid[1] = (m1[13] + m2[13]) * float_half;
  mid[2] = (m1[14] + m2[14]) * float_half;
  for (i = 0; i < 3; i++) {
    if (D_00314B48[i - 3] != 0) {
      node_copy_front_matrix(*(int *)(D_00314B48[i - 3] + 0x2c), target);
      target[13] = *(float *)(&D_00314378 + slot);
      if (vec3_point_distance(&target[12], mid) < D_001D35FC) {
        (&D_0031453C)[slot] = 1;
      }
    }
    if (D_00314B48[i] != 0) {
      node_copy_front_matrix(*(int *)(D_00314B48[i] + 0x2c), target);
      target[13] = *(float *)(&D_00314378 + slot);
      if (vec3_point_distance(&target[12], mid) < D_001D35FC) {
        (&D_0031453E)[slot] = 1;
      }
    }
  }
  (&D_0031453D)[slot] = 0;
  (&D_00314540)[slot] = 0;
  if ((&D_0031453C)[slot] != 0 && was_near_a == 0) {
    func_00103990(func_001031C0(*(int *)(&g_hippodrome_kart_object + slot), &D_001D91C4), 0);
    (&D_0031453D)[slot] = 1;
    effect_set_x_rotation_minus_90(m1);
    effect_set_x_rotation_minus_90(m2);
    effect_start(&D_001D7040, *(int *)(&D_00314418 + slot), m1, 0, 0);
    effect_start(&D_001D7040, *(int *)(&D_00314418 + slot), m2, 0, 0);
  }
  if ((&D_0031453E)[slot] != 0 && was_near_b == 0) {
    func_00103990(func_001031C0(*(int *)(&g_hippodrome_kart_object + slot), &D_001D91B8), 0);
    (&D_00314540)[slot] = 1;
    effect_set_x_rotation_minus_90(m1);
    effect_set_x_rotation_minus_90(m2);
    effect_start(&D_001D7054, *(int *)(&D_00314418 + slot), m1, 0, 0);
    effect_start(&D_001D7054, *(int *)(&D_00314418 + slot), m2, 0, 0);
  }
}

#pragma optimize("p", on)
void func_000BAAF0(int p,unsigned char flag){extern unsigned char D_00314500; extern float D_003143B0,D_003143B8; extern int D_00314B54,g_hippodrome_kart_object,D_001D91D4; int sound_find(...); int sound_play(...); if(!*(float*)((char*)&D_00314500+p*0x1f0)){*(float*)((char*)&D_003143B0+p*0x1f0)*=0.9f; *(u32*)((char*)&D_00314500+p*0x1f0)=0x3f800000; *(float*)((char*)&D_003143B8+p*0x1f0)*=0.9f; if(flag)sound_play(sound_find(*(int*)((char*)&g_hippodrome_kart_object+D_00314B54*0x1f0),&D_001D91D4),0);}}
#pragma optimize("", on)
void func_000BAB70(int a, int b)
{
 extern char D_00314374;
 extern float D_003143B0,D_003143B4,D_003143B8;
 void vec3_sub(...); float func_0012EA60(...);
 float v[4];
 float x, y, z;
 vec3_sub(v, (char*)&D_00314374+a*0x1f0, (char*)&D_00314374+b*0x1f0);
 func_0012EA60(v);
 x = v[0]*300.0f; *(float*)((char*)&D_003143B0+a*0x1f0)+=x;
 y = v[1]*300.0f; *(float*)((char*)&D_003143B4+a*0x1f0)+=y;
 z = v[2]*300.0f; *(float*)((char*)&D_003143B8+a*0x1f0)+=z;
 *(float*)((char*)&D_003143B0+b*0x1f0)-=x;
 *(float*)((char*)&D_003143B4+b*0x1f0)-=y;
 *(float*)((char*)&D_003143B8+b*0x1f0)-=z;
}

#pragma optimize("y", on)
