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

struct SweepVec {
  float x, y, z;
  __forceinline SweepVec &operator=(const SweepVec &o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct SweepVec4 {
  float x, y, z, w;
  __forceinline SweepVec4 &operator=(const SweepVec &o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct __declspec(align(16)) SweepMatrix {
  float m00, m01, m02, m03;
  float m10, m11, m12, m13;
  float m20, m21, m22, m23;
  SweepVec pos; float m33;
  __forceinline SweepMatrix &operator=(const SweepMatrix &o) {
    m00 = o.m00; m01 = o.m01; m02 = o.m02; m03 = o.m03;
    m10 = o.m10; m11 = o.m11; m12 = o.m12; m13 = o.m13;
    m20 = o.m20; m21 = o.m21; m22 = o.m22; m23 = o.m23;
    pos.x = o.pos.x; pos.y = o.pos.y; pos.z = o.pos.z; m33 = o.m33;
    return *this;
  }
  __forceinline void SetPos(const SweepVec4 &v) { pos.x = v.x; pos.y = v.y; pos.z = v.z; }
};

struct SweepObject {
  char unk0[0x2c];
  int frame;
  SweepVec pos;
  char unk3C[4];
  SweepVec offset;
  char unk4C[0x54];
  int base[0x12];
  SweepVec center;
  float size[3];
};

struct SweepEntry { int a; int b; SweepObject *obj; };
struct SweepList { SweepEntry entries[201]; int count; };

struct SweepParams {
  SweepMatrix *mtx;
  SweepVec delta;
  int *base;
  SweepVec size;
  SweepVec center;
  SweepList *list;
  int mask;
  int depth;
  bool hit;
  SweepObject *owner;
};

struct SweepQuery {
  int flags;
  SweepVec delta;
  int mask;
  char unk14[0x2c];
  int result;
  char unk44[0x58];
  SweepVec moved;
  char unkA8[0xa4];
  SweepList *list;
  int depth;
};

#pragma intrinsic(memcpy, memset)
void func_0006D7A0(int param_1, int *param_2, uint *param_3)
{
#define A 3
#define B 0
#define CURLOCAL
#define BOXLOCAL
#define TAIL_COPY { struct V4 { float x, y, z, w; }; struct M4 { V4 r[4]; }; M4 *t = (M4 *)param_2; M4 *f = (M4 *)saved; t->r[0] = f->r[0]; t->r[1] = f->r[1]; t->r[2] = f->r[2]; t->r[3] = f->r[3]; }
#define STEP_EXIT break
#define STEP_IF COPYF(cur, dir);
#define STEP_ELSE COPYF(cur, work.rem);
#define STEP_FILL CP(p.size, VEC(param_1 + 0xf4)); CP(p.at, VEC(param_1 + 0xe8)); p.mtx = param_2; p.flags = param_3[4]; COPYF(p.d, cur); p.owner = param_1; p.list = list; p.base = param_1 + 0xa0; p.speed = move.speed; p.hit = 0;
#define LAST_FILL CP(p.size, VEC(param_1 + 0xf4)); CP(p.at, VEC(param_1 + 0xe8)); p.mtx = param_2; p.flags = param_3[4]; p.owner = param_1; p.list = list; p.base = param_1 + 0xa0; p.speed = move.speed; p.hit = 0;
#include "step_body.h"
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
