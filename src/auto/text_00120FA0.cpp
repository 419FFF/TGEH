/* 17 functions from 0x00120E20 to 0x00121DAD, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
struct RenderState215E0 { int fields[21]; };
struct Pair120F40 { int x; };

extern int D_001E7D2C;
extern unsigned char *D_0032B6F4;
extern char D_0032B700;
extern char D_001E7D40;
extern int D_001E7D38;
int func_0013FF19(...);
struct Pair_120F40 { int a; int b; };
extern int D_001E7D30;
static __forceinline void Store2_120F40(int a, int b) { D_001E7D2C = a; D_001E7D30 = b; }

void func_00120F60(int);
void func_00120F70(int);

char *_func_00120FA0(char *s, char *out, float *width) {
    char *p = s;
    char k;
    do { k = *p; p++; } while (k != 0);
    unsigned int len = p - (s + 1);
    float cur = 0.0f;
    int lastSpace = -1;
    float spaceW = 0.0f;
    unsigned int i;
    *out = 0;
    i = 0;
    if (len != 0) {
        unsigned char *tbl = D_0032B6F4;
        do {
            unsigned char c = s[i];
            unsigned short ch = c;
            if (c == 10) break;
            if (c != 13) {
                if (c == 1) {
                    ch = (unsigned char)(s[i + 2] - 0x30) & 0x7f;
                    ch += (unsigned char)(s[i + 1] - 0x30) << 7;
                } else if (D_0032B700) {
                    c = func_0013FF19(c);
                    ch = c;
                    tbl = D_0032B6F4;
                }
                if (D_001E7D40) {
                    if (*(float *)&D_001E7D38 < (float)*(unsigned short *)(tbl + ch * 8 + 2) + cur) {
                        if (lastSpace < 0) {
                            *width = cur;
                            return s + i;
                        }
                        out[lastSpace] = 0;
                        *width = spaceW;
                        return s + lastSpace + 1;
                    }
                    if (c == 0x20) {
                        spaceW = cur;
                        lastSpace = i;
                    }
                }
                if (!D_001E7D40 && c == 1) {
                    out[i] = 1;
                    out[i + 1] = s[i + 1];
                    out[i + 2] = s[i + 2];
                    out[i + 3] = 0;
                    i += 2;
                } else {
                    out[i] = c;
                    out[i + 1] = 0;
                }
                cur = (float)*(unsigned short *)(tbl + ch * 8 + 2) * *(float *)&D_001E7D2C + cur;
            }
            i++;
        } while (i < len);
    }
    *width = cur;
    if (len <= i) return 0;
    return s + i + 1;
}

void func_00121140(unsigned char *param_1)
{
  extern float D_001D27B0, D_001D27EC;
  extern int D_001E7D30;
  extern int D_0032B6E4, D_0032B6E8, D_0032B6EC, D_0032B6F0;
  extern void (*D_0032B70C)(unsigned int, float *, float *, undefined4, float *, float *);
  extern undefined4 D_003293DC;
  extern undefined4 D_00332738, D_0033273C, D_00332740;
  void func_00137A20(void);
  void func_00137A60(undefined4);
  void func_00137A90(int, int);
#define F(n) (*(float *)&n)
#define I(n) (*(int *)&n)
  unsigned char *p = param_1, *q;
  unsigned int c = *p;
  float pos[4], pos2[4], uu[2], vv[2];
  if (c != 0) {
    do {
      if (c == 1) {
        unsigned char a = *++p - 0x30;
        unsigned char b = *++p - 0x30;
        c = a * 0x80 + (b & 0x7f);
      } else if (D_0032B700 != 0 && c > 0x60 && c < 0x7b) {
        c -= 0x20;
      }
      F(D_0032B6EC) += (float)*(unsigned short *)(D_0032B6F4 + 2 + c * 8) * F(D_001E7D2C);
      c = *++p;
    } while (c != 0);
  }
  float x1 = F(D_0032B6EC);
  float sv = D_001D27B0 / (float)*(unsigned short *)(D_0032B6F4 + 0x258a);
  float sh = D_001D27B0 / (float)*(unsigned short *)(D_0032B6F4 + 0x258c);
  pos[2] = 1.0f; pos[3] = 1.0f; pos2[2] = 1.0f; pos2[3] = 1.0f;
  if (param_1 < p) {
    q = p - 3;
    do {
      if (q < param_1 || p[-3] != 1) {
        c = p[-1]; p--; q--;
        if (D_0032B700 != 0 && c > 0x60 && c < 0x7b) c -= 0x20;
      } else {
        unsigned char a = p[-2] - 0x30;
        unsigned char b = p[-1] - 0x30;
        p -= 3; q -= 3;
        c = (b & 0x7f) + a * 0x80;
      }
      float w = (float)*(unsigned short *)(D_0032B6F4 + 2 + c * 8);
      float h = (float)*(unsigned short *)(D_0032B6F4 + 4 + c * 8);
      float u = (float)*(unsigned short *)(D_0032B6F4 + 6 + c * 8);
      float v = (float)*(unsigned short *)(D_0032B6F4 + 8 + c * 8);
      float l10 = F(D_001E7D2C) * w;
      F(D_0032B6EC) = F(D_0032B6EC) - l10;
      pos[0] = F(D_0032B6E4) + F(D_0032B6EC);
      pos[1] = F(D_0032B6F0) + F(D_0032B6E8);
      pos2[0] = pos[0] + l10;
      pos2[1] = F(D_001E7D30) * h + pos[1];
      uu[0] = (D_001D27EC + u) * sv;
      uu[1] = (u + w + D_001D27EC) * sv;
      vv[0] = (v + D_001D27EC) * sh;
      vv[1] = (v + h + D_001D27EC) * sh;
      if (D_0032B70C == 0) {
        func_00137A20(); D_00332738 = I(pos[0]); D_0033273C = I(pos[1]); F(D_00332740) = 0.0f;
        func_00137A60(D_003293DC); func_00137A90(I(uu[0]), I(vv[0]));
        func_00137A20(); D_00332738 = I(pos2[0]); D_0033273C = I(pos[1]); F(D_00332740) = 0.0f;
        func_00137A60(D_003293DC); func_00137A90(I(uu[1]), I(vv[0]));
        func_00137A20(); D_00332738 = I(pos2[0]); D_0033273C = I(pos2[1]); F(D_00332740) = 0.0f;
        func_00137A60(D_003293DC); func_00137A90(I(uu[1]), I(vv[1]));
        func_00137A20(); D_00332738 = I(pos2[0]); D_0033273C = I(pos2[1]); F(D_00332740) = 0.0f;
        func_00137A60(D_003293DC); func_00137A90(I(uu[1]), I(vv[1]));
        func_00137A20(); D_00332738 = I(pos[0]); D_0033273C = I(pos2[1]); F(D_00332740) = 0.0f;
        func_00137A60(D_003293DC); func_00137A90(I(uu[0]), I(vv[1]));
        func_00137A20(); D_00332738 = I(pos[0]); D_0033273C = I(pos[1]); F(D_00332740) = 0.0f;
        func_00137A60(D_003293DC); func_00137A90(I(uu[0]), I(vv[0]));
      } else if (c < 0x100) {
        D_0032B70C(c, pos, pos2, D_003293DC, uu, vv);
      } else {
        D_0032B70C(0x20, pos, pos2, D_003293DC, uu, vv);
      }
    } while (param_1 < p);
  }
  F(D_0032B6EC) = x1;
}

void func_001215E0(unsigned int first, int text)
{
 extern int D_001E7D3C,D_001E7D38,D_0032B6E8,D_0032B6E4,D_001E7D30,D_001E7D34,D_0032B6FC,D_0032B6F8,D_001E7D44;
 extern float D_0032B6EC,D_0032B6F0,D_0032B704,D_0032B708,D_001D27B8,D_001D27EC;
 extern RenderState215E0 D_00329388;
 int func_00137060(...),func_00137090(...),func_00133F30(...),func_001378E0(...),func_00121140(...),func_00137AB0(...);
 int func_00120FA0(int,void*,float*); int func_001313C0(float);
 int a,d,c,b; float width,x,y; double step; unsigned int count,i; int p;
 char buffer[1024]; RenderState215E0 state;
 func_00137060(&a,&c,&d,&b);
 func_00137090((int)(double)*(float*)&D_0032B6E4,(int)(double)*(float*)&D_0032B6E8,(int)(double)*(float*)&D_001E7D38,(int)(double)*(float*)&D_001E7D3C);
 func_001313C0((float)((double)*(float*)&D_001E7D3C/(((double)*(float*)&D_001E7D30*(double)*(float*)&D_001E7D34)*(int)D_0032B6F4[1])));
 if(D_0032B6FC==1 || D_0032B6FC==2) {
 count=0;p=text;
 while(p) { p=func_00120FA0(p,buffer,&width);++count; }
 if(D_0032B6FC==1) D_0032B6F0-=((double)*(float*)&D_001E7D30*(double)*(float*)&D_001E7D34)*(int)D_0032B6F4[1]*(long double)(unsigned int)count*D_001D27EC;
 else D_0032B6F0-=((double)*(float*)&D_001E7D30*(double)*(float*)&D_001E7D34)*(int)D_0032B6F4[1]*count;
 }
 x=D_0032B6EC;y=D_0032B6F0;
 if((double)D_001D27B8!=(double)D_0032B704 || (double)D_001D27B8!=(double)D_0032B708) {
 state=D_00329388;state.fields[10]=0;state.fields[11]=5;
 func_00133F30(&state);func_001378E0(D_001E7D44,7);
 D_0032B6EC=(double)D_0032B704+x;D_0032B6F0=(double)D_0032B708+y;
 p=text;i=0;
 while(p) {
 p=func_00120FA0(p,buffer,&width);
 double v=x;
 if(D_0032B6F8==1) v=(double)x-(double)width*D_001D27EC;
 else if(D_0032B6F8==2) v=(double)x-width;
 D_0032B6EC=(double)D_0032B704+v;
 if(i>=first) func_00121140(buffer);
 if(!p) break;
 D_0032B6F0=((double)*(float*)&D_001E7D30*(double)*(float*)&D_001E7D34)*(int)D_0032B6F4[1]+D_0032B6F0;
 ++i;
 if(!((double)D_0032B6F0<=(double)*(float*)&D_001E7D3C)) break;
 }
 func_00137AB0();
 }
 func_00133F30(&D_00329388);func_001378E0(D_001E7D44,7);
 D_0032B6EC=x;D_0032B6F0=y;p=text;i=0;
 while(p) {
 p=func_00120FA0(p,buffer,&width);
 if(D_0032B6F8==1) D_0032B6EC=(double)x-(double)width*D_001D27EC;
 else if(D_0032B6F8==2) D_0032B6EC=(double)x-width;
 else D_0032B6EC=x;
 if(i>=first) func_00121140(buffer);
 if(!p) break;
 D_0032B6F0=((double)*(float*)&D_001E7D30*(double)*(float*)&D_001E7D34)*(int)D_0032B6F4[1]+D_0032B6F0;
 ++i;
 if(!((double)D_0032B6F0<=(double)*(float*)&D_001E7D3C)) break;
 }
 func_00137AB0();func_00137090(a,c,d,b);
}

void _func_00121990(int a0) {
 extern void _func_0013EE4D(void *,int,void *);
 extern void _func_001215E0(int,void *);
 unsigned char buffer[0x400];
 _func_0013EE4D(buffer,a0,(char *)&a0+4);
 _func_001215E0(0,buffer);
}

float _func_001219C0(int a0, ...) {
 extern void _func_0013EE4D(void *,int,void *);
 float maximum;
 float current;
 char buffer[1024];
 char word[1024];
 char *next;
 _func_0013EE4D(buffer,a0,(char *)&a0+4);
 next=buffer;
 maximum=0.0f;
 do {
   next=_func_00120FA0(next,word,&current);
   if(current>maximum) maximum=current;
 } while(next);
 return maximum;
}

float _func_00121A30(int a0, ...)
{
  extern void _func_0013EE4D(void *,int,void *);
  extern int D_001E7D34;
  float w;
  char buf[1024];
  char word[1024];
  char *p;
  unsigned int n;
  _func_0013EE4D(buf, a0, (char *)&a0 + 4);
  p = buf;
  n = 0;
  do {
    p = _func_00120FA0(p, word, &w);
    if (p == 0 && word[0] == 0) break;
    n++;
  } while (p != 0);
  return (*(float*)&D_001E7D30**(float*)&D_001E7D34)*D_0032B6F4[1]*(float)n;
}

void _func_00121AD0(int a, int b, int c, int flag)
{
    extern unsigned char D_0032F720, D_0032F730;
    extern unsigned int D_0032F714, D_0032F718, D_0032F710, D_0032F71C, D_0032F724;
    void _func_0012F730(...);
    if (D_0032F720) {
        if (D_0032F714 == D_0032F718) return;
        unsigned int hit = D_0032F710 + D_0032F71C * D_0032F714;
        D_0032F714++;
        _func_0012F730(hit, a, 0);
        _func_0012F730(hit + 0x10, b, 0);
        _func_0012F730(hit + 0x20, c, 0);
        *(int *)(hit + 0x3c) = flag;
        if (D_0032F714 != D_0032F724) return;
    }
    D_0032F730 = 1;
}

char func_00121B50(short *out, float *in, int a, float scale)
{
  extern float D_001E7D70[], D_001D37FC, D_001DF668, D_001DF664;
  int func_0012F730(float *, float *, int);
  short func_001313C0(float);
  float m[8][4];
  float best, d;
  int i;
  unsigned int off;
  for (i = 0; i < 8; i++) {
    func_0012F730(m[i], in, a);
    in += 3;
  }
  for (off = 0; off < 0x138; off += 12) {
    float z = *(float *)((char *)D_001E7D70 + off + 8);
    float y = *(float *)((char *)D_001E7D70 + off + 4);
    float x = *(float *)((char *)D_001E7D70 + off);
    best = D_001D37FC;
    for (i = 0; i < 8; i++) {
      d = m[i][0] * x + m[i][1] * y + m[i][2] * z;
      if (d < best) best = d;
    }
    best = best * scale;
    if (best > D_001DF668) return 0;
    if (best < D_001DF664) best = -32767.0f;
    *out = func_001313C0(best);
    out++;
  }
  return 1;
}

extern int D_001E7D2C;
extern int D_001E7D30;
struct S120F40 { int x; };
