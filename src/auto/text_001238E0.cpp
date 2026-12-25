/* 6 functions from 0x001238E0 to 0x001246FC, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

void func_00116FB0(int);
void func_00129C90(int);
void func_00110760(int);
void func_00133BB0(int);
void func_001100A0(int, float*);
void vec3_rotate(float*, float);
void func_0012F6D0(float*, int);
float func_00131210(float);
extern float D_001E7D68;
void func_001238E0(float *a, unsigned int n, float *b, char c)
{
  void func_00137AB0(void);
  void func_0013BF80(void);
  func_00137AB0();
  func_0013BF80();
}

void _func_00123E40(int a, int b, float *c, float *d)
{
  int *p = *(int**)(a + 0x54);
  float m;
  float v[4];
  func_001100A0(*p, &m);
  unsigned i = 0;
  d[0] = 0; d[1] = 0; d[2] = 0;
  do {
    float *q = (float*)p;
    if (i & 1) v[0] = q[5]; else v[0] = -q[5];
    if (i & 2) v[1] = q[6]; else v[1] = -q[6];
    if (i & 4) v[2] = q[7]; else v[2] = -q[7];
    vec3_rotate(v, m);
    func_0012F6D0(v, b);
    if (func_00131210(v[0]) > d[0]) d[0] = func_00131210(v[0]);
    if (func_00131210(v[1]) > d[1]) d[1] = func_00131210(v[1]);
    i++;
  } while (i < 8);
  float *q = (float*)p;
  float t = -(q[3] + q[6]) / *(float*)(b + 0x24);
  d[2] = t;
  t = t - (-(q[6] / *(float*)(b + 0x24)));
  c[0] = t * *(float*)(b + 0x20) + *(float*)(a + 0x58);
  c[1] = t * *(float*)(b + 0x24) + *(float*)(a + 0x5c);
  c[2] = t * *(float*)(b + 0x28) + *(float*)(a + 0x60);
  d[0] = D_001E7D68 + d[0];
  d[1] = D_001E7D68 + d[1];
  d[2] = D_001E7D68 + d[2];
}

struct V3i123 { float x, y, z; };
struct M123 { int d[16]; };
struct CollisionList123 {
  int buffer; unsigned int count; int capacity; int stride;
  char active; int used; char f18; int f1c; char f20; int normal[3]; int depth;
  void Begin(int b, int c) { buffer = b; capacity = c; active = 1; used = 0; f18 = 0; f1c = 0; f20 = 0; stride = 0x40; count = 0; normal[0] = normal[1] = normal[2] = 0; depth = 0; }
};

#pragma optimize("y", on)
void _func_00123F90(int param_1)
{
  int func_0012EA60(...);
  int func_00123E40(...);
  extern int D_001E7D5C;
  int func_0011CCD0(...);
  int func_00123760(int, int *, unsigned, int *, float *, float);
  extern int D_0032F710, D_0032F718, D_0032F724, D_0032F72C, D_0032F71C, D_0032F714, D_0032F73C, D_0032F738, D_0032F734, D_0032F740;
  extern char D_0032F720, D_0032F728, D_0032F730;
  extern int D_00331514, D_00331174;
  extern int (*D_0033116C)(int, int *, unsigned, int *, unsigned, int, int *, float *, float);
  int func_0011FED0(...);
  int func_0011BDD0(...);
  int func_00110930(...);
  int func_001238E0(...);
  struct B64 { int d[16]; };
  __m128 dummy = _mm_setzero_ps();
  int iVar2, iVar6, iVar7;
  unsigned uVar8, uVar9, uVar11;
  int *piVar3;
  int *puVar10;
  float fVar5;
  int local_560[3];
  int *local_554;
  int local_550[3];
  int local_544[3];
  float local_538[3];
  char local_52c[8];
  float local_524;
  int local_520[16];
  int local_4f0, local_4ec, local_4e8;
  int local_4e0[32];
  char local_460[72];
  int local_418[261];

  if (*(int *)(*(int *)(param_1 + 4) + 0x2c) != 0 && *(char *)(param_1 + 0x6c) == 0) {
    local_560[0] = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x54);
    local_560[1] = *(int *)(param_1 + 0x34);
    local_560[2] = *(int *)(param_1 + 0x38);
    func_0012EA60(local_560);
    if ((*(unsigned char *)(iVar2 + 0x13) & 4) == 0 || *(int *)(param_1 + 0x70) == 0) {
      local_554 = (int *)(param_1 + 0x10);
      func_00123E40(param_1, local_554, local_544, local_52c);
      local_550[0] = *(int *)(param_1 + 0x58);
      local_538[0] = (float)((double)local_524 * *(float *)&local_560[2]);
      local_550[1] = *(int *)(param_1 + 0x5c);
      local_550[2] = *(int *)(param_1 + 0x60);
      local_4e0[0] = *(int *)(param_1 + 4);
      piVar3 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
      while (piVar3 != 0) {
        local_4e0[0] = *piVar3;
        if ((*(unsigned char *)(local_4e0[0] + 0x20) & 8) != 0) break;
        piVar3 = *(int **)(local_4e0[0] + 0x2c);
      }
      uVar11 = 1;
      if (D_001E7D5C != 0) {
        for (puVar10 = *(int **)(local_4e0[0] + 0x30); puVar10 != 0; puVar10 = (int *)puVar10[3]) {
          int bVar4 = 0;
          iVar6 = func_0011CCD0(*puVar10);
          for (uVar8 = 0; uVar8 < uVar11; uVar8++) {
            if (local_4e0[uVar8] == iVar6) {
              bVar4 = !bVar4;
            }
          }
          if (!bVar4) {
            local_4e0[uVar11] = iVar6;
            uVar11 = uVar11 + 1;
          }
        }
      }
      uVar8 = 0;
      fVar5 = (float)((double)D_001E7D68 + D_001E7D68 + *(float *)(iVar2 + 0x34));
      if (uVar11 > 0) {
        for (uVar9 = 0; uVar9 < uVar11; uVar9++) {
          uVar8 = func_00123760(local_4e0[uVar9], local_418, uVar8, local_550, local_538, fVar5);
        }
      }
      if (D_0033116C != 0) {
        uVar8 = D_0033116C(iVar2, local_4e0, uVar11, local_418, uVar8, 0x100, local_550, local_538, fVar5);
      }
      D_0032F710 = D_00331514;
      D_0032F718 = D_00331174;
      D_0032F720 = 1;
      D_0032F724 = 0;
      D_0032F728 = 0;
      D_0032F72C = 0;
      D_0032F730 = 0;
      D_0032F71C = 0x40;
      D_0032F714 = 0;
      D_0032F73C = 0;
      D_0032F738 = 0;
      D_0032F734 = 0;
      D_0032F740 = 0;
      *(B64 *)local_520 = *(B64 *)local_554;
      local_4f0 = local_544[0];
      uVar11 = 0;
      local_418[uVar8] = 0;
      local_4ec = local_544[1];
      local_4e8 = local_544[2];
      if (uVar8 > 0) {
        do {
          if (local_418[uVar11] != 0) {
            func_0011FED0(local_418[uVar11], local_460);
            iVar6 = local_418[uVar11];
            iVar7 = func_0011BDD0(*(int *)(iVar6 + 0xe0), 0);
            if (iVar7 != 0) {
              if (*(int *)(iVar7 + 0xc) != 0) {
                func_00110930(local_520, local_52c, *(int *)(iVar7 + 0xc), local_460);
              }
              *(short *)(*(int *)(iVar6 + 0xe0) + 0x2a) = *(short *)(*(int *)(iVar6 + 0xe0) + 0x2a) - 1;
            }
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar8);
      }
      if (D_0032F714 > 0) {
        func_001238E0(D_0032F710, D_0032F714, local_560, 0);
      }
      D_0032F720 = 0;
    } else {
      func_001238E0(0, 0, local_560, 1);
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      if (*(char *)(iVar2 + 0x12) != 0) {
        func_00116FB0(*(int *)(param_1 + 0x70));
        *(int *)(param_1 + 0x70) = 0;
        *(char *)(iVar2 + 0x12) = 0;
        return;
      }
      if (!(func_00131210((float)((double)*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x74))) <= D_001E7D68 &&
            func_00131210((float)((double)*(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x78))) <= D_001E7D68 &&
            func_00131210((float)((double)*(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x7c))) <= D_001E7D68)) {
        func_00116FB0(*(int *)(param_1 + 0x70));
        *(int *)(param_1 + 0x70) = 0;
      }
    }
  }
}
#pragma optimize("y", off)
struct ShadowCamera {
  char unk_0x0[0xe0];
  int type;
  int unk_0xE4[2];
  float nearDist;
  float farDist;
  int unk_0xF4[4];
  float scale;
};
static ShadowCamera *D_00331368;
static ShadowCamera *D_0033150C;
static ShadowCamera *D_00331510;
extern "C" void *memset(void *, int, unsigned int);
#pragma optimize("y", on)
void func_00124330(int param_1, int param_2)
{
  extern int D_00331118[0x15];
  extern int D_00331180[0x15];
  extern int D_00331508, D_00331518;
  extern float D_001E7D50, D_001E7D54, D_001E7D58, D_001E7D60;
  extern int D_0033116C, D_00331504, D_00331140, D_00331144, D_0033111C, D_0033115C, D_00331148, D_00331160, D_00331164;
  extern int D_0033136C, D_00331514, D_00331174;
  extern int D_003311A8, D_003311C8, D_003311CC, D_00331184, D_00331198, D_003311AC;
  extern float D_003311D0;
  extern char D_0033151C, D_001DF694, D_001DF67C;
  int func_001229B0(...);
  int func_0013BB30(...);
  int func_00116A90(...);
  void func_00040000(void);
  ShadowCamera *a;
  ShadowCamera *b;

  memset(D_00331118, 0, 0x54);
  D_00331508 = 0;
  D_00331518 = 0;
  D_001E7D50 = 0.5f;
  D_001E7D54 = 0.5f;
  D_001E7D58 = 0.5f;
  D_001E7D60 = 5.0f;
  D_0033116C = 0;
  D_00331504 = 0;
  D_00331140 = 1;
  D_00331144 = 0;
  D_00331118[0] = 1;
  D_0033111C = 1;
  D_0033115C = 0;
  D_00331148 = 0;
  D_00331160 = 6;
  D_00331164 = 0;
  D_00331368 = (ShadowCamera *)func_001229B0(&D_001DF694);
  b = (ShadowCamera *)func_001229B0(&D_001DF67C);
  a = D_00331368;
  a->type = 1;
  a->nearDist = 10.0f;
  a->farDist = 1000000.0f;
  a->scale = 1.0f;
  b->type = 0;
  b->nearDist = 10.0f;
  b->farDist = 1000000.0f;
  b->scale = 1.0f;
  D_0033150C = b;
  D_00331510 = a;
  D_0033136C = func_0013BB30(3);
  if (param_1 == 0) {
    D_00331174 = 0x1000;
    D_00331514 = func_00116A90(func_00040000, 1, 1);
    D_0033151C = 1;
  } else {
    D_00331514 = param_1;
    D_00331174 = param_2;
    D_0033151C = 0;
  }
  memset(D_00331180, 0, 0x54);
  D_003311A8 = 0;
  D_003311C8 = 0;
  D_003311CC = 0;
  D_00331180[0] = 2;
  D_00331184 = 2;
  D_00331198 = 3;
  D_003311AC = 3;
  D_003311D0 = 1.0f;
}
#pragma optimize("y", off)
void _func_001244D0(void){ extern unsigned char D_0033151C; extern int D_00331514,D_0033136C; extern ShadowCamera *D_00331368,*D_0033150C; extern unsigned D_00331508,D_00331518; extern int D_003311D8[]; if(D_0033151C)func_00116FB0(D_00331514);func_00129C90(D_0033136C);func_00110760((int)D_00331368);func_00110760((int)D_0033150C);for(unsigned i=0;i<D_00331508;i++){int p=D_003311D8[i];if(*(int*)(p+0x70))func_00116FB0(*(int*)(p+0x70));func_00133BB0(*(int*)(p+0xc));*(int*)(p+0xc)=0;func_00116FB0(p);}D_00331508=0;D_00331518=0;}

#pragma optimize("y", on)
void func_00124570(int *param_1, int param_2)
{
  struct Caster {
    int object;
    int unk_0x4;
    float maxDist;
    int unk_0xC;
    unsigned short size;
    char unk_0x12;
    char flags;
    float unk_0x14[4];
    float center[4];
    float radius;
  };
  struct ShadowSlot {
    int owner;
    int object;
    int frame;
    int texture;
    int unk_0x10[17];
    Caster *caster;
    float pos[3];
    float dist;
    int unk_0x68;
    char unk_0x6C;
    char unk_0x6D;
    int unk_0x70;
    int unk_0x74[3];
  };
  int func_001100A0(...);
  int func_00123370(...);
  int func_0012F730(...);
  int func_0012F810(...);
  extern char D_003292F0, D_00329280[][16];
  float func_0012E8E0(...);
  float func_0012E940(...);
  extern unsigned D_00331508;
  extern int* D_003311D8[];
  ShadowSlot* func_00116A90(...);
  int func_00135860(...);
  extern int D_00331520;
  Caster *p = (Caster *)param_1;
  float f;
  int m;
  int size;
  float pos[4];
  float plane[4];
  unsigned i;
  ShadowSlot *s;
  int e;

  if (p == 0) return;
  func_001100A0(p->object, &m);
  p->radius = -1.0f;
  func_00123370(p, m);
  if (p->radius < 0.0f) return;
  func_0012F730(pos, p->center, m);
  func_0012F810(plane, pos, &D_003292F0);
  for (i = 0; i < 6; i++) {
    if (func_0012E8E0(plane, D_00329280[i]) > p->radius) break;
  }
  if (i < 6) return;
  f = func_0012E940(plane);
  if (!(p->flags & 0x10) && f > p->maxDist) return;
  e = p->object;
  for (i = 0; i < D_00331508; i++) {
    s = (ShadowSlot *)D_003311D8[i];
    if (s->owner == param_2 && s->object == e) goto found;
  }
  s = func_00116A90(0x80, 1, 1);
  size = p->size;
  s->owner = param_2;
  s->object = e;
  s->texture = func_00135860(size, size, 0x10, 0, 0);
  s->caster = p;
  s->unk_0x70 = 0;
  s->unk_0x6D = 1;
  s->dist = 1000000.0f;
  D_003311D8[i] = (int *)s;
  D_00331508++;
found:
  s->frame = D_00331520;
  s->dist = f;
  s->pos[0] = pos[0];
  s->pos[1] = pos[1];
  s->pos[2] = pos[2];
}
#pragma optimize("y", off)
