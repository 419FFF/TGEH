/* 6 functions from 0x0003AEB0 to 0x0003BD03, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct Mtx44 { float m[16]; };
struct HitInfo { int unk0; int unk4; Mtx44 mtx; int unk48; float unk4C; };
struct PathBuf { char data[0x96C]; int count; };
extern Mtx44 D_002EDDA8;

void func_0003AEB0(undefined4 param_1, undefined4 *param_2) { volatile unsigned char local[0xc34]; local[0]=1; int state=param_2[0x310/4]; if(state==0) param_2[0x310/4]=1; if(state==1) param_2[0x310/4]=2; if(state==11) param_2[0x310/4]=12; }

void _func_0003B8D0(int a, undefined4 *p) { int _func_0009C7A0(...); int _func_000A22B0(...); int _func_00011CB0(...); int _func_0007BAC0(...); int _func_0009C590(...); int _func_0009D280(...); char _func_00104600(...); int _func_00101270(...); extern undefined D_001D45F0,D_001D45E0,D_001E3A60; int *q=(int*)_func_0009C7A0(a,&D_001D45F0,0); _func_000A22B0(a+100,2,q[0],q[1],q[2],0x3e4ccccd); p[0x36c/4]=0;p[0x310/4]=0;_func_00011CB0((char*)p+0x320,(char*)p+0x410);int x=p[0x450/4];p[0x360/4]=x;p[0x364/4]=p[0x454/4];p[0x368/4]=p[0x458/4];_func_0007BAC0(*(int*)(x+0x2c),x);_func_0009D280(_func_0009C590(&D_001D45E0));if(!_func_00104600())_func_00101270(0,&D_001E3A60,0);}

void _func_0003B990(int a, undefined4 *p)
{
  float _func_000A2310(...); int _func_0007B3E0(...); int _func_0009C7A0(...); int _func_000A22B0(...); int _func_000A2350(int, float); int _func_000A2370(...); int _func_0009C590(...); int _func_00110300(int, void*, int, int, void* = 0, float = 0, int = 0); int _func_00110330(...); int _func_00110060(...); int _func_001105E0(...); int _func_00028AE0(...); int _func_00110420(...); int _func_00110480(...); int _func_00011CB0(...); int _func_00110000(...); int _func_000F8FA0(...); int _func_0005F310(...); int _func_00100270(...); int _func_0007BB70(...); int _func_0009D3E0(...);
  extern float D_001E461C, D_001D2808, D_001D4608, D_001D4604, D_001D35F8;
  extern undefined D_001D45F0, D_001D37C0, D_001D460C, D_001D45E0;
  float m[14];
  float v[3];
  float f;
  int *q;
  int iVar;
  if (p[0xc4] == 0) {
    float t = D_001E461C + ((float *)p)[0xdb];
    ((float *)p)[0xdb] = t;
    if (t <= D_001D2808) {
      float r = _func_000A2310(a + 100);
      if (r <= D_001D4608) return;
      if (D_001D4604 <= r) return;
      _func_0007B3E0(a);
      return;
    }
    f = _func_000A2310(a + 100);
    q = (int *)_func_0009C7A0(a, &D_001D45F0, 0);
    _func_000A22B0(a + 100, 1, q[0], q[1], q[2], 0);
    _func_000A2350(a + 100, f);
    p[0xc4] = 1;
  } else if (p[0xc4] != 1) {
    return;
  }
  if (_func_000A2370(a + 100) != 0) return;
  q = (int *)_func_0009C7A0(p[0xd8], &D_001D37C0, 0);
  iVar = _func_0009C590(*q);
  if (*(char *)(iVar + 0x13) == 4) {
    int h = _func_00110300(*(int *)(p[0xd8] + 0x2c), &D_001D460C, 0x18, 0);
    _func_00110330(h);
    _func_00110060(*(int *)(iVar + 0x2c), m);
    m[13] = m[13] + D_001D35F8;
    _func_001105E0(*(int *)(iVar + 0x2c), m, 0);
    _func_00028AE0(iVar);
    p[0] = 2;
    p[0x27] = 0;
  } else {
    _func_00110420(*(int *)(a + 0x2c), **(undefined4 **)(*(int *)(a + 0x2c) + 0x2c));
    _func_00110480(p[0xda], *(int *)(a + 0x2c), 8);
    _func_00011CB0(p + 4, p + 200);
    _func_001105E0(*(int *)(a + 0x2c), p + 4, 1);
    _func_00110000(*(int *)(a + 0x2c));
    _func_000F8FA0(a);
    _func_0005F310(0);
    p[0] = 2;
    p[0x27] = 0;
    v[0] = 0; v[1] = 0; v[2] = 0;
    int h = _func_00110300(*(int *)(p[0xd8] + 0x2c), &D_001D460C, 0x18, 0, v, 1000.0f, 1);
    _func_00100270(h);
  }
  _func_0007BB70(*(int *)(p[0xd8] + 0x2c), p[0xd8]);
  _func_0009D3E0(_func_0009C590(&D_001D45E0));
}

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcpy, strcat)
void _func_0003BBE0(int a, undefined4 *p)
{
  int _func_00131990(...);
  int _func_000A1BB0(...);
  extern char D_001D461C[];
  extern char D_001D29C7[];
  int buf[0x20];
  strcpy((char *)buf, "models/");
  strcat((char *)buf, "wakko/");
  _func_00131990((char *)buf);
  p[0xa6] = _func_000A1BB0(a, D_001D461C);
  _func_00131990(D_001D29C7);
  *p = 0x35;
}
void _func_0003BC70(int a, undefined4 *p) { char _func_000A21A0(...); int _func_0009C7A0(...); int _func_000A1D10(...); int _func_0009C590(...); int _func_0009D280(...); extern undefined D_001D462C,D_001D45E0; char c=_func_000A21A0(p[0xa6]); if(c) { int *q=(int*)_func_0009C7A0(a,&D_001D462C,0); _func_000A1D10(p[0xa6],1,q[0],q[1],0x41a00000,0); *p=0x36; _func_0009D280(_func_0009C590(&D_001D45E0)); } }

void func_0003BCD0(undefined4 param_1, undefined4 *param_2)
{
  int func_000A1F50(...);
  int func_0009C590(...);
  extern undefined D_001D45E0;
  int func_0009D3E0(...);
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_000A1F50(param_2[0xa6]);
  if (iVar1 == 0) {
    uVar2 = func_0009C590(((undefined *)&D_001D45E0));
    func_0009D3E0(uVar2);
    *param_2 = 2;
  }
  return;
}
