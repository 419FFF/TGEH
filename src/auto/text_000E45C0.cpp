/* 3 functions from 0x000E45C0 to 0x000E545F, found by Ghidra. */
#include "common.h"
struct Vec3E5 { float x, y, z; };
struct __declspec(align(16)) MtxE5 { float m[16]; };
struct AnimE5 { int start, end; float speed; };
struct ShowEv { Vec3E5 *pos; float timer; int state; AnimE5 *anim0; AnimE5 *anim1; };
struct ShowGroupE5 { char pad00[0x10]; struct ObjE5 *actor; char pad14[0x20]; ShowEv events[3]; };
struct SphereE5 { char pad00[0x24]; char active; };
struct ObjE5 {
    char pad00[0x2c];
    int frame;
    char pad30[0x34];
    char anim[0x84];
    Vec3E5 position;
    char padf4[0x5c];
    SphereE5 sphere;
};
struct AnimStateE5 { char pad00[0x34]; int skeleton; };
struct TrackE5 { char pad00[0x10]; int *slots; int pad14; AnimStateE5 *state; };
struct ShowE5 {
    char pad000[0xb88];
    ShowGroupE5 *group;
    char padb8c[0x1c];
    ObjE5 *hand;
    char padbac[0x14];
    int shadow;
    char padbc4[0x120];
    TrackE5 *swing;
    TrackE5 *reach;
    char visible;
    ObjE5 *actor;
    ShowEv *event;
    float heading;
    Vec3E5 position;
    char padd08[0x124];
    int sound;
    char pade30[0xc];
    int wait;
    char pade40[0x40];
    MtxE5 grip;
    int padec0;
    int bone;
    int openFrame;
    int closedFrame;
    float spin;
    char thrown;
    float timer;
    unsigned int last;
    unsigned int previous;
    char idle;
};
extern "C" double fabs(double);
#pragma intrinsic(fabs)
extern float D_001E461C;
extern int D_00322490, D_003227EC, D_00322808;
extern char D_003227C8;
extern ObjE5 *D_00307DF8;
extern char D_001DC0FC[], D_001DC108[], D_001DC118[];
void func_000A22B0(void *, int, int, int, float, float);
void func_000A22D0(void *);
void func_000A2350(void *, float);
int func_000A2370(void *);
void func_00103990(int, int);
int func_001031C0(ObjE5 *, char *);
void func_001100A0(void *, float **);
void func_00110060(int, MtxE5 *);
void func_001105E0(int, MtxE5 *, int);
void func_00110000(int);
void func_00110330(int, int);
void func_0012F7A0(Vec3E5 *, float *);
void func_0012F890(Vec3E5 *, float *);
void func_0012F120(MtxE5 *);
void func_0012E650(Vec3E5 *, Vec3E5 *);
void func_0012E6D0(Vec3E5 *, Vec3E5 *, Vec3E5 *);
float func_0012EA60(Vec3E5 *);
AnimE5 *func_0009C7A0(ObjE5 *, char *, int);
void func_0009D3E0(int);
void func_0009D280(int);
void func_000A1D10(TrackE5 *, int, int, int, float, float);
float func_000A1EE0(TrackE5 *);
int func_000A1F50(TrackE5 *);
void func_00115FC0(int, float);
void func_00115100(int, char *);
void func_00115170(int, int, MtxE5 *);
void func_000E3FF0(ShowE5 *, ObjE5 *);
void func_000E4340(ShowE5 *);
void func_000E4430(ShowE5 *);
float func_00047510(float, float);
void func_000475E0(MtxE5 *, Vec3E5 *, Vec3E5 *, float, float);
char func_00040110();
void func_000120B0(SphereE5 *, float, int, int);
void func_0007E330(float *);
int _func_00131310(...);
struct EntE5 { int state; int obj; int arg; float f; Vec3E5 v; float timer; float speed; float scale; };

void func_000E45C0(unsigned int a, int b) {
    volatile unsigned char *s = (volatile unsigned char *)b;
    volatile unsigned int *state = *(volatile unsigned int **)(s + 0xcf4);
    if (state == 0) return;
    unsigned int n = state[2];
    if (n == 0 || n > 15) return;
    state[2] = n;
    (void)a;
}

#pragma optimize("y", on)
char _func_000E4FD0(int unused, int *obj)
{
 extern int _D_001E583C; int _func_00131310(...); int i; int *p;
 if (_D_001E583C != 0x12) return 0;
 if (*(int *)((char *)obj+0xb8c)==0) return 0;
 i=0; p=(int *)((char *)obj+0xd94);
 do { if (*p==0) { char *dst=(char *)obj+i*40; *(int *)(dst+0xd94)=1; _func_00131310(); *(int *)(dst+0xd9c)=*(int *)((char *)obj+0xe0c+i*4); return 1; } ++i; p+=10; } while(i!=3);
 return 0;
}

#pragma optimize("", on)
