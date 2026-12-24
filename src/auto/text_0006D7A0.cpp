#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

/* 17 functions from 0x0006D7A0 to 0x0006E753, found by Ghidra. */

extern int D_002FA004;
extern int D_001D46D8;
extern int D_001D57D4;
extern int D_001D57C8;
extern int D_002F9E10;
extern int D_002F9FA0;
extern int D_001D30FC;
extern int D_00325314;
extern int D_003268B0;

extern int func_0011B4F0(int, int);
extern int func_00110300(int, int, int);
extern int func_0011BDD0(int, int);

#pragma intrinsic(memcpy, memset)
void func_0006D7A0(int param_1, int *param_2, uint *param_3)
{
  int func_00011CB0(...);
  int func_000696A0(int *, float, void *, int);
  int func_0012E590(...);
  int func_0012E5F0(...);
  float func_0012E940(...);
  int func_0006C850(...);
  int func_0012ED20(void *, void *, float);
  int func_00110060(...);
  int func_0012F7A0(...);
  float func_00131210(float);
  int func_0012F310(...);
  int func_0012F250(...);
  char func_00112250(...);
  int func_0012ECA0(void *, float);
  float func_0012EB70(...);
  float func_0012E9D0(...);
  int func_0012E6D0(...);
  extern float D_001D314C;
  extern float D_001D27B0;
  extern float D_001D27EC;
  extern float D_001D27B8;
  struct Entry { int a; int b; int obj; };
  struct List { Entry e[201]; int count; };
  struct Params {
    int *mtx; float d[3]; int base; int size[3]; int pos[3];
    List *list; uint flags; int speed; char hit; int owner;
  };
  struct { int rem[3]; float pt[4]; } work;
  List local;
  int target[3];
  __declspec(align(16)) int saved[16];
  int dir[3];
  int *pos;
  float v[3];
  struct { float box[3]; int speed; } move;
  float len;
  float step;
  List *list;

  param_3[0x10] = 0;
  func_00011CB0(saved, param_2);
  list = (List *)param_3[0x53];
  if (list == 0) {
    func_000696A0(param_2 + 0xc, 250.0f, &local, param_1);
    list = &local;
  } else if (param_3[0] & 0x200) {
    memcpy(local.e, list->e, list->count * sizeof(Entry));
    local.count = list->count;
    list = &local;
  }
  v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f;
  if (param_3[0] & 8) {
    func_0012E590(v, param_3 + 1);
  }
  pos = param_2 + 0xc;
  func_0012E5F0(target, v, pos);
  move.speed = param_3[0x54];
  if (move.speed == 0) move.speed = 5;
  len = func_0012E940(v);
  if (!(len <= D_001D314C)) {
    int n;
    int j;
    func_0012ED20(dir, v, (double)D_001D27B0 / len);
    if (param_3[0] & 0x200) {
      __declspec(align(16)) int inv[16];
      __declspec(align(16)) int omtx[16];
      int opos[3];
      int opt[4];
      __declspec(align(16)) int mtx[16];
      int i;
      *(int *)&step = *(int *)(param_1 + 0xf8);
      func_00110060(*(int *)(param_1 + 0x2c), mtx);
      *(int *)&work.pt[0] = *(int *)(param_1 + 0xe8);
      work.pt[1] = *(float *)(param_1 + 0xec);
      *(int *)&work.pt[2] = *(int *)(param_1 + 0xf0);
      work.pt[1] += (double)v[1] * 0.5f;
      func_0012F7A0(work.pt, mtx);
      mtx[12] = *(int *)&work.pt[0]; mtx[13] = *(int *)&work.pt[1]; mtx[14] = *(int *)&work.pt[2];
      ((int *)move.box)[0] = *(int *)(param_1 + 0xf4);
      ((int *)move.box)[1] = *(int *)(param_1 + 0xf8);
      ((int *)move.box)[2] = *(int *)(param_1 + 0xfc);
      move.box[1] += func_00131210((double)v[1] * 0.5f);
      func_0012F310(inv, mtx);
      for (i = 0; i < list->count; i++) {
        Entry *e = &list->e[i];
        int obj = e->obj;
        if (obj != 0) {
          int *src;
          opos[0] = *(int *)(obj + 0x30);
          opos[1] = *(int *)(obj + 0x34);
          opos[2] = *(int *)(obj + 0x38);
          func_00110060(*(int *)(obj + 0x2c), omtx);
          src = (int *)(e->obj + 0x40);
          opt[0] = src[0];
          opt[1] = src[1];
          opt[2] = src[2];
          func_0012F7A0(opt, omtx);
          omtx[12] = opt[0];
          omtx[13] = opt[1];
          omtx[14] = opt[2];
          func_0012F250(mtx, omtx, inv);
          if (!func_00112250(move.box, mtx, opos)) {
            *e = list->e[list->count - 1];
            list->count--;
            i--;
          }
        }
      }
    } else {
      float *s = (float *)(param_1 + 0xf4);
      double m = s[0];
      int i = 1;
      do {
        if (m > s[i])
          m = s[i];
        i++;
      } while (i != 3);
      step = m;
    }
    func_0012ECA0(dir, step);
    n = (int)((double)len / step);
    func_0012EB70(work.rem, v);
    func_0012ECA0(work.rem, len - n * (double)step);
    for (j = 0; j != n + 1; j++) {
      int *d = (int *)move.box;
      Params p;
      if (j < n) {
        d[0] = dir[0]; d[1] = dir[1]; d[2] = dir[2];
      } else {
        d[0] = work.rem[0]; d[1] = work.rem[1]; d[2] = work.rem[2];
        if (func_0012E9D0(work.rem) == D_001D27B8) continue;
      }
      ((int *)p.d)[0] = d[0];
      p.size[0] = *(int *)(param_1 + 0xf4);
      p.size[1] = *(int *)(param_1 + 0xf8);
      p.size[2] = *(int *)(param_1 + 0xfc);
      p.pos[0] = *(int *)(param_1 + 0xe8);
      p.pos[1] = *(int *)(param_1 + 0xec);
      p.pos[2] = *(int *)(param_1 + 0xf0);
      p.mtx = param_2;
      ((int *)p.d)[1] = d[1];
      ((int *)p.d)[2] = d[2];
      p.flags = param_3[4];
      p.owner = param_1;
      p.list = list;
      p.base = param_1 + 0xa0;
      p.speed = move.speed;
      p.hit = 0;
      func_0006C850(param_3, &p);
      if (p.hit) param_3[0x10] |= 0x20;
      if (param_3[0x10] & 1) goto tail;
    }
  } else {
    Params p;
    memset(&p, 0, sizeof(p));
    p.size[0] = *(int *)(param_1 + 0xf4);
    p.size[1] = *(int *)(param_1 + 0xf8);
    p.size[2] = *(int *)(param_1 + 0xfc);
    p.pos[0] = *(int *)(param_1 + 0xe8);
    p.pos[1] = *(int *)(param_1 + 0xec);
    p.pos[2] = *(int *)(param_1 + 0xf0);
    p.mtx = param_2;
    p.owner = param_1;
    p.flags = param_3[4];
    p.list = list;
    p.base = param_1 + 0xa0;
    p.speed = move.speed;
    p.hit = 0;
    func_0006C850(param_3, &p);
    if (p.hit) param_3[0x10] |= 0x20;
  }
tail:
  param_3[0x10] |= 0x40;
  if (param_3[0x10] & 0x20) {
    param_2[0] = saved[0]; param_2[1] = saved[1]; param_2[2] = saved[2]; param_2[3] = saved[3];
    param_2[4] = saved[4]; param_2[5] = saved[5]; param_2[6] = saved[6]; param_2[7] = saved[7];
    param_2[8] = saved[8]; param_2[9] = saved[9]; param_2[10] = saved[10]; param_2[11] = saved[11];
    *pos = saved[12]; param_2[13] = saved[13]; param_2[14] = saved[14]; param_2[15] = saved[15];
    param_3[0x10] -= 0x40;
  } else {
    func_0012E6D0(param_3 + 0x27, pos, target);
    if (!(func_0012E9D0(param_3 + 0x27) > D_001D314C))
      param_3[0x10] -= 0x40;
  }
  param_3[0] = 0;
}

/* 17 functions from 0x0006D7A0 to 0x0006E753, found by Ghidra. */


extern int D_002FA004;
extern int D_001D46D8;
extern int D_001D57D4;
extern int D_001D57C8;
extern int D_002F9E10;
extern int D_002F9FA0;
extern int D_001D30FC;
extern int D_00325314;
extern int D_003268B0;

extern int func_0011B4F0(int, int);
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
extern int D_00325314;
extern int D_003268B0;

extern int func_0011B4F0(int, int);
extern int func_00110300(int, int, int);
extern int func_0011BDD0(int, int);

#pragma intrinsic(memcpy, memset)

/* 17 functions from 0x0006D7A0 to 0x0006E753, found by Ghidra. */

static int D_002F9C00;
static int D_002F9C04;

extern int D_002FA004;
extern int D_001D46D8;
extern int D_001D57D4;
extern int D_001D57C8;
extern int D_002F9E10;
extern int D_002F9FA0;
extern int D_001D30FC;
extern int D_00325314;
extern int D_003268B0;

extern int func_0011B4F0(int, int);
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
    extern int D_002F9C04, D_002F9C18, D_002F9E10, D_002F9C00, D_002F9C08;
    extern char D_00310781;
    unsigned int *d;
    unsigned char *s;
    D_002F9C04 = 0;
    s = (unsigned char *)&D_00310781;
    d = (unsigned int *)&D_002F9C18;
    do {
        d[1] = s[-1] >> 2; d[0] = s[-1] & 3;
        d[3] = s[0] >> 2; d[2] = s[0] & 3;
        d[5] = s[1] >> 2; d[4] = s[1] & 3;
        d[7] = s[2] >> 2; d[6] = s[2] & 3;
        d[9] = s[3] >> 2; d[8] = s[3] & 3;
        d[11] = s[4] >> 2; d[10] = s[4] & 3;
        d[13] = s[5] >> 2; d[12] = s[5] & 3;
        d[15] = s[6] >> 2; d[14] = s[6] & 3;
        d[16] = s[7] & 3; d[17] = s[7] >> 2;
        s += 0x2b4;
        d += 18;
    } while ((int)d < (int)&D_002F9E10);
    D_002F9C00 = 0;
    D_002F9C08 = -1;
}

void func_0006E060(void)
{
    extern int D_002F9C04, D_00313B54, D_002F9C1C, D_002F9C18;
    int func_0009D280(...), func_0009D3E0(...);

    for (int *p = (int *)D_002F9C04; p; p = (int *)p[4]) {
        int offset = ((D_00313B54 - 3) * 9 + p[0]) * 8;
        if (p[1] == *(int *)((char *)&D_002F9C1C + offset) &&
            *(int *)((char *)&D_002F9C18 + offset) == 1) {
            if (p[2])
                func_0009D280(p[2]);
        } else {
            if (p[2])
                func_0009D3E0(p[2]);
        }
    }
}

void func_0006E0C0(void)
{
  extern int D_002F9C04;
  int func_00116FB0(...);
  extern undefined4 D_002F9C10;
  int iVar1;
  int iVar2;
  
  iVar2 = D_002F9C04;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x10);
    func_00116FB0(iVar2);
    iVar2 = iVar1;
  }
  D_002F9C04 = 0;
  D_002F9C10 = 0;
  return;
}

void func_0006E100(int index, char *name, char *key)
{
  int func_00116A90(int, int, int);
  int func_0009C590(char *);
  int *entry = (int *) func_00116A90(0x14, 1, 1);
  entry[0] = index;
  entry[1] = func_0006DF20(key);
  entry[2] = func_0009C590(name);
  entry[3] = D_002F9C00;
  D_002F9C04 = (int) entry;
  entry[4] = D_002F9C04;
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
    int func_0009D280(...);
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
                    func_0009D280(obj);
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
extern int func_0011B4F0(int, int);
extern int func_00110300(int, int, int);

void func_0006E2C0(int p)
{
  if (D_002FA004 != 100) {
    if (func_0011B4F0((int)&D_001D46D8, *(int *)(p + 0xc)) &&
        func_0011B4F0((int)&D_001D57D4, *(int *)(p + 0xc)) &&
        func_0011B4F0((int)&D_001D57C8, *(int *)(p + 0xc))) {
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
    if ((&D_00325314)[idx * 7] != 0 && idx == D_003268B0) {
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

void func_0006E3F0(void)
{
    extern int D_00313B60;
    extern float D_001D286C, D_001E3CCC;
    int func_0010FC60(...);
    int func_001100A0(...);
    float func_00131610(...);
    int func_0012F120(...);
    int func_0012FE20(int *, float, float, float);
    int func_00110060(...);
    int func_001105E0(...);
    void func_0006E360(int);
    int func_00110140(...);
    int func_0012F2E0(...);
    int func_0010FF70(...);
    int iVar1, iVar2;
    unsigned int uVar3;
    double t;
    int m2[20];
    float local_60, local_5c, local_58;
    __declspec(align(16)) int m1[16];
    float local_a0, local_9c, local_98;
    float local_a4;
    int local_a8;
#define STATE(i) (((unsigned char *)&D_002F9FA0)[i])

    if ((unsigned int)D_002FA004 > 0) {
        uVar3 = 0;
        do {
            iVar1 = ((int *)&D_002F9E10)[uVar3];
            if (iVar1 != 0) {
                iVar2 = **(int **)(**(int **)(iVar1 + 0x2c) + 0x2c);
                switch (STATE(uVar3)) {
                case 0:
                    func_0010FC60(iVar2);
                    STATE(uVar3) = 1;
                    break;
                case 2:
                    func_0010FC60(iVar2);
                    STATE(uVar3) = 3;
                    break;
                }
                if ((*(unsigned char *)(iVar1 + 0x20) & 1) == 0) {
                    if (STATE(uVar3) == 1) {
                        func_001100A0(D_00313B60, &local_a8);
                        local_a4 = func_00131610(*(int *)(local_a8 + 0x20), *(int *)(local_a8 + 0x28)) + D_001D286C;
                        func_0012F120(m1);
                        func_0012FE20(m1, 0, local_a4, 0);
                        func_00110060(iVar1, m2);
                        m2[0] = m1[0];
                        m2[4] = m1[4];
                        m2[1] = m1[1];
                        m2[2] = m1[2];
                        m2[8] = m1[8];
                        m2[5] = m1[5];
                        m2[6] = m1[6];
                        m2[9] = m1[9];
                        m2[10] = m1[10];
                        func_001105E0(iVar1, m2, 0);
                    } else if (STATE(uVar3) == 3 && (*(unsigned char *)(iVar2 + 0x20) & 1) == 0) {
                        func_0006E360(iVar1);
                        func_001100A0(D_00313B60, &local_a8);
                        local_a4 = -func_00131610(*(int *)(local_a8 + 0x20), *(int *)(local_a8 + 0x28));
                        func_001100A0(**(int **)(iVar1 + 0x2c), &local_a8);
                        t = -func_00131610(*(int *)(local_a8 + 0x20), *(int *)(local_a8 + 0x28)) - local_a4;
                        local_a4 = D_001E3CCC + t;
                        func_00110140(iVar1, &local_a0);
                        func_0012F120(m1);
                        local_60 = -local_a0;
                        local_5c = -local_9c;
                        local_58 = -local_98;
                        func_0012F120(m2);
                        func_0012FE20(m2, 0, local_a4, 0);
                        func_0012F2E0(m1, m2);
                        local_60 = local_60 + local_a0;
                        local_5c = local_5c + local_9c;
                        local_58 = local_58 + local_98;
                        func_0010FF70(iVar1, m1);
                    }
                }
            }
            uVar3 = uVar3 + 1;
        } while (uVar3 < (unsigned int)D_002FA004);
    }
}

extern "C" void func_001383B0(void);
extern "C" void func_00133F30(int *);
extern "C" void func_0011E4A0(int, int, float, float, float *, float *, float *, float);
extern "C" void func_000688D0(void);
extern "C" float D_002FA010;
extern "C" float D_001D27B0;
void func_0006E680(void)
{
    int a[2];
    int b[2];
    int c[4];
    int s[21];
    b[0] = 0;
    b[1] = 0;
    a[0] = 0x3f800000;
    a[1] = 0x3f800000;
    func_001383B0();
    s[0] = 0;
    s[1] = 0;
    s[2] = 0;
    s[6] = 0;
    s[10] = 4;
    s[11] = 5;
    s[12] = 0;
    s[18] = 6;
    s[17] = 0;
    s[19] = 2;
    func_00133F30(s);
    c[0] = 0;
    c[1] = 0;
    c[2] = 0;
    c[3] = *(int *)&D_002FA010;
    if (!((double)D_002FA010 <= D_001D27B0))
        c[3] = 0x3f800000;
    func_0011E4A0(0, 0, 640.0f, 480.0f, (float *)b, (float *)a, (float *)c, 1.0f);
    func_000688D0();
}

extern int D_002FA004;
extern int D_001D46D8;
extern int D_001D57D4;
extern int D_001D57C8;
extern int D_002F9E10;
extern int D_002F9FA0;
extern int D_001D30FC;
extern int D_00325314;
extern int D_003268B0;

extern int D_00325314;
extern int D_003268B0;

typedef struct {
    unsigned char pad1[0x22];
    unsigned char val2;
    unsigned char pad2[0x28];
    void* ptr3;
    unsigned char pad3[0xE0];
    void* ptr4;
} S_D_0006E360_arg0;
extern int func_0011B4F0(int, int);
extern int func_00110300(int, int, int);
extern int D_002FA004;
extern int D_001D46D8;
extern int D_001D57D4;
extern int D_001D57C8;
extern int D_002F9E10;
extern int D_002F9FA0;
extern int D_001D30FC;
extern int D_00325314;
extern int D_003268B0;

extern int D_00325314;
extern int D_003268B0;
extern int func_0011BDD0(int, int);
