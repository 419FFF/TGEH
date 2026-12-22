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

#pragma optimize("p", on)
void func_0006E8C0(void) { extern float D_002FA010,D_002FA008,D_001D27B8,D_001D2BF4; extern unsigned char D_002FA00C,D_002FA00D; D_002FA00C=0; D_002FA00D=0; if(!(D_002FA010<D_001D27B8)) { D_002FA010-=D_001D2BF4; if(D_002FA010<D_001D27B8) { *(int*)&D_002FA010=0xbf800000; D_002FA00C=1; return; } } else if(!(D_002FA008<D_001D27B8)) { D_002FA008-=D_001D2BF4; if(D_002FA008<=D_001D27B8) { D_002FA00D=1; *(int*)&D_002FA008=0xbf800000; } } }
#pragma optimize("", on)
void func_0006E960(void) { extern float D_002FA010,D_002FA008,D_001D27B8,D_001D288C; extern unsigned char D_002FA00D; void func_0006E680(void); void func_000688D0(void); void func_0006E760(void); if((double)D_002FA010>(double)D_001D27B8) { func_0006E680(); func_000688D0(); } if((double)D_002FA008>(double)D_001D288C || D_002FA00D) { func_0006E760(); func_000688D0(); } }

void func_0006E9B0(void)
{
  extern float D_002FA008;
  extern int D_002FA010;
  extern undefined D_002FA00C;
  extern char D_002FA00D;
  D_002FA008 = 0xbf800000;
  D_002FA010 = 0xbf800000;
  D_002FA00C = 0;
  D_002FA00D = 0;
  return;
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
    extern float D_001D27B8, D_001D27B0, D_002FA014, D_002FA018, D_002FA01C, D_002FA020, D_0032923C;
    extern int D_002FA024;
    struct S9 { float f[9]; };
    int func_0011F8D0(...);
    int obj;
    struct S9 local;
    if ((double)D_002FA014 == (double)D_001D27B8)
        return;
    D_002FA018 = (float)(((double)D_0032923C - (double)D_002FA020) / (double)D_002FA014 + (double)D_002FA018);
    if ((double)D_002FA018 < (double)D_001D27B8) {
        D_002FA018 = 0.0f;
        if ((double)D_002FA014 < (double)D_001D27B8)
            D_002FA014 = 0.0f;
    } else if ((double)D_002FA018 > (double)D_001D27B0) {
        D_002FA018 = 1.0f;
        if ((double)D_002FA014 > (double)D_001D27B8)
            D_002FA014 = 0.0f;
    }
    *(int *)&D_002FA020 = *(int *)&D_0032923C;
    obj = *(int *)(D_002FA024 + 0x2c);
    local = *(struct S9 *)(obj + 0xe4);
    local.f[7] = (float)((double)D_002FA01C * (double)D_002FA018);
    func_0011F8D0(obj, &local);
}

void func_0006ED30(unsigned int param_1, float *param_2, float *param_3, int param_4, int *param_5, int *param_6)
{
  extern float D_001D27EC, D_001D27B0, D_001D2D4C, D_002FA050, D_001E3CD4, D_001D28E0, D_002FA028[];
  extern int D_00332738, D_0033273C;
  extern int D_00332740;
  int func_00137A20(...);
  int func_00137A60(...);
  int func_00137A90(...);
  float p[4][2];
  int *q = (int *)p;
  float dx = ((double)*param_3 - *param_2) * D_001D27EC;
  float dy = ((double)param_3[1] - param_2[1]) * D_001D27EC;
  float t = ((double)dx + *param_2);
  float u = (D_001E3CD4 * (double)dy * D_001D28E0 * D_002FA028[(param_1 * 3) & 7] + ((double)dy + param_2[1]));
  float x = t + (!(param_1 & 1) ? (double)D_001D2D4C : (double)D_001D27B0) * (double)D_002FA050;
  float y = u + (!(param_1 & 2) ? (double)D_001D2D4C : (double)D_001D27B0) * (double)D_002FA050;
  p[0][0] = (double)x - dx; p[0][1] = (double)y - dy;
  p[1][0] = (double)x - dx; p[1][1] = (double)y + dy;
  p[2][0] = (double)x + dx; p[2][1] = (double)y + dy;
  p[3][0] = (double)x + dx; p[3][1] = (double)y - dy;
  func_00137A20();
  D_00332738 = q[0]; D_0033273C = q[1]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[0]);
  func_00137A20();
  D_00332738 = q[2]; D_0033273C = q[3]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[1]);
  func_00137A20();
  D_00332738 = q[4]; D_0033273C = q[5]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[1]);
  func_00137A20();
  D_00332738 = q[4]; D_0033273C = q[5]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[1]);
  func_00137A20();
  D_00332738 = q[6]; D_0033273C = q[7]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[0]);
  func_00137A20();
  D_00332738 = q[0]; D_0033273C = q[1]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[0]);
}

void func_0006EF70(int param_1, float *param_2, float *param_3, int param_4, int *param_5, int *param_6)
{
    extern float D_001D27EC, D_001D57F0, D_001D286C, D_001D4788, D_002FA028[];
    extern int D_00332738, D_0033273C;
    extern int D_00332740;
    int func_00137A20(...);
    int func_00137A60(...);
    int func_00137A90(...);
    void func_00131270(float, float *, float *);
    float sc[2];
    float p[4][2];
    int *q = (int *)p;
    float dx = ((double)param_3[0] - param_2[0]) * D_001D27EC;
    float dy = ((double)param_3[1] - param_2[1]) * D_001D27EC;
    float cx = (double)dx + param_2[0];
    float cy = (double)dy + param_2[1];
    float hx = (double)dx * D_001D57F0;
    float hy = (double)dy * D_001D57F0;
    func_00131270((double)D_002FA028[(char)param_1 & 7] + D_001D286C, &sc[0], &sc[1]);
    double a = sc[0] * hx;
    double b = sc[1] * hx;
    sc[0] = sc[0] * hy;
    sc[1] = sc[1] * hy;
    double v = (double)D_002FA028[((char)param_1 + 3) & 7] * D_001D4788 + cy;
    p[0][0] = cx - a - b;       p[0][1] = v - sc[0] + sc[1];
    p[1][0] = cx - a + b;       p[1][1] = sc[0] + sc[1] + v;
    p[2][0] = b + a + cx;       p[2][1] = sc[0] + v - sc[1];
    p[3][0] = a + cx - b;       p[3][1] = v - sc[0] - sc[1];
    func_00137A20();
    D_00332738 = q[0]; D_0033273C = q[1]; D_00332740 = 0;
    func_00137A60(param_4);
    func_00137A90(param_5[1], param_6[0]);
    func_00137A20();
    D_00332738 = q[2]; D_0033273C = q[3]; D_00332740 = 0;
    func_00137A60(param_4);
    func_00137A90(param_5[0], param_6[0]);
    func_00137A20();
    D_00332738 = q[4]; D_0033273C = q[5]; D_00332740 = 0;
    func_00137A60(param_4);
    func_00137A90(param_5[0], param_6[1]);
    func_00137A20();
    D_00332738 = q[4]; D_0033273C = q[5]; D_00332740 = 0;
    func_00137A60(param_4);
    func_00137A90(param_5[0], param_6[1]);
    func_00137A20();
    D_00332738 = q[6]; D_0033273C = q[7]; D_00332740 = 0;
    func_00137A60(param_4);
    func_00137A90(param_5[1], param_6[1]);
    func_00137A20();
    D_00332738 = q[0]; D_0033273C = q[1]; D_00332740 = 0;
    func_00137A60(param_4);
    func_00137A90(param_5[1], param_6[0]);
}

void func_0006F1F0(int param_1, float *param_2, float *param_3, int param_4, int *param_5, int *param_6)
{
  extern float D_001D27EC, D_001D27B0, D_002FA028, D_001D57F0;
  extern int D_00332738, D_0033273C;
  extern int D_00332740;
  int func_00137A20(...);
  int func_00137A60(...);
  int func_00137A90(...);
  float p[4][2];
  int *q = (int *)p;
  double dx = ((double)param_3[0] - param_2[0]) * D_001D27EC;
  double dy = ((double)param_3[1] - param_2[1]) * D_001D27EC;
  float cx = dx + param_2[0];
  float cy = dy + param_2[1];
  float hx = ((double)D_001D27B0 + (double)D_002FA028 * D_001D27EC) * dx;
  float hy = ((double)D_002FA028 * D_001D27EC + D_001D57F0) * dy;
  p[0][0] = (double)cx - hx; p[0][1] = (double)cy - hy;
  p[1][0] = (double)cx - hx; p[1][1] = (double)cy + hy;
  p[2][0] = (double)cx + hx; p[2][1] = (double)cy + hy;
  p[3][0] = (double)cx + hx; p[3][1] = (double)cy - hy;
  func_00137A20();
  D_00332738 = q[0]; D_0033273C = q[1]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[0]);
  func_00137A20();
  D_00332738 = q[2]; D_0033273C = q[3]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[1]);
  func_00137A20();
  D_00332738 = q[4]; D_0033273C = q[5]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[1]);
  func_00137A20();
  D_00332738 = q[4]; D_0033273C = q[5]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[1]);
  func_00137A20();
  D_00332738 = q[6]; D_0033273C = q[7]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[1], param_6[0]);
  func_00137A20();
  D_00332738 = q[0]; D_0033273C = q[1]; D_00332740 = 0;
  func_00137A60(param_4);
  func_00137A90(param_5[0], param_6[0]);
}

#pragma optimize("t", off)
#pragma optimize("y", on)
void _func_0006F3F0(void){extern volatile int _D_001E3CD0,_D_002FA048,_D_002FA04C;_D_001E3CD0=1;_D_002FA048=0;_D_002FA04C=0;}
#pragma optimize("", on)
void func_0006F410(void) { extern int D_001E3CD0; extern float D_0032923C,D_002FA048,D_001D31C8,D_001D27B0,D_002FA04C,D_001D2868,D_001D4F28,D_001D2C00; extern float D_002FA024[8]; float func_00131230(float); unsigned int i; if(D_001E3CD0) D_001E3CD0=0; else { double f=((double)D_0032923C-D_002FA048)*D_001D31C8; if(f>D_001D27B0) f=D_001D27B0; D_002FA04C = (float)(D_002FA04C + f); } D_002FA048=D_0032923C; if((double)D_002FA04C>D_001D2868) D_002FA04C=(float)((double)D_002FA04C-D_001D2868); for(i=0;i<8;i++) D_002FA024[i]=(float)(func_00131230((float)((double)i*D_001D4F28+D_002FA04C))*(double)D_001D2C00); }

void func_0006F4D0(unsigned int p) { extern int D_0032B70C; void func_0006EF70(void); void func_0006F1F0(void); void func_0006ED30(void); switch(p) { case 0: D_0032B70C=0; return; case 1: D_0032B70C=(int)func_0006EF70; return; case 2: D_0032B70C=(int)func_0006F1F0; return; case 3: D_0032B70C=(int)func_0006ED30; return; } }

#pragma optimize("t", off)
#pragma optimize("y", on)
void func_0006F520(void) { extern volatile unsigned D_002FA080; extern int D_001E3CD8; extern unsigned char D_002FA05C; D_002FA080=0; D_001E3CD8=3; D_002FA05C=0; }
#pragma optimize("", on)
void func_0006F540(void)
{
  extern undefined D_001D582C;
  extern undefined D_001D581C;
  extern undefined D_001D5814;
  extern undefined D_001D580C;
  extern undefined D_001D5800;
  extern undefined D_001D57F4;
  extern undefined4 D_002FA054, D_002FA07C, D_002FA06C, D_002FA070, D_002FA074;
  extern undefined4 D_002FA068, D_002FA078, D_002FA064, D_00326110;
  int func_0009C590(...);
  int func_001229B0(...);
  int func_00063F30(...);
  int func_0010F750(...);
  int func_00110480(...);
  int func_00110300(...);
  int func_0011BDD0(...);
  int iVar3, iVar4;
  D_002FA058 = func_0009C590(&D_001D582C);
  if (D_002FA058 != 0) {
    D_002FA07C = func_001229B0(&D_001D581C);
    func_00063F30(D_002FA07C, 0x3f99999a, 0x3fcccccd);
    D_002FA06C = 0;
    D_002FA070 = 0;
    D_002FA074 = 0;
    D_002FA054 = func_0010F750(&D_001D5814, D_00326110, 0xe0);
    func_00110480(D_002FA054, D_002FA07C, 8);
    func_00110480(D_002FA054, *(undefined4 *)(D_002FA058 + 0x2c), 8);
    iVar3 = func_00110300(*(undefined4 *)(D_002FA058 + 0x2c), &D_001D580C, 0x18);
    iVar4 = func_0011BDD0(*(undefined4 *)(iVar3 + 0xe0), 0);
    *(undefined4 *)(*(int *)(*(int *)(iVar4 + 8) + 0x28) + 0x54) = 1;
    ((short *)*(int *)(iVar3 + 0xe0))[0x15]--;
    D_002FA068 = func_00110300(*(undefined4 *)(D_002FA058 + 0x2c), &D_001D5800, 0x18);
    D_002FA078 = func_00110300(*(undefined4 *)(D_002FA058 + 0x2c), &D_001D57F4, 0x18);
    D_002FA064 = func_00110300(*(undefined4 *)(D_002FA058 + 0x2c), &D_001D580C, 0x18);
  }
}

void func_0006F670(void)
{
  extern undefined4 D_002FA058;
  int func_00110760(...);
  extern undefined4 D_002FA054;
  extern undefined4 D_002FA07C;
  if (D_002FA058 != 0) {
    func_00110760(D_002FA054);
    func_00110760(D_002FA07C);
  }
  D_002FA054 = 0;
  D_002FA07C = 0;
  D_002FA058 = 0;
  return;
}

