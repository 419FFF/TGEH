/* 17 functions from 0x00120E20 to 0x00121DAD, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
struct RenderState215E0 { int fields[21]; };
struct Pair120F40 { int x; };

extern int D_001E7D2C;
static unsigned char *D_0032B6F4;
static float D_0032B6EC;
extern char D_0032B700;
extern char D_001E7D40;
extern int D_001E7D38;
int func_0013FF19(...);
struct Pair_120F40 { int a; int b; };
extern int D_001E7D30;
static __forceinline void Store2_120F40(int a, int b) { D_001E7D2C = a; D_001E7D30 = b; }

void func_00120F60(int);
void func_00120F70(int);

char *_func_00120FA0(char *s, char *out, float *width)
{
    unsigned int len = strlen(s);
    float cur = 0.0f;
    int lastSpace = -1;
    float spaceW = 0.0f;
    unsigned int i;
    *out = 0;
    for (i = 0; i < len; i++) {
        unsigned char c = s[i];
        unsigned short ch = c;
        if (c == 10) break;
        if (c == 13) continue;
        if (c == 1) {
            ch = (unsigned char)(s[i + 2] - 0x30) & 0x7f;
            ch += (unsigned char)(s[i + 1] - 0x30) << 7;
        } else if (D_0032B700) {
            c = func_0013FF19(c);
            ch = c;
        }
        if (D_001E7D40) {
            if ((float)*(unsigned short *)(D_0032B6F4 + ch * 8 + 2) + cur > *(float *)&D_001E7D38) {
                if (lastSpace >= 0) {
                    out[lastSpace] = 0;
                    *width = spaceW;
                    return s + lastSpace + 1;
                }
                *width = cur;
                return s + i;
            }
            if (c == 0x20) {
                lastSpace = i;
                spaceW = cur;
            }
        }
        if (c == 1) {
            out[i] = c;
            out[i + 1] = s[i + 1];
            out[i + 2] = s[i + 2];
            out[i + 3] = 0;
            i += 2;
        } else {
            out[i] = c;
            out[i + 1] = 0;
        }
        cur += (float)*(unsigned short *)(D_0032B6F4 + ch * 8 + 2) * *(float *)&D_001E7D2C;
    }
    *width = cur;
    if (i < len) return s + i + 1;
    return 0;
}

/* The character an escape (1, then two digits in base 128) stands for. */
static __forceinline unsigned int escaped_char(const unsigned char *digits)
{
    unsigned char hi = digits[0];
    unsigned char lo = digits[1];
    hi -= 0x30;
    lo -= 0x30;
    return (hi << 7) + (lo & 0x7f);
}

/* One vertex of a glyph's quad: its position, on the z = 0 plane. */
static __forceinline void glyph_vertex(float x, float y, float z)
{
    extern float D_00332738, D_0033273C, D_00332740;
    void func_00137A20(void);
    func_00137A20();
    D_00332738 = x;
    D_0033273C = y;
    D_00332740 = z;
}

void func_00121140(unsigned char *text)
{
    extern float D_0032B6E4, D_0032B6E8, D_0032B6F0;
    extern void (*D_0032B70C)(unsigned int, float *, float *, undefined4, float *, float *);
    extern undefined4 D_003293DC;
    void func_00137A60(undefined4);
    void func_00137A90(float, float);
    unsigned char *p = text;
    unsigned int c;
    float min[4], max[4], u[2], v[2];

    for (c = *p; c != 0; c = *++p) {
        if (c == 1) {
            unsigned char hi = *++p;
            unsigned char lo = *++p;
            hi -= 0x30;
            lo -= 0x30;
            c = (hi << 7) + (lo & 0x7f);
        } else if (D_0032B700 && c > 0x60 && c < 0x7b) {
            c -= 0x20;
        }
        D_0032B6EC += (float)*(unsigned short *)(D_0032B6F4 + c * 8 + 2) * *(float *)&D_001E7D2C;
    }
    float startX = D_0032B6EC;
    float du = 1.0f / (float)*(unsigned short *)(D_0032B6F4 + 0x258a);
    float dv = 1.0f / (float)*(unsigned short *)(D_0032B6F4 + 0x258c);
    min[2] = 1.0f;
    min[3] = 1.0f;
    max[2] = 1.0f;
    max[3] = 1.0f;
    while (p > text) {
        if (p - 3 >= text && p[-3] == 1) {
            unsigned char hi = p[-2];
            unsigned char lo = p[-1];
            hi -= 0x30;
            lo -= 0x30;
            p -= 3;
            unsigned int code = lo & 0x7f;
            code += hi << 7;
            c = code;
        } else {
            c = *--p;
            if (D_0032B700 && c > 0x60 && c < 0x7b) {
                c -= 0x20;
            }
        }
        float w = (float)*(unsigned short *)(D_0032B6F4 + c * 8 + 2);
        float h = (float)*(unsigned short *)(D_0032B6F4 + c * 8 + 4);
        float s = (float)*(unsigned short *)(D_0032B6F4 + c * 8 + 6);
        float t = (float)*(unsigned short *)(D_0032B6F4 + c * 8 + 8);
        float width = *(float *)&D_001E7D2C * w;
        D_0032B6EC -= width;
        min[0] = D_0032B6E4 + D_0032B6EC;
        min[1] = D_0032B6F0 + D_0032B6E8;
        max[0] = min[0] + width;
        max[1] = *(float *)&D_001E7D30 * h + min[1];
        u[0] = (s + 0.5f) * du;
        u[1] = (s + w + 0.5f) * du;
        v[0] = (t + 0.5f) * dv;
        v[1] = (t + h + 0.5f) * dv;
        if (D_0032B70C) {
            if (c <= 0xff) {
                D_0032B70C(c, min, max, D_003293DC, u, v);
            } else {
                D_0032B70C(0x20, min, max, D_003293DC, u, v);
            }
        } else {
            glyph_vertex(min[0], min[1], 0.0f);
            func_00137A60(D_003293DC);
            func_00137A90(u[0], v[0]);
            glyph_vertex(max[0], min[1], 0.0f);
            func_00137A60(D_003293DC);
            func_00137A90(u[1], v[0]);
            glyph_vertex(max[0], max[1], 0.0f);
            func_00137A60(D_003293DC);
            func_00137A90(u[1], v[1]);
            glyph_vertex(max[0], max[1], 0.0f);
            func_00137A60(D_003293DC);
            func_00137A90(u[1], v[1]);
            glyph_vertex(min[0], max[1], 0.0f);
            func_00137A60(D_003293DC);
            func_00137A90(u[0], v[1]);
            glyph_vertex(min[0], min[1], 0.0f);
            func_00137A60(D_003293DC);
            func_00137A90(u[0], v[0]);
        }
    }
    D_0032B6EC = startX;
}

extern int D_001E7D34;
/* The height of a line of text: the font's, scaled. */
static __forceinline float line_height(void)
{
    return (*(float *)&D_001E7D34 * *(float *)&D_001E7D30) * D_0032B6F4[1];
}

void func_001215E0(unsigned int first, char *text)
{
    extern int D_0032B6FC, D_0032B6F8, D_001E7D44;
    extern float D_001E7D3C, D_0032B6E8, D_0032B6E4, D_0032B6EC, D_0032B6F0, D_0032B704, D_0032B708;
    extern RenderState215E0 D_00329388;
    void func_00137060(int *, int *, int *, int *);
    void func_00137090(int, int, int, int);
    void func_00133F30(RenderState215E0 *);
    void func_001378E0(int, int);
    void func_00121140(unsigned char *);
    void func_00137AB0(void);
    void func_001313C0(float);
    int left, top, right, bottom;
    float width;
    float x, y;
    unsigned int i;
    char *p;
    RenderState215E0 state;
    char line[1024];

    func_00137060(&left, &top, &right, &bottom);
    func_00137090((int)D_0032B6E4, (int)D_0032B6E8, (int)*(float *)&D_001E7D38, (int)D_001E7D3C);
    func_001313C0(D_001E7D3C / line_height());
    if (D_0032B6FC == 1 || D_0032B6FC == 2) {
        i = 0;
        for (p = text; p != 0; i++) {
            p = _func_00120FA0(p, line, &width);
        }
        if (D_0032B6FC == 1) {
            D_0032B6F0 -= line_height() * (float)i * 0.5f;
        } else {
            D_0032B6F0 -= line_height() * (float)i;
        }
    }
    x = D_0032B6EC;
    y = D_0032B6F0;
    if (D_0032B704 != 0.0f || D_0032B708 != 0.0f) {
        state = D_00329388;
        state.fields[10] = 0;
        state.fields[11] = 5;
        i = 0;
        func_00133F30(&state);
        func_001378E0(D_001E7D44, 7);
        D_0032B6EC = x + D_0032B704;
        D_0032B6F0 = y + D_0032B708;
        p = text;
        while (p != 0) {
            p = _func_00120FA0(p, line, &width);
            if (D_0032B6F8 == 1) {
                D_0032B6EC = x - width * 0.5f;
            } else if (D_0032B6F8 == 2) {
                D_0032B6EC = x - width;
            } else {
                D_0032B6EC = x;
            }
            D_0032B6EC += D_0032B704;
            if (i >= first) func_00121140((unsigned char *)line);
            if (p == 0) break;
            i++;
            D_0032B6F0 += line_height();
            if (D_0032B6F0 > D_001E7D3C) break;
        }
        func_00137AB0();
    }
    func_00133F30(&D_00329388);
    func_001378E0(D_001E7D44, 7);
    i = 0;
    p = text;
    D_0032B6EC = x;
    D_0032B6F0 = y;
    while (p != 0) {
        p = _func_00120FA0(p, line, &width);
        if (D_0032B6F8 == 1) {
            D_0032B6EC = x - width * 0.5f;
        } else if (D_0032B6F8 == 2) {
            D_0032B6EC = x - width;
        } else {
            D_0032B6EC = x;
        }
        if (i >= first) func_00121140((unsigned char *)line);
        if (p == 0) break;
        i++;
        D_0032B6F0 += line_height();
        if (D_0032B6F0 > D_001E7D3C) break;
    }
    func_00137AB0();
    func_00137090(left, top, right, bottom);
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
  extern float D_001E7D70[], D_001DF668, D_001DF664;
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
    float x = *(float *)((char *)D_001E7D70 + off);
    float y = *(float *)((char *)D_001E7D70 + off + 4);
    float z = *(float *)((char *)D_001E7D70 + off + 8);
    best = 3.402823466e+38f;
    for (i = 0; i < 8; i++) {
      d = m[i][2] * z + m[i][1] * y + m[i][0] * x;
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
