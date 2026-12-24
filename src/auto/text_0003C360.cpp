/* 10 functions from 0x0003BD10 to 0x0003CCB5, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

struct __declspec(align(16)) M3BD10 { char b[64]; };
struct V3BD10 { float x, y, z; };
struct IV3BD10 { int x, y, z; };

#pragma optimize("y", on)

void func_0003C360(void)
{
    extern int D_00307DF8;
    extern int D_002EF41C, D_003292E4, D_00313B60;
    extern float D_002EE8C0;
    extern float D_00332738, D_0033273C, D_00332740;
    extern char D_001D2B40[], D_001D2B30[];
    void func_00133F30(void *);
    void func_00138440(int);
    void func_00110060(int, void *);
    void func_00136480(int, void *);
    void func_00136510(float, float, float, float);
    float *func_0009C7A0(int, char *, int);
    float func_00131210(float);
    void vec3_rotate(void *, void *);
    void vec3_add_to(void *, void *);
    void func_000696A0(void *, float, void *, int);
    char func_00069E60(void *, void *, void *, void *, int);
    void func_0012F0F0(void *);
    void func_001364D0(void *);
    void func_001378E0(int, int);
    void func_00137A20(void);
    void func_00137A60(int);
    void func_00137A90(float, float);
    void func_00137AB0(void);
    struct __declspec(align(16)) Matrix { float m[4][4]; };
    struct Msg { int v[0x16]; };
    struct Vec3 { float x, y, z; };
    struct Vec4 { float x, y, z, w; };
    int type = *(int *)*(int *)(D_00307DF8 + 0x110);

    if (type == 0x3c || type == 0x3d || type == 0x3e) {
        float size[2];
        float dist;
        Vec4 vec;
        Msg msg;
        Matrix matrix;
        Msg hit;
        char buf[0x970];

        msg.v[0] = 1;
        msg.v[1] = 1;
        msg.v[2] = D_002EF41C;
        msg.v[6] = 3;
        msg.v[10] = 4;
        msg.v[11] = 5;
        msg.v[12] = 0;
        msg.v[18] = 6;
        msg.v[17] = 0;
        msg.v[19] = 0;
        func_00133F30(&msg);
        func_00138440(0);
        D_003292E4 = D_00313B60;
        func_00110060(D_00313B60, &matrix);
        func_00136480(D_00313B60, &matrix);
        func_00136510(-1.0f, 1.0f, -1.0f, 1.0f);
        func_00110060(*(int *)(D_00307DF8 + 0x2c), &matrix);
        size[0] = *(float *)(D_00307DF8 + 0x34);
        size[1] = D_002EE8C0 * *func_0009C7A0(D_00307DF8, D_001D2B40, 0);
        dist = D_002EE8C0 * *func_0009C7A0(D_00307DF8, D_001D2B30, 0);
        size[0] /= func_00131210(-5.0f) + size[1];
        size[1] /= func_00131210(-5.0f);
        vec.x = 0.0f;
        vec.y = 0.0f;
        vec.z = (size[1] + size[1] + size[0]) * dist;
        vec3_rotate(&vec, &matrix);
        vec3_add_to(matrix.m[3], &vec);
        func_000696A0(matrix.m[3], 500.0f, buf, D_00307DF8);
        Vec3 *pos = (Vec3 *)matrix.m[3];
        vec.x = pos->x;
        vec.y = pos->y;
        vec.z = pos->z;
        pos->y += 200.0f;
        vec.y -= 500.0f;
        if (func_00069E60(pos, &vec, buf, &hit, 0)) {
            pos->y = *(float *)&hit.v[0x13];
        }
        func_0012F0F0(&matrix);
        func_001364D0(&matrix);
        func_001378E0(3, 7);

        func_00137A20();
        D_00332738 = -40.0f;
        D_0033273C = 0.0f;
        D_00332740 = -40.0f;
        func_00137A60(0xffffff);
        func_00137A90(0.0f, 0.0f);
        func_00137A20();
        D_00332738 = -40.0f;
        D_0033273C = 0.0f;
        D_00332740 = 40.0f;
        func_00137A60(0xffffff);
        func_00137A90(0.0f, 1.0f);
        func_00137A20();
        D_00332738 = 40.0f;
        D_0033273C = 0.0f;
        D_00332740 = -40.0f;
        func_00137A60(0xffffff);
        func_00137A90(1.0f, 0.0f);
        func_00137A20();
        D_00332738 = 40.0f;
        D_0033273C = 0.0f;
        D_00332740 = -40.0f;
        func_00137A60(0xffffff);
        func_00137A90(1.0f, 0.0f);
        func_00137A20();
        D_00332738 = -40.0f;
        D_0033273C = 0.0f;
        D_00332740 = 40.0f;
        func_00137A60(0xffffff);
        func_00137A90(0.0f, 1.0f);
        func_00137A20();
        D_00332738 = 40.0f;
        D_0033273C = 0.0f;
        D_00332740 = 40.0f;
        func_00137A60(0xffffff);
        func_00137A90(1.0f, 1.0f);
        func_00137AB0();
        func_00138440(1);
    }
}

void func_0003C710(int param_1, int *param_2)
{
  int object_get_property(...);
  extern char D_001D4684, D_001E3A4C, D_001D2B20, D_001D2B18, D_001D2B10, D_001D2B08;
  int func_000A1D10(...);
  char func_00104600(...);
  int func_00101270(...);
  int func_00110330(...);
  int func_00110300(...);
  int func_0009C6A0(...);
  int func_0009D280(...);
  int *puVar2;
  int iVar3;

  puVar2 = (int *)object_get_property(param_1, &D_001D4684, 0);
  func_000A1D10(param_2[0xa8], 1, puVar2[0], puVar2[1], puVar2[2], 0x3e4ccccd);
  param_2[0xc4] = 0;
  *param_2 = 0x3a;
  if (func_00104600() == 0) {
    func_00101270(&D_001E3A4C, 0, 0);
  }
  *(char *)(param_2 + 0xc5) = 0;
  *((char *)param_2 + 0x315) = 1;
  func_00110330(*(int *)(param_1 + 0x2c), 1);
  iVar3 = func_00110300(*(int *)(param_1 + 0x2c), &D_001D2B20, 0);
  if (iVar3 != 0) {
    func_00110330(iVar3, 1);
  }
  iVar3 = func_00110300(*(int *)(param_1 + 0x2c), &D_001D2B18, 0x18);
  if (iVar3 != 0) {
    func_00110330(iVar3, 0);
  }
  iVar3 = func_00110300(*(int *)(param_1 + 0x2c), &D_001D2B10, 0x18);
  if (iVar3 != 0) {
    func_00110330(iVar3, 1);
  }
  iVar3 = func_00110300(*(int *)(param_1 + 0x2c), &D_001D2B08, 0x18);
  if (iVar3 != 0) {
    func_00110330(iVar3, 0);
  }
  func_0009D280(func_0009C6A0(param_1, &D_001D2B20));
  *(char *)(param_2 + 0xc5) = 1;
}

#pragma optimize("y", on)
void func_0003C840(int param_1, int *param_2)
{
  extern float D_001D27B8;
  extern int D_00307D08, D_00313AF4, D_002EE8C0;
  extern char D_001D46B8, D_001D46A0, D_002EDDE8;
  int func_0006D7A0(...), func_000A1F50(...), func_000A1D10(...), func_0002E300(...);
  int *func_0009C7A0(...);
  __declspec(align(16)) int d[0x58];
  int *v;
  int i;
  for (i = 0; i < 0x58; i++) d[i] = 0;
  d[0] = 0x11;
  d[0x53] = (int)&D_002EDDE8;
  d[0x52] = (int)func_0002E300;
  d[4] = 0x41f00000;
  func_0006D7A0(param_1, param_2 + 4, d);
  if ((long double)D_001D27B8 == (long double)*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AF4 * 0x18))
    *((char *)param_2 + 0x315) = 0;
  if (func_000A1F50(param_2[0xa8]) == 0) {
    if (*((char *)param_2 + 0x315) != 0) {
      v = func_0009C7A0(param_1, &D_001D46B8, 0);
      func_000A1D10(param_2[0xaa], 1, v[0], v[1], v[2], 0x3e4ccccd);
      *param_2 = 0x3c;
      D_002EE8C0 = 0x3f000000;
      return;
    }
    v = func_0009C7A0(param_1, &D_001D46A0, 0);
    func_000A1D10(param_2[0xa9], 1, v[0], v[1], v[2], 0);
    *param_2 = 0x3b;
  }
}
void func_0003C960(int a, int *p) { extern int D_002EDDE8; extern float D_001D2B64; extern char D_002EB06C; extern char D_001D46D8; int func_0006D7A0(...),func_0009C590(...),func_00012D60(...),func_000A1F50(...); float func_000A1EE0(...); void func_0002E300(void); __declspec(align(16)) int v[88]; int s; memset(v,0,sizeof(v)); v[0]=0x11; v[83]=(int)&D_002EDDE8; v[82]=(int)func_0002E300; ((float*)v)[4]=30.0f; func_0006D7A0(a,p+4,v); if(p[0xc4]!=1){ if(D_001D2B64<=func_000A1EE0(p[0xa9])){ D_002EB06C=0; s=func_0009C590(&D_001D46D8); func_00012D60(s,0x1d); p[0xc4]=1; } } if(!func_000A1F50(p[0xa9])) p[0]=2; }

extern "C" void *memset(void *, int, unsigned int);
#pragma optimize("p", on)
void func_0003CA30(int param_1, int *param_2)
{
  extern float D_002EE8C0, D_001D2BF4, D_001D27B8, D_001D27F4;
  extern int D_00307D08, D_00313AF4;
  extern char D_001D46E4, D_002EDDE8;
  int func_0006D7A0(...), func_000A1F50(...), func_000A1D10(...), func_0002E300(...);
  int *object_get_property(...);
  __declspec(align(16)) int d[0x58];
  int *v;
  memset(d, 0, sizeof(d));
  d[0] = 0x11;
  d[0x53] = (int)&D_002EDDE8;
  d[0x52] = (int)func_0002E300;
  d[4] = 0x41f00000;
  func_0006D7A0(param_1, param_2 + 4, d);
  if (func_000A1F50(param_2[0xaa]) == 0) {
    D_002EE8C0 += D_001D2BF4;
    if ((long double)D_001D27B8 != (long double)*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AF4 * 0x18)) {
    } else
      *((char *)param_2 + 0x315) = 0;
    if (*((char *)param_2 + 0x315) == 0 || D_002EE8C0 > D_001D27F4) {
      v = object_get_property(param_1, &D_001D46E4, 0);
      func_000A1D10(param_2[0xab], 1, v[0], v[1], v[2], 0x3e4ccccd);
      *param_2 = 0x3d;
    }
  }
}
#pragma optimize("p", off)
void func_0003CB30(int param_1, int *param_2)
{
  extern int D_002EDDE8, D_00307DF8, D_002EB038;
  extern float D_001D2808, D_002EE8C0, D_002EB03C, D_002EB040;
  extern char D_002EB06C, D_001D46D8, D_001D2B40, D_001D2B30;
  int func_0006D7A0(...), func_0009C590(...), func_00012D60(...);
  float func_000A1EE0(...);
  int *func_0009C7A0(...);
  int func_00110060(...), func_0012F610(...);
  void func_0002E300(void);
  __declspec(align(16)) int d[0x58];
  __declspec(align(16)) char buf[64];
  int *v;
  int i;
  int tmp;
  long double scale;
  for (i = 0; i < 0x58; i++) d[i] = 0;
  d[0] = 0x11;
  d[0x53] = (int)&D_002EDDE8;
  d[0x52] = (int)func_0002E300;
  d[4] = 0x41f00000;
  func_0006D7A0(param_1, param_2 + 4, d);
  if (func_000A1EE0(param_2[0xab]) >= D_001D2808) {
    D_002EB06C = 1;
    tmp = func_0009C590(&D_001D46D8);
    func_00012D60(tmp, 0x1d);
    D_002EB038 = 0;
    v = func_0009C7A0(D_00307DF8, &D_001D2B40, 0);
    scale = D_002EE8C0;
    D_002EB03C = (float)(scale * (long double)*(float *)v);
    v = func_0009C7A0(D_00307DF8, &D_001D2B30, 0);
    scale = D_002EE8C0;
    D_002EB040 = (float)(scale * (long double)*(float *)v);
    func_00110060(*(int *)(D_00307DF8 + 0x2c), buf);
    func_0012F610(&D_002EB038, buf);
    *param_2 = 0x3e;
  }
}
#pragma float_control(pop)

extern "C" void* __cdecl memset(void*,int,unsigned int);
void func_0003CC40(int a,int *p){extern int D_002EDDE8;int func_0006D7A0(int,void*,void*),func_000A1F50(int);extern int func_0002E300;__declspec(align(16)) int local[0x58];memset(local,0,sizeof(local));local[0]=0x11;local[0x53]=(int)&D_002EDDE8;local[0x52]=(int)&func_0002E300;local[4]=0x41f00000;func_0006D7A0(a,p+4,local);if(!func_000A1F50(p[0xab]))*p=2;}
