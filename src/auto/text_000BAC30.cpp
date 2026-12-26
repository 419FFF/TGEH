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
  extern RaceBA3A0 D_00314338;
  int func_000BAAF0(int, unsigned char), func_000BAB70(...);
  int hit, i;
  if (event->source->id == D_00314338.player)
    D_00314338.karts[D_00314338.current].dragged = 1;
  func_000BAAF0(D_00314338.current, event->source->id != D_00314338.player);
  hit = -1;
  i = 0;
  int target = event->source->id;
  int *id = &D_00314338.karts[0].id;
  do {
    if (target == *id)
      hit = i;
    id += sizeof(KartBA3A0) / 4;
    i++;
  } while ((int)id < (int)&D_00314338.karts[4].id);
  if (hit != -1)
    func_000BAB70(D_00314338.current, hit);
  for (i = 0; i < 4; i++) {
    KartBA3A0 *kart = &D_00314338.karts[i];
    if (event->source->id == kart->id && !kart->hitTimer) {
      extern int D_001D91D4;
      int func_001031C0(...), func_00103990(...);
      kart->vel.x *= 0.9f;
      kart->hitTimer = 1.0f;
      kart->vel.z *= 0.9f;
      func_00103990(func_001031C0(D_00314338.karts[D_00314338.current].id, &D_001D91D4), 0);
    }
  }
}

#pragma optimize("y", on)
void func_000BAD30(int index)
{
    extern int D_00314B2C, D_00314B30, D_00314B54;
    extern float D_001E461C, D_001D35FC, D_003143B0;
    extern unsigned char D_00314374, D_0031436C, D_00314398, D_00314414;
    extern volatile int D_00314520, D_00314524, D_00314528, D_0031452C, D_00314530, D_00314534, D_00314538;
    extern int D_00314378;
    void func_000BAC30(int);
    void func_0012ED20(float *, const float *, float);
    void func_000475E0(void *, void *, void *, float, void *);
    void func_0006D7A0(int, void *, void *);
    void func_0012E6D0(void *, const void *, const void *);
    void func_0012E5F0(void *, const void *, const void *);
    unsigned char func_00069E60(const void *, const void *, void *, void *, int);
    void func_0012EE00(void *, const void *, const void *);
    float func_0012EA60(void *);
    void func_00047E40(void *, void *, float);
    struct Vector { float x, y, z; };
    struct Query {
        int kind;
        char matrix[0x13c];
        float scale;
        int unused;
        void (*callback)(int);
        char tail[0x14];
    };
    struct Options { int count, flags, value; };
    struct Hit { char data[0x1c]; Vector first, normal, second; char tail[0xc]; Vector position; };
    __m128 alignment = _mm_setzero_ps();
    char workspace[0xbe0];
    Options &options = *(Options *)(workspace + 0x270);
    int offset = index * 0x1f0;
    Vector *position = (Vector *)(&D_00314374 + offset);
    float &angle = *(float *)(&D_0031436C + offset);
    Vector &translated = *(Vector *)workspace;
    Vector &origin = *(Vector *)(workspace + 0x8);
    Vector &initial = *(Vector *)(workspace + 0x14);
    Vector &delta = *(Vector *)(workspace + 0x20);
    Vector &above = *(Vector *)(workspace + 0x2c);
    Vector &below = *(Vector *)(workspace + 0x48);
    Vector &cross = *(Vector *)(workspace + 0x3c);
    Vector &first = *(Vector *)(workspace + 0x58);
    Vector &second = *(Vector *)(workspace + 0x64);
    char *matrix = workspace + 0x70;
    Vector &end = *(Vector *)(workspace + 0xa0);
    Hit &hit = *(Hit *)(workspace + 0xb8);
    Query &query = *(Query *)(workspace + 0x110);
    options.value = D_00314B2C;
    options.flags = D_00314B30;
    initial.x = *(float *)(&D_00314374 + offset);
    initial.y = position->y;
    initial.z = position->z;
    for (unsigned int i = 0; i < sizeof(query) / sizeof(int); ++i)
        ((int *)&query)[i] = 0;
    D_00314B54 = index;
    *(int *)(workspace + sizeof(workspace) - 4) = 1;
    options.count = 10;
    origin.x = 0.0f;
    origin.y = 0.0f;
    origin.z = 0.0f;
    query.kind = 0x39;
    query.callback = func_000BAC30;
    query.scale = 1.3962636f;
    func_0012ED20((float *)query.matrix, (float *)((char *)&D_003143B0 + offset), D_001E461C);
    Vector *direction = (Vector *)(&D_00314398 + offset);
    func_000475E0(matrix, &origin, position, -angle, direction);
    translated = end;
    func_0006D7A0(*(int *)(&D_00314414 + offset), matrix, &query);
    func_0012E6D0(&delta, &end, &translated);
    delta.y = 0.0f;
    func_0012E5F0(position, &initial, &delta);
    float up = position->y;
    int x = ((int *)position)[0];
    int z = ((int *)position)[2];
    ((int *)&above)[0] = x;
    float down = position->y;
    above.y = up + 200.0f;
    ((int *)&above)[2] = z;
    ((int *)&below)[0] = x;
    below.y = down - 200.0f;
    ((int *)&below)[2] = z;
    if (func_00069E60(&above, &below, &options, &hit, 0) != 0) {
        *(int *)((char *)&D_00314378 + offset) = *(int *)(workspace + 0x104);
        func_0012E6D0(&first, workspace + 0xd0, workspace + 0xc0);
        func_0012E6D0(&second, workspace + 0xe0, workspace + 0xc0);
        func_0012EE00(&cross, &first, &second);
        func_0012EA60(&cross);
        func_00047E40(&cross, direction, 0.01f);
        *(volatile int *)((char *)&D_00314520 + offset) = ((int *)position)[0];
        *(volatile int *)((char *)&D_00314524 + offset) = ((int *)position)[1];
        *(volatile int *)((char *)&D_00314528 + offset) = ((int *)position)[2];
        *(volatile int *)((char *)&D_0031452C + offset) = ((int *)direction)[0];
        *(volatile int *)((char *)&D_00314530 + offset) = ((int *)direction)[1];
        *(volatile int *)((char *)&D_00314534 + offset) = ((int *)direction)[2];
        *(volatile int *)((char *)&D_00314538 + offset) = *(int *)&angle;
    } else {
        ((int *)position)[0] = *(volatile int *)((char *)&D_00314520 + offset);
        ((int *)position)[1] = *(volatile int *)((char *)&D_00314524 + offset);
        ((int *)position)[2] = *(volatile int *)((char *)&D_00314528 + offset);
        ((int *)direction)[0] = *(volatile int *)((char *)&D_0031452C + offset);
        ((int *)direction)[1] = *(volatile int *)((char *)&D_00314530 + offset);
        ((int *)direction)[2] = *(volatile int *)((char *)&D_00314534 + offset);
        *(int *)&angle = *(volatile int *)((char *)&D_00314538 + offset);
    }
}
#pragma optimize("", on)

#pragma optimize("", on)

