/* 6 functions from 0x000E7120 to 0x000E7E3D, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
struct Slot { int a; int state; int obj; float t; int u; float f; };
extern "C" double fabs(double);
#pragma intrinsic(fabs)

struct JointTrackingFrame {
    int reserved;
    float direction[3];
    float axis[4];
    int playerPos[4];
    int jointPos[4];
    float rotation[16];
    float jointMatrix[16];
    float actorMatrix[16];
    float playerMatrix[16];
};

void *memcpy(void *, const void *, unsigned int);
struct S7300 { int h; int one; int z; float m[16]; int pad0; int z2; int z3; float r; int pad; };
void func_000E7120(void)
{
  extern char D_001DC494, D_001DC484, D_001DC474, D_001DC460, D_001DC450, D_00323B10, D_00323AB0;
  extern int D_00323AA0, D_00323AA4, D_00323AA8, D_00323AF0, D_00323B04;
  extern unsigned int D_00323AF4;
  extern float D_00323AE4, D_00323AF8;
  extern S7300 D_00323500[];
  int func_0013E469(...); int func_0009CBE0(...); int func_00110060(...);
  int func_0009D3E0(...); int func_00110330(...); int func_0009C590(...); int func_000E7E40(...);
  int iVar1, iVar2, cnt;
  S7300 *p;
  char buf[268];
  float v[13];
  iVar2 = 1;
  p = D_00323500;
  cnt = 15;
  do {
    func_0013E469(buf, &D_001DC494, iVar2);
    iVar1 = func_0009CBE0(buf);
    p->h = iVar1;
    p->one = 1;
    p->z = 0;
    p->z2 = 0;
    p->z3 = 0;
    func_00110060(*(int *)(iVar1 + 0x2c), p->m);
    func_0013E469(buf, &D_001DC484, iVar2);
    iVar1 = func_0009CBE0(buf);
    func_00110060(*(int *)(iVar1 + 0x2c), v);
    p->r = p->m[14] - v[9];
    func_0009D3E0(iVar1);
    func_00110330(*(int *)(iVar1 + 0x2c), 0);
    iVar2++;
    p++;
    cnt--;
  } while (cnt != 0);
  D_00323AA0 = func_0009CBE0(&D_001DC474);
  D_00323AA4 = 4;
  D_00323AA8 = 0;
  D_00323AF0 = 0;
  D_00323AF4 = 0xc3480000;
  func_00110060(*(int *)(D_00323AA0 + 0x2c), &D_00323AB0);
  iVar2 = func_0009CBE0(&D_001DC460);
  func_00110060(*(int *)(iVar2 + 0x2c), v);
  D_00323AF8 = D_00323AE4 - v[9];
  func_00110330(*(int *)(iVar2 + 0x2c), 0);
  D_00323B04 = func_0009C590(&D_001DC450);
  func_00110060(*(int *)(D_00323B04 + 0x2c), &D_00323B10);
  p = D_00323500;
  do {
    func_000E7E40(p);
    p++;
  } while (p < (S7300 *)&D_00323AA0);
  func_000E7E40(&D_00323AA0);
}

void func_000E72A0(void)
{
 extern float D_00323B00; extern u32 D_00323B10; extern int D_00323B04;
 int func_001105E0(...); int func_00086AA0(...);
 float local[17];
 memcpy(local,&D_00323B10,64);
 local[13]+=D_00323B00;
 func_001105E0(*(int *)(D_00323B04+0x2c),local,0);
 func_00086AA0(*(int *)&D_00323B00);
}

void func_000E7300(void)
{
  extern char D_00323504, D_001DC494, D_001DC484, D_001DC474, D_001DC460, D_001DC450, D_00323B10, D_00323E41, D_00323E48;
  extern int D_00323AA0, D_00323AA4, D_00323AA8, D_00323AF0, D_00323B04, D_003234E0, D_003234E8, D_00323B50, D_003234F0, D_00323E44;
  extern unsigned int D_00323AF4;
  int func_0013E469(...); int func_0009CBE0(...); int func_001105E0(...); int func_00110060(...);
  int func_0009D3E0(...); int func_00110330(...); int func_0009C590(...);
  int iVar1, iVar2, cnt;
  int *p;
  char buf[268];
  float v[13];
  iVar2 = 1;
  p = (int *)&D_00323504;
  cnt = 15;
  do {
    func_0013E469(buf, &D_001DC494, iVar2);
    iVar1 = func_0009CBE0(buf);
    p[-1] = iVar1;
    p[0] = 1;
    p[1] = 0;
    p[0x13] = 0;
    p[0x14] = 0;
    func_001105E0(*(int *)(iVar1 + 0x2c), p + 3, 0);
    func_0013E469(buf, &D_001DC484, iVar2);
    iVar1 = func_0009CBE0(buf);
    func_00110060(*(int *)(iVar1 + 0x2c), v);
    ((float *)p)[0x15] = ((float *)p)[0x10] - v[9];
    func_0009D3E0(iVar1);
    func_00110330(*(int *)(iVar1 + 0x2c), 0);
    iVar2++;
    p += 0x18;
    cnt--;
  } while (cnt != 0);
  D_00323AA0 = func_0009CBE0(&D_001DC474);
  D_00323AA4 = 4;
  D_00323AA8 = 0;
  D_00323AF0 = 0;
  D_00323AF4 = 0xc3480000;
  iVar2 = func_0009CBE0(&D_001DC460);
  func_00110060(*(int *)(iVar2 + 0x2c), v);
  D_00323B04 = func_0009C590(&D_001DC450);
  func_001105E0(*(int *)(D_00323B04 + 0x2c), &D_00323B10, 0);
  D_003234E0 = 0;
  D_003234E8 = 0;
  D_00323B50 = 0;
  D_003234F0 = 0;
  D_00323E44 = 0;
  D_00323E41 = 0;
  D_00323E48 = 0;
}

#pragma optimize("y", on)
void func_000E7460(char* actor, char track)
{
    extern char D_00323E40, D_001DC4A8;
    extern int D_00307D04;
    extern char* D_00307DF8;
    extern float D_00323E38, D_00323E3C, D_001D27B8, D_001E461C, D_001D27EC, D_001DC4A4, D_001DC4A0;
    void func_00110060(int, void*);
    void func_0012F120(void*);
    int func_00115100(int, const char*);
    void func_00116800(int);
    void func_001155F0(int, int, void*);
    void func_00116820();
    void func_00115170(int, int, void*);
    void func_0012F7A0(void*, void*);
    void func_0012E6D0(void*, void*, void*);
    float func_0012EA60(void*);
    void func_0012F6D0(void*, void*);
    float func_00131550(float);
    void func_00068DA0(void*, void*, int);
    void func_0012F610(void*, void*);
    void func_001156D0(int);
    __m128 alignment = _mm_setzero_ps();
    JointTrackingFrame frame;

    D_00323E40 = 1;
    func_00110060(*(int*)(actor + 0x2c), frame.actorMatrix);
    func_0012F120(frame.rotation);
    int joint = func_00115100(*(int*)(actor + 0x98), &D_001DC4A8);
    func_00116800(D_00307D04);
    func_001155F0(*(int*)(actor + 0x98), joint, frame.rotation);
    func_00116820();
    func_00115170(*(int*)(actor + 0x98), joint, frame.jointMatrix);
    func_00110060(*(int*)(D_00307DF8 + 0x2c), frame.playerMatrix);
    char* player = D_00307DF8;
    frame.playerPos[0] = *(int*)(player + 0xe8);
    frame.playerPos[1] = *(int*)(player + 0xec);
    frame.playerPos[2] = *(int*)(player + 0xf0);
    func_0012F7A0(frame.playerPos, frame.playerMatrix);
    frame.jointPos[0] = ((int*)frame.jointMatrix)[12];
    frame.jointPos[1] = ((int*)frame.jointMatrix)[13];
    frame.jointPos[2] = ((int*)frame.jointMatrix)[14];
    func_0012F7A0(frame.jointPos, frame.actorMatrix);
    func_0012E6D0(frame.direction, frame.playerPos, frame.jointPos);
    func_0012EA60(frame.direction);
    func_0012F6D0(frame.direction, frame.actorMatrix);
    ((int*)frame.direction)[1] = 0;
    func_0012EA60(frame.direction);
    {
    double desired = func_00131550((float)(-((double)frame.direction[0] / frame.direction[2])));
    desired = track ? desired : D_001D27B8;
    if (D_00323E38 < desired) {
        double next = (double)D_001E461C * D_001D27EC + D_00323E38;
        D_00323E38 = (float)next;
        if (next > desired) D_00323E38 = (float)desired;
        else goto check38;
    }
    if (D_00323E38 > desired) {
        double next = D_00323E38 - (double)D_001E461C * D_001D27EC;
        D_00323E38 = (float)next;
        if (next < desired) D_00323E38 = (float)desired;
    }
check38:
    if (D_00323E38 != desired) D_00323E40 = 0;
    if ((double)D_00323E38 > D_001DC4A4) *(unsigned*)&D_00323E38 = 0x3f9c61ab;
    else if ((double)D_00323E38 < D_001DC4A0) *(unsigned*)&D_00323E38 = 0xbf9c61ab;
    }
    ((int*)frame.axis)[0] = 0;
    ((int*)frame.axis)[1] = 0x3f800000;
    ((int*)frame.axis)[2] = 0;
    ((int*)frame.axis)[3] = *(int*)&D_00323E38;
    func_00068DA0(frame.rotation, frame.axis, 0);
    func_00116800(D_00307D04);
    func_001155F0(*(int*)(actor + 0x98), joint, frame.rotation);
    func_00116820();
    func_0012E6D0(frame.direction, frame.playerPos, frame.jointPos);
    func_0012EA60(frame.direction);
    func_0012F6D0(frame.direction, frame.actorMatrix);
    ((int*)frame.direction)[0] = 0;
    func_0012EA60(frame.direction);
    {
    double desired = func_00131550((float)((double)frame.direction[1] / frame.direction[2]));
    desired = track ? desired : D_001D27B8;
    if (D_00323E3C < desired) {
        double next = (double)D_001E461C * D_001D27EC + D_00323E3C;
        D_00323E3C = (float)next;
        if (next > desired) D_00323E3C = (float)desired;
        else goto check3C;
    }
    if (D_00323E3C > desired) {
        double next = D_00323E3C - (double)D_001E461C * D_001D27EC;
        D_00323E3C = (float)next;
        if (next < desired) D_00323E3C = (float)desired;
    }
check3C:
    if (D_00323E3C != desired) D_00323E40 = 0;
    if ((double)D_00323E3C > D_001DC4A4) *(unsigned*)&D_00323E3C = 0x3f9c61ab;
    else if ((double)D_00323E3C < D_001DC4A0) *(unsigned*)&D_00323E3C = 0xbf9c61ab;
    }
    ((int*)frame.axis)[0] = 0x3f800000;
    ((int*)frame.axis)[1] = 0;
    ((int*)frame.axis)[2] = 0;
    ((int*)frame.axis)[3] = *(int*)&D_00323E3C;
    func_0012F610(frame.axis, frame.rotation);
    func_00068DA0(frame.rotation, frame.axis, 0);
    func_00116800(D_00307D04);
    func_001155F0(*(int*)(actor + 0x98), joint, frame.rotation);
    func_00116820();
    if (!track && D_00323E40) func_001156D0(*(int*)(actor + 0x98));
}
#pragma optimize("", on)

#pragma optimize("y", on)
void func_000E7E00(int a,int b,int c)
{
 extern u32 D_00323B68,D_00323E38,D_00323B64,D_00323B78;
 int i=0; u32 *p=&D_00323B68;
 do {
  if(*p==0) {
   *(u32 *)((char *)&D_00323B68+i*24)=1;
   *(u32 *)((char *)&D_00323B64+i*24)=b;
   *(u32 *)((char *)&D_00323B78+i*24)=c;
   return;
  }
  p=(u32 *)((char *)p+24); ++i;
 } while(p!=&D_00323E38);
}
#pragma optimize("", on)
