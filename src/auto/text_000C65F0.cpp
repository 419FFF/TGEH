/* 5 functions from 0x000C65F0 to 0x000C6D65, found by Ghidra. */
#include "common.h"
extern int D_003159A0;
extern unsigned char D_0031519C[];
extern float D_00314F60;
extern float D_00314F64;
extern float D_00314F68;
extern float D_001D2B98;
extern float D_001D4EB0;
extern unsigned char D_0031545C[];
int func_00110330(int, int);
void func_000C40A0(void);
struct Part65F0 { char a, b, c, d; int pad; int x, y; float z; float vy, vx; int w; char rest[0x10]; };
struct Ent6810 {
  int a;
  char b[8];
  float c;
  char d[0x14];
  char e0, pad0, e1;
  char f[0x19];
  char g[0x40];
  int h;
  char tail[0xc];
};
struct Vec65F0 { int x, y; float z; };
struct Buf65F0 { char pad[0x30]; int x; int y; float z; };

#pragma optimize("y", on)
void func_000C65F0(void)
{
  extern char D_00315714, D_00315994, D_00315716, D_00315715;
  extern volatile int D_00315718, D_0031571C;
  extern int D_0031572C, D_00315720;
  extern volatile int D_00314F80, D_00314F84;
  extern volatile float D_00314F88;
  extern int D_00315710, D_00315734, D_00315738, D_00315740, D_00315744, D_00315CD0;
  extern float D_00315728, D_001D2A2C, D_001D341C;
  extern float D_00315724, D_001D27B0, D_001D28E0;
  extern const float D_001D27EC;
  double func_00131760(void);
  int func_0012F120(void *);
  int func_0012FE20(void *, int, int, int);
  int func_00110330(int, int);
  int func_00088A50(int, float, int);
  int sound_play(int, int);
  int func_001105E0(int, void *, int);
  int func_00110000(int);
  __declspec(align(16)) struct {
    char pad[0x30];
    int x;
    int y;
    int z;
  } buf;
  int i = 0;
  char *p = &D_00315714;

  do {
    if (*p == 0) goto found;
    p += 0x40;
    ++i;
  } while ((int)p < (int)&D_00315994);
  return;
found:
  i *= 0x40;
  ((volatile char *)&D_00315716)[i] = 1;
  ((volatile char *)&D_00315714)[i] = 1;
  ((volatile char *)&D_00315715)[i] = 1;
  *(volatile int *)((char *)&D_00315718 + i) = D_00314F80;
  *(volatile int *)((char *)&D_0031571C + i) = D_00314F84;
  *(float *)((char *)&D_00315720 + i) = D_00314F88 + D_001D341C;
  *(float *)((char *)&D_00315728 + i) = func_00131760() * D_001D2A2C;
  *(float *)((char *)&D_00315724 + i) = (func_00131760() + D_001D27B0) * D_001D28E0;
  if ((float)func_00131760() > D_001D27EC) {
    *(float *)((char *)&D_00315724 + i) *= -1.0f;
  }
  *(int *)((char *)&D_0031572C + i) = 0;
  func_0012F120(&buf);
  func_0012FE20(&buf, 0, 0, 0);
  buf.x = *(int *)((char *)&D_00315718 + i);
  buf.y = *(int *)((char *)&D_0031571C + i);
  buf.z = *(int *)((char *)&D_00315720 + i);
  func_00110330(*(int *)(*(int *)((char *)&D_00315710 + i) + 0x2c), 1);
  func_00110330(*(int *)(*(int *)((char *)&D_00315734 + i) + 0x2c), 1);
  func_00088A50(*(int *)(*(int *)((char *)&D_00315734 + i) + 0x2c), 1.0f, 1);
  func_00110330(*(int *)(*(int *)((char *)&D_00315738 + i) + 0x2c), 0);
  func_00110330(*(int *)((char *)&D_00315740 + i), 1);
  func_00110330(*(int *)((char *)&D_00315744 + i), 1);
  sound_play(D_00315CD0, 0);
  func_001105E0(*(int *)(*(int *)((char *)&D_00315710 + i) + 0x2c), &buf, 0);
  func_00110000(*(int *)(*(int *)((char *)&D_00315710 + i) + 0x2c));
  func_00110000(*(int *)(*(int *)((char *)&D_00315738 + i) + 0x2c));
  func_00110000(*(int *)(*(int *)((char *)&D_00315734 + i) + 0x2c));
  func_00110000(*(int *)((char *)&D_00315740 + i));
  func_00110000(*(int *)((char *)&D_00315744 + i));
}
#pragma optimize("y", on)
void func_000C67C0(float *p, float target, float step)
{
  if (*p > target) {
    *p -= step;
    if (*p < target) *p = target;
  } else if (*p < target) {
    *p += step;
    if (*p > target) *p = target;
  }
}

void func_000C6810(void)
{
  extern float D_00314F90, D_001E461C, D_001D715C, D_001D27B0, D_001D27B8, D_00315C94, D_001D515C, D_001D341C, D_00314F68;
  extern int D_0031501C[];
  extern Ent6810 D_003159B0[];
  extern char D_00315C80[], D_00314F80[], D_00315D00[];
  int func_00110060(...);
  void func_001031A0(int, float);
  float func_0012E7B0(...);
  int vec3_add(...);
  int func_001100D0(...);
  int func_00022780(...);
  int func_0010FF70(...);
  float vec[3];
  __declspec(align(16)) struct { char pad[0x30]; float a, b, c; } buf;
  int i;
  float f, g;

  D_00314F90 = D_00314F90 + D_001E461C;
  vec[0] = 0; vec[1] = 0; vec[2] = 1.0f;
  i = 0;
  do {
    Ent6810 *p = &D_003159B0[i];
    int *piVar3 = &D_0031501C[i];
    if (p->h != 0) {
      func_00110060(*(int *)(p->h + 0x2c), p->g);
    }
    if (p->e0 != 0) {
      func_00110060(*piVar3, &buf);
      f = (D_001D27B0 - func_0012E7B0(&buf.a, D_00315C80) * D_001D715C);
      if (f < D_001D27B8) f = D_001D27B8;
      else if (f > D_001D27B0) f = D_001D27B0;
      g = D_00315C94 * f;
      func_001031A0(piVar3[0x32f], g * D_001D515C);
      if (p->e1 == 0) {
        vec3_add(p->b, p->d, D_00314F80);
        func_001100D0(*piVar3, &buf);
        func_00022780(&buf, *piVar3 + 0xc0, vec, p->a);
        func_0010FF70(*piVar3, &buf);
        func_0010FF70(piVar3[5], &buf);
      } else {
        func_001100D0(*piVar3, &buf);
        func_00022780(&buf, *piVar3 + 0xc0, vec, p->a);
        buf.c = buf.c - D_001E461C * D_001D341C;
        p->c = p->c - D_001E461C * D_001D341C;
        func_0010FF70(*piVar3, &buf);
        func_0010FF70(piVar3[5], &buf);
        if (p->c < D_00314F68) p->e0 = 0;
      }
    } else {
      func_001031A0(piVar3[0x32f], 0);
    }
    i++;
  } while ((int)&D_003159B0[i].h < (int)D_00315D00);
}

struct PieceObj { char pad0[0x2c]; int node; };
struct Piece {
    PieceObj *model;
    char active, spiral, unk6, unk7;
    float x, y, z;
    float speed;
    float phase;
    int unk1c, unk20;
    PieceObj *shadow;
    PieceObj *body;
    int unk2c;
    int fx0, fx1;
    float drop;
    float dropSpeed;
};
struct PieceGame {
    char pad0[0x58];
    float x, y, z;
    char pad64[0x80 - 0x64];
    float top;
    char pad84[0x808 - 0x84];
    Piece pieces[10];
    char padA88[0x108c - 0xa88];
    float chance;
};
extern char D_00314F08[];

#pragma optimize("a", off)
void func_000C6A00(void)
{
 extern float D_00315728;
 extern char D_003159A8;
 extern volatile float D_00314F88;
 extern float D_001D341C,D_001DA69C,D_001D2868,D_001D27F8,D_001D5050,D_001E461C,D_001D2A1C,D_001D55B8,D_001DA698,D_001D3AE4,D_001D27B0,D_001D2A18,D_001D27B8,D_001DA694,D_001DA690,D_00315F94;
 double func_001312C0(float,float),func_00131230(float),func_00131250(float),func_00131760(void);
 int func_0012F120(void*),func_0012FE20(void*,int,int,int),func_001105E0(int,void*,int),func_0012F910(void*,int),func_00088A50(int,float,int),func_000C44A0(int,int,int);
 float tmp[2];
 __declspec(align(16)) Buf65F0 buf;
 int i=0;
 unsigned int p=(unsigned int)&D_00315728;
 while (1) {
 if ((char)*(int*)((char*)p-0x14)) {
 tmp[0]=((D_00314F88+D_001D341C)-(*(float*)(p-8)))*D_001DA69C;
 double t=func_001312C0(1.0f,tmp[0]);
 tmp[0]=t;
 tmp[1]=(tmp[0]+tmp[0]+func_00131230((float)(t*D_001D2868)))*D_001D27F8;
 if (*(char*)(p-0x13)) {
 (*(float*)(p-16))=func_00131230((*(float*)(p-4))*(*(float*)p))*tmp[1];
 (*(float*)(p-12))=func_00131250((*(float*)(p-4))*(*(float*)p))*tmp[1]+D_001D5050;
 tmp[1]=*(volatile float*)&D_001E461C*D_001D2A1C;
 } else {
 (*(float*)(p-16))=(D_00314F60-(*(float*)(p-16)))*D_001D55B8+(*(float*)(p-16));
 (*(float*)(p-12))=(D_00314F64-(*(float*)(p-12)))*D_001D55B8+(*(float*)(p-12));
 tmp[1]=D_001E461C*D_001DA698;
 }
 *(volatile float*)(p-8)-=tmp[1];
 (*(float*)p)=D_001E461C+(*(float*)p);
 if (D_00314F68-D_001D27F8>(*(float*)(p-8))) {
 *(char*)(p-0x14)=0;
 func_00110330(*(int*)(*(int*)(p-24)+0x2c),0);
 func_00110330(*(int*)(*(int*)(p+12)+0x2c),0);
 func_00110330(*(int*)(p+24),0); func_00110330(*(int*)(p+28),0);
 } else {
 func_0012F120(&buf); func_0012FE20(&buf,0,0x40490fdb,0);
 buf.x=*(int*)(p-16); buf.y=*(int*)(p-12); buf.z=(*(float*)(p-8));
 func_001105E0(*(int*)(*(int*)(p+16)+0x2c),&buf,0);
 if (*(char*)(p-0x13)) {
 func_0012F910(&buf,0x40800000);
 func_001105E0(*(int*)(*(int*)(p+12)+0x2c),&buf,0);
 } else {
 func_0012F910(&buf,0x40400000);
 func_001105E0(*(int*)(*(int*)(p+16)+0x2c),&buf,0);
 func_0012F910(&buf,0x3eaaaaab);
 (*(float*)(p+32))=D_001E461C*(*(float*)(p+36))+(*(float*)(p+32)); (*(float*)(p+36))=D_001E461C*D_001D3AE4+(*(float*)(p+36));
 tmp[1]=D_001D27B0-(*(float*)(p+32))*D_001D2A18;
 if(tmp[1]<D_001D27B8) tmp[1]=0;
 func_00088A50(*(int*)(*(int*)(p+12)+0x2c),tmp[1],1);
 *(float*)&buf.y-=(*(float*)(p+32));
 func_0012F910(&buf,0x40800000);
 func_001105E0(*(int*)(*(int*)(p+12)+0x2c),&buf,0);
 }
 if ((float)(tmp[0]*D_001DA694)<D_001DA690 && (float)func_00131760()<D_00315F94) func_000C44A0(0,0,i);
 }
 }
 p+=64; ++i;
 if(i>=10) break;
 }
}
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
void func_000C6CE0(void) {
    struct E { int *obj; char on; char pad[3]; float x, y, z; char rest[0x18]; };
    int i;
    if (D_003159A0) return;
    for (i = 0; i < 16; i++) {
        struct E *e = &((struct E *)(D_0031519C - 12))[i];
        if (e->on && (float)fabs(e->x - *(float *)&D_00314F60) < 300.0f &&
            (float)fabs(e->y - *(float *)&D_00314F64) < 300.0f &&
            (float)fabs(e->z - *(float *)&D_00314F68) < 400.0f) {
            e->on = 0;
            func_00110330(e->obj[11], 0);
            func_000C40A0();
        }
    }
}
