/* 25 functions from 0x0006E760 to 0x0006F6B2, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
static undefined4 D_002FA058;
struct Bitmap6EA30 { unsigned int *data; unsigned int size; };

void func_0006E760(void)
{
    extern float D_002FA008, D_001D27B8, D_001D27B0;
    void func_001383B0(void);
    void func_00133F30(int *);
    void func_0011E4A0(int, int, float, float, float *, float *, float *, float);
    void func_000688D0(void);
    float scale[2];
    float pos[2];
    float color[4];
    int state[20];
    double f;
    pos[0] = 0.0f;
    pos[1] = 0.0f;
    scale[0] = 1.0f;
    scale[1] = 1.0f;
    func_001383B0();
    state[0] = 0;
    state[1] = 0;
    state[2] = 0;
    state[6] = 0;
    state[10] = 4;
    state[11] = 5;
    state[12] = 0;
    state[18] = 6;
    state[17] = 0;
    state[19] = 2;
    func_00133F30(state);
    f = D_002FA008;
    if (f < D_001D27B8)
        f = D_001D27B8;
    f = D_001D27B0 - f;
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = (float)f;
    if (f < D_001D27B8)
        color[3] = 0.0f;
    func_0011E4A0(0, 0, 640.0f, 480.0f, pos, scale, color, 1.0f);
    func_000688D0();
}

void func_0006E860(void) {
    extern int D_002FA010;
    D_002FA010 = 1065353216;
}

void func_0006E870(void) {
    extern int D_002FA008;
    D_002FA008 = 1065353216;
}

char func_0006E880(void) {
    extern char D_002FA00D;
    return D_002FA00D;
}

int func_0006E890(void) { extern float D_002FA010,D_002FA008,D_001D27B8; if(D_002FA010>D_001D27B8 || D_002FA008>D_001D27B8) return 1; return 0; }

#pragma optimize("", on)
void func_0006E8C0(void)
{
  extern float D_002FA010, D_002FA008;
  extern unsigned char D_002FA00C, D_002FA00D;
  D_002FA00C = 0;
  D_002FA00D = 0;
  if (D_002FA010 >= 0.0f) {
    D_002FA010 -= 0.05f;
    if (D_002FA010 < 0.0f) {
      D_002FA010 = -1.0f;
      D_002FA00C = 1;
    }
  } else if (D_002FA008 >= 0.0f) {
    D_002FA008 -= 0.05f;
    if (D_002FA008 <= 0.0f) {
      D_002FA00D = 1;
      D_002FA008 = -1.0f;
    }
  }
}
void func_0006E960(void)
{
  extern float D_002FA010, D_002FA008;
  extern unsigned char D_002FA00D;
  void func_0006E680(void);
  void func_000688D0(void);
  void func_0006E760(void);
  if (D_002FA010 > 0.0f) {
    func_0006E680();
    func_000688D0();
  }
  if (D_002FA008 > -0.5f || D_002FA00D) {
    func_0006E760();
    func_000688D0();
  }
}

void func_0006E9B0(void)
{
  extern float D_002FA008, D_002FA010;
  extern unsigned char D_002FA00C, D_002FA00D;
  D_002FA008 = -1.0f;
  D_002FA010 = -1.0f;
  D_002FA00C = 0;
  D_002FA00D = 0;
}

unsigned char _func_0006E9E0(unsigned int *p,unsigned int *out){unsigned int count=p[1]>>2,index=0;if(index<count){unsigned int *words=(unsigned int*)p[0];do{unsigned int value=*words;if(value!=0xffffffff){unsigned int bit=0;do{if(!(value&(1u<<bit))){*out=index*32+bit;return 1;}bit++;}while(bit<32);}index++;words++;}while(index<count);}return 0;}

bool func_0006EA30(Bitmap6EA30 *bm, unsigned int n, unsigned int *out)
{
    unsigned int i, j, words;
    unsigned int *p;
    if (n > 0x20) return false;
    i = 0;
    words = (bm->size >> 2) - 1;
    if (words != 0) {
        p = bm->data;
        do {
            if (*p != 0xffffffff) {
                                  unsigned __int64 cur = *(unsigned __int64 *)p;
                  j = 0;
                  do {
                      if (((((unsigned __int64)(0xffffffffu >> (0x20 - n))) << j) & cur) == 0) {
                        *out = i * 0x20 + j;
                        return true;
                    }
                } while (++j < 0x20);
            }
            i++;
            p++;
        } while (i < words);
    }
    {
        unsigned int *q = (unsigned int *)((char *)bm->data + i * 4);
        if (*q != 0xffffffff) {
                          unsigned __int64 cur = *(unsigned __int64 *)q;
            j = 0;
                do {
                if ((((0xffffffffu >> (0x20 - n)) << j) & cur) == 0) {
                    *out = i * 0x20 + j;
                    return true;
                }
            } while (++j < 0x20);
        }
    }
    return false;
}

void func_0006EB40(undefined4 *param_1)
{
  int func_00116FB0(...);
  func_00116FB0(*param_1);
  func_00116FB0(param_1);
  return;
}

int _func_00116A90(...);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void *_func_0006EB60(unsigned int n){unsigned int *p=(unsigned int*)_func_00116A90(8,1,1);p[1]=(n+31)>>3;void*d=(void*)_func_00116A90(p[1],1,1);p[0]=(unsigned int)d;memset(d,0,p[1]);return p;}
void func_0006EBB0(void) { extern int D_002FA024,D_002FA014,D_002FA018,D_002FA01C; extern const char D_001D57EC,D_001D57E0; int func_0009C590(const char*); int object_get_property(int,const char*,int); int p; p=func_0009C590(&D_001D57EC); D_002FA024=p; if(p) { D_002FA014=0; D_002FA018=0x3f800000; D_002FA01C=*(int*)object_get_property(p,&D_001D57E0,1); } }

void func_0006EC00(int a0) {
    extern int D_0032923C;
    extern int D_002FA020;
    extern int D_002FA014;
    D_002FA020 = D_0032923C;
    D_002FA014 = a0;
}

void func_0006EC20(float x) { extern float D_002FA014; extern int D_002FA020,D_0032923C; double d = -(double)x; int t = D_0032923C; D_002FA020 = t; D_002FA014 = (float)d; }

void func_0006EC40(void)
{
    extern float D_002FA014, D_002FA018, D_002FA01C, D_002FA020, D_0032923C;
    extern int D_002FA024;
    struct S9 { float f[9]; };
    int func_0011F8D0(...);
    if (D_002FA014 != 0.0f) {
        D_002FA018 += (D_0032923C - D_002FA020) / D_002FA014;
        if (D_002FA018 < 0.0f) {
            D_002FA018 = 0.0f;
            if (D_002FA014 < 0.0f)
                D_002FA014 = 0.0f;
        } else if (D_002FA018 > 1.0f) {
            D_002FA018 = 1.0f;
            if (D_002FA014 > 0.0f)
                D_002FA014 = 0.0f;
        }
        D_002FA020 = D_0032923C;
        int obj = *(int *)(D_002FA024 + 0x2c);
        S9 local = *(S9 *)(obj + 0xe4);
        local.f[6] = D_002FA01C * D_002FA018;
        func_0011F8D0(obj, &local);
    }
}

void func_0006ED30(unsigned int param_1, float *param_2, float *param_3, int param_4, int *param_5, int *param_6)
{
  extern float D_002FA050, D_001E3CD4, D_001D28E0, D_002FA028[];
  extern float D_00332738, D_0033273C, D_00332740;
  int func_00137A20(...);
  int func_00137A60(...);
  int func_00137A90(...);
  float p[4][2];
  float cx, cy, k;
  float dx = (param_3[0] - param_2[0]) * 0.5f;
  float dy = (param_3[1] - param_2[1]) * 0.5f;
  cx = dx + param_2[0];
  k = D_001E3CD4 * dy;
  k *= D_001D28E0;
  cy = k * D_002FA028[(param_1 * 3) & 7] + (dy + param_2[1]);
  cx += (!(param_1 & 1) ? 0.0f : 1.0f) * D_002FA050;
  cy += (!(param_1 & 2) ? 0.0f : 1.0f) * D_002FA050;
  p[0][0] = cx - dx; p[0][1] = cy - dy;
  p[1][0] = cx - dx; p[1][1] = cy + dy;
  p[2][0] = cx + dx; p[2][1] = cy + dy;
  p[3][0] = cx + dx; p[3][1] = cy - dy;
  func_00137A20();
  D_00332738 = p[0][0]; D_0033273C = p[0][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[0]);
  func_00137A20();
  D_00332738 = p[1][0]; D_0033273C = p[1][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[1]);
  func_00137A20();
  D_00332738 = p[2][0]; D_0033273C = p[2][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[1]);
  func_00137A20();
  D_00332738 = p[2][0]; D_0033273C = p[2][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[1]);
  func_00137A20();
  D_00332738 = p[3][0]; D_0033273C = p[3][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[0]);
  func_00137A20();
  D_00332738 = p[0][0]; D_0033273C = p[0][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[0]);
}

void func_0006EF70(char param_1, float *param_2, float *param_3, int param_4, int *param_5, int *param_6)
{
  extern float D_002FA028[];
  extern float D_00332738, D_0033273C, D_00332740;
  int func_00137A20(...);
  int func_00137A60(...);
  int func_00137A90(...);
  void func_00131270(float, float *, float *);
  float p[4][2];
  float dx = (param_3[0] - param_2[0]) * 0.5f;
  float dy = (param_3[1] - param_2[1]) * 0.5f;
  float cx = dx + param_2[0];
  float cy = dy + param_2[1];
  float hx = dx * 1.3f;
  float hy = dy * 1.3f;
  float s, c;
  func_00131270(D_002FA028[param_1 & 7] + 1.0f, &s, &c);
  float a = s * hx;
  float b = c * hx;
  s *= hy;
  c *= hy;
  float v = D_002FA028[(param_1 + 3) & 7] * 3.0f + cy;
  p[0][0] = cx - a - b;
  p[0][1] = v - s + c;
  p[1][0] = cx - a + b;
  p[1][1] = (float)(s + c) + v;
  p[2][0] = a + b + cx;
  p[2][1] = (float)(v + s) - c;
  p[3][0] = cx + a - b;
  p[3][1] = v - s - c;
  func_00137A20();
  D_00332738 = p[0][0]; D_0033273C = p[0][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[0]);
  func_00137A20();
  D_00332738 = p[1][0]; D_0033273C = p[1][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[0]);
  func_00137A20();
  D_00332738 = p[2][0]; D_0033273C = p[2][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[1]);
  func_00137A20();
  D_00332738 = p[2][0]; D_0033273C = p[2][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[1]);
  func_00137A20();
  D_00332738 = p[3][0]; D_0033273C = p[3][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[1]);
  func_00137A20();
  D_00332738 = p[0][0]; D_0033273C = p[0][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[0]);
}

void func_0006F1F0(int param_1, float *param_2, float *param_3, int param_4, int *param_5, int *param_6)
{
  extern float D_002FA028;
  extern float D_00332738, D_0033273C, D_00332740;
  int func_00137A20(...);
  int func_00137A60(...);
  int func_00137A90(...);
  float p[4][2];
  float cx, cy;
  float dx = (param_3[0] - param_2[0]) * 0.5f;
  float dy = (param_3[1] - param_2[1]) * 0.5f;
  cx = dx + param_2[0];
  cy = dy + param_2[1];
  dx *= D_002FA028 * 0.5f + 1.0f;
  dy *= D_002FA028 * 0.5f + 1.3f;
  p[0][0] = cx - dx; p[0][1] = cy - dy;
  p[1][0] = cx - dx; p[1][1] = cy + dy;
  p[2][0] = cx + dx; p[2][1] = cy + dy;
  p[3][0] = cx + dx; p[3][1] = cy - dy;
  func_00137A20();
  D_00332738 = p[0][0]; D_0033273C = p[0][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[0]);
  func_00137A20();
  D_00332738 = p[1][0]; D_0033273C = p[1][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[1]);
  func_00137A20();
  D_00332738 = p[2][0]; D_0033273C = p[2][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[1]);
  func_00137A20();
  D_00332738 = p[2][0]; D_0033273C = p[2][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[1]);
  func_00137A20();
  D_00332738 = p[3][0]; D_0033273C = p[3][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[0]);
  func_00137A20();
  D_00332738 = p[0][0]; D_0033273C = p[0][1]; D_00332740 = 0.0f;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[0]);
}

#pragma optimize("t", off)
#pragma optimize("y", on)
void _func_0006F3F0(void){extern volatile int _D_001E3CD0,_D_002FA048,_D_002FA04C;_D_001E3CD0=1;_D_002FA048=0;_D_002FA04C=0;}
#pragma optimize("", on)
void func_0006F410(void)
{
  extern int D_001E3CD0;
  extern float D_0032923C;
  extern float D_002FA048;
  extern float D_002FA04C;
  extern float D_002FA028[8];
  float func_00131230(float);
  unsigned int i;
  if (D_001E3CD0)
  {
    D_001E3CD0 = 0;
  }
  else
  {
    float f = (D_0032923C - D_002FA048) * 10.0f;
    if (f > 1.0f)
    {
      f = 1.0f;
    }
    D_002FA04C += f;
  }
  D_002FA048 = D_0032923C;
  if (D_002FA04C > 6.28318548f)
  {
    D_002FA04C -= 6.28318548f;
  }
  for (i = 0; i < 8; i++)
  {
    D_002FA028[i] = func_00131230(i * 0.785398185f + D_002FA04C) * 30.0f;
  }
}

void func_0006F4D0(unsigned int p) { extern int D_0032B70C; void func_0006EF70(void); void func_0006F1F0(void); void func_0006ED30(void); switch(p) { case 0: D_0032B70C=0; return; case 1: D_0032B70C=(int)func_0006EF70; return; case 2: D_0032B70C=(int)func_0006F1F0; return; case 3: D_0032B70C=(int)func_0006ED30; return; } }

#pragma optimize("t", off)
#pragma optimize("y", on)
