/* 27 functions from 0x00102870 to 0x001034C0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_00102870 { int x, y, z; };
struct F_00102A80 { unsigned short a:4, b:1, c:1; };
struct G_00102F50 { unsigned char a:4, b:1, c:1; };

void _func_00102870(int p)
{
    int func_00110060(...); int func_001100A0(...); float func_0011F7C0(...); int func_0011F270(...); int func_0012F730(...);
    extern int D_00324BD4, D_00324D38, D_00308158;
    int loc[3];
    __declspec(align(16)) int b[15];
    int *v = b + 12;
    int *o = (int*)(*(int*)(p + 0x78));
    char t = *(char*)((char*)o + 0x32);
    t = t >> 3;
    if ((t & 1) != 0) {
        func_00110060(D_00324BD4, b);
        o = (int*)*(int*)(p + 0x78);
        o[7] = v[0]; o[8] = v[1]; o[9] = v[2];
        *(int*)(p + 0xe4) = v[0]; *(int*)(p + 0xe8) = v[1]; *(int*)(p + 0xec) = v[2];
        return;
    }
    if (*(int*)(p + 0x80)) {
        func_00110060(*(int*)(*(int*)(p + 0x80) + 0x2c), b);
    } else if (*(int*)(p + 0xf0)) {
        func_001100A0(*(int*)(D_00324D38 + 0x2c), loc);
        func_00110060(*(int*)(p + 0xb8), b);
        float f = func_0011F7C0(*(int*)(p + 0xf0) + 4, loc[0] + 0x30, 10);
        func_0011F270(*(int*)(p + 0xf0) + 4, *(int*)&f, b + 12, 0);
    } else if (*(int*)(p + 0x7c) == D_00308158) {
        *(int*)(p + 0xe4) = o[7]; *(int*)(p + 0xe8) = o[8]; *(int*)(p + 0xec) = o[9];
        return;
    } else {
        func_00110060(*(int*)(*(int*)(p + 0x7c) + 0x2c), b);
        func_0012F730(loc, *(int*)(p + 0x78) + 0x1c, b);
        v[0] = loc[0]; v[1] = loc[1]; v[2] = loc[2];
    }
    *(int*)(p + 0xe4) = v[0]; *(int*)(p + 0xe8) = v[1]; *(int*)(p + 0xec) = v[2];
}

void _func_00102A20(int p) { int func_00110060(int,void*); int func_001105E0(int,void*,int); __declspec(align(16)) int a[16]; if(*(int*)(p+0xb8)){func_00110060(*(int*)(p+0xb8),a); a[12]=*(int*)(p+0xe4); a[13]=*(int*)(p+0xe8); a[14]=*(int*)(p+0xec); func_001105E0(*(int*)(p+0xb8),a,0);} }

void _func_00102A80(int p)
{
    extern float D_001D27B8; extern float D_001D290C;
    int func_0011BDD0(...); int func_001288B0(...);
    int i, n;
    if ((*(unsigned char *)(p + 0xb6) >> 5) & 1) {
        int o = *(int *)(p + 0xb8);
        if (func_0011BDD0(*(int *)(o + 0xec), 0) == 0) return;
        (*(short *)(*(int *)(o + 0xec) + 0x2a))--;
        n = *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1;
        i = 0;
        if (n > 0) {
            int *q = (int *)(p + 0xbc);
            do {
                int c = *q;
                if (func_0011BDD0(*(int *)(c + 0xec), 0) == 0) return;
                (*(short *)(*(int *)(c + 0xec) + 0x2a))--;
                i++; q++;
            } while (i < *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1);
        }
        *(unsigned char *)(p + 0xb6) &= 0xdf;
    }
    unsigned short fl = *(unsigned short *)(p + 0xb6);
    if (((fl >> 5) & 1) == 0 && ((fl >> 4) & 1) == 0) {
        if (*(float *)(*(int *)(p + 0x78) + 0x2c) == D_001D27B8 && *(int *)(p + 0xb8) != 0) {
            int r = func_001288B0(*(int *)(p + 0xb8));
            float f = (float)r;
            if (r < 0) f += D_001D290C;
            *(float *)(*(int *)(p + 0x78) + 0x2c) = f;
        }
        n = *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1;
        i = 0;
        if (n > 0) {
            int off = 0x50;
            int *q = (int *)(p + 0xbc);
            do {
                if (*(float *)(off + *(int *)(p + 0x78)) == D_001D27B8 && *q != 0) {
                    int r = func_001288B0(*q);
                    float f = (float)r;
                    if (r < 0) f += D_001D290C;
                    *(float *)(off + *(int *)(p + 0x78)) = f;
                }
                i++; q++; off += 4;
            } while (i < *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1);
        }
    }
    if (*(float *)(p + 0xcc) == D_001D27B8) {
        int s = *(int *)(p + 0x78);
        if (*(float *)(s + 0x2c) != D_001D27B8) {
            *(int *)(p + 0xcc) = *(int *)(s + 0x2c);
            i = 0;
            if (*(unsigned char *)(s + 0x30) - 1 > 0) {
                int off = 0x50;
                int *q = (int *)(p + 0xd0);
                do {
                    *q = *(int *)(off + *(int *)(p + 0x78));
                    i++; off += 4; q++;
                } while (i < *(unsigned char *)(*(int *)(p + 0x78) + 0x30) - 1);
            }
        }
    }
}

float func_00131230(float);
void _func_00102C50(int p) { extern int D_00324D2C; extern float D_001DE730,D_001D27B0; float t=func_00131230((float)(D_00324D2C-*(int*)(p+0xe0)) * *(float*)(*(int*)(p+0x78)+0x7c) * D_001DE730); int e=*(int*)(p+0x78); *(float*)(p+0xac)=t* *(float*)(e+0x84)+D_001D27B0; *(float*)(p+0x9c)=t* *(float*)(e+0x80)+D_001D27B0; }

void func_00102CB0(char *p)
{
    extern int D_00324D2C;
    float a, b, c, d, total, t, r;
    char *q;
    t = ((float)D_00324D2C - *(int *)(p + 0xe0)) * 0.04f;
    q = *(char **)(p + 0x78);
    a = *(float *)(q + 0x6c);
    b = *(float *)(q + 0x70);
    c = *(float *)(q + 0x74);
    d = *(float *)(q + 0x78);
    r = 0.0f;
    if (t < a) {
        r = 0.0f;
    } else if (t < b + a) {
        r = (t - a) / b;
    } else {
        total = c + b + a;
        if (t < total)
            r = 1.0f;
        else if (t < d + c + b + a)
            r = 1.0f - (t - total) / d;
    }
    *(float *)(p + 0xa8) = r;
}

void _func_00102DB0(int p,char flag) { extern char D_001E5EC9; int func_00128C50(int); int func_00128BE0(int,int); if(!D_001E5EC9)return; int o=*(int*)(p+0xb8); if(!o)return; unsigned short b=*(unsigned short*)(p+0xb6); bool a=(unsigned char)(b>>5)&1; bool c=(unsigned char)(b>>4)&1; if(a||c)return; if(!*(unsigned char*)(p+0xb4))return; if(flag){if(func_00128C50(o)==2)func_00128BE0(*(int*)(p+0xb8),1);}else if(func_00128C50(o)==1)func_00128BE0(*(int*)(p+0xb8),0); }

void _func_00102E40(void *arg)
{
  extern void *_D_00324BCC;
  void _func_00102DB0(void *, void *);
  void *it = _D_00324BCC;
  while (it)
  {
    void *obj = ((void **) it)[1];
    void *v = *((void **) (((char *) obj) + 0x78));
    if ((!v) || ((unsigned short) ((((*((unsigned char *) (((char *) v) + 0x32))) >> 5) & 1) == 0)))
    {
      _func_00102DB0(*((void **) (((char *) it) + 4)), arg);
    }
    it = *((void **) it);
  }

}

void func_00102E80(int param_1)
{
  extern unsigned char D_001E5EC9;
  int func_0011C3E0(...);
  int func_00128C00(...);
  if ((D_001E5EC9 != '\0') && (param_1 != 0)) {
    if ((*(int *)(param_1 + 0x88) != 0) || (*(int *)(param_1 + 0x8c) != 0)) {
      func_0011C3E0((undefined4 *)(param_1 + 0x88));
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    if (*(int *)(param_1 + 0xb8) != 0) {
      func_00128C00(*(int *)(param_1 + 0xb8));
    }
  }
  return;
}
