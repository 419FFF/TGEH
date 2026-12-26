/* 25 functions from 0x000FFA60 to 0x00100A53, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include "sweep.h"

void func_000FFA60(void) {
    extern int D_00324BA4;
    extern int D_00324BA8;
    extern int D_00324BB0;
    extern int D_00324BB4;
    D_00324BA4 = 0;
    D_00324BA8 = 0;
    D_00324BB0 = 0;
    D_00324BB4 = 0;
}

void func_000FFA80(void){extern unsigned int D_00324BA4,D_00324BB0;void func_0011C3E0(unsigned int),func_00116FB0(unsigned int);unsigned int p;while(D_00324BA4){p=*(unsigned int*)(D_00324BA4+8);func_0011C3E0(p);func_00116FB0(p);}while(D_00324BB0){p=*(unsigned int*)(D_00324BB0+8);func_0011C3E0(p);func_00116FB0(p);}}

int func_0012F120(...);
int func_001100A0(...);
int func_0012F4C0(...);
int func_0011C3E0(...);
int func_0011C3B0(...);
int func_0012E650(...);
int func_0012FE20(void *, float, float, float);
int func_0012F2E0(...);
int vec3_add_to(...);
int func_0010FF70(...);
int func_00110060(...);
int func_0012F730(...);
int func_0012F7A0(...);
int func_0012F420(...);
int func_0012F250(...);
bool func_00112250(...);
int func_00069540(SweepVec *, float, SweepList *, int *);
bool func_0011AFD0(...);
int func_001105E0(...);
/* A model gliding towards its target position, rotation (degrees) and parent. */
struct Glide {
    char unk0[0xc];
    int *frame;
    SweepMatrix base;
    SweepVec offset, offsetTarget, offsetSpeed;
    SweepVec angle, angleTarget;
    float angleSpeed;
    bool solid;
    int parent;
};
struct GlideNode {
    char unk0[0xc];
    int *frame;
    SweepMatrix base;
    float offset[3], offsetTarget[3], offsetSpeed[3];
    float angle[3], angleTarget[3];
    float angleSpeed;
    bool solid;
    int parent;
};
#define GLIDE_OFFSET(axis) \
    glide->offset.axis += glide->offsetSpeed.axis; \
    if (glide->offsetSpeed.axis > D_001D27B8) { \
        if (glide->offset.axis >= glide->offsetTarget.axis) glide->offset.axis = glide->offsetTarget.axis; \
        else done = false; \
    } else { \
        if (glide->offset.axis <= glide->offsetTarget.axis) glide->offset.axis = glide->offsetTarget.axis; \
        else done = false; \
    }
#define GLIDE_OFFSET2(axis, sum, zero) \
    glide->offset.axis = sum; \
    if (glide->offsetSpeed.axis > zero) { \
        if (glide->offset.axis >= glide->offsetTarget.axis) glide->offset.axis = glide->offsetTarget.axis; \
        else done = false; \
    } else { \
        if (glide->offset.axis <= glide->offsetTarget.axis) glide->offset.axis = glide->offsetTarget.axis; \
        else done = false; \
    }
#define GLIDE_ANGLE2(axis, sum) \
    if (glide->angle.axis > glide->angleTarget.axis) { \
        glide->angle.axis -= glide->angleSpeed; \
        if (glide->angle.axis < glide->angleTarget.axis) glide->angle.axis = glide->angleTarget.axis; \
        else done = false; \
    } else { \
        glide->angle.axis = sum; \
        if (glide->angle.axis > glide->angleTarget.axis) glide->angle.axis = glide->angleTarget.axis; \
        else done = false; \
    }
#define GLIDE_ANGLE(axis) \
    if (glide->angle.axis > glide->angleTarget.axis) { \
        glide->angle.axis -= glide->angleSpeed; \
        if (glide->angle.axis < glide->angleTarget.axis) glide->angle.axis = glide->angleTarget.axis; \
        else done = false; \
    } else { \
        glide->angle.axis += glide->angleSpeed; \
        if (glide->angle.axis > glide->angleTarget.axis) glide->angle.axis = glide->angleTarget.axis; \
        else done = false; \
    }
extern int* D_00324BA4;
extern int* g_player;
extern float D_001D27B8;
extern int* D_00324BB0;
extern int* D_00307DD8;
extern int* D_00324AFC;
void func_000FFAE0(void)
{
    SweepMatrix rot;
    func_0012F120(&rot);
    int *node = D_00324BA4;
    int *next;
    for (; node != 0; node = next) {
        Glide *glide = (Glide *)node[2];
        int *frame = glide->frame;
        next = (int *)node[0];
        SweepMatrix *world, *playerWorld;
        SweepMatrix relative;
        func_001100A0(frame, &world);
        func_001100A0(g_player[11], &playerWorld);
        func_0012F4C0(&relative, playerWorld, world);
        bool done = true;
        if ((&glide->offsetSpeed.x)[0] != D_001D27B8 || (&glide->offsetSpeed.x)[1] != D_001D27B8 || (&glide->offsetSpeed.x)[2] != D_001D27B8) {
            float *goal = &glide->offsetTarget.x, *speed = &glide->offsetSpeed.x, *offset = &glide->offset.x;
            for (int i = 0; i < 3; i++) {
                offset[i] += speed[i];
                if (speed[i] > D_001D27B8) {
                    if (offset[i] >= goal[i]) offset[i] = goal[i];
                    else done = false;
                } else {
                    if (offset[i] <= goal[i]) offset[i] = goal[i];
                    else done = false;
                }
            }
        }
        if (glide->angleSpeed > D_001D27B8) {
            float *angle = &glide->angle.x, *target = &glide->angleTarget.x;
            for (int i = 0; i < 3; i++) {
                if (angle[i] > target[i]) {
                    angle[i] -= glide->angleSpeed;
                    if (angle[i] < target[i]) angle[i] = target[i];
                    else done = false;
                } else {
                    angle[i] += glide->angleSpeed;
                    if (angle[i] > target[i]) angle[i] = target[i];
                    else done = false;
                }
            }
            *((unsigned char *)glide->frame + 0xd0) |= 4;
        }
        if (done) {
            func_0011C3E0(glide);
            func_0011C3B0(&D_00324BB0, glide, glide);
        }
        SweepMatrix mtx;
        mtx = glide->base;
        func_0012E650(&mtx.pos, (char *)frame + 0xc0);
        func_0012FE20(&rot, glide->angle.x, glide->angle.y, glide->angle.z);
        func_0012F2E0(&mtx, &rot);
        vec3_add_to(&mtx.pos, (char *)frame + 0xc0);
        vec3_add_to(&mtx.pos, &glide->offset);
        func_0010FF70(frame, &mtx);
        if (glide->parent) {
            SweepMatrix local;
            func_00110060(frame, &local);
            func_0012F730(glide->parent + 8, frame, &local);
        }
        if (glide->solid) {
            if (D_00307DD8 != glide->frame) {
                SweepMatrix a, b, c;
                SweepVec4 from, to;
                func_00110060(glide->frame, &a);
                func_00110060(g_player[11], &b);
                from = *(SweepVec *)glide->frame;
                to = *(SweepVec *)((char *)g_player + 0xe8);
                func_0012F7A0(&from, &a);
                func_0012F7A0(&to, &b);
                a.SetPos(from);
                b.SetPos(to);
                func_0012F420(&b);
                func_0012F250(&c, &a, &b);
                if (!func_00112250((char *)g_player + 0xf4, &c, (char *)glide->frame + 0x10))
                    continue;
            }
            SweepMatrix *old, *now;
            SweepMatrix moved;
            SweepList list;
            func_001100A0(g_player[11], &old);
            func_001100A0(glide->frame, &now);
            func_0012F250(&moved, &relative, now);
            list.count = 0;
            list.count = func_00069540(&moved.pos, 250.0f, &list, D_00324AFC);
            bool blocked = false;
            for (int i = 0; i != list.count; i++) {
                if (list.entries[i].b && list.entries[i].b != (int)glide->frame) {
                    SweepVec size;
                    SweepMatrix test;
                    SweepMatrix *other;
                    size = *(SweepVec *)((char *)g_player + 0xf4);
                    test = moved;
                    test.pos = *(SweepVec *)((char *)g_player + 0xe8);
                    func_0012F7A0(&test.pos, &moved);
                    func_001100A0(list.entries[i].b, &other);
                    if (func_0011AFD0(list.entries[i].b, &test, &size, other)) {
                        blocked = true;
                        break;
                    }
                }
            }
            if (blocked)
                func_001105E0(g_player[11], old, 0);
            else
                func_001105E0(g_player[11], &moved, 1);
        }
    }
}

int func_00100230(int key){extern int* D_00324BA4;extern int* D_00324BB0;int *p=D_00324BA4;while(p){int *v=(int*)p[2];if(v[3]==key)return (int)v;p=(int*)p[0];}p=D_00324BB0;while(p){int *v=(int*)p[2];if(v[3]==key)return (int)v;p=(int*)p[0];}return 0;}

int func_00100270(int key,int a,int* xyz,int d,unsigned char flag){extern int* D_00324BA4;extern int* D_00324BB0;extern int D_00307D04;int func_00116800(...),func_00116A90(...),func_001100D0(...),func_00116820(...),func_0011C3E0(...),func_0011C3B0(...);void vec3_sub(...);float func_0012EA60(...);void func_0012ECA0(...);int *p;int obj;
  for(p=D_00324BA4;p;p=(int*)p[0]){obj=p[2];if(*(int*)(obj+0xc)==key)break;}
  if(!p){for(p=D_00324BB0;p;p=(int*)p[0]){obj=p[2];if(*(int*)(obj+0xc)==key)break;}}
  if(!p){func_00116800(D_00307D04);obj=func_00116A90(0xa0,1,1);*(int*)(obj+0xc)=key;func_001100D0(key,obj+0x10);func_00116820();}
  else func_0011C3E0(obj);
  func_0011C3B0(&D_00324BA4,obj,obj);
  int *v=(int*)(obj+0x5c);v[0]=xyz[0];v[1]=xyz[1];v[2]=xyz[2];
  vec3_sub(obj+0x68,v,obj+0x50);func_0012EA60(obj+0x68);func_0012ECA0(obj+0x68,d);
  *(unsigned char*)(obj+0x90)=flag;*(int*)(obj+0x94)=a;return obj;}

int func_00100340(int key, int a, unsigned int *xyz, int d, unsigned char flag)
{
  extern int *D_00324BA4;
  extern int *D_00324BB0;
  extern int D_00307D04;
  int func_00116800(...);
  int func_00116A90(...);
  int func_001100D0(...);
  int func_00116820(...);
  int func_0011C3E0(...);
  int func_0011C3B0(...);
  int new_var2;
  int *p;
  int obj;
  int new_var;
  for (p = D_00324BA4; p; p = (int *) p[0])
  {
    obj = p[2];
    if ((*((int *) (obj + 0xc))) == key)
    {
      break;
    }
  }

  if (!p)
  {
    for (p = D_00324BB0; p; p = (int *) p[0])
    {
      obj = p[2];
      if ((*((int *) (obj + 0xc))) == key)
      {
        if (p || key)
        {
          break;
        }
        else
        {
          break;
        }
      }
    }

  }
  if (!p)
  {
    func_00116800(D_00307D04);
    obj = func_00116A90(0xa0, 1, 1);
    *((int *) (obj + 0xc)) = key;
    func_001100D0(key, obj + 0x10);
    func_00116820();
  }
  else
  {
    func_0011C3E0(obj);
  }
  new_var = obj;
  func_0011C3B0(&D_00324BA4, obj, obj);
  *((unsigned int *) (new_var + 0x80)) = xyz[0];
  *((unsigned int *) (new_var + 0x84)) = xyz[1];
  new_var2 = new_var + 0x88;
  *((unsigned int *) new_var2) = xyz[2];
  *((unsigned int *) (new_var + 0x8c)) = d;
  *((unsigned char *) (new_var + 0x90)) = flag;
  *((unsigned int *) (new_var + 0x94)) = a;
  return new_var;
}

void func_00100400(undefined4 param_1, undefined2 param_2, undefined2 param_3)
{
  int func_00116070(...);
  extern undefined4 D_00324BBC;
  int iVar1;
  
  iVar1 = func_00116070(D_00324BBC,0x54);
  *(undefined4 *)(iVar1 + 0x4c) = param_1;
  *(undefined2 *)(iVar1 + 0x50) = param_2;
  *(undefined2 *)(iVar1 + 0x52) = param_3;
  return;
}

#pragma optimize("y", on)
unsigned char func_00100430(int a,int b){int func_0011BDD0(...);float func_001165C0(...);extern float D_001D314C;int func_00129C70(...);extern int D_00326898;int func_0012F120(...);int func_001313C0(float);int func_0013BB50(...);
  float value;
  __declspec(align(16)) float temp[16];
  int item;
  unsigned int id;
  float *slot;
  double d;
  item=*(int*)(func_0011BDD0(*(int*)(b+0xe0),0)+8)+*(int*)(a+0x4c)*0x30;
  value=func_001165C0(a)*D_001D314C;
  id=*(unsigned short*)(a+0x52);
  func_00129C70(*(int*)(item+4),id,((int*)&D_00326898)[id]);
  func_0012F120(temp);
  slot=&temp[8+*(unsigned short*)(a+0x50)];
  *slot=value;
  d=func_001313C0(value);
  temp[8+*(unsigned short*)(a+0x50)]=(float)(*slot-d);
  func_0013BB50(*(int*)(*(int*)(item+4)+8+*(unsigned short*)(a+0x52)*4),temp);
  --*(short*)(*(int*)(b+0xe0)+0x2a);
  return 1;}
#pragma optimize("", on)
void func_001004F0(void){extern int D_00324BC0;extern int D_00324BBC;int func_00115D60(...);int local[6];if(D_00324BC0==0){local[1]=0;local[2]=(int)func_00100430;local[3]=0;local[4]=0;local[5]=0;D_00324BBC=func_00115D60(local);}++D_00324BC0;}

int __cdecl func_00100540(int arg)
{
    extern unsigned int D_00324AF8;
    extern int *D_00324968[];
    int __cdecl func_0013F2E9(int, int);
    int __cdecl func_000F8810(int);
    int __cdecl func_00110420(int, int);
    int __cdecl func_0011BDD0(int, int);
    int __cdecl func_00110480(int, int, int);
    int __cdecl func_0009C1F0(int, int);
    int __cdecl func_0013EB10(int, int, int);
    unsigned int i, j, k;
    int *s;
    int e;
    int *p;
    for (i = 0; i < D_00324AF8; i++) {
        s = D_00324968[i];
        for (j = 0; j < (unsigned int)s[0x27c / 4]; j++) {
            if (!func_0013F2E9(*(int *)(*(int *)(s[0x280 / 4] + j * 0x18) + 0x38), arg))
                break;
        }
        if (j < (unsigned int)s[0x27c / 4])
            break;
    }
    e = *(int *)(s[0x280 / 4] + j * 0x18);
    func_000F8810(e);
    func_00110420(e, **(int **)(e + 0x2c));
    p = (int *)func_0011BDD0(*(int *)(e + 0xe0), 1);
    for (k = 0; k < *(unsigned short *)((char *)p + 4); k++)
        *(int *)(*(int *)(k * 0x30 + 0x28 + p[2]) + 0x54) = 0;
    (*(short *)(*(int *)(e + 0xe0) + 0x2a))--;
    for (k = 0; k < D_00324AF8; k++)
        func_00110480(*(int *)((char *)D_00324968[k] + 0xe0), e, 8);
    func_0009C1F0(e, -1);
    func_0013EB10(s[0x280 / 4] + j * 0x18, s[0x280 / 4] + j * 0x18 + 0x18, (s[0x27c / 4] - j - 1) * 0x18);
    s[0x27c / 4]--;
    return e;
}

#pragma optimize("y", on)
void func_001006C0(int p){int func_00110060(int,void*);int func_001100A0(int,void*);extern int D_00313B60;int func_0012E650(void*,int);int func_001105E0(int,void*,int);__m128 dummy = _mm_setzero_ps();int a[16];int* object;func_00110060(p,a);func_001100A0(D_00313B60,&object);a[12]=object[12];a[13]=object[13];a[14]=object[14];func_0012E650(a+12,p+0xc0);func_001105E0(p,a,0);}
#pragma optimize("", on)
void func_00100730(undefined4 param_1)
{
  int func_00110480(...);
  extern undefined4 D_00324968;
  func_00110480(*(undefined4 *)(D_00324968 + 0xe0),param_1,0);
  return;
}

void func_00100750(undefined4 param_1)
{
  extern undefined D_001E5EC8;
  extern undefined4 D_00324D34;
  if (D_001E5EC8 != '\0') {
    D_00324D34 = param_1;
  }
  return;
}

void func_00100770(undefined4 param_1)
{
  extern undefined D_001E5EC8;
  extern undefined4 D_00324D38;
  if (D_001E5EC8 != '\0') {
    D_00324D38 = param_1;
  }
  return;
}

void func_00100790(undefined4 param_1)
{
  extern undefined D_001E5EC8;
  extern undefined4 D_00324D3C;
  if (D_001E5EC8 != '\0') {
    D_00324D3C = param_1;
  }
  return;
}

void func_001007B0(undefined4 param_1)
{
  extern undefined D_001E5EC8;
  extern undefined4 D_00324D40;
  if (D_001E5EC8 != '\0') {
    D_00324D40 = param_1;
  }
  return;
}

void func_001007D0(unsigned char param_1) {
    extern unsigned char D_001E5EC8;
    extern unsigned char D_00324D44;
    if (D_001E5EC8 != 0) {
        D_00324D44 = param_1;
    }
}

void func_001007F0(void)
{
    extern unsigned char D_001E5EC8;
    extern int D_00324D2C;
    extern unsigned char D_00324D46;
    extern float D_00324D30, D_00324D14, D_00324D18, D_00324D1C, D_00324D20;
    extern int D_00326110, D_00324BD4, D_00324D00;
    extern int D_001D5814;
    int func_001051F0(...);
    int func_001032A0(...);
    int func_0010F750(...);
    if (D_001E5EC8) {
        D_00324D2C = 0;
        D_00324D46 = 0;
        D_00324D30 = 1.0f;
        D_00324D14 = 1.0f;
        D_00324D18 = 1.0f;
        D_00324D1C = 1.0f;
        D_00324D20 = 1.0f;
        func_001051F0();
        func_001032A0();
        D_00324BD4 = func_0010F750(&D_001D5814, D_00326110, 0xe0);
        D_00324D00 = func_0010F750(&D_001D5814, D_00326110, 0xe0);
    }
}

void func_00100880(void){extern unsigned char D_001E5EC8,D_00324D46;extern unsigned int D_00324D00,D_00324BD4;void func_001032D0(void),func_00110760(unsigned int),func_00105270(void);if(D_001E5EC8){func_001032D0();func_00110760(D_00324D00);func_00110760(D_00324BD4);D_00324D46=0;func_00105270();}}

extern int _D_00324D2C;
extern char _D_001E5EC8;
extern int _D_00324BD4;
extern char _D_00324D46;
extern int _D_00324D3C;
extern int _D_00324D40;
extern char _D_001E5ECB;
extern int _D_00324BE8;
int _func_00110060(...);
int _func_001105E0(...);
int _func_001039C0(...);
int _func_00104D10(...);
int _func_001275D0(...);
void _func_001008C0(void)
{
    __declspec(align(16)) int a[16];
    __declspec(align(16)) int b[16];
    _D_00324D2C++;
    if (_D_001E5EC8 && _D_00324BD4) {
        if (!_D_00324D46) {
            _func_00110060(_D_00324D3C, a);
            if (_D_00324D40) {
                _func_00110060(_D_00324D40, b);
                a[12] = b[12]; a[13] = b[13]; a[14] = b[14]; a[15] = b[15];
            }
            _func_001105E0(_D_00324BD4, a, 0);
        }
        _func_001039C0();
        _func_00104D10();
        if (_D_001E5ECB && _D_00324BE8)
            _func_001275D0(_D_00324BE8);
    }
}

void func_00100990(unsigned char param_1) {
    extern unsigned char D_001E5EC8;
    extern unsigned char D_00324D46;
    if (D_001E5EC8 != 0) {
        D_00324D46 = param_1;
    }
}

void func_001009B0(int a0) {
    extern int D_00324D28;
    D_00324D28 = a0;
}

void func_001009C0(char p) { extern char D_001E5EC8; extern float D_00324D30,D_001D4F8C,D_001D27B8,D_001D27B0; if(D_001E5EC8){ float v = D_00324D30; if(p){v-=D_001D4F8C;D_00324D30=v;if(v<D_001D27B8)D_00324D30=0.0f;}else{v+=D_001D4F8C;D_00324D30=v;if(v>D_001D27B0)D_00324D30=1.0f;}}}

void func_00100A20(undefined4 param_1)
{
  extern undefined D_001E5EC8;
  extern undefined4 D_00324BD8;
  if (D_001E5EC8 != '\0') {
    D_00324BD8 = param_1;
  }
  return;
}

void func_00100A40(undefined4 param_1)
{
  extern undefined D_001E5EC8;
  extern undefined4 D_00324BC8;
  if (D_001E5EC8 != '\0') {
    D_00324BC8 = param_1;
  }
  return;
}
extern int _func_00116800(unsigned int);
extern int _func_00116A90(unsigned int, int, int);
extern void _func_001100D0(int, unsigned int);
extern void _func_00116820();
extern void _func_0011C3E0(int);
extern int vec3_sub(unsigned int, unsigned int, unsigned int);
extern void _func_0012EA60(unsigned int);
extern void _func_0012ECA0(unsigned int, int);
