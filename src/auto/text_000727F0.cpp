/* 11 functions from 0x000727F0 to 0x000737EF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)

void func_000727F0(void)
{
    extern char D_002FA364;
    extern int D_00313AB8, D_00313B6C;
    extern char D_001D53D4[], D_001D56EC[], D_001D53CC[], D_001D53C8[], D_001D53B4[], D_001D5400[], D_001D5404[], D_001D53E4[], D_001D5350[], D_001D53DC[],
        D_001D533C[], D_001D5328[], D_001D5310[], D_001D5378[], D_001D5364[], D_001D5FBC[], D_001D5270[], D_001D52FC[], D_001D52E8[], D_001D52D4[], D_001D52C8[],
        D_001D5FAC[], D_001D5F98[], D_001D5F80[];
    unsigned int func_000B0E60(void);
    void func_00072430(void);
    void func_000688D0(void);
    void func_00120E20(float, float, float, float);
    void func_00120E00(int);
    void func_00120EA0(int, int, int, int);
    void func_00120ED0(int, int);
    void func_00120F60(float);
    void func_00120F70(float);
    void func_00120F80(float, float);
    void func_00120E70(float, float, float, float);
    char *get_localized_string(char *);
    char *func_000AFDF0(char *);
    void func_000716D0(char *, char *, char *, char *);
    void func_00071D50(char *, char *, char *, char *, float, float);
    void func_0013E469(char *, char *, ...);
    char func_00073250(void);
    int line[0x80];
    char *text = (char *)line;
    char *left, *right;

    if (!D_002FA364) {
        switch (func_000B0E60()) {
        case 0: case 1: case 2: case 4: case 8: case 11: case 28: case 30: case 31: case 38: case 45:
        case 100: case 101: case 108: case 200: case 302:
            return;
        }
    }
    switch (func_000B0E60()) {
    case 0: case 1: case 11: case 28:
        break;
    default:
        func_00072430();
        break;
    }
    func_000688D0();
    func_00120E20(130.0f, 110.0f, 380.0f, 260.0f);
    func_00120E00(D_00313AB8);
    func_00120EA0(0, 1, 1, 0);
    func_00120ED0(4, 5);
    func_00120F60(0.75f);
    func_00120F70(0.75f);
    func_00120F80(1.5f, 1.5f);
    func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
    switch (func_000B0E60()) {
    case 3:
        text[0] = 0;
        func_000716D0(text, get_localized_string(D_001D53CC), get_localized_string(D_001D56EC), get_localized_string(D_001D53D4));
        break;
    case 5:
        text[0] = 0;
        func_000716D0(text, 0, 0, 0);
        break;
    case 6:
        text[0] = 0;
        func_000716D0(text, get_localized_string(D_001D53C8), 0, 0);
        break;
    case 9:
        strcpy(text, get_localized_string(D_001D53B4));
        left = get_localized_string(D_001D5400);
        right = get_localized_string(D_001D5404);
        func_000716D0(text, left, right, 0);
        break;
    case 0x31:
        strcpy(text, get_localized_string(D_001D53E4));
        left = get_localized_string(D_001D53DC);
        func_000716D0(text, left, 0, 0);
        break;
    case 0x2e:
        strcpy(text, get_localized_string(D_001D5350));
        left = get_localized_string(D_001D53DC);
        func_000716D0(text, left, 0, 0);
        break;
    case 0x1d:
        *(short *)text = ' ';
        left = get_localized_string(D_001D53CC);
        right = get_localized_string(D_001D53D4);
        func_000716D0(text, left, right, 0);
        break;
    case 0x13:
        strcpy(text, get_localized_string(D_001D533C));
        left = get_localized_string(D_001D53CC);
        right = get_localized_string(D_001D53D4);
        func_000716D0(text, left, right, 0);
        break;
    case 0x14:
        strcpy(text, func_000AFDF0(D_001D5328));
        switch (D_00313B6C) {
        case 0:
            func_000716D0(text, 0, 0, 0);
            break;
        case 2:
            func_00071D50(text, 0, 0, 0, 40.0f, 330.0f);
            break;
        case 1:
            func_00071D50(text, 0, 0, 0, 30.0f, 250.0f);
            break;
        case 4:
            func_00071D50(text, 0, 0, 0, 20.0f, 250.0f);
            break;
        case 3:
            func_00071D50(text, 0, 0, 0, 35.0f, 250.0f);
            break;
        }
        break;
    case 0x18:
        strcpy(text, get_localized_string(D_001D5310));
        func_000716D0(text, 0, 0, 0);
        break;
    case 0x19:
        strcpy(text, get_localized_string(D_001D5378));
        left = get_localized_string(D_001D5404);
        func_000716D0(text, left, get_localized_string(D_001D5400), 0);
        break;
    case 0x1b:
        strcpy(text, get_localized_string(D_001D5364));
        left = get_localized_string(D_001D53DC);
        func_000716D0(text, left, 0, 0);
        break;
    case 0x28:
        *(short *)text = ' ';
        func_000716D0(text, 0, 0, 0);
        break;
    case 0x29:
        *(short *)text = ' ';
        left = get_localized_string(D_001D53CC);
        right = get_localized_string(D_001D53D4);
        func_000716D0(text, left, right, 0);
        break;
    case 0x2a:
        *(short *)text = ' ';
        left = get_localized_string(D_001D53CC);
        right = get_localized_string(D_001D53D4);
        func_000716D0(text, left, right, 0);
        break;
    case 0x2c:
        *(short *)text = ' ';
        func_000716D0(text, get_localized_string(D_001D5400), get_localized_string(D_001D5404), 0);
        break;
    case 0x2f:
        strcpy(text, get_localized_string(D_001D5FBC));
        func_000716D0(text, get_localized_string(D_001D5400), get_localized_string(D_001D5404), 0);
    case 0x27:
        func_0013E469(text, D_001D5270);
        func_000716D0(text, get_localized_string(D_001D53CC), get_localized_string(D_001D53D4), 0);
        break;
    case 2: case 4: case 0x1e: case 0x1f: case 0x2d: case 0x64: case 0x65:
        strcpy(text, get_localized_string(D_001D52FC));
        func_000716D0(text, 0, 0, 0);
        break;
    case 0x259:
        strcpy(text, get_localized_string(D_001D5F98));
        left = get_localized_string(D_001D53DC);
        func_000716D0(text, left, 0, 0);
        break;
    case 0x12f:
        strcpy(text, get_localized_string(D_001D5F80));
        left = get_localized_string(D_001D53DC);
        func_000716D0(text, left, 0, 0);
        break;
    case 0x1a: case 0x21: case 0x67: case 0xcc:
        strcpy(text, get_localized_string(D_001D52D4));
        func_000716D0(text, 0, 0, 0);
        break;
    case 10: case 0x20: case 0x66:
        strcpy(text, get_localized_string(D_001D52E8));
        func_000716D0(text, 0, 0, 0);
        break;
    case 7: case 0x25: case 0x6b:
        strcpy(text, " ");
        func_000716D0(text, 0, 0, 0);
        break;
    case 0x12c:
        func_000716D0(text, 0, 0, 0);
        break;
    case 0x30: case 0x32: case 0x6d: case 0xcb:
        strcpy(text, get_localized_string(D_001D52C8));
        func_000716D0(text, 0, 0, 0);
        break;
    case 8: case 0xe: case 0x22: case 0x26: case 0x68: case 0x6c: case 0xc8: case 0xca:
        if (func_00073250())
            strcpy(text, get_localized_string(D_001D5FAC));
        else
            strcpy(text, get_localized_string(D_001D52FC));
        func_000716D0(text, 0, 0, 0);
        break;
    }
    func_000688D0();
    func_00120E20(0.0f, 0.0f, 640.0f, 480.0f);
}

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
