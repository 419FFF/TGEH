/* 11 functions from 0x000727F0 to 0x000737EF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)

void func_000727F0(void){volatile char local[0x200]; local[0]=0;}

bool func_000730B0(void)
{
  struct Axis
  {
    char pad[0x10];
    short value;
    char pad2[6];
  };
  struct Pad
  {
    char pad[0x10];
    Axis *axes;
  };
  extern int D_00313A94;
  extern int D_00313ABC;
  extern int D_00313B58;
  extern int D_00313B24;
  extern int D_002FA36C;
  void func_0009A1E0(void);
  Pad *func_000B06B0(void);
  void func_00133F30(int *);
  void func_0011E4A0(float, float, float, float, float *, float *, int, float);
  float pos[2];
  float scale[2];
  int state[21];
  Axis *axes;
  *((int *) (&pos[0])) = 0;
  *((int *) (&pos[1])) = 0;
  *((int *) (&scale[0])) = 0x3f800000;
  *((int *) (&scale[1])) = ((((((((((0x3f800000 & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu;
  func_0009A1E0();
  axes = func_000B06B0()->axes;
  if ((((axes[D_00313A94].value != 0) || (axes[D_00313ABC].value != 0)) || (axes[D_00313B58].value != 0)) || (axes[D_00313B24].value != 0))
  {
    return true;
  }
  memset(state, 0, sizeof(state));
  state[0] = 1;
  state[1] = 1;
  state[10] = 4;
  state[11] = 5;
  state[2] = D_002FA36C;
  state[18] = 6;
  func_00133F30(state);
  func_0011E4A0(352.0f, 0.0f, 608.0f, 256.0f, pos, scale, 0, 0.5f);
  return false;
}

void func_000731B0(void)
{
    extern int _D_001D5FD0, _D_002FA370, _D_002FA36C;
    extern int __cdecl func_0011BF40(int,int);
    extern int __cdecl func_0011BDD0(int,int);
    int v=func_0011BF40((int)&_D_001D5FD0,0);
    _D_002FA370=v;
    _D_002FA36C=func_0011BDD0(v,0);
}

void func_000731E0(void)
{
  extern undefined4 D_002FA370;
  int func_0011B990(...);
  *(short *)(D_002FA370 + 0x2a) = *(short *)(D_002FA370 + 0x2a) + -1;
  func_0011B990(D_002FA370);
  return;
}

void func_00073200(void)
{
    extern short _D_00313A78;
    extern float _D_001D29E0;
    extern int _D_001D5FEC;
    extern void __cdecl func_0013BA90(float);
    extern void __cdecl func_000ECEE0(int,int,int,int);
    extern bool func_000730B0(void);
    extern int func_000705A0(void);
    extern void __cdecl func_00070560(int);
    int i = _D_00313A78;
    double d = i;
    func_0013BA90((float)(d * _D_001D29E0));
    func_000ECEE0((int)&_D_001D5FEC,0,0,(int)func_000730B0);
    func_00070560(func_000705A0());
    func_0013BA90(1.0f);
}

char func_00073250(void) {
    extern char D_002FA5B4;
    return D_002FA5B4;
}

#pragma intrinsic(strlen)
#pragma intrinsic(strcpy)
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
int *func_00073260(int *a, int *b, int *c, int *d, int *e, int *f, int *g, int *h, int *i)
{
  void *func_00116A90(int, int, int);
  int n = (a != 0) + (b != 0) + (c != 0) + (d != 0) + (e != 0) + (f != 0) + (g != 0) + (h != 0) + (i != 0) + 1;
  int *base = (int *)func_00116A90(n * 12, 1, 1);
  int *out = base;
  int *cur = a;
  do {
    if (*cur != 0) {
      char *dst = (char *)func_00116A90((int)strlen((char *)*cur) + 1, 1, 1);
      *out = (int)dst;
      strcpy(dst, (char *)*cur);
    }
    out[1] = cur[1];
    out[2] = cur[2];
    if (cur == a) cur = b;
    else if (cur == b) cur = c;
    else if (cur == c) cur = d;
    else if (cur == d) cur = e;
    else if (cur == e) cur = f;
    else if (cur == f) cur = g;
    else if (cur == g) cur = h;
    else if (cur == h) cur = i;
    out += 3;
  } while (cur != 0);
  char *dash = (char *)func_00116A90(2, 1, 1);
  *out = (int)dash;
  *dash = 0x2d;
  return base;
}

void func_000733C0(void)
{
  extern undefined D_002FA380;
  extern undefined D_002FA3C8;
  int func_00116FB0(...);
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)((undefined *)&D_002FA380);
  do {
    puVar1 = (undefined4 *)*puVar4;
    puVar3 = puVar1;
    do {
      pcVar2 = (char *)*puVar3;
      if (pcVar2 != (char *)0x0) {
        if (*pcVar2 == '-') break;
        func_00116FB0(pcVar2);
      }
      puVar3 = puVar3 + 3;
    } while( true );
    func_00116FB0(*puVar3);
    func_00116FB0(puVar1);
    puVar4 = puVar4 + 1;
  } while ((int)puVar4 < (int)&D_002FA3C8);
}

#pragma optimize("t", off)
#pragma optimize("y", on)
void __fastcall func_00073410(const char *src, char **dst)
{
 extern void __cdecl func_00116FB0(char *);
 extern char *__cdecl func_00116A90(int,int,int);
 extern unsigned int __cdecl strlen(const char *);
 if(*dst) func_00116FB0(*dst);
 char *out=func_00116A90(strlen(src)+1,1,1);
 *dst=out;
 const char *s=src;
 char c;
 do { c=*s++; *out++=c; } while(c);
}
#pragma optimize("", on)
void func_00073450(int *a,int *b){void func_00137A20(void);void func_00137A60(void);void func_00137A90(int,int);extern volatile int _D_00332738,_D_0033273C,_D_00332740;int x,y; x=a[0];y=a[1];func_00137A20();_D_00332738=x;_D_0033273C=y;_D_00332740=0;func_00137A60();func_00137A90(b[0],a[0]);x=b[0];y=a[1];func_00137A20();_D_00332738=x;_D_0033273C=y;_D_00332740=0;func_00137A60();func_00137A90(b[1],a[0]);x=b[0];y=b[1];func_00137A20();_D_00332738=x;_D_0033273C=y;_D_00332740=0;func_00137A60();func_00137A90(b[1],a[1]);x=b[0];y=b[1];func_00137A20();_D_00332738=x;_D_0033273C=y;_D_00332740=0;func_00137A60();func_00137A90(b[1],a[1]);x=a[0];y=b[1];func_00137A20();_D_00332738=x;_D_0033273C=y;_D_00332740=0;func_00137A60();func_00137A90(b[0],a[1]);x=a[0];y=a[1];func_00137A20();_D_00332738=x;_D_0033273C=y;_D_00332740=0;func_00137A60();func_00137A90(b[0],a[0]);}

void func_00073600(int mode,float *a,float *b,int c,float *point,int f){extern float D_001D27D0,D_001D6014,D_002FA508,D_002FA510,D_001D35F8,D_002FA520,D_001D6004,D_001D6000,D_001D6008,D_001D6010,D_001D600C;extern int D_002FA524,D_0032B70C;extern char D_002FA5BB;float func_00137870(...);int func_0006F4D0(...),func_00073450(...);double k=((double)(*a-D_002FA508)/(D_002FA510-D_002FA508))*((a[1]-D_001D27D0)*D_001D6014)*D_001D35F8;a[1]-=(float)k;b[1]-=(float)k;if(b[0]<D_002FA508){b[0]=a[0];return;}if(a[0]<=D_002FA508){double ratio=(a[0]-D_002FA508)/(a[0]-b[0]);point[0]=(float)((point[1]-point[0])*ratio+point[0]);a[0]=D_002FA508;}if(D_002FA524==0 ? D_002FA5BB!=(char)mode : D_002FA5BB==(char)mode){func_00073450((int)a,(int)b);return;}c=func_00137870(0x3f800000,(D_002FA520*D_001D6004+D_001D6000)*D_001D6008,(D_002FA520*D_001D6010+D_001D600C)*D_001D6008,0x3f32b2b3);func_0006F4D0(1);((void (*)(int,float *,float *,int,float *,int))D_0032B70C)(mode,a,b,c,point,f);D_0032B70C=0;}

#pragma optimize("", on)
