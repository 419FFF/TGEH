/* 5 functions from 0x0001CC10 to 0x0001D6E1, found by Ghidra. */
#include "common.h"

struct Obj1D160 {
  char pad0[0x12]; char b12; char pad1[0x19];
  int f2c; char pad2[0xe0]; int f110; char pad3[0xc];
};
struct Base1D160 { int w[0x44]; };
struct Args1D160 { int a, b, c, d; };
struct Zero1D160b { union { double dd; int x[0x21]; }; };
struct Zero1D160 { int x[0x21]; };
struct Config1CE80 { union { double align; char bytes[244]; }; };

extern "C" void* __cdecl memset(void*,int,unsigned);
#pragma optimize("y", on)
void func_0001CC10(char *obj)
{
  struct Vec { float x, y, z; };
  struct Params { int flags; float scale[3]; Vec a, b; float f28, f2c, f30, f34; float color[3][4]; float f68, f6c, f70, f74, f78, f7c, f80; };
  void *func_0009C7A0(char *, void *, int);
  void func_0011EC30(int, void *);
  void func_001160E0(int, int, int, int, int);
  extern char D_001D2FFC, D_001D2FF0, D_001D2FDC, D_001D2FC4, D_001D2FB4, D_001D2FA0, D_001D2F98, D_001D2F8C, D_001D2F80, D_001D2F78, D_001D2F70, D_001D2F64, D_001D2F5C, D_001D2F54;
  extern float D_001D27B8;
  union { double align; Params p; } u;
  float time;

  memset(&u.p, 0, sizeof(u.p));
  time = *(float *)func_0009C7A0(obj, &D_001D2FFC, 0);
  u.p.scale[0] = u.p.scale[1] = u.p.scale[2] = *(float *)func_0009C7A0(obj, &D_001D2FF0, 0);
  u.p.a = *(Vec *)func_0009C7A0(obj, &D_001D2FDC, 0);
  u.p.b = *(Vec *)func_0009C7A0(obj, &D_001D2FC4, 0);
  u.p.f28 = *(float *)func_0009C7A0(obj, &D_001D2FB4, 0);
  u.p.f2c = *(float *)func_0009C7A0(obj, &D_001D2FA0, 0);
  u.p.f30 = *(float *)func_0009C7A0(obj, &D_001D2F98, 0);
  u.p.f34 = *(float *)func_0009C7A0(obj, &D_001D2F8C, 0);
  u.p.color[0][0] = 1.0f;
  u.p.color[0][1] = 1.0f;
  u.p.color[0][2] = 1.0f;
  u.p.color[0][3] = 1.0f;
  u.p.color[1][0] = 1.0f;
  u.p.color[1][1] = 1.0f;
  u.p.color[1][2] = 1.0f;
  u.p.color[1][3] = 1.0f;
  u.p.color[2][0] = 1.0f;
  u.p.color[2][1] = 1.0f;
  u.p.color[2][2] = 1.0f;
  u.p.color[2][3] = 1.0f;
  u.p.color[0][3] = *(float *)func_0009C7A0(obj, &D_001D2F80, 0);
  u.p.color[1][3] = *(float *)func_0009C7A0(obj, &D_001D2F78, 0);
  u.p.color[2][3] = *(float *)func_0009C7A0(obj, &D_001D2F70, 0);
  u.p.f68 = *(float *)func_0009C7A0(obj, &D_001D2F64, 0);
  u.p.f6c = *(float *)func_0009C7A0(obj, &D_001D2F5C, 0);
  u.p.f70 = *(float *)func_0009C7A0(obj, &D_001D2F54, 0);
  u.p.f74 = 0.0f;
  u.p.f78 = 0.0f;
  u.p.f7c = 1.0f;
  u.p.f80 = 1.0f;
  func_0011EC30(*(int *)(obj + 0x110), &u.p);
  if ((long double)D_001D27B8 == (long double)time)
    func_001160E0(*(int *)(obj + 0x110), 1, 0, 1, 0);
  else
    func_001160E0(*(int *)(obj + 0x110), 1, 0, (int)time, 0);
}

char *func_0001CE80(char *input,int param) {
 int func_00116A90(...),object_get_property(...),func_001313C0(...),func_0011E840(...),func_0011B4F0(...),func_0011E7E0(...),func_00117100(...),func_0011E800(...),func_00117130(...),func_0011DD60(...),func_0011E830(...),func_0001D2D0(...),func_0011E3A0(...),func_0011E9E0(...),func_0001CC10(...);
 void __stdcall func_0001C990(char*);
 extern char D_001D2DDC,D_001D302C,D_001D3024,D_001D301C,D_001D3014,D_001D3008,D_001D2F4C,D_001D2F40,D_001D2F38,D_001D2F30,D_001D2F28;
 extern float D_001D27B8;
 Config1CE80 config;Zero1D160b zero;
 char *obj=(char*)func_00116A90(0x120,1,1);
 *(Base1D160*)obj=*(Base1D160*)input;
 obj[0x12]=4;
 memset(config.bytes,0,244);
 int *state=(int*)(config.bytes+128);
 state[4]=2;state[5]=2;state[14]=4;state[15]=5;
 state[0]=0;state[1]=0;state[2]=0;state[3]=0;state[10]=3;state[11]=3;state[12]=3;state[13]=3;state[16]=0;state[22]=0;state[21]=0;state[23]=0;
 char *src=*(char**)object_get_property(obj,&D_001D2DDC,0),*dst=config.bytes;
 char c;do{c=*src++;*dst++=c;}while(c);
 state[25]=func_001313C0(*(int*)object_get_property(obj,&D_001D302C,0));state[28]=10;
 float *v=(float*)object_get_property(obj,&D_001D3024,0);
 if(v){ double value=*v; if(D_001D27B8!=value)state[28]&=~8;}
 int *kind=(int*)object_get_property(obj,&D_001D301C,0);
 if(kind && *kind==0x40000000){
 state[27]=0x58;
 int resource=func_0011E840(&D_001D3014,config.bytes);
 int name=*(int*)object_get_property(obj,&D_001D3008,0);
 if(func_0011B4F0(name,&D_001D2F4C)&&func_0011B4F0(name,&D_001D2F40)&&func_0011B4F0(name,&D_001D2F38)&&func_0011B4F0(name,&D_001D2F30)&&func_0011B4F0(name,&D_001D2F28)){
 func_0011E7E0(resource);func_00117100();func_0011E800(resource);func_00117130();
 }
 *(int*)(obj+0x2c)=resource;
 int inst=func_0011DD60(name,state[25],resource,*(int*)(resource+0x14c));
 *(int*)(obj+0x110)=inst;func_0011E830(*(int*)(obj+0x2c),inst);
 func_0001D2D0(obj);func_0011E3A0(*(int*)(obj+0x110),param);func_0001C990(obj);return obj;
 }
 state[27]=0x30;
 int resource=func_0011E840(&D_001D3014,config.bytes);
 *(int*)(obj+0x2c)=resource;func_0011E7E0(resource);func_00117100();func_0011E800(*(int*)(obj+0x2c));func_00117130();
 memset(&zero,0,132);zero.x[0]=state[25];
 int inst=func_0011E9E0(&zero);*(int*)(obj+0x110)=inst;func_0011E830(*(int*)(obj+0x2c),inst);func_0001CC10(obj);func_0001C990(obj);return obj;
}
#pragma optimize("y", on)
Obj1D160 *func_0001D160(Obj1D160 *param_1)
{
  int func_00116A90(...);
  int func_0009C7A0(...);
  extern char D_001D302C, D_001D301C, D_001D3008, D_001D3014;
  int func_001313C0(...);
  int func_000934A0(...);
  int func_0011E9E0(...);
  int func_000688D0(...);
  int func_0001CC10(...);
  extern int D_00306E54;
  int func_0011DD60(...);
  int func_0001D2D0(...);
  Obj1D160 *obj;
  int *prop;
  int name;
  int model;
  Args1D160 a;
  Zero1D160b z;

  obj = (Obj1D160 *)func_00116A90(0x120, 1, 1);
  *(Base1D160 *)obj = *(Base1D160 *)param_1;
  obj->b12 = 4;
  memset(&a, 0, sizeof(a));
  a.a = func_001313C0(*(int *)func_0009C7A0(obj, &D_001D302C, 0));
  a.d = 10;
  prop = (int *)func_0009C7A0(obj, &D_001D301C, 0);
  if (prop != 0 && *prop == 0x40000000) {
    name = *(int *)func_0009C7A0(obj, &D_001D3008, 0);
    a.c = 0x58;
    model = func_000934A0(&D_001D3014, &a);
    obj->f2c = model;
    if (*(unsigned char *)(model + 0x22) == D_00306E54)
      obj->f110 = func_0011DD60(name, a.a, model, *(int *)(model + 0x14c));
    else
      obj->f110 = func_0011DD60(name, 0, model, 0);
    func_000688D0(obj->f2c, obj->f110);
    if (obj->f110 != 0) {
      func_0001D2D0(obj);
    }
  } else {
    a.c = 0x30;
    obj->f2c = func_000934A0(&D_001D3014, &a);
    memset(&z, 0, 0x84);
    z.x[0] = a.a;
    obj->f110 = func_0011E9E0(&z);
    func_000688D0(obj->f2c, obj->f110);
    func_0001CC10(obj);
  }
  func_000688D0(obj->f2c);
  return obj;
}
void func_0001D2D0(unsigned param){
 int object_get_property(...),func_0013E469(...);
 void func_0011CE20(void*,float);void func_0011CE10(void*,float);void func_0011CE30(void*,float,float);void func_0011CE50(void*,float,float,float,float);void func_0011CF30(void*,float,float);void func_0011CF80(void*,float);void func_0011CF90(void*,unsigned,float,float,float);void func_0011CFC0(void*,float);
 unsigned object=param;char *data=*(char**)(object+0x110);unsigned *p;float b;float c,d;char name[32];
 extern char D_001D30A4,D_001D3098,D_001D308C,D_001D3080,D_001D307C,D_001D3078,D_001D3074,D_001D3070,D_001D306C,D_001D3068,D_001D3064,D_001D305C,D_001D3054,D_001D304C,D_001D3044,D_001D303C;
 p=(unsigned*)object_get_property(object,&D_001D30A4,0);if(p){unsigned bits=*p;*(volatile unsigned*)&param=bits;func_0011CE20(data+0x54,*(float*)&bits);}
 p=(unsigned*)object_get_property(object,&D_001D3098,0);if(p){unsigned bits=*p;*(volatile unsigned*)&param=bits;func_0011CE10(data+0x54,*(float*)&bits);}
 *(float*)&param=*(float*)(data+0x60);b=*(float*)(data+0x64)+*(float*)(data+0x60);
 p=(unsigned*)object_get_property((short)object,&D_001D308C,0);if(p)*(volatile unsigned*)&param=*p;
 p=(unsigned*)object_get_property(object,&D_001D3080,0);if(p)b=*(float*)p;
 register void *handle=data+0x54;
 func_0011CE30(handle,*(float*)&param,b);
 *(float*)&param=*(float*)(data+0x6c);b=*(float*)(data+0x70);c=*(float*)(data+0x74);d=*(float*)(data+0x78);
 p=(unsigned*)object_get_property(object,&D_001D307C,0);if(p)*(volatile unsigned*)&param=*p;
 p=(unsigned*)object_get_property(object,&D_001D3078,0);if(p)b=*(float*)p;
 p=(unsigned*)object_get_property(object,&D_001D3074,0);if(p)c=*(float*)p;
 p=(unsigned*)object_get_property(object,&D_001D3070,0);if(p)d=*(float*)p;
 func_0011CE50(handle,*(float*)&param,b,c,d);
 *(float*)&param=*(float*)(data+0x7c);b=*(float*)(data+0x80);
 p=(unsigned*)object_get_property(object,&D_001D306C,0);if(p)*(volatile unsigned*)&param=*p;
 p=(unsigned*)object_get_property(object,&D_001D3068,0);if(p)b=*(float*)p;
 func_0011CF30(handle,*(float*)&param,b);
 p=(unsigned*)object_get_property(object,&D_001D3064,0);if(p){unsigned bits=*p;*(volatile unsigned*)&param=bits;func_0011CF80(handle,*(float*)&bits);}
 unsigned index=0;unsigned *current=(unsigned*)(data+0x90);
 do{
 func_0013E469(name,&D_001D305C,index);p=(unsigned*)object_get_property(object,name,0);
 if(p){
 *(float*)&param=((float*)current)[-1];b=((float*)current)[0];c=((float*)current)[1];
 func_0013E469(name,&D_001D3054,index);p=(unsigned*)object_get_property(object,name,0);if(p)*(volatile unsigned*)&param=*p;
 func_0013E469(name,&D_001D304C,index);p=(unsigned*)object_get_property(object,name,0);if(p)b=*(float*)p;
 func_0013E469(name,&D_001D3044,index);p=(unsigned*)object_get_property(object,name,0);if(p)c=*(float*)p;
 func_0011CF90(handle,index,*(float*)&param,b,c);
 }
 index++;current+=12;
 }while(index<4);
 p=(unsigned*)object_get_property(object,&D_001D303C,0);if(p){unsigned bits=*p;*(volatile unsigned*)&param=bits;func_0011CFC0(handle,*(float*)&bits);}
}
#pragma optimize("", on)

void func_0001D5C0(int p)
{
  int func_00116A90(...); int func_0004FA80(...); int func_00048720(...); int func_00056D50(...);
  int func_00045A60(...); int func_000A1BB0(...); int func_00131990(...);
  extern int D_00307D10;
  extern char D_001D30C4, D_001D30BC, D_001D30B0, D_001D29C7;
  int *w = (int*)(p + 0x17c);
  unsigned int *x = (unsigned int*)func_00116A90(0x274, 1, 1);
  int n;
  *(unsigned int**)(p + 0x110) = x;
  for (int i = 0; i < 0x9d; i++) x[i] = 0;
  func_0004FA80(p, x + 1);
  w[0] = 0; w[2] = 0; w[3] = 0; w[4] = 0; w[5] = 0; w[6] = 0; w[7] = 0; w[9] = 0;
  w[1] = 0x3f800000; w[8] = 0x3f800000;
  x[0xd] = x[7];
  *((char*)x + 0x99) = 0;
  x[0x1a] = *(unsigned int*)(p + 0x130);
  n = (int)((long double)*(float*)(p + 0x134) / *(float*)(x[0x1a] + 0x74)) << 1;
  x[0x21] = n;
  x[0x1b] = func_00048720(D_00307D10, n, x[0x1a], p);
  x[1] = 10;
  func_00056D50(p, x + 1);
  x[0x96] = 0;
  func_00045A60(p);
  x[0x9a] = func_000A1BB0(p, &D_001D30C4);
  x[0x9c] = func_000A1BB0(p, &D_001D30BC);
  x[0x9b] = func_000A1BB0(p, &D_001D30B0);
  func_00131990(&D_001D29C7);
  x[0x98] = 0xffffffff;
}
