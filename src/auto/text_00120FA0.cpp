#include "common.h"
#include "ghidra.h"

/* 17 functions from 0x00120E20 to 0x00121DAD, found by Ghidra. */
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
  extern float D_0032B6E4;
  extern float D_0032B6E8;
  extern float D_0032B6F0;
  extern void (*D_0032B70C)(unsigned int, float *, float *, undefined4, float *, float *);
  extern undefined4 D_003293DC;
  void func_00137A60(undefined4);
  void func_00137A90(float, float);
  unsigned char *p = text;
  unsigned int c;
  float min[4];
  float max[4];
  float u[2];
  char new_var;
  float v[2];
  for (c = *p; c != 0; c = *(++p))
  {
    new_var = 0x30;
    if (c == 1)
    {
      unsigned char hi = *(++p);
      unsigned char lo = *(++p);
      hi -= new_var;
      lo -= 0x30;
      c = (hi << 7) + (lo & 0x7f);
    }
    else
      if ((D_0032B700 && (c > 0x60)) && (c < 0x7b))
    {
      c -= 0x20;
    }
    D_0032B6EC += ((float) (*((unsigned short *) ((D_0032B6F4 + (c * 8)) + 2)))) * (*((float *) (&D_001E7D2C)));
  }

  float startX = D_0032B6EC;
  float du = 1.0f / ((float) (*((unsigned short *) (D_0032B6F4 + 0x258a))));
  float dv = 1.0f / ((float) (*((unsigned short *) (D_0032B6F4 + 0x258c))));
  min[2] = 1.0f;
  min[3] = 1.0f;
  max[2] = 1.0f;
  max[3] = 1.0f;
  while (p > text)
  {
    unsigned int ch;
    if (((p - 3) >= text) && (p[-3] == 1))
    {
      unsigned char hi = p[-2];
      unsigned char lo = p[-1];
      hi -= 0x30;
      lo -= new_var;
      p -= 3;
      ch = (hi << 7) + (lo & 0x7f);
    }
    else
    {
      ch = *(--p);
      if ((D_0032B700 && (ch > 0x60)) && ((ch + 1) < (0x7b + 1)))
      {
        ch = ch - 0x20;
      }
    }
    float w = (float) (*((unsigned short *) ((D_0032B6F4 + (ch * 8)) + 2)));
    float h = (float) (*((unsigned short *) ((D_0032B6F4 + (ch * 8)) + 4)));
    float s = (float) (*((unsigned short *) ((D_0032B6F4 + (ch * 8)) + 6)));
    float t = (float) (*((unsigned short *) ((D_0032B6F4 + (ch * 8)) + 8)));
    float width = (*((float *) (&D_001E7D2C))) * w;
    D_0032B6EC -= width;
    min[0] = D_0032B6E4 + D_0032B6EC;
    min[1] = D_0032B6F0 + D_0032B6E8;
    max[0] = min[0] + width;
    max[1] = ((*((float *) (&D_001E7D30))) * h) + min[1];
    u[0] = (s + 0.5f) * du;
    u[1] = ((s + w) + 0.5f) * du;
    v[0] = (t + 0.5f) * dv;
    v[1] = ((t + h) + 0.5f) * dv;
    if (D_0032B70C)
    {
      if (ch <= 0xff)
      {
        D_0032B70C(ch, min, max, D_003293DC, u, v);
      }
      else
      {
        D_0032B70C(0x20, min, max, D_003293DC, u, v);
      }
    }
    else
    {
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

void _func_00121AD0(unsigned int p1, unsigned int p2, unsigned int p3, unsigned int p4)
{
    extern unsigned char D_0032F720, D_0032F730;
    extern unsigned int D_0032F714, D_0032F718, D_0032F710, D_0032F71C, D_0032F724;
    void _func_0012F730(...);
    extern float D_0032F740[];

    if (D_0032F720) {
        if (D_0032F714 == D_0032F718)
            return;
        unsigned int base = D_0032F710 + D_0032F71C * D_0032F714;
        D_0032F714++;
        _func_0012F730(base, p1, D_0032F740);
        _func_0012F730(base + 0x10, p2, D_0032F740);
        _func_0012F730(base + 0x20, p3, D_0032F740);
        *(unsigned int *)(base + 0x3c) = p4;
        if (D_0032F714 != D_0032F724)
            return;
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

/* 27 functions from 0x00121DB0 to 0x00122D6E, found by Ghidra. */

extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)

struct V3_ { float x; int y, z; };

/* The eight corners of a box from its half extents: the static _func_00068D10 of
   text_00068AC0.cpp, which its caller here reaches with the same register arguments. */
static __declspec(noinline) void box_corners(float *src, float *dst)
{
  float x = src[0], y = src[1], z = src[2];
  dst[0] = -x; dst[1] = -y; dst[2] = -z;
  dst[3] = x; dst[4] = -y; dst[5] = -z;
  dst[6] = x; dst[7] = y; dst[8] = -z;
  dst[9] = -x; dst[10] = y; dst[11] = -z;
  dst[12] = -x; dst[13] = -y; dst[14] = z;
  dst[15] = x; dst[16] = -y; dst[17] = z;
  dst[18] = x; dst[19] = y; dst[20] = z;
  dst[21] = -x; dst[22] = y; dst[23] = z;
}

/* _func_00121AD0 (still listed in text_00120E20.cpp) was a static of this file: its callers
   here pass the matrix in edi, which the compiler only does for a static it can see. */
static __declspec(noinline) void add_hit_triangle(int a, int b, int c, unsigned int flag, int matrix)
{
  extern unsigned char D_0032F720, D_0032F730;
  extern unsigned int D_0032F714, D_0032F718, D_0032F710, D_0032F71C, D_0032F724;
  void _func_0012F730(...);
  if (D_0032F720) {
    if (D_0032F714 == D_0032F718) return;
    unsigned int triangle = D_0032F710 + D_0032F71C * D_0032F714;
    D_0032F714++;
    _func_0012F730(triangle, a, matrix);
    _func_0012F730(triangle + 0x10, b, matrix);
    _func_0012F730(triangle + 0x20, c, matrix);
    *(unsigned int *)(triangle + 0x3c) = flag;
    if (D_0032F714 != D_0032F724) return;
  }
  D_0032F730 = 1;
}

unsigned char func_00121DB0(short*out,float bias,int *v,float scale){extern float D_001E7D70,D_001E7D74,D_001E7D78,D_001DF668,D_001DF664;int func_001313C0(float);float x=*(float*)((char*)v+0x30),y=*(float*)((char*)v+0x34),z=*(float*)((char*)v+0x38);for(unsigned i=0;i<0x138;i+=12){float q=(z*(*(float*)((char*)&D_001E7D78+i))+y*(*(float*)((char*)&D_001E7D74+i))+x*(*(float*)((char*)&D_001E7D70+i))-bias)*scale;if(q>D_001DF668)return 0;if(q<D_001DF664)q=-32767.0f;*out++=(short)func_001313C0(q);}return 1;}

unsigned char func_00121E60(short*out,float*a,float*b,float scale){extern float D_001E7D70[],D_001E7D74[],D_001E7D78[],D_001DF668,D_001DF664;extern short func_001313C0(float);
 for(unsigned i=0;i<0x138;i+=12){
  float vx=*(float*)((char*)D_001E7D70+i);
  float vy=*(float*)((char*)D_001E7D74+i);
  float vz=*(float*)((char*)D_001E7D78+i);
  float x=vx*a[0]+vy*a[1]+vz*a[2];
  float y=vx*b[0];
  y=vy*b[1]+(y+vz*b[2]);
  float v;
  if(x<y) v=x; else v=y;
  v*=scale;
  if(v>D_001DF668) return 0;
  if(v<D_001DF664) v=-32767.0f;
  *out++=func_001313C0(v);
 }
 return 1;}

void func_00121F20(short *p,int list){extern int D_0032B710[],D_0032F750;unsigned int n,count,j,k;D_0032B710[0]=list;n=0;count=1;for(j=0;j<count;j++){short *d=(short*)D_0032B710[j];for(k=0;k<0x1a;k+=2){if(p[k]>d[k])break;if(p[k+1]>d[k+1]){k++;break;}}if(k==0x1a){if(*(char*)((char*)d+0x34))D_0032B710[n++]=(int)d;else{D_0032B710[count++]=*(int*)((char*)d+0x38);D_0032B710[count++]=*(int*)((char*)d+0x38)+0x40;}}}D_0032F750=n;}

unsigned char _func_00121FC0(int param_1, int param_2, int param_3, float *param_4, int param_5, int param_6, int param_7)
{
    struct Vec {
        float x, y, z;
        void set(const Vec &v) { x = v.x; y = v.y; z = v.z; }
    };
    struct Vec4 { float x, y, z, w; };
    struct Triangle { float corners[3][4]; int unk30[3]; unsigned int flag; };
    struct Strip { unsigned char count, packed; unsigned short indices[1]; };
    struct Node { short bounds[26]; int leaf; Strip *strip; int extra; };
    int _func_0012F810(...); extern unsigned int D_0032F750; char _func_00121E60(...); int _func_00121F20(...);
    extern int D_0032B710[]; int _func_0012B1F0(...); extern char D_0032F720, D_0032F730; char _func_00110A80(...);
    extern int D_0032F74C;
    unsigned char hit = 0;
    Vec4 start, end, limit;
    short bounds[26];
    unsigned short unpacked[128];

    _func_0012F810(&start, param_1, param_7);
    _func_0012F810(&end, param_2, param_7);
    D_0032F750 = 0;
    if (_func_00121E60(bounds, &start, &end, *(int *)(param_3 + 0x10))) {
        _func_00121F20(bounds, *(int *)(param_3 + 4));
    }
    if (D_0032F750 != 0) {
        Vec *verts = *(Vec **)(param_3 + 0xc);
        param_4[0] = end.x;
        param_4[1] = end.y;
        param_4[2] = end.z;
        for (unsigned int i = 0; i < D_0032F750; i++) {
            Node *node = (Node *)D_0032B710[i];
            Strip *strip = node->strip;
            unsigned short *indices;
            unsigned int count = strip->count;
            if (strip->packed) {
                _func_0012B1F0(strip, unpacked);
                indices = unpacked;
            } else {
                indices = strip->indices;
            }
            unsigned short *next = indices;
            for (unsigned int j = 0; j < count; j++) {
                unsigned short s0 = *next++;
                unsigned short s1 = *next++;
                unsigned short s2 = *next++;
                unsigned short flag = *next++;
                if (D_0032F720 != 0) {
                    if (D_0032F730 != 0) {
                        return 1;
                    }
                    if (_func_00110A80(&start, &end, &verts[s0], &verts[s1], &verts[s2], 0, 0)) {
                        add_hit_triangle((int)&verts[s0], (int)&verts[s1], (int)&verts[s2], flag, param_7);
                        hit = 1;
                    }
                } else {
                    limit.x = param_4[0];
                    limit.y = param_4[1];
                    limit.z = param_4[2];
                    if (_func_00110A80(&start, &limit, &verts[s0], &verts[s1], &verts[s2], param_4, param_5)) {
                        Triangle *triangle = (Triangle *)param_6;
                        if (triangle != 0) {
                            ((Vec *)triangle->corners[0])->set(verts[s0]);
                            triangle->corners[0][3] = 1.0f;
                            ((Vec *)triangle->corners[1])->set(verts[s1]);
                            triangle->corners[1][3] = 1.0f;
                            ((Vec *)triangle->corners[2])->set(verts[s2]);
                            triangle->corners[2][3] = 1.0f;
                            triangle->flag = flag;
                        }
                        D_0032F74C = node->extra ? node->extra + j * 0x20 : 0;
                        hit = 1;
                    }
                }
            }
        }
    }
    return hit;
}

unsigned char _func_001222C0(int param_1, int param_2, int param_3, int param_4)
{
    struct Vec { float x, y, z; };
    struct Strip { unsigned char count, packed; unsigned short indices[1]; };
    struct __declspec(align(16)) Matrix { float m[4][4]; };
    int _func_0012F4C0(...); extern unsigned int D_0032F750; char _func_00121DB0(...); int _func_00121F20(...);
    extern int D_0032B710[]; int _func_0012B1F0(...); extern char D_0032F730; char _func_00110E00(...);
    unsigned char hit = 0;
    Matrix matrix;
    short bounds[26];
    unsigned short unpacked[128];

    _func_0012F4C0(&matrix, param_1, param_4);
    D_0032F750 = 0;
    if (_func_00121DB0(bounds, param_3, &matrix, *(int *)(param_2 + 0x10))) {
        _func_00121F20(bounds, *(int *)(param_2 + 4));
    }
    if (D_0032F750 != 0) {
        Vec *verts = *(Vec **)(param_2 + 0xc);
        for (unsigned int i = 0; i < D_0032F750; i++) {
            Strip *strip = *(Strip **)(D_0032B710[i] + 0x38);
            unsigned short *indices;
            unsigned int count = strip->count;
            if (strip->packed) {
                _func_0012B1F0(strip, unpacked);
                indices = unpacked;
            } else {
                indices = strip->indices;
            }
            unsigned short *next = indices;
            for (unsigned int j = 0; j < count; j++) {
                if (D_0032F730 != 0) {
                    return 1;
                }
                unsigned short s0 = *next++;
                unsigned short s1 = *next++;
                unsigned short s2 = *next++;
                unsigned short flag = *next++;
                if (_func_00110E00(matrix.m[3], param_3, &verts[s0], &verts[s1], &verts[s2])) {
                    add_hit_triangle((int)&verts[s0], (int)&verts[s1], (int)&verts[s2], flag, param_4);
                    hit = 1;
                }
            }
        }
    }
    return hit;
}

static __declspec(noinline) void _func_00122470(char *dst, char *src)
{
  float func_0012EB70(void *, void *);
  void func_0012EE00(void *, void *, void *);
  *(int *)(dst + 0xc) = 0;
  *(int *)(dst + 0x1c) = 0;
  *(int *)(dst + 0x2c) = 0;
  *(int *)(dst + 0x30) = *(int *)(src + 0x30);
  *(int *)(dst + 0x34) = *(int *)(src + 0x34);
  *(int *)(dst + 0x38) = *(int *)(src + 0x38);
  *(int *)(dst + 0x3c) = *(int *)(src + 0x3c);
  func_0012EB70(dst + 0x20, src + 0x20);
  func_0012EE00(dst + 0x10, dst + 0x20, src);
  func_0012EB70(dst + 0x10, dst + 0x10);
  func_0012EE00(dst, dst + 0x10, dst + 0x20);
}

unsigned char _func_001224D0(int param_1, float *param_2, int param_3, int param_4)
{
    struct Vec { float x, y, z; };
    struct Strip { unsigned char count, packed; unsigned short indices[1]; };
    struct __declspec(align(16)) Matrix { float m[4][4]; };
    int _func_0012F4C0(...); extern unsigned int D_0032F750; char _func_00121B50(...); int _func_00121F20(...);
    extern int D_0032B710[]; int _func_0012B1F0(...); extern char D_0032F730; char _func_001118C0(...);
    unsigned char hit = 0;
    Matrix matrix;
    Matrix a, b;
    float corners[24];
    short bounds[26];
    unsigned short unpacked[128];

    box_corners(param_2, corners);
    _func_00122470((char *)&b, (char *)param_4);
    _func_00122470((char *)&a, (char *)param_1);
    _func_0012F4C0(&matrix, &a, &b);
    D_0032F750 = 0;
    if (_func_00121B50(bounds, corners, &matrix, *(int *)(param_3 + 0x10))) {
        _func_00121F20(bounds, *(int *)(param_3 + 4));
    }
    if (D_0032F750 != 0) {
        Vec *verts = *(Vec **)(param_3 + 0xc);
        for (unsigned int i = 0; i < D_0032F750; i++) {
            Strip *strip = *(Strip **)(D_0032B710[i] + 0x38);
            unsigned short *indices;
            unsigned int count = strip->count;
            if (strip->packed) {
                _func_0012B1F0(strip, unpacked);
                indices = unpacked;
            } else {
                indices = strip->indices;
            }
            unsigned short *next = indices;
            for (unsigned int j = 0; j < count; j++) {
                if (D_0032F730 != 0) {
                    return 1;
                }
                unsigned short s0 = *next++;
                unsigned short s1 = *next++;
                unsigned short s2 = *next++;
                unsigned short flag = *next++;
                if (_func_001118C0(&matrix, param_2, corners, &verts[s0], &verts[s1], &verts[s2])) {
                    add_hit_triangle((int)&verts[s0], (int)&verts[s1], (int)&verts[s2], flag, param_4);
                    hit = 1;
                }
            }
        }
    }
    return hit;
}

void func_001226B0(char a0) {
    extern char D_0032F754;
    D_0032F754 = a0;
}

char func_001226C0(void) {
    extern char D_0032F754;
    return D_0032F754;
}

int _func_001226D0(const char *name)
{
  extern int D_0032F75C;
  int func_00116A90(int, int, int);
  int func_0011C3B0(...);
  int i;
  i = func_00116A90(0x60, 1, 1);
  func_0011C3B0(&D_0032F75C, i, i);
  strcpy((char *)(i + 0xc), name);
  *(int *)(i + 0x4c) = 0;
  return i;
}

void _func_00122710(int key) { extern unsigned int D_0032F900; extern int D_0032F770[],D_0032F774[]; extern void _func_0013EB10(int*,int*,unsigned); extern void _func_0011C3E0(int); extern void _func_00116FB0(int); unsigned i; for(i=0;i<D_0032F900;i++)if(D_0032F770[i]==key){_func_0013EB10(&D_0032F770[i],&D_0032F774[i],D_0032F900-i);i--;D_0032F900--;} _func_0011C3E0(key);_func_00116FB0(key);}

void _func_00122780(void* p) { extern unsigned int D_0032F904,D_0032F768,D_0032F900; extern int D_0032F76C[],D_0032F770[]; extern int _func_0013B380(unsigned); unsigned n; if(p&&D_0032F904&&D_0032F768<=0){n=_func_0013B380(D_0032F904);if(D_0032F900>0)*(int*)((char*)D_0032F76C[D_0032F900]+0x4c)+=n;D_0032F770[D_0032F900]=(int)p;D_0032F900++;*(int*)((char*)p+0x4c)-=n;}}

void func_001227E0(unsigned int param_1) {
extern unsigned int D_0032F904, D_0032F768, D_0032F900;
extern int *D_0032F770[], *D_0032F76C[];
int func_0013B380(unsigned int);
int eax;
if (!param_1 || !D_0032F904 || D_0032F768 > 0) return;
eax=func_0013B380(D_0032F904);
D_0032F900--;
*(int*)((char*)D_0032F770[D_0032F900]+0x4c) += eax;
if (D_0032F900 > 0) *(int*)((char*)D_0032F76C[D_0032F900]+0x4c) -= eax;
}

int *func_00122830(void)
{
    extern int D_0032F904, D_0032F768;
    extern unsigned int D_0032F900;
    extern int *D_0032F76C[];
    extern int *D_0032F75C;
    extern float D_001D27B8, D_001D29E0, D_001D27B0;
    int func_0013B380(...);
    int *p;
    int t;
    float sum, f;
    if (D_0032F904 == 0) return 0;
    t = func_0013B380(D_0032F904);
    if (++D_0032F768 == 1 && D_0032F900 > 0) {
        D_0032F76C[D_0032F900][0x4c / 4] += t;
    }
    sum = D_001D27B8;
    for (p = D_0032F75C; p != 0; p = (int *)*p) {
        int o = p[2];
        *(float *)(o + 0x50) = (float)*(unsigned int *)(o + 0x4c) * 0.00001f;
        *(unsigned int *)(o + 0x4c) = (*(unsigned int *)(o + 0x4c) * 3) >> 2;
        sum += *(float *)(o + 0x50);
    }
    for (p = D_0032F75C; p != 0; p = (int *)*p) {
        int o = p[2];
        f = 1.0f / sum * *(float *)(o + 0x50);
        *(float *)(o + 0x54) = f;
        *(float *)(o + 0x5c) = (*(float *)(o + 0x5c) * 9.0f + f) * D_001D29E0;
        if (f > *(float *)(o + 0x58)) *(float *)(o + 0x58) = f;
    }
    if (D_0032F904 != 0) {
        t = func_0013B380(D_0032F904);
        if (--D_0032F768 == 0 && D_0032F900 > 0) {
            D_0032F76C[D_0032F900][0x4c / 4] -= t;
        }
    }
    return D_0032F75C;
}

extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
void func_00122940(void)
{
  extern int D_0032F904, D_0032F900, D_0032F768, D_0032F75C, D_0032F760, D_0032F758;
  extern char D_001DF66C[];
  int func_0013B320(int);
  int func_00116A90(int, int, int);
  int func_0011C3B0(...);
  void func_00122780(int);
  int i;
  D_0032F904 = func_0013B320(0x47c35000);
  D_0032F900 = 0;
  D_0032F768 = 0;
  D_0032F75C = 0;
  D_0032F760 = 0;
  i = func_00116A90(0x60, 1, 1);
  func_0011C3B0(&D_0032F75C, i, i);
  strcpy((char *)(i + 0xc), D_001DF66C);
  *(int *)(i + 0x4c) = 0;
  D_0032F758 = i;
  func_00122780(i);
}
void func_001229B0(int a)
{
  extern int D_0032F908;
  extern unsigned int D_003291CC, D_003291D0;
  int func_0010F750(int, int, int);
  char *p = (char *)func_0010F750(a, D_0032F908, 0x110);
  *(float *)(p + 0xe4) = 1.2f;
  *(float *)(p + 0xe8) = (float)D_003291CC * 1.2f / (float)D_003291D0;
  *(float *)(p + 0xec) = 10.0f;
  *(float *)(p + 0xf0) = 1000000.0f;
  *(int *)(p + 0xfc) = 0;
  *(int *)(p + 0xf4) = 0;
  *(int *)(p + 0x100) = 0;
  *(int *)(p + 0xf8) = 0;
  *(int *)(p + 0x108) = 0;
  *(int *)(p + 0x10c) = 0;
}

void func_00122A50(int p,float x,int y){*(float*)(p+0xe4)=x;*(int*)(p+0xe8)=y;}
