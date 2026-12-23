/* 6 functions from 0x0008D870 to 0x0008E776, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

#pragma optimize("y", on)
void func_0008D870()
{
    extern int D_003028D4, D_00313B60;
    extern unsigned char D_00334F50;
    extern float D_001D29F4, D_001D2CE0, D_001D66D8, D_001D6138, D_001D6F54, D_001D605C;
    extern char D_002FE0D0, D_003323A0, D_002FE542;
    extern float D_002FE110, D_002FE114, D_002FE118, D_002FE11C, D_002FE12C, D_002FE130, D_002FE144;
    extern int D_002FE120;
    extern unsigned int D_002FE134;
    extern int D_00329240, D_00329244;
    void func_00133F30(int *);
    void func_0011FED0(int, float *);
    float func_00131610(float, float);
    float func_00131210(float);
    int func_00131460(float);
    void func_00131270(float, float *, float *);
    void func_0013BB90(int, int);
    void func_0013C050();
    void func_0013C0C0();
    void func_0012F250(float *, const void *, const void *);
    void __stdcall func_0014DD40(int);
    void __stdcall func_0014DCF0(int, unsigned int);
    void __stdcall func_0014DC50(int, float, float);
    void __stdcall func_0014DC90(int, float, float, float, float);
    void func_0014DD80();

    __m128 alignment = _mm_setzero_ps();
    float rotation[17];
    int format[22];
    float view[16];
    float yaw;
    format[0] = 2;
    format[1] = 2;
    format[10] = 4;
    format[11] = 5;
    format[6] = 3;
    format[12] = 0;
    format[18] = 0;
    format[17] = 0;
    format[19] = 0;
    format[2] = D_003028D4;
    func_00133F30(format);
    func_0011FED0(D_00313B60, view);
    float heading = func_00131610(view[5], view[9]);
    func_00131270(heading, &yaw, rotation);
    float halfWidth = func_00131210(yaw) + D_001D29F4;
    float halfHeight = func_00131210(yaw * 14.0f) + D_001D29F4;
    if (!D_00334F50)
        func_0013BB90(0, 0);
    func_0013C050();

    unsigned int offset = 0;
    do {
        if (*(int *)((char *)&D_002FE120 + offset)) {
            unsigned int color = func_00131460(*(float *)((char *)&D_002FE11C + offset) * (double)D_001D66D8);
            color <<= 8;
            color |= (func_00131460(*(float *)((char *)&D_002FE110 + offset) * (double)D_001D66D8) & 0xff);
            color = (color << 8) | (func_00131460(*(float *)((char *)&D_002FE114 + offset) * (double)D_001D66D8) & 0xff);
            color = (color << 8) | (func_00131460(*(float *)((char *)&D_002FE118 + offset) * (double)D_001D66D8) & 0xff);
            func_0012F250(rotation, &D_002FE0D0 + offset, &D_003323A0);
            int xxBits = ((int *)rotation)[0], xyBits = ((int *)rotation)[1], xzBits = ((int *)rotation)[2];
            float &xx = *(float *)&xxBits, &xy = *(float *)&xyBits, &xz = *(float *)&xzBits;
            int hxBits = ((int *)rotation)[4], hyBits = ((int *)rotation)[5], hzBits = ((int *)rotation)[6];
            float &hx = *(float *)&hxBits, &hy = *(float *)&hyBits, &hz = *(float *)&hzBits;
            int yxBits = ((int *)rotation)[8], yyBits = ((int *)rotation)[9], yzBits = ((int *)rotation)[10];
            float &yx = *(float *)&yxBits, &yy = *(float *)&yyBits, &yz = *(float *)&yzBits;
            int txBits = ((int *)rotation)[12], tyBits = ((int *)rotation)[13], tzBits = ((int *)rotation)[14];
            float &tx = *(float *)&txBits, &ty = *(float *)&tyBits, &tz = *(float *)&tzBits;

            func_0014DD40(8);
            func_0014DCF0(3, color);
            unsigned int count = *(unsigned int *)((char *)&D_002FE134 + offset);
            unsigned char *scale = (unsigned char *)&D_002FE542 + offset;
            int gridXBits = 0xc2dc0000;
            int gridYBits = 0xc2dc0000;
            float &gridX = *(float *)&gridXBits;
            float &gridY = *(float *)&gridYBits;
            int cells = 100;
            do {
                int scaleIndex = scale[-1];
                int scaleValue = *(unsigned short *)scale;
                double height = ((double)scaleIndex * *(float *)((char *)&D_002FE130 + offset) + *(float *)((char *)&D_002FE12C + offset)) * scaleValue * D_001D6138;
                if (count > 0) {
                    float *position = (float *)((char *)&D_002FE144 + offset);
                    float dz = hz * height;
                    float dx = hx * height;
                    float dy = height * hy;
                    unsigned int index = 0;
                    do {
                        double x = (double)gridX + position[-1];
                        double y = (double)gridY + position[0];
                        float zPos = (yz * y - dz) + x * xz + tz;
                        float xPos = (yx * y - dx) + x * xx + tx;
                        float yPos = (yy * y - dy) + x * xy + ty;
                        func_0014DC50(9, 0.0f, 1.0f);
                        float bottom = yPos - halfHeight;
                        float left = xPos - halfWidth;
                        func_0014DC90(-1, left, bottom, zPos, 1.0f);
                        func_0014DC50(9, 0.0f, 0.0f);
                        float top = yPos + halfHeight;
                        func_0014DC90(-1, left, top, zPos, 1.0f);
                        func_0014DC50(9, 1.0f, 0.0f);
                        float right = xPos + halfWidth;
                        func_0014DC90(-1, right, top, zPos, 1.0f);
                        func_0014DC50(9, 1.0f, 1.0f);
                        func_0014DC90(-1, right, bottom, zPos, 1.0f);
                        ++index;
                        count = *(unsigned int *)((char *)&D_002FE134 + offset);
                        position += 2;
                    } while (index < count);
                }
                gridY = (double)gridY + D_001D6F54;
                if ((double)gridY > D_001D605C) {
                    gridYBits = 0xc2dc0000;
                    gridX = (double)gridX + D_001D6F54;
                }
                scale += 4;
            } while (--cells);
            func_0014DD80();
            unsigned int instances = *(unsigned int *)((char *)&D_002FE134 + offset);
            D_00329240 += instances * 200;
            D_00329244 += instances * 400;
        }
        offset += 0x600;
    } while (offset < 0x4800);
    func_0013C0C0();
}
#pragma optimize("y", off)
void __cdecl _func_0008DD30(void)
{
  extern int _D_003028DC;
  extern int _D_0030299C;
  extern void __cdecl _func_0008EC40(void);
  volatile int *p = &_D_003028DC + 1;
  do {
    *((volatile unsigned char *)p) = 0;
    p[-1] = 0;
    p[-2] = 0;
    p[3] = -1;
    p += 6;
  } while ((int)(p - 1) < (int)&_D_0030299C);
  _func_0008EC40();
}

void func_0012E700(float*, int, int);
void func_0012F810(float*, float*, int);
float func_0012E910(float*);
float func_00131210(float);
#pragma optimize("y", on)
char _func_0008DD60(int o, int q, float r)
{
  float v[4];
  float m[4];
  func_0012E700(m, q, o + 0x48);
  func_0012F810(v, m, o);
  switch (*(int*)(o + 0x44)) {
  case 2: {
    float rad = *(float*)(o + 0x54);
    if (func_0012E910(v) - r < rad * rad) return 1;
    break; }
  case 3:
    if (func_00131210(v[0]) - r < *(float*)(o + 0x54) && func_00131210(v[1]) - r < *(float*)(o + 0x58) && func_00131210(v[2]) - r < *(float*)(o + 0x5c)) return 1;
    break;
  case 4: {
    float rad = *(float*)(o + 0x54);
    if (v[0]*v[0] + v[2]*v[2] - rad < rad * rad && func_00131210(v[1]) - rad < *(float*)(o + 0x58)) return 1;
    break; }
  case 1:
    if (func_00131210(v[0]) - r < *(float*)(o + 0x54) && func_00131210(v[2]) - r < *(float*)(o + 0x58)) return 1;
    break;
  }
  return 0;
}
#pragma optimize("y", on)
static __declspec(noinline) void func_0008DEC0(char *self, float *out, int center)
{
  int func_0012E700(...);
  int func_0012F810(...);
  int func_00131460(float);
  int func_0012F610(...);
  float delta[4];
  float local[4];
  float x;
  float z;

  func_0012E700(delta, center, self + 0x48);
  func_0012F810(local, delta, self);
  x = func_00131460(*(float *)(self + 0x54) * 0.005f) * 200.0f;
  z = func_00131460(*(float *)(self + 0x5c) * 0.005f) * 200.0f;
  if (out) {
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;
    out[4] = 0.0f;
    out[5] = 0.0f;
    out[6] = 0.0f;
    out[8] = 0.0f;
    out[9] = 0.0f;
    out[10] = 0.0f;
  }
  switch (*(int *)(self + 0x44)) {
  case 1:
  case 3:
    if (local[0] > 0.0f) {
      if (local[0] >= *(float *)(self + 0x54)) {
        if (local[2] >= *(float *)(self + 0x5c)) {
          out[0] = x;
          out[2] = -z;
          out[4] = x;
          out[6] = z;
          out[8] = -x;
          out[10] = z;
        } else if (local[2] <= -*(float *)(self + 0x5c)) {
          out[0] = -x;
          out[2] = -z;
          out[4] = x;
          out[6] = -z;
          out[8] = x;
          out[10] = z;
        } else {
          out[0] = x;
          out[2] = -z;
          out[4] = x;
          out[6] = z;
          out[8] = x;
          out[10] = z;
        }
      } else if (local[2] >= 0.0f) {
        out[0] = x;
        out[2] = z;
        out[4] = -x;
        out[6] = z;
        out[8] = -x;
        out[10] = z;
      } else {
        out[0] = -x;
        out[2] = -z;
        out[4] = x;
        out[6] = -z;
        out[8] = x;
        out[10] = -z;
      }
    } else {
      if (local[0] <= -*(float *)(self + 0x54)) {
        if (local[2] >= *(float *)(self + 0x5c)) {
          out[0] = x;
          out[2] = z;
          out[4] = -x;
          out[6] = z;
          out[8] = -x;
          out[10] = -z;
        } else if (local[2] <= -*(float *)(self + 0x5c)) {
          out[0] = -x;
          out[2] = z;
          out[4] = -x;
          out[6] = -z;
          out[8] = x;
          out[10] = -z;
        } else {
          out[0] = -x;
          out[2] = z;
          out[4] = -x;
          out[6] = -z;
          out[8] = -x;
          out[10] = -z;
        }
      } else if (local[2] >= 0.0f) {
        out[0] = x;
        out[2] = z;
        out[4] = -x;
        out[6] = z;
        out[8] = -x;
        out[10] = z;
      } else {
        out[0] = -x;
        out[2] = -z;
        out[4] = x;
        out[6] = -z;
        out[8] = x;
        out[10] = -z;
      }
    }
    break;
  }
  if (out) {
    func_0012F610(out, self);
    func_0012F610(out + 4, self);
    func_0012F610(out + 8, self);
    out[0] += *(float *)(self + 0x48);
    out[2] += *(float *)(self + 0x50);
    out[4] += *(float *)(self + 0x48);
    out[6] += *(float *)(self + 0x50);
    out[8] += *(float *)(self + 0x48);
    out[10] += *(float *)(self + 0x50);
  }
}
#pragma optimize("y", on)
static __declspec(noinline) void func_0008E140(int *entry, float *camera, char force)
{
  void func_00011CB0(void *, int);
  int func_00131460(float);
  float func_00131610(float, float);
  void func_00131270(float, float *, float *);
  void func_0008D760(int, void *);
  void func_0008D820(int, float, float);
  struct Vec4 { float x, y, z, w; };
  struct __declspec(align(16)) Matrix { Vec4 row[4]; };
  Matrix world;
  Vec4 points[15] = {
    { 0.0f, 0.0f, -100.0f, 1.0f }, { -200.0f, 0.0f, -100.0f, 1.0f }, { 200.0f, 0.0f, -100.0f, 1.0f },
    { 0.0f, 0.0f, 100.0f, 1.0f },  { -200.0f, 0.0f, 100.0f, 1.0f },  { 200.0f, 0.0f, 100.0f, 1.0f },
    { 0.0f, 0.0f, 300.0f, 1.0f },  { -200.0f, 0.0f, 300.0f, 1.0f },  { 200.0f, 0.0f, 300.0f, 1.0f },
    { 0.0f, 0.0f, 500.0f, 1.0f },  { -200.0f, 0.0f, 500.0f, 1.0f },  { 200.0f, 0.0f, 500.0f, 1.0f },
    { 0.0f, 0.0f, 700.0f, 1.0f },  { -200.0f, 0.0f, 700.0f, 1.0f },  { 200.0f, 0.0f, 700.0f, 1.0f },
  };
  Vec4 pos;
  float sine;
  float cosine;
  float heading;
  int cellX;
  int cellZ;
  int i;
  int object = *entry;

  func_00011CB0(&world, object);
  world.row[3].x = camera[12];
  world.row[3].y = *(float *)(object + 0x4c) + *(float *)(object + 0x58);
  world.row[3].z = camera[14];
  cellX = func_00131460((world.row[3].x - *(float *)(object + 0x48)) * 0.005f);
  cellZ = func_00131460((world.row[3].z - *(float *)(*entry + 0x50)) * 0.005f);
  world.row[3].x = cellX * 200.0f + *(float *)(*entry + 0x48);
  world.row[3].z = cellZ * 200.0f + *(float *)(*entry + 0x50);
  func_0008D760(entry[5], &world);
  heading = func_00131610(camera[8], camera[10]);
  func_00131270(heading, &sine, &cosine);
  for (i = 0; i < 15; i++) {
    pos.x = sine * points[i].z + cosine * points[i].x;
    pos.z = cosine * points[i].z - sine * points[i].x;
    pos.x += world.row[3].x;
    pos.z += world.row[3].z;
    cellX = func_00131460((pos.x - *(float *)(*entry + 0x48)) * 0.005f);
    cellZ = func_00131460((pos.z - *(float *)(*entry + 0x50)) * 0.005f);
    pos.x = cellX * 200.0f + *(float *)(*entry + 0x48);
    pos.z = cellZ * 200.0f + *(float *)(*entry + 0x50);
    pos.y = *(float *)(*entry + 0x4c);
    if (force || _func_0008DD60(*entry, (int)&pos, 100.0f))
      func_0008D820(entry[5], pos.x - world.row[3].x, pos.z - world.row[3].z);
  }
}
extern float D_001D3ADC,D_001D27EC,D_001D27B8;
extern void __cdecl func_00011CB0(void*,int);
extern void __cdecl func_0008D760(int,void*);
extern void __cdecl vec3_sub(void*,float*,float*);
extern float __cdecl vec3_length(void*);
extern int __cdecl func_00131460(float);
extern float __cdecl func_0012EA60(void*);
extern void __cdecl func_0012ECA0(void*,int);
extern void __cdecl func_0012F120(void*);
extern void __cdecl func_0012FCF0(void*,int);
extern void __cdecl func_0012F730(void*,void*,void*);
extern void __cdecl vec3_add_to(float*,void*);
extern void __cdecl func_0008D820(int,float,float);
extern void __cdecl func_0012E650(void*,void*);
extern float __cdecl func_00131220(float);

struct ShadowVec { float x, y, z, w; };
struct ShadowMatrix { ShadowVec row[4]; };
struct ShadowEntry {
  int object;
  int actor;
  char active;
  float radius;
  int unk_0x10;
  int handle;
};
void func_0012E6D0(ShadowVec *, ShadowVec *, ShadowVec *);
float func_0012E940(ShadowVec *);
void func_0012E590(ShadowVec *, ShadowVec *);

#pragma optimize("y", on)
static __declspec(noinline) void func_0008E590(ShadowEntry *entry, ShadowVec *center, ShadowVec *from, ShadowVec *to, char skipFirst)
{
  __declspec(align(16)) ShadowMatrix rotation;
  ShadowVec side;
  ShadowMatrix world;
  ShadowVec step;
  ShadowVec pos;
  int count;
  int object;

  if (to->x != from->x || to->z != from->z) {
    object = entry->object;
    func_00011CB0(&world, object);
    world.row[3].x = *(float *)(object + 0x48);
    world.row[3].y = *(float *)(object + 0x4c) + *(float *)(object + 0x58);
    world.row[3].z = *(float *)(object + 0x50);
    func_0008D760(entry->handle, &world);
    func_0012E6D0(&step, to, from);
    count = func_00131460(func_0012E940(&step) * D_001D3ADC + D_001D27EC);
    func_0012EA60(&step);
    step.y = 0.0f;
    func_0012ECA0(&step, 0x43480000);
    func_0012F120(&rotation);
    func_0012FCF0(&rotation, 0x3fc90fdb);
    func_0012F730(&side, &step, &rotation);
    if (skipFirst) {
      count--;
      func_0012E590(from, &step);
    }
    pos.y = *(float *)(entry->object + 0x4c);
    for (; count > 0; count--) {
      pos.x = from->x;
      pos.z = from->z;
      if (entry->radius == 0.0f || func_00131220((pos.x - center->x) * (pos.x - center->x) + (pos.z - center->z) * (pos.z - center->z)) < entry->radius) {
        func_0008D820(entry->handle, pos.x - world.row[3].x, pos.z - world.row[3].z);
        func_0012E650(&pos, &side);
        func_0008D820(entry->handle, pos.x - world.row[3].x, pos.z - world.row[3].z);
      }
      func_0012E590(from, &step);
    }
  }
}
/* The only caller of the static functions above. Its address falls in text_0008E780.cpp, where the automatic
   split starts a new file; the callees only get their register arguments with it in the same file. */
#pragma optimize("y", on)
void func_0008E780(void)
{
  extern char D_001E3FB8;
  extern int D_00313B60;
  extern int g_player;
  extern ShadowEntry D_003028D8[8];
  int func_0012F120(...);
  int func_0011FED0(...);
  int func_00136480(...);
  int func_00136510(float, float, float, float);
  int func_0008F1F0(...);
  int func_0008D800(...);
  int func_00101650(float);
  int func_0012E700(...);
  int func_0012F890(...);
  float func_0012E910(...);
  float func_001312C0(float, float);
  __declspec(align(16)) ShadowMatrix identity;
  ShadowMatrix player;
  ShadowEntry *candidates[8];
  ShadowVec corners[3];
  ShadowMatrix camera;
  ShadowVec delta;
  float best;
  unsigned int hits;
  unsigned int count;
  unsigned int i;
  unsigned int j;
  ShadowEntry *selected;

  if (D_001E3FB8 == 0)
    return;
  best = 0.0f;
  func_0012F120(&identity);
  func_0011FED0(D_00313B60, &camera);
  func_00136480(D_00313B60, &camera);
  func_00136510(-1.0f, 1.0f, -1.0f, 1.0f);
  func_0008F1F0(0);
  selected = 0;
  hits = 0;
  count = 0;
  for (i = 0; i < 8; i++) {
    ShadowEntry *entry = &D_003028D8[i];
    if (entry->active && entry->object != 0) {
      if (entry->handle != -1)
        func_0008D800(entry->handle);
      if (entry->actor != 0 && *(char *)(entry->actor + 0x28e) != 0 && *(char *)(entry->actor + 0x284) != 0) {
        if (_func_0008DD60(entry->object, (int)&camera.row[3], 100.0f)) {
          for (j = i; j < 8; j++) {
            if (D_003028D8[j].handle != -1)
              func_0008D800(D_003028D8[j].handle);
          }
          if (hits == 0) {
            func_0008F1F0(1);
            selected = entry;
          }
          hits++;
        } else if (entry->radius >= 0.0f) {
          candidates[count++] = entry;
        }
      }
    }
  }
  if (selected != 0) {
    void func_0008E140(int *entry, float *camera, char force);
    func_0008E140((int *)selected, (float *)&camera, hits != 0);
    func_00101650(1.0f);
    return;
  }
  for (i = 0; i < count; i++) {
    ShadowEntry *entry = candidates[i];
    if (entry->radius != 0.0f) {
      func_0008DEC0((char *)entry->object, (float *)corners, (int)&camera.row[3]);
      func_0008E590(entry, &camera.row[3], &corners[0], &corners[1], 0);
      func_0008E590(entry, &camera.row[3], &corners[1], &corners[2], 1);
      func_0011FED0(*(int *)(g_player + 0x2c), &player);
      if (_func_0008DD60(entry->object, (int)&player.row[3], 100.0f))
        func_0008F1F0(1);
      func_0012E700(&delta, &camera.row[3], entry->object + 0x48);
      func_0012F890(&delta, entry->object);
      delta.x = func_00131210(delta.x) - func_00131210(*(float *)(entry->object + 0x54));
      delta.y = func_00131210(delta.z) - func_00131210(*(float *)(entry->object + 0x5c));
      float fade = func_001312C0(1.0f, 1.0f - func_0012E910(&delta) / entry->radius);
      if (fade > best)
        best = fade;
    }
  }
  func_00101650(best);
}
#pragma optimize("", on)
