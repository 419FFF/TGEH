/* 15 functions from 0x000E2F50 to 0x000E3EBC, found by Ghidra. */
#include "common.h"
struct E35C0Node { char pad0[0xc]; int state; int *obj; char pad14[8]; float y; char pad20[0xc]; int val; char pad30[0x44]; };

struct V3 { int x, y, z; };
#include <xmmintrin.h>
struct M4 { __m128 b[3]; };

void func_000E2F50(void)
{
  extern float D_00322484, frame_time, D_001E5594;
  extern char *path_map;
  extern char D_002EED20, D_001DBD3C, D_001DBD4C, D_001DBD74;
  extern int D_003251BC, D_00308158;
  float Sin(float);
  int func_0005CCC0(...);
  int func_000B56D0(...);
  int func_00103990(...);
  int sound_find_by_path(...);
  int node_set_enabled(...);
  int func_000E2E10(...);
  int func_00107C40(...);
  char *s;

  D_00322484 += frame_time;
  D_001E5594 = Sin(D_00322484 * 8.0f) * 3.0f + 8.0f;
  s = path_map;
  if (s[1] == 0) {
    func_0005CCC0(0x13);
    func_000B56D0(&D_002EED20, &D_001DBD3C, &D_001DBD4C, 0x42aa0000);
  }
  if (s[0x1f11] != 0 && s[0x1f12] == 0) {
    s[0x1f12] = 1;
    func_00103990(sound_find_by_path(&D_001DBD74), 0);
    node_set_enabled(*(int *)(s + 0x1f14), 1);
  }
  if (s[0x1f59] != 0 && s[0x1f5a] == 0) {
    s[0x1f5a] = 1;
    func_00103990(sound_find_by_path(&D_001DBD74), 0);
    node_set_enabled(*(int *)(s + 0x1f5c), 1);
  }
  if (s[0x1fa1] != 0 && s[0x1fa2] == 0) {
    s[0x1fa2] = 1;
    func_00103990(sound_find_by_path(&D_001DBD74), 0);
    node_set_enabled(*(int *)(s + 0x1fa4), 1);
  }
  func_000E2E10();
  if (*s != 0) {
    s = path_map;
    if (s[1] == 0) {
      func_00107C40(D_003251BC, D_00308158, D_00308158);
      s[1] = 1;
    }
  }
}

void func_000E30B0(int param_1, unsigned int param_2)
{
    int node_set_enabled(...);
    unsigned int *node = *(unsigned int **)(param_1 + 0x28);
    while (node != 0) {
        func_000E30B0(*node, param_2);
        node = (unsigned int *)node[3];
    }
    node_set_enabled(param_1, param_2);
}

void func_000E30F0(void)
{
  extern int g_player;
  extern int D_0032280C;
  int object_deactivate(...);
  int node_copy_front_matrix(...);
  int node_set_matrix(...);
  int object_activate(...);
  __declspec(align(16)) float b[16];
  __declspec(align(16)) float a[16];

  char *s = (char *)g_player + 0x150;
  if (s[0x25] == 0) {
    s[0x24] = 1;
    object_deactivate(D_0032280C);
    node_copy_front_matrix(*(int *)(g_player + 0x2c), a);
    node_copy_front_matrix(*(int *)(D_0032280C + 0x2c), b);
    b[12] = a[12];
    b[13] = a[13];
    b[14] = a[14] + 100.0f;
    node_set_matrix(*(int *)(D_0032280C + 0x2c), b, 0);
    *(int *)(s + 0x10) = D_0032280C;
    *(int *)(s + 0x28) = 0;
    *(float *)(s + 0x18) = 1.0f;
    object_activate(D_0032280C);
  }
}

void func_000E31C0(int param_1)
{
  int node_copy_front_matrix(...);
  extern int g_player;
  int func_0012F7A0(...);
  int func_0012F420(...);
  int matrix_multiply(...);
  char obb_overlap_test(...);
  __declspec(align(16)) float out[16];
  __declspec(align(16)) float m1[16];
  __declspec(align(16)) float m2[16];
  __declspec(align(16)) float c[3];
  __declspec(align(16)) float a[3];

  struct Handle { int node; };
  int obj = *(int *)(param_1 + 0x110);
  if ((*(unsigned char *)((*(Handle *)(*(int *)(obj + 0xba8) + 0x2c)).node + 0x20) & 1) == 0) {
    node_copy_front_matrix(*(Handle *)(*(int *)(obj + 0xba8) + 0x2c), m1);
    node_copy_front_matrix(*(Handle *)(g_player + 0x2c), m2);
    float *pos = (float *)(*(int *)(obj + 0xba8) + 0xe8);
    a[0] = pos[0];
    a[1] = pos[1];
    a[2] = pos[2];
    func_0012F7A0(a, m1);
    m1[12] = a[0];
    m1[13] = a[1];
    m1[14] = a[2];
    c[0] = *(float *)(g_player + 0xe8);
    c[1] = *(float *)(g_player + 0xec);
    c[2] = *(float *)(g_player + 0xf0);
    func_0012F7A0(c, m2);
    m2[12] = c[0];
    m2[13] = c[1];
    m2[14] = c[2];
    func_0012F420(m2);
    matrix_multiply(out, m1, m2);
    if (obb_overlap_test(*(int *)(obj + 0xba8) + 0xf4, out, g_player + 0xf4) != 0) {
      char *s = (char *)g_player + 0x150;
      if (s[0x25] == 0) {
        *(int *)(s + 0x10) = *(int *)(obj + 0xba8);
        s[0x24] = 1;
        *(int *)(s + 0x28) = 0;
        *(float *)(s + 0x1c) = 1.0f;
      }
    }
  }
}

extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
void func_000E3340(void)
{
    extern int D_00322820, g_player, D_0032280C;
    extern float D_001D35F8;
    int node_copy_front_matrix(...);
    int object_activate(...);
    int p = *(int *)(D_00322820 + 0x110);
    int o = *(int *)(p + 0xcf4);
    if (o != 0) {
        int t = *(int *)(o + 8);
        if (t == 8 || t == 9 || t == 10) {
            __declspec(align(16)) float a[16];
            __declspec(align(16)) float b[16];
            node_copy_front_matrix(*(int *)(*(int *)(p + 0xbc0) + 0x2c), a);
            node_copy_front_matrix(*(int *)(g_player + 0x2c), b);
            if (*(char *)(p + 0xee4) != 0 && (float)fabs(a[13] - b[13]) < D_001D35F8 &&
                (float)fabs(a[14] - b[14]) < D_001D35F8) {
                int s = g_player + 0x150;
                *(char *)(s + 0x24) = 1;
                *(int *)(s + 0x10) = *(int *)(p + 0xbc0);
                *(int *)(s + 0x28) = 0;
                object_activate(D_0032280C);
                *(float *)(s + 0x18) = 1.0f;
                *(int *)(s + 0x1c) = 0;
                *(char *)(p + 0xee4) = 0;
            }
        }
    }
}

void func_000E3430(void)
{
    extern int D_00322498;
    extern float D_003224A0[];
    extern float D_001D288C, frame_time, float_0_0;
    extern int D_0032249C[];
    int i;
    for (i = 0; i != D_00322498; ++i) {
        if (D_003224A0[i * 2] > D_001D288C) {
            if ((D_003224A0[i * 2] -= frame_time) < float_0_0) {
                D_003224A0[i * 2] = -1.0f;
                *(unsigned char *)(D_0032249C[i * 2] + 0x14) = 1;
            }
        }
    }
}

#pragma optimize("y", on)
void _func_000E34A0(int param_1, float *param_2)
{
  int func_0012F120(...);
  int func_0012ECD0(...);
  extern float frame_time, D_001DC030, float_0_0;
  double Sin(float);
  int func_0012F7A0(...);
  int func_00068DA0(...);
  int node_set_matrix(...);
  __declspec(align(16)) float mat[16];
  __declspec(align(16)) float rot[4];
  __declspec(align(16)) float v1[3];
  float *obj;
  float t;

  func_0012F120(mat);
  ((int *)mat)[12] = ((int *)param_2)[5];
  ((int *)mat)[13] = ((int *)param_2)[6];
  ((int *)mat)[14] = ((int *)param_2)[7];
  func_0012ECD0(&mat[8], 0xbf800000);
  func_0012ECD0(&mat[0], 0xbf800000);
  *param_2 = frame_time + *param_2;
  t = (float)(Sin((*param_2 / param_2[2]) * D_001DC030) * param_2[1]);
  t = param_2[0xb] / *(float *)(param_1 + 0xb7c) * t;
  obj = *(float **)&param_2[4];
  rot[0] = 0;
  rot[1] = 0;
  rot[2] = 1.0f;
  rot[3] = 0;
  v1[0] = obj[0x10];
  v1[1] = obj[0x11];
  v1[2] = obj[0x12];
  v1[1] = v1[1] - obj[0xd];
  if (t > float_0_0) {
    v1[0] = v1[0] - obj[0xc];
  } else {
    v1[0] = v1[0] + obj[0xc];
  }
  rot[3] = t;
  func_0012F7A0(v1, mat);
  func_00068DA0(mat, rot, v1);
  node_set_matrix(*(int *)((char *)*(float **)&param_2[4] + 0x2c), mat, 0);
}
void func_000E35C0(char *base, E35C0Node *target)
{
  int node_commit_matrix(...);
  E35C0Node *arr = (E35C0Node *)(base + 0x2e0);
  int i;
  bool found = false;
  for (i = 0x11; i >= 0; i--) {
    if (found) {
      arr[i].val = 0;
      arr[i].state = 5;
    } else {
      arr[i].state = 1;
      if (target == &arr[i])
        found = true;
    }
  }
  volatile int val = *(int *)(base + 0xb80);
  float sum = 0.0f;
  _func_000E34A0((int)base, (float *)&arr[0x12]);
  node_commit_matrix(arr[0x12].obj[0xb]);
  for (i = 0x11; i >= 0; i--) {
    if (arr[i].state == 1) {
      sum += *(float *)&arr[i + 1].obj[0xe];
      sum += *(float *)&arr[i].obj[0xe];
      arr[i].val = val;
      arr[i].y = *(float *)(base + 0xb24) - sum;
      _func_000E34A0((int)base, (float *)&arr[0x12]);
      node_commit_matrix(arr[i].obj[0xb]);
    }
  }
}
#pragma optimize("p", off)
void func_000E3690(int param_1, int param_2, float param_3)
{
  extern int D_00307DF8, D_003080FC;
  extern char D_001DC034;
  extern float float_0_0;
  int func_000E35C0(...);
  int func_0012F120(...);
  int object_find_descendant(...);
  int node_copy_front_matrix(...);
  int vec3_sub_in_place(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int object_start_reaction_timer(int, float, int, int);
  int iVar2;
  int in[3];
  __declspec(align(16)) int mb[16];
  __declspec(align(16)) int ma[16];

  if (param_2 == param_1 + 0xb08) {
    param_2 = param_1 + 0xa94;
  }
  func_000E35C0(param_1, param_2);
  func_0012F120(ma);
  iVar2 = object_find_descendant(*(int *)(param_2 + 0x10), &D_001DC034);
  node_copy_front_matrix(*(int *)(iVar2 + 0x2c), mb);
  in[0] = *(int *)(D_00307DF8 + 0xe8);
  in[1] = *(int *)(D_00307DF8 + 0xec);
  in[2] = *(int *)(D_00307DF8 + 0xf0);
  in[1] = 0;
  vec3_sub_in_place(mb + 12, in);
  ma[12] = mb[12 + 0];
  ma[13] = mb[12 + 1];
  ma[14] = mb[12 + 2];
  node_set_matrix(*(int *)(D_00307DF8 + 0x2c), ma, 0);
  node_commit_matrix(*(int *)(D_00307DF8 + 0x2c));
  float zero = float_0_0;
  **(int **)(D_00307DF8 + 0x110) = 2;
  D_003080FC = *(int *)(param_2 + 0x10);
  *(int *)(param_1 + 0xb88) = param_2;
  if (param_3 != zero) {
    object_start_reaction_timer(D_00307DF8 + 0x150, param_3, 1, 1);
  }
}
#pragma optimize("", on)
int func_000E37C0(unsigned int param_1)
{
  int object_find_descendant(...);
  int object_activate(...);
  int node_set_enabled(...);
  float func_00131760(void);
  int object_deactivate(...);
  extern char D_001DC054, D_001DC04C, D_001DC044, D_001DC03C;
  extern int D_003234B8;
  extern float D_001D2C00;
  int parts[4];
  parts[0] = object_find_descendant(param_1, &D_001DC054);
  parts[1] = object_find_descendant(param_1, &D_001DC04C);
  parts[2] = object_find_descendant(param_1, &D_001DC044);
  parts[3] = object_find_descendant(param_1, &D_001DC03C);
  int shown = 0;
  int bit = 1;
  for (int i = 0; i != 4; i++)
  {
    int part = parts[i];
    if (part)
    {
      object_activate(part);
      node_set_enabled(*(int *)(part + 0x2c), 0);
      float roll = func_00131760();
      float chance = D_003234B8 * D_001D2C00;
      if (roll < chance)
      {
        shown += bit;
        node_set_enabled(*(int *)(part + 0x2c), 1);
        object_deactivate(part);
      }
    }
    bit += bit;
  }
  return shown;
}

void func_000E3880(int param_1, char *owner, int **item, int mode)
{
    extern int D_001E5840;
    int node_set_enabled(int, int);
    int node_copy_front_matrix(int, void *);
    int node_set_matrix(int, void *, int);
    int node_commit_matrix(int);
    int func_000E37C0(int *);
    __declspec(align(16)) float m[16];
    int **list = (int **)(owner + 0x2c4);
    int **old = (int **)list[0];
    int i;
    int v;

    for (i = 0; i != D_001E5840 - 1; i++) {
        ((int ***)(owner + 0x2c4))[i] = ((int ***)(owner + 0x2c4))[i + 1];
    }
    node_set_enabled(*(int *)(*old + 0x2c / 4), 0);
    *(char *)(old + 2) = 0;
    *(int ***)(owner + 0x2c0 + D_001E5840 * 4) = item;
    node_set_enabled((*item)[0x2c / 4], 1);
    *(char *)(item + 2) = 1;
    *(int **)(owner + 0xb84) = item[1];
    node_copy_front_matrix((*(int ***)(owner + 0x2bc + D_001E5840 * 4))[0][0x2c / 4], m);
    m[14] = (float)((double)((float *)*item)[0x38 / 4] * 2.0 + m[14]);
    node_set_matrix((*item)[0x2c / 4], m, 0);
    node_commit_matrix((*item)[0x2c / 4]);
    v = func_000E37C0(*item);
    if (mode == 1)
        goto zero;
    else if (mode == 2)
        item[3] = (int *)3;
    else if (mode == 3)
        item[3] = (int *)0xc;
    else if (mode == 4)
    zero:
        item[3] = 0;
    else if (mode == 5)
        item[3] = (int *)(v << 4);
    else if (mode == 6)
        item[3] = (int *)(v << 8);
    else if (mode == 7)
        item[3] = (int *)0x3000;
}

void func_000E39C0(void)
{
  extern char D_001D7BE0, D_001E5848[];
  extern int D_00307DF8, D_001E5840;
  int func_0009CBE0(...);
  int node_copy_front_matrix(...);
  int func_0012E590(...);
  int func_0012E6D0(...);
  float fabs_f(float);
  __declspec(align(16)) float m[16];
  __declspec(align(16)) float m2[16];
  float v[3];
  int obj = func_0009CBE0(&D_001D7BE0);
  char *owner = *(char **)(obj + 0x110);
  node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), m);
  float limit = *(float *)(D_00307DF8 + 0xf8);
  limit += limit;
  for (int i = 0; i < D_001E5840; i++) {
    int **item = ((int ***)(owner + 0x2c4))[i];
    int mask = (int)item[3];
    int bit = 1;
    for (int k = 0; k < 14; k++) {
      if (mask & bit) {
        node_copy_front_matrix(*(int *)((char *)*((int ***)(owner + 0x2c4))[i] + 0x2c), m2);
        func_0012E590(&m2[12], &D_001E5848[k * 12]);
        func_0012E6D0(v, &m2[12], &m[12]);
        if (fabs_f(v[2]) < 100.0f && v[1] > 0.0f && v[1] < limit)
          ((void (*)(int, float))func_000E30F0)(obj, 0.5f);
      }
      bit += bit;
    }
  }
}

void func_000E3B00(int a, char *b)
{
  extern char D_003227C8;
  extern int D_003234B8;
  extern int D_001E583C;
  extern int D_001E57DC[];
  extern int D_001DBF54[][8];
  unsigned int func_00131310(void);
  void func_000E3880(int, char *, char *, int);
  int row, n, i;
  __declspec(align(16)) char *slot;
  unsigned int r;

  if (!D_003227C8)
    row = D_003234B8 * 2;
  else if (D_001E583C == D_001E57DC[D_003234B8] - 1)
    row = D_003234B8 * 2;
  else
    row = D_003234B8 * 2 - 1;
  do {
    int *q;
    r = func_00131310() % 100;
    n = 1;
    q = D_001DBF54[row];
    do {
      r -= *q;
      if ((int)r <= 0) break;
      n++;
      q++;
    } while (n < 8);
    if (n == 8)
      n = 1;
    slot = 0;
    for (i = 0; i != 40; i++) {
      if (b[0x4c + i * 16] == 0 && *(int *)(b + 0x48 + i * 16) == n) {
        slot = b + 0x44 + i * 16;
        break;
      }
    }
  } while (!slot);
  func_000E3880(a, b, slot, n);
}

int func_000E3BB0(int param_1,int param_2)
{
 int i=0; int *p=(int *)(param_1+0x2f0); int result;
 while(i!=0x13) { int q=*p;
   if(param_2==q) { result=i*0x74+param_1+0x2e0; return result; }
   if(param_2!=0 && **(int **)(*(int *)(param_2+0x2c)+0x2c)==*(int *)(q+0x2c)) { result=i*0x74+param_1+0x2e0; return result; }
   ++i; p=(int *)((char *)p+0x74);
 }
 return 0;
}

void _func_000E3C00(int arg, char *p)
{
  int func_000E3BB0(...);
  int node_get_front_matrix(...);
  int func_0012F890(...);
  int func_0012F7A0(...);
  int node_copy_front_matrix(...);
  int node_set_matrix(...);
  int func_000E34A0(...);
  int func_000E3430(...);
  int func_000E31C0(...);
  int func_000E3340(...);
  extern int D_003080FC;
  extern int D_003227F8;
  extern char *D_00307DF8;
  extern float frame_time;
  struct __declspec(align(16)) V3 { int x, y, z; };
  struct __declspec(align(16)) Mat { int m[16]; };
  struct Node { char unk0[0x38]; float y; };
  struct Seg { char unk0[0xc]; int state; Node *node; char unk14[8]; float pos; char unk20[0xc]; float vel; float timer; char unk34[0x40]; };
  struct Chain { char unk0[0x2e0]; Seg seg[19]; char unkB7C[4]; float speed; char unkB84[4]; int attached; };
  Chain *c = (Chain *)p;
  char *target;
  V3 vec;
  int i;
  int *found;
  Mat mat;

  /* Updates the chain (19 segments hanging from c->seg[18], the head) for one
     frame: moves the head with its speed, then runs each segment's state
     machine from the head back to the root. Also keeps the chain's attached
     target and the player's matrix in step. */
  target = 0;
  if (D_003080FC != 0) {
    found = (int *)func_000E3BB0(p, D_003080FC);
    if (found != 0) {
      target = (char *)found[4];
    }
  } else {
    if (c->attached != 0) {
      target = *(char **)(c->attached + 0x10);
    }
  }
  found = (int *)(D_003227F8 = func_000E3BB0(p, target));
  if (found != 0) {
    int *from;
    int *m;
    node_get_front_matrix(*(int *)(target + 0x2c), &from);
    node_get_front_matrix(*(int *)(D_00307DF8 + 0x2c), &m);
    vec.x = m[0xc];
    vec.y = m[0xd];
    vec.z = m[0xe];
    func_0012F890(&vec, from);
    c->attached = (int)found;
  }
  float speed = c->speed;
  c->seg[18].vel = speed;
  c->seg[18].pos = frame_time * speed + c->seg[18].pos;
  float sum = 0;
  func_000E34A0(p, &c->seg[18]);
  for (i = 17; i >= 0; i--) {
    sum += c->seg[i + 1].node->y;
    sum += c->seg[i].node->y;
    switch (c->seg[i].state) {
    case 0:
      c->seg[i].state = 1;
    case 1:
      c->seg[i].vel = speed;
      c->seg[i].pos = c->seg[18].pos - sum;
      break;
    case 2:
      c->seg[i].state = 3;
      c->seg[i].timer = 0;
    case 3:
      c->seg[i].timer = frame_time + c->seg[i].timer;
      c->seg[i].pos = c->seg[18].pos - sum;
      if (c->seg[i].timer > 7.0f) {
        c->seg[i].state = 4;
      }
      break;
    case 4:
      c->seg[i].pos = frame_time * c->seg[i].vel + c->seg[i].pos;
      c->seg[i].vel -= (c->seg[i].vel * 0.25f + 50.0f) * frame_time;
      if (c->seg[i].vel < 0.0f) {
        c->seg[i].state = 5;
        c->seg[i].vel = 0;
      }
      break;
    case 5:
      c->seg[i].pos = frame_time * c->seg[i].vel + c->seg[i].pos;
      c->seg[i].vel -= (c->seg[i].vel * 0.25f + 50.0f) * frame_time;
      if (c->seg[i].vel < 0.0f) {
        c->seg[i].vel = 0;
      }
      break;
    }
    func_000E34A0(p, &c->seg[i]);
  }
  if (target != 0) {
    int *m;
    node_get_front_matrix(*(int *)(target + 0x2c), &m);
    func_0012F7A0(&vec, m);
    node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &mat);
    mat.m[12] = vec.x;
    mat.m[13] = vec.y;
    mat.m[14] = vec.z;
    node_set_matrix(*(int *)(D_00307DF8 + 0x2c), &mat, 0);
  }
  func_000E3430();
  func_000E31C0(arg);
  func_000E3340();
}

struct S_D_000E34A0_arg0 {
    int s32_aa0;
    void *ptr_aa4;
    float f32_ab0;
    int s32_ac0;
    void *ptr_b18;
    float f32_b24;
    float f32_b7c;
    int s32_b80;
};
// Prototypes
int func_000E34A0(int param_1, undefined4 *param_2);
int node_commit_matrix(undefined4 *param_1);
extern unsigned int D_00322820;
extern unsigned int g_player;
extern float D_001D35F8; // Used in comparison (ABS(float - float) < float)
extern unsigned int D_0032280C;