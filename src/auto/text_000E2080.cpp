/* 11 functions from 0x000E2080 to 0x000E2F48, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
struct ExitLinks { signed char number, mode, count; };
struct E2080Vec4 {
  float x, y, z, w;
  __forceinline void Set(const E2080Vec4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct E2080Vec3 { float x, y, z; };
/* a point of the line drawn between the map's nodes */
struct PathPoint {
  E2080Vec4 pos;
  int pad10[4];
  E2080Vec4 color;
  int pad30[12];
};
struct PathNode {
  char pad00[0x40];
  E2080Vec4 pos;
  char pad50[0xd0];
  signed char links[6];
  signed char choice;
  char pad127[9];
};
struct PathHub {
  signed char target;
  char pad01[3];
  E2080Vec4 color;
  E2080Vec3 pos;
  signed char id;
  signed char reached;
  char pad22[0x26];
};
struct PathMap {
  char pad00[0x10];
  PathNode nodes[26];
  PathHub hubs[3];
};
struct PathState {
  int v00, v04, v08, v0C, v10, v14, v18, v1C, v20, v24, v28, v2C, v30, v34, v38, v3C, v40, v44, v48, v4C, v50;
};

void func_0005CCC0(int);
void func_000B56D0(void*,void*,void*,float);
void func_0005C800(void);
void func_00110420(int,int);
int func_0009C590(void*);
void func_00110480(int,int,int);
extern int D_00313B60;
extern char D_002EED20,D_001DBD3C,D_001DBD4C,D_001DBD28;
extern "C" char* __cdecl strcat(char*,const char*);
void func_000E2080(PathHub *hub, volatile char flag)
{
  extern char *D_00322478;
  extern int D_0031FEF0;
  extern PathPoint D_0031FEF8[];
  extern float D_001E5594;
  extern int D_001E5598[7];
  extern int D_001E55B4[8];
  extern int D_001E55D4[11];
  void func_001383B0(void);
  int func_0011BDD0(int, int);
  void func_00133F30(void *);
  void func_000E1910(void *, void *, float, float, int, float, float, void *);
  char *map = D_00322478;
  bool done = false;
  E2080Vec4 clear = { 0.0f, 0.0f, 0.0f, 0.0f };
  PathState state;
  int type, count, n, i;
  float *y;

  func_001383B0();
  memset(&state, 0, sizeof(state));
  state.v28 = 1;
  if (!flag) {
    state.v00 = 0;
    state.v04 = 0;
    state.v2C = 1;
    state.v30 = 0;
    state.v48 = 0;
    state.v44 = 0;
    state.v4C = 0;
    state.v08 = func_0011BDD0(D_0031FEF0, 0);
    state.v18 = 0;
    func_00133F30(&state);
  } else {
    state.v00 = 0;
    state.v04 = 0;
    state.v2C = 0;
    state.v30 = 0;
    state.v48 = 0;
    state.v44 = 0;
    state.v4C = 0;
    func_00133F30(&state);
  }
  type = hub->target;
  hub->reached = 0;
  {
    E2080Vec4 *color = &clear;
    if (!flag)
      color = &hub->color;
    D_0031FEF8[0].color.Set(*color);
  }
  D_0031FEF8[0].pos.Set(*(E2080Vec4 *)(map + 0x20bc));
  n = 1;
  y = &D_0031FEF8[0].pos.y;
  count = 99;
  while (count-- > 0 && !done) {
    const E2080Vec4 &color = flag ? clear : hub->color;
    D_0031FEF8[n].color.Set(color);
    D_0031FEF8[n].pos.y += 200.0f;
    if (type > 0 && type < 0x1b) {
      if (hub == &((PathMap *)map)->hubs[0] || hub == &((PathMap *)map)->hubs[1]) {
        for (i = 0; i < 7; i++)
          if (D_001E5598[i] == type)
            done = true;
      }
      if (hub == &((PathMap *)map)->hubs[0] || hub == &((PathMap *)map)->hubs[2]) {
        for (i = 0; i < 8; i++)
          if (D_001E55B4[i] == type)
            done = true;
      }
      if (hub == &((PathMap *)map)->hubs[1] || hub == &((PathMap *)map)->hubs[2]) {
        for (i = 0; i < 11; i++)
          if (D_001E55D4[i] == type)
            done = true;
      }
      PathNode *node = &((PathMap *)map)->nodes[type - 1];
      D_0031FEF8[n].pos.Set(node->pos);
      n++;
      y += 24;
      *y += 200.0f;
      type = node->links[node->choice];
    } else if (type >= 0x1b && type <= 0x1d) {
      if (hub->id == type) {
        switch (type) {
        case 0x1b:
          D_0031FEF8[n].pos.Set(*(E2080Vec4 *)&((PathMap *)map)->hubs[0].pos);
          n++;
          y += 24;
          break;
        case 0x1c:
          D_0031FEF8[n].pos.Set(*(E2080Vec4 *)&((PathMap *)map)->hubs[1].pos);
          n++;
          y += 24;
          break;
        case 0x1d:
          D_0031FEF8[n].pos.Set(*(E2080Vec4 *)&((PathMap *)map)->hubs[2].pos);
          n++;
          y += 24;
          break;
        }
        hub->reached = 1;
      }
      done = true;
    } else if (type >= 0x1f) {
      D_0031FEF8[n].pos.Set(*(E2080Vec4 *)&((E2080Vec3 *)(map + 0x1fc8))[type - 0x1f]);
      n++;
      y += 24;
      done = true;
    } else if (type == 0) {
      D_0031FEF8[n].pos.Set(*(E2080Vec4 *)(map + 0x20bc));
      y[24] += 200.0f;
      n++;
      y += 24;
      done = true;
    }
  }
  for (i = 0; i < n - 1; i++)
    func_000E1910(&D_0031FEF8[i], &D_0031FEF8[i + 1], D_001E5594, D_001E5594, 6, 0.0f, 6.2831855f, &D_0031FEF8[i].color);
  if (!flag)
    (*(short *)(D_0031FEF0 + 0x2a))--;
}

extern "C" char *__cdecl strcat(char *, const char *);
#pragma optimize("p", off)
void func_000E25A0(void)
{
  struct Record { int actor; char unk4[0x11c]; signed char links[5]; signed char number; signed char times; signed char count; char unk128[8]; };
  struct Vec { int x, y, z; };
  struct Game { char unk0[0x10]; Record records[26]; char unk1EF0[0xd8]; Vec pos[20]; signed char found; };
  struct __declspec(align(16)) Mat { int m[16]; };
  extern char *D_00322478;
  extern int D_00308158;
  extern char D_001DBC84, D_001D5814, D_001DBC78, D_001DBC50, D_001DBC30, D_001DBC18, D_001DBBF4, D_001DBBF0;
  extern int D_001E5600[];
  int func_0013E469(char *, const char *, ...);
  int func_0009CBE0(char *);
  int func_00110300(int, char *, int);
  void func_00110060(int, Mat *);
  float *func_0009C7A0(int, char *, int);
  void func_000E1F20(Record *);
  Mat mat;
  char buf[256];
  char suffix[256];
  Game *game = (Game *)D_00322478;

  game->found = 0;
  for (signed char n = 0; n < 20; n++) {
    func_0013E469(buf, &D_001DBC84, n + 1);
    int obj = func_0009CBE0(buf);
    if (!obj)
      break;
    ++game->found;
    func_00110060(func_00110300(*(int *)(obj + 0x2c), &D_001D5814, 24), &mat);
    Vec *pos = &game->pos[n];
    pos->x = mat.m[12];
    pos->y = mat.m[13];
    pos->z = mat.m[14];
  }
  for (signed char c = 0; c < 26; c++) {
    Record *rec = &game->records[c];
    rec->count = 0;
    rec->number = c + 1;
    for (signed char i = 0; i < 5; i++) {
      func_0013E469(buf, &D_001DBC78, i + 1);
      float *value = func_0009C7A0(rec->actor, buf, 0);
      bool same = false;
      if (i < 3) {
        float t = (float)D_001E5600[c * 3 + i];
        volatile float v = t;
        *value = t;
        if (v >= 0.0f) {
          signed char link = (signed char)(int)v;
          if (rec->number != link) {
            rec->links[rec->count] = link;
            rec->count++;
            signed char dest = (signed char)(int)*value;
            if (dest == 30 || dest > game->found + 30)
              func_0013E469(buf, &D_001DBC50, rec->number);
          } else {
            same = true;
          }
        }
      } else {
        *value = -1.0f;
      }
      if (same)
        func_0013E469(buf, &D_001DBC30, rec->number);
    }
    func_0013E469(buf, &D_001DBC18, c);
    int times = (int)*func_0009C7A0(D_00308158, buf, 0);
    for (int k = 0; k < times; k++)
      func_000E1F20(rec);
    rec->times = (signed char)times;
    func_0013E469(buf, &D_001DBBF4, c + 1, rec->count);
    for (signed char j = 0; j < rec->count; j++) {
      func_0013E469(suffix, &D_001DBBF0, rec->links[j]);
      strcat(buf, suffix);
    }
  }
}
void func_000E2870()
{
  struct Color { float r, g, b, a; };
  struct Vec { float x, y, z; };
  struct Quad { float x, y, z, w; };
  struct Pole { int obj; char pad4[0x8c]; char param[0x98]; int type; char pad12c[4]; };
  struct Light { char unk0; Color color; Vec pos; char type; char unk21; char active; int glow; char name[0x20]; };
  struct Level { char pad0[0x10]; Pole poles[26]; char pad1ef0[1]; };
  struct Set {
    static __forceinline void color(Color *c, float r, float g, float b, float a) { c->r = r; c->g = g; c->b = b; c->a = a; }
    static __forceinline void vec(Vec *d, const float *s) { d->x = s[0]; d->y = s[1]; d->z = s[2]; }
    static __forceinline void quad(Quad *d, const float *s) { d->x = s[0]; d->y = s[1]; d->z = s[2]; d->w = s[3]; }
  };
  extern int D_00322478, D_00308158;
  extern char D_001DBD20, D_001DBD10, D_001DBCFC, D_001DBCEC, D_001DBCE0, D_001D5814, D_001DBCD8, D_001DBCD4, D_001DBCCC, D_001DBCC4, D_001DBCBC, D_001DBCB4, D_001DBCAC, D_001DBCA0, D_001DBC94;
  int func_0013E469(...), func_0009CBE0(...), func_000D5360(...), func_00110300(...), func_00110060(...), func_00110330(...);
  void func_000E25A0();
  char func_000D53E0(...);
  __declspec(align(16)) float matrix[4][4];
  char name[256];
  int s = D_00322478;
  Level *level = (Level *)s;
  Light *lights = (Light *)(s + 0x1ef0);
  int object;
  int i;
  for (i = 0; i < 26; i++) {
    func_0013E469(name, &D_001DBD20, i + 1);
    level->poles[i].obj = func_0009CBE0(name);
    Pole *p = &level->poles[i];
    if (func_000D53E0(p, &D_001DBD10, p)) {
      func_000D5360(p, &D_001DBD10, p->param);
      p->type = 0;
    } else if (func_000D53E0(p, &D_001DBCFC, p)) {
      func_000D5360(p, &D_001DBCFC, p->param);
      p->type = 1;
    } else if (func_000D53E0(p, &D_001DBCEC, p)) {
      func_000D5360(p, &D_001DBCEC, p->param);
      p->type = 2;
    }
  }
  object = func_0009CBE0(&D_001DBCE0);
  func_00110060(func_00110300(*(int *)(object + 0x2c), &D_001D5814, 0x18), matrix);
  Set::quad((Quad *)(s + 0x20bc), matrix[3]);
  object = func_0009CBE0(&D_001DBCD8);
  func_00110060(func_00110300(*(int *)(object + 0x2c), &D_001D5814, 0x18), matrix);
  Set::color(&lights[0].color, 1.0f, 0.0f, 0.0f, 1.0f);
  Set::vec(&lights[0].pos, matrix[3]);
  lights[0].type = 27;
  func_0013E469(lights[0].name, &D_001DBCD4);
  object = func_0009CBE0(&D_001DBCCC);
  func_00110060(func_00110300(*(int *)(object + 0x2c), &D_001D5814, 0x18), matrix);
  Set::color(&lights[1].color, 0.0f, 1.0f, 0.0f, 1.0f);
  Set::vec(&lights[1].pos, matrix[3]);
  lights[1].type = 28;
  func_0013E469(lights[1].name, &D_001DBCC4);
  object = func_0009CBE0(&D_001DBCBC);
  func_00110060(func_00110300(*(int *)(object + 0x2c), &D_001D5814, 0x18), matrix);
  Set::color(&lights[2].color, 0.0f, 0.0f, 1.0f, 1.0f);
  Set::vec(&lights[2].pos, matrix[3]);
  lights[2].type = 29;
  func_0013E469(lights[2].name, &D_001DBCB4);
  func_000E25A0();
  int current = D_00322478;
  *(char *)(current + 0x1f80) = 20;
  *(char *)(current + 0x1f38) = 12;
  *(char *)(current + 0x1ef0) = 5;
  lights[0].active = 0;
  lights[1].active = 0;
  lights[2].active = 0;
  lights[0].glow = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBCAC, 0);
  lights[1].glow = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBCA0, 0);
  lights[2].glow = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBC94, 0);
  func_00110330(lights[0].glow, 0);
  func_00110330(lights[1].glow, 0);
  func_00110330(lights[2].glow, 0);
}

void func_000E2BD0(void)
{
    struct Camera {
        static void detach() { if (**(int **)(D_00313B60 + 0x2c)) func_00110420(**(int **)(D_00313B60 + 0x2c), D_00313B60); }
        static void attach(int parent) { func_00110480(parent, D_00313B60, 8); }
    };
    func_0005CCC0(0x13);
    func_000B56D0(&D_002EED20, &D_001DBD3C, &D_001DBD4C, 85.0f);
    func_0005C800();
    Camera::detach();
    Camera::attach(**(int **)(*(int *)(func_0009C590(&D_001DBD28) + 0x2c) + 0x2c));
}

void func_000E2C40(void)
{
  int func_0005F310(...);
  int func_0005CCC0(...);
  func_0005F310(0);
  func_0005CCC0(1);
  return;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void _func_000E2C60(void)
{
  int func_0013E469(char *, const char *, ...);
  float *func_0009C7A0(int, const char *, int);
  extern int D_00308158;
  int func_00131310(void);
  void *func_00116A90(int, int, int);
  void func_000E2870(void);
  void func_000688D0(void);
  int func_0011BF40(const char *, int);
  extern char D_001DBC18[];
  extern char D_001DBD60[];
  extern bool D_00322488;
  extern char *D_00322478;
  extern int D_0031FEF0;
  extern int *D_0032247C;
  extern float D_00322480;
  char local[0x100];
  for (int i = 0; i < 0x1a; i++)
  {
    func_0013E469(local, D_001DBC18, i);
    float *pf = func_0009C7A0(D_00308158, local, 0);
    if (*pf == -1.0f)
      *pf = (float)((func_00131310() & 0x7fff) % 3);
  }
  D_00322488 = false;
  char *p = (char *)func_00116A90(0x20d0, 1, 1);
  D_00322478 = p;
  func_000E2870();
  p[1] = 0;
  p[0] = 0;
  func_000688D0();
  D_0031FEF0 = func_0011BF40(D_001DBD60, 0);
  D_0032247C = 0;
  D_00322480 = 0.0f;
  func_000688D0();
  _ReadWriteBarrier();
}
void func_000E2D30(void)
{
  int func_0011B990(...);
  extern undefined4 D_0031FEF0;
  int func_00116FB0(...);
  extern undefined4 D_00322478;
  func_0011B990(D_0031FEF0);
  func_00116FB0(D_00322478);
  return;
}

void func_000E2D50(void) {
    extern char D_00322488;
    D_00322488 = 1;
}

void func_000E2D60(void) {
    extern char D_00322488;
    D_00322488 = 0;
}

extern float D_0032247C,D_001D333C,D_00322480;
extern char *D_00322478;
void func_000E2080(void*,int);
void func_000E2D70(void){char *p=D_00322478;D_0032247C+=D_001D333C;D_00322480+=D_001D333C;func_000E2080(p+0x1ef0,1);func_000E2080(p+0x1f38,1);func_000E2080(p+0x1f80,1);func_000E2080(p+0x1ef0,0);func_000E2080(p+0x1f38,0);func_000E2080(p+0x1f80,0);if(p[0x1f11]&&p[0x1f59]&&p[0x1fa1])*p=1;}

extern int D_00307D08, D_00313AA8, g_player, D_00308158;
extern float D_001D27FC;
extern char D_001DBC18;
int func_00110060(...);
int vec3_rotate(...);
char func_000E1EA0(int);
int vec3_sub(...);
float func_0012EA60(...);
int func_000E1F20(...);
int func_0013E469(...);
float *object_get_property(...);
void func_000E2E10(void)
{
  char *p = D_00322478;
  char *best;
  int bi;
  float bd = 10000.0f;
  char name[0x100];
  __declspec(align(16)) float mat[16];
  float tmp[3];
  float v[3];
  if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AA8 * 0x18) != 0) {
    int i;
    func_00110060(*(int *)(g_player + 0x2c), mat);
    v[0] = 0; v[1] = 0; v[2] = 1.0f;
    vec3_rotate(v, mat);
    best = (char *)bi;
    for (i = 0, p += 0x10; i < 0x1a; i++, p += 0x130) {
      if (func_000E1EA0(i)) {
        float d;
        vec3_sub(tmp, p + 0x40, mat + 12);
        tmp[1] = 0;
        d = func_0012EA60(tmp);
        if (d < bd) { bd = d; best = p; bi = i; }
      }
    }
    if (bd <= D_001D27FC) {
      float *pf;
      func_0013E469(name, &D_001DBC18, bi);
      pf = object_get_property(D_00308158, name, 0);
      func_000E1F20(best);
      *pf = (float)*(signed char *)(best + 0x126);
    }
  }
}

