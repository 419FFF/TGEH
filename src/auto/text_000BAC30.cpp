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

extern "C" int race_split_marker;

struct Vec3BA3A0 {
    float x, y, z;
};

extern "C" void *memset(void *, int, unsigned int);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct ShotBAD30 {
    float angle;                // 0x000
    int unk4;
    Vec3BA3A0 pos;              // 0x008
    char pad14[0x2c - 0x14];
    Vec3BA3A0 dir;              // 0x02c
    char pad38[0x44 - 0x38];
    float matrix[16];           // 0x044
    char pad84[0xa8 - 0x84];
    int object;                 // 0x0a8
    char padAC[0x1b4 - 0xac];
    Vec3BA3A0 savedPos;         // 0x1b4
    Vec3BA3A0 savedDir;         // 0x1c0
    float savedAngle;           // 0x1cc
    char pad1D0[0x1f0 - 0x1d0];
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

/* func_000BAAF0 as the original inlined it */
static __forceinline void HitKart(int index, unsigned char sound)
{
  extern RaceBA3A0 D_00314338;
  extern int D_001D91D4;
  int func_001031C0(...), func_00103990(...);
  if (!D_00314338.karts[index].hitTimer) {
    D_00314338.karts[index].vel.x *= 0.9f;
    D_00314338.karts[index].hitTimer = 1.0f;
    D_00314338.karts[index].vel.z *= 0.9f;
    if (sound)
      func_00103990(func_001031C0(D_00314338.karts[D_00314338.current].id, &D_001D91D4), 0);
  }
}
static __forceinline void HitKartPtr(KartBA3A0 *kart, unsigned char sound)
{
  extern RaceBA3A0 D_00314338;
  extern int D_001D91D4;
  int func_001031C0(...), func_00103990(...);
  if (!kart->hitTimer) {
    kart->vel.x *= 0.9f;
    kart->hitTimer = 1.0f;
    kart->vel.z *= 0.9f;
    if (sound)
      func_00103990(func_001031C0(D_00314338.karts[D_00314338.current].id, &D_001D91D4), 0);
  }
}
static __forceinline KartBA3A0 *KartAt(int index)
{
  extern RaceBA3A0 D_00314338;
  return &D_00314338.karts[index];
}
struct EventBA3A0 { int type; struct { int a, b; int id; } *source; };

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("p", on)

#pragma optimize("", on)

#pragma optimize("y", on)

void func_000BAC30(EventBA3A0 *event)
{
  extern RaceBA3A0 D_00314330;
  int func_000BAAF0(int, unsigned char), func_000BAB70(...);
  int hit, i;
  if (event->source->id == D_00314330.player)
    D_00314330.karts[D_00314330.current].dragged = 1;
  func_000BAAF0(D_00314330.current, event->source->id != D_00314330.player);
  hit = -1;
  i = 0;
  int target = event->source->id;
  int *id = &D_00314330.karts[0].id;
  do {
    if (target == *id)
      hit = i;
    id += sizeof(KartBA3A0) / 4;
    i++;
  } while ((int)id < (int)&D_00314330.karts[4].id);
  if (hit != -1)
    func_000BAB70(D_00314330.current, hit);
  for (i = 0; i < 4; i++) {
    KartBA3A0 *kart = &D_00314330.karts[i];
    if (event->source->id == kart->id && !kart->hitTimer) {
      extern int D_001D91D4;
      int func_001031C0(...), func_00103990(...);
      kart->vel.x *= 0.9f;
      kart->hitTimer = 1.0f;
      kart->vel.z *= 0.9f;
      func_00103990(func_001031C0(D_00314330.karts[D_00314330.current].id, &D_001D91D4), 0);
    }
  }
}

#pragma optimize("y", on)
// Snaps shot index to the ground: sweeps the shot's object along its path, then
// drops a downward probe to find the floor under it. On a hit it stores the floor
// height and the surface normal, and saves the pose; otherwise it restores the last
// saved pose.
void func_000BAD30(int index)
{
    typedef Vec3BA3A0 Vec3;
    struct Vec4 { float x, y, z, w; };
    struct __declspec(align(16)) Matrix { float m[3][4]; Vec4 pos; };
    struct __declspec(align(16)) Query {
        int kind;
        char matrix[0x13c];
        float scale;
        int unused;
        void (*callback)(int);
        char tail[0x14];
    };
    struct __declspec(align(16)) Options { int count, flags, value; char data[0x960]; int one; };
    struct Hit { char pad0[8]; Vec4 a, b, c; char pad38[0x4c - 0x38]; float height; char pad50[8]; };
    extern int D_00314B2C, D_00314B30, D_00314B54;
    extern float frame_time;
    extern ShotBAD30 D_0031436C[];
    void func_000BAC30(int);
    void func_0012ED20(void *, void *, float);
    void func_000475E0(void *, void *, void *, float, void *);
    void func_0006D7A0(int, void *, void *);
    void func_0012E6D0(void *, const void *, const void *);
    void func_0012E5F0(void *, const void *, const void *);
    unsigned char func_00069E60(const void *, const void *, void *, void *, int);
    void vec3_cross(void *, const void *, const void *);
    float func_0012EA60(void *);
    void func_00047E40(void *, void *, float);
    Options probe_opts;
    Query sweep;
    Hit floor_hit;
    Matrix xform;
    Vec3 second, first;
    Vec4 below;
    Vec3 cross;
    Vec4 above;
    Vec3 delta, initial, origin, translated;
    Vec3 *pos, *dir;

    probe_opts.one = 1;
    probe_opts.count = 10;
    probe_opts.value = D_00314B2C;
    probe_opts.flags = D_00314B30;
    origin.x = 0.0f;
    origin.y = 0.0f;
    origin.z = 0.0f;
    initial.x = D_0031436C[index].pos.x;
    pos = &D_0031436C[index].pos;
    initial.y = pos->y;
    initial.z = pos->z;
    memset(&sweep, 0, sizeof(sweep));
    D_00314B54 = index;
    sweep.kind = 0x39;
    sweep.callback = func_000BAC30;
    sweep.scale = 1.3962636f;
    func_0012ED20(sweep.matrix, D_0031436C[index].matrix, frame_time);
    dir = &D_0031436C[index].dir;
    func_000475E0(&xform, &origin, pos, -D_0031436C[index].angle, dir);
    translated = *(Vec3 *)&xform.pos;
    func_0006D7A0(D_0031436C[index].object, &xform, &sweep);
    func_0012E6D0(&delta, &xform.pos, &translated);
    delta.y = 0.0f;
    func_0012E5F0(pos, &initial, &delta);
    float up = *(volatile float *)&pos->y;
    above.x = pos->x;
    above.z = pos->z;
    float down = *(volatile float *)&pos->y;
    float high = up + 200.0f;
    float low = down - 200.0f;
    above.y = high;
    below.x = pos->x;
    below.y = low;
    below.z = pos->z;
    if (func_00069E60(&above, &below, &probe_opts, &floor_hit, 0)) {
        D_0031436C[index].pos.y = floor_hit.height;
        func_0012E6D0(&first, &floor_hit.b, &floor_hit.a);
        func_0012E6D0(&second, &floor_hit.c, &floor_hit.a);
        vec3_cross(&cross, &first, &second);
        func_0012EA60(&cross);
        func_00047E40(&cross, dir, 0.01f);
        *(volatile float *)&D_0031436C[index].savedPos.x = pos->x;
        *(volatile float *)&D_0031436C[index].savedPos.y = pos->y;
        *(volatile float *)&D_0031436C[index].savedPos.z = pos->z;
        *(volatile float *)&D_0031436C[index].savedDir.x = dir->x;
        *(volatile float *)&D_0031436C[index].savedDir.y = dir->y;
        *(volatile float *)&D_0031436C[index].savedDir.z = dir->z;
        *(volatile float *)&D_0031436C[index].savedAngle = *(volatile float *)&D_0031436C[index].angle;
    } else {
        pos->x = D_0031436C[index].savedPos.x;
        pos->y = D_0031436C[index].savedPos.y;
        pos->z = D_0031436C[index].savedPos.z;
        dir->x = D_0031436C[index].savedDir.x;
        dir->y = D_0031436C[index].savedDir.y;
        dir->z = D_0031436C[index].savedDir.z;
        D_0031436C[index].angle = D_0031436C[index].savedAngle;
    }
}
#pragma optimize("", on)

#pragma optimize("", on)

