#include "common.h"
#include "ghidra.h"

/* 17 functions from 0x00120E20 to 0x00121DAD, found by Ghidra. */
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
struct RenderState215E0 { int fields[21]; };
struct Pair120F40 { int x; };

extern int text_scale_x;
static unsigned char *D_0032B6F4;
static float D_0032B6EC;
extern char text_uppercase;
extern char text_wrap_enabled;
extern int text_wrap_width;
int func_0013FF19(...);
struct Pair_120F40 { int a; int b; };
extern int D_001E7D30;
static __forceinline void Store2_120F40(int a, int b) { text_scale_x = a; D_001E7D30 = b; }

void func_00120F60(int);
void func_00120F70(int);

// Copies the first line of `text` that fits within text_wrap_width into `line`, sets `*width`
// to the width of what was copied, and returns the text after the line (0 at the end of the
// string). A newline ends the line; a space is the break point when a word runs too long.
char *text_wrap_line(char *text, char *line, float *width)
{
    unsigned int length = strlen(text);
    float line_width = 0.0f;
    int last_space = -1;
    float space_width = 0.0f;
    unsigned int i;
    *line = 0;
    for (i = 0; i < length; i++) {
        unsigned char c = text[i];
        unsigned short glyph = c;
        if (c == 10) break;
        if (c == 13) continue;
        if (c == 1) {
            glyph = (unsigned char)(text[i + 2] - 0x30) & 0x7f;
            glyph += (unsigned char)(text[i + 1] - 0x30) << 7;
        } else if (text_uppercase) {
            c = func_0013FF19(c);
            glyph = c;
        }
        if (text_wrap_enabled) {
            if ((float)*(unsigned short *)(D_0032B6F4 + glyph * 8 + 2) + line_width > *(float *)&text_wrap_width) {
                if (last_space >= 0) {
                    line[last_space] = 0;
                    *width = space_width;
                    return text + last_space + 1;
                }
                *width = line_width;
                return text + i;
            }
            if (c == 0x20) {
                last_space = i;
                space_width = line_width;
            }
        }
        if (c == 1) {
            line[i] = c;
            line[i + 1] = text[i + 1];
            line[i + 2] = text[i + 2];
            line[i + 3] = 0;
            i += 2;
        } else {
            line[i] = c;
            line[i + 1] = 0;
        }
        line_width += (float)*(unsigned short *)(D_0032B6F4 + glyph * 8 + 2) * *(float *)&text_scale_x;
    }
    *width = line_width;
    if (i < length) return text + i + 1;
    return 0;
}

/* One vertex of a glyph's quad: its position, on the z = 0 plane. */
static __forceinline void glyph_vertex(float x, float y, float z)
{
    extern float g_vertex_x, g_vertex_y, g_vertex_z;
    void flush_vertex(void);
    flush_vertex();
    g_vertex_x = x;
    g_vertex_y = y;
    g_vertex_z = z;
}

/* A font as loaded from its file: D_0032B6F4 points to the current one. */
struct FontGlyph { unsigned short width, height, u, v; };
struct Font {
    unsigned char first;
    unsigned char lineHeight;
    FontGlyph glyphs[1201];
    unsigned short texWidth;
    unsigned short texHeight;
};
#define FONT ((Font *)D_0032B6F4)

/* Draws a string of text with the current font, one glyph quad per character,
   then leaves the pen position where it started. Byte 1 introduces a two-byte
   character code; with text_uppercase set, lowercase letters are drawn as
   uppercase. The pen is moved left as it goes, so the string is drawn from
   its end back to its start. */
void func_00121140(unsigned char *text)
{
  extern float D_0032B6E4;
  extern float D_0032B6E8;
  extern float D_0032B6F0;
  extern void (*D_0032B70C)(unsigned int, float *, float *, undefined4, float *, float *);
  extern undefined4 D_003293DC;
  extern Font *_D_0032B6F4;
  extern float _D_0032B6EC;
  void func_00137A60(undefined4);
  void func_00137A90(float, float);
  unsigned char *cursor = text;
  unsigned int code;
  float min[4];
  float max[4];
  float u[2];
  float v[2];
  int advance;

  for (code = *cursor; code != 0; code = *(++cursor), _D_0032B6EC += (float)advance * *(float *)&text_scale_x) {
    if (code == 1) {
      unsigned char hi = *(++cursor);
      unsigned char lo = *(++cursor);
      hi -= 0x30;
      lo -= 0x30;
      code = (hi << 7) + (lo & 0x7f);
    } else if (text_uppercase && code > 0x60 && code < 0x7b) {
      code -= 0x20;
    }
    advance = _D_0032B6F4->glyphs[code].width;
  }

  float startX = _D_0032B6EC;
  float du = 1.0f / (float)_D_0032B6F4->texWidth;
  float dv = 1.0f / (float)_D_0032B6F4->texHeight;
  min[2] = 1.0f;
  min[3] = 1.0f;
  max[2] = 1.0f;
  max[3] = 1.0f;
  while (cursor > text) {
    unsigned int glyph;
    if (cursor - 3 >= text && cursor[-3] == 1) {
      unsigned char hi = cursor[-2];
      unsigned int lo;
      if (text_uppercase) { lo = cursor[-1]; hi -= 0x30; lo = (unsigned char)(lo - 0x30) & 0x7f; lo += hi << 7; glyph = lo; cursor -= 3; } else { lo = cursor[-1]; hi -= 0x30; lo = (unsigned char)(lo - 0x30) & 0x7f; lo += hi << 7; glyph = lo; cursor -= 3; }
    } else {
      glyph = *(--cursor);
      if (text_uppercase && glyph > 0x60 && glyph < 0x7b) {
        glyph -= 0x20;
      }
    }
    float glyph_w = (float)_D_0032B6F4->glyphs[glyph].width;
    float glyph_h = (float)_D_0032B6F4->glyphs[glyph].height;
    float tex_u = (float)_D_0032B6F4->glyphs[glyph].u;
    float tex_v = (float)_D_0032B6F4->glyphs[glyph].v;
    float width = *(float *)&text_scale_x * glyph_w;
    _D_0032B6EC -= width;
    min[0] = D_0032B6E4 + _D_0032B6EC;
    min[1] = D_0032B6E8 + D_0032B6F0;
    max[0] = min[0] + width;
    max[1] = *(float *)&D_001E7D30 * glyph_h + min[1];
    u[0] = (tex_u + 0.5f) * du;
    u[1] = (tex_u + glyph_w + 0.5f) * du;
    v[0] = (tex_v + 0.5f) * dv;
    v[1] = (tex_v + glyph_h + 0.5f) * dv;
    if (D_0032B70C) {
      if (glyph <= 0xff) {
        D_0032B70C(glyph, min, max, D_003293DC, u, v);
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

  _D_0032B6EC = startX;
}

extern int D_001E7D34;
/* The height of a line of text: the font's, scaled. */
static __forceinline float line_height(void)
{
    return (*(float *)&D_001E7D34 * *(float *)&D_001E7D30) * D_0032B6F4[1];
}

// Draws a block of text line by line: first a shadow pass offset by D_0032B704/708
// (when set), then the text itself, skipping the first `first` lines. Lines are
// aligned by D_0032B6F8 (0 left, 1 centre, 2 right); the block is centred or
// right-aligned vertically by D_0032B6FC, and the viewport is restored at the end.
void func_001215E0(unsigned int first, char *text)
{
    extern int D_0032B6FC, D_0032B6F8, D_001E7D44;
    extern float D_001E7D3C, D_0032B6E8, D_0032B6E4, D_0032B6EC, D_0032B6F0, D_0032B704, D_0032B708;
    extern RenderState215E0 D_00329388;
    void func_00137060(int *, int *, int *, int *);
    void func_00137090(int, int, int, int);
    void render_apply_material(RenderState215E0 *);
    void func_001378E0(int, int);
    void func_00121140(unsigned char *);
    void end_vertex_batch(void);
    void floor_float_to_int(float);
    int left, top, right, bottom;
    float line_width;
    float start_x, start_y;
    unsigned int line_no;
    char *cur;
    RenderState215E0 state;
    char line[1024];

    func_00137060(&left, &top, &right, &bottom);
    func_00137090((int)D_0032B6E4, (int)D_0032B6E8, (int)*(float *)&text_wrap_width, (int)D_001E7D3C);
    floor_float_to_int(D_001E7D3C / line_height());
    if (D_0032B6FC == 1 || D_0032B6FC == 2) {
        line_no = 0;
        for (cur = text; cur != 0; line_no++) {
            cur = text_wrap_line(cur, line, &line_width);
        }
        if (D_0032B6FC == 1) {
            D_0032B6F0 -= line_height() * (float)line_no * 0.5f;
        } else {
            D_0032B6F0 -= line_height() * (float)line_no;
        }
    }
    start_x = D_0032B6EC;
    start_y = D_0032B6F0;
    if (D_0032B704 != 0.0f || D_0032B708 != 0.0f) {
        state = D_00329388;
        state.fields[10] = 0;
        state.fields[11] = 5;
        line_no = 0;
        render_apply_material(&state);
        func_001378E0(D_001E7D44, 7);
        D_0032B6EC = start_x + D_0032B704;
        D_0032B6F0 = start_y + D_0032B708;
        cur = text;
        while (cur != 0) {
            cur = text_wrap_line(cur, line, &line_width);
            if (D_0032B6F8 == 1) {
                D_0032B6EC = start_x - line_width * 0.5f;
            } else if (D_0032B6F8 == 2) {
                D_0032B6EC = start_x - line_width;
            } else {
                D_0032B6EC = start_x;
            }
            D_0032B6EC += D_0032B704;
            if (line_no >= first) func_00121140((unsigned char *)line);
            if (cur == 0) break;
            line_no++;
            D_0032B6F0 += line_height();
            if (D_0032B6F0 > D_001E7D3C) break;
        }
        end_vertex_batch();
    }
    render_apply_material(&D_00329388);
    func_001378E0(D_001E7D44, 7);
    line_no = 0;
    cur = text;
    D_0032B6EC = start_x;
    D_0032B6F0 = start_y;
    while (cur != 0) {
        cur = text_wrap_line(cur, line, &line_width);
        if (D_0032B6F8 == 1) {
            D_0032B6EC = start_x - line_width * 0.5f;
        } else if (D_0032B6F8 == 2) {
            D_0032B6EC = start_x - line_width;
        } else {
            D_0032B6EC = start_x;
        }
        if (line_no >= first) func_00121140((unsigned char *)line);
        if (cur == 0) break;
        line_no++;
        D_0032B6F0 += line_height();
        if (D_0032B6F0 > D_001E7D3C) break;
    }
    end_vertex_batch();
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
   next=text_wrap_line(next,word,&current);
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
    p = text_wrap_line(p, word, &w);
    if (p == 0 && word[0] == 0) break;
    n++;
  } while (p != 0);
  return (*(float*)&D_001E7D34**(float*)&D_001E7D30)*D_0032B6F4[1]*(float)n;
}

static __declspec(noinline) void _func_00121AD0(int a, int b, int c, unsigned int flag, int matrix)
{
    extern unsigned char D_0032F720, D_0032F730;
    extern unsigned int D_0032F714, D_0032F718, D_0032F710, D_0032F71C, D_0032F724;
    void vec3_local_to_world(...);
    if (D_0032F720) {
        if (D_0032F714 == D_0032F718) return;
        unsigned int triangle = D_0032F710 + D_0032F71C * D_0032F714;
        D_0032F714++;
        vec3_local_to_world(triangle, a, matrix);
        vec3_local_to_world(triangle + 0x10, b, matrix);
        vec3_local_to_world(triangle + 0x20, c, matrix);
        *(unsigned int *)(triangle + 0x3c) = flag;
        if (D_0032F714 != D_0032F724) return;
    }
    D_0032F730 = 1;
}

/* Transforms the 8 corners of a box (3 floats each, from `corners`) and, for each of the 52
   vertices in D_001E7D70, writes the scaled minimum dot product with the transformed corners
   as a short into `coords`. Returns 0 if a value is above the upper limit, else 1. */
char func_00121B50(short *coords, float *corners, int matrixSet, float scale)
{
  extern float D_001E7D70[], D_001DF668, D_001DF664;
  int vec3_local_to_world(float *, float *, int);
  short floor_float_to_int(float);
  float m[8][4];
  float minDot, dot;
  int i;
  unsigned int off;
  for (i = 0; i < 8; i++) {
    vec3_local_to_world(m[i], corners, matrixSet);
    corners += 3;
  }
  for (off = 0; off < 0x138; off += 12) {
    float x = *(float *)((char *)D_001E7D70 + off);
    float y = *(float *)((char *)D_001E7D70 + off + 4);
    float z = *(float *)((char *)D_001E7D70 + off + 8);
    minDot = 3.402823466e+38f;
    for (i = 0; i < 8; i++) {
      dot = m[i][2] * z + m[i][1] * y + m[i][0] * x;
      if (dot < minDot) minDot = dot;
    }
    minDot = minDot * scale;
    if (minDot > D_001DF668) return 0;
    if (minDot < D_001DF664) minDot = -32767.0f;
    *coords = floor_float_to_int(minDot);
    coords++;
  }
  return 1;
}

extern int text_scale_x;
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

/* The callers below pass _func_00121AD0 its matrix in edi, as the compiler does for a static. */
#define add_hit_triangle _func_00121AD0

unsigned char func_00121DB0(short*out,float bias,int *v,float scale){extern float D_001E7D70,D_001E7D74,D_001E7D78,D_001DF668,D_001DF664;int floor_float_to_int(float);float x=*(float*)((char*)v+0x30),y=*(float*)((char*)v+0x34),z=*(float*)((char*)v+0x38);for(unsigned i=0;i<0x138;i+=12){float q=(z*(*(float*)((char*)&D_001E7D78+i))+y*(*(float*)((char*)&D_001E7D74+i))+x*(*(float*)((char*)&D_001E7D70+i))-bias)*scale;if(q>D_001DF668)return 0;if(q<D_001DF664)q=-32767.0f;*out++=(short)floor_float_to_int(q);}return 1;}

unsigned char func_00121E60(short*out,float*a,float*b,float scale){extern float D_001E7D70[],D_001E7D74[],D_001E7D78[],D_001DF668,D_001DF664;extern short floor_float_to_int(float);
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
  *out++=floor_float_to_int(v);
 }
 return 1;}

void func_00121F20(short *p,int list){extern int g_hit_strips[],g_hit_strip_count;unsigned int n,count,j,k;g_hit_strips[0]=list;n=0;count=1;for(j=0;j<count;j++){short *d=(short*)g_hit_strips[j];for(k=0;k<0x1a;k+=2){if(p[k]>d[k])break;if(p[k+1]>d[k+1]){k++;break;}}if(k==0x1a){if(*(char*)((char*)d+0x34))g_hit_strips[n++]=(int)d;else{g_hit_strips[count++]=*(int*)((char*)d+0x38);g_hit_strips[count++]=*(int*)((char*)d+0x38)+0x40;}}}g_hit_strip_count=n;}

// Sweeps the segment from_pos -> to_pos through a collision tree: visits the nodes the segment's
// box touches and tests each strip's triangles against it. In one mode a hit is reported through
// hit_tri and ctx; in the other, hit_pos is moved to the impact point and the triangle is copied
// to hit_tri. Returns whether anything was hit.
unsigned char collide_segment_tree(int from_pos, int to_pos, int tree, float *hit_pos, int radius, int hit_tri, int ctx)
{
    struct Vec {
        float x, y, z;
        void set(const Vec &v) { x = v.x; y = v.y; z = v.z; }
    };
    struct Vec4 { float x, y, z, w; };
    struct Triangle { float corners[3][4]; int unk30[3]; unsigned int flag; };
    struct Strip { unsigned char count, packed; unsigned short indices[1]; };
    struct Node { short bounds[26]; int leaf; Strip *strip; int extra; };
    int vec3_world_to_local(...); extern unsigned int g_hit_strip_count; char _func_00121E60(...); int _func_00121F20(...);
    extern int g_hit_strips[]; int _func_0012B1F0(...); extern char D_0032F720, D_0032F730; char _func_00110A80(...);
    extern int D_0032F74C;
    unsigned char hit = 0;
    Vec4 start, end, limit;
    short bounds[26];
    unsigned short unpacked[128];

    vec3_world_to_local(&start, from_pos, ctx);
    vec3_world_to_local(&end, to_pos, ctx);
    g_hit_strip_count = 0;
    if (_func_00121E60(bounds, &start, &end, *(int *)(tree + 0x10))) {
        _func_00121F20(bounds, *(int *)(tree + 4));
    }
    if (g_hit_strip_count != 0) {
        Vec *verts = *(Vec **)(tree + 0xc);
        hit_pos[0] = end.x;
        hit_pos[1] = end.y;
        hit_pos[2] = end.z;
        for (unsigned int i = 0; i < g_hit_strip_count; i++) {
            Node *node = (Node *)g_hit_strips[i];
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
                        add_hit_triangle((int)&verts[s0], (int)&verts[s1], (int)&verts[s2], flag, ctx);
                        hit = 1;
                    }
                } else {
                    limit.x = hit_pos[0];
                    limit.y = hit_pos[1];
                    limit.z = hit_pos[2];
                    if (_func_00110A80(&start, &limit, &verts[s0], &verts[s1], &verts[s2], hit_pos, radius)) {
                        Triangle *triangle = (Triangle *)hit_tri;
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

// Tests a mesh against an axis-aligned box: gathers the strips whose bounds meet the box,
// then tests each triangle of those strips against it and records the hits. Returns 1 when
// any triangle hit, or early when D_0032F730 (the abort flag) is set.
unsigned char _func_001222C0(int param_1, int param_2, int param_3, int param_4)
{
    struct Vec { float x, y, z; };
    struct Strip { unsigned char count, packed; unsigned short indices[1]; };
    struct __declspec(align(16)) Matrix { float m[4][4]; };
    int _func_0012F4C0(...); extern unsigned int g_hit_strip_count; char _func_00121DB0(...); int _func_00121F20(...);
    extern int g_hit_strips[]; int _func_0012B1F0(...); extern char D_0032F730; char triangle_intersects_box(...);
    unsigned char any_hit = 0;
    Matrix box_xform;
    short bounds[26];
    unsigned short unpacked[128];

    _func_0012F4C0(&box_xform, param_1, param_4);
    g_hit_strip_count = 0;
    if (_func_00121DB0(bounds, param_3, &box_xform, *(int *)(param_2 + 0x10))) {
        _func_00121F20(bounds, *(int *)(param_2 + 4));
    }
    if (g_hit_strip_count != 0) {
        Vec *verts = *(Vec **)(param_2 + 0xc);
        for (unsigned int i = 0; i < g_hit_strip_count; i++) {
            Strip *strip = *(Strip **)(g_hit_strips[i] + 0x38);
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
                if (triangle_intersects_box(box_xform.m[3], param_3, &verts[s0], &verts[s1], &verts[s2])) {
                    add_hit_triangle((int)&verts[s0], (int)&verts[s1], (int)&verts[s2], flag, param_4);
                    any_hit = 1;
                }
            }
        }
    }
    return any_hit;
}

static __declspec(noinline) void _func_00122470(char *dst, char *src)
{
  float Vec3Normalize(void *, void *);
  void vec3_cross(void *, void *, void *);
  *(int *)(dst + 0xc) = 0;
  *(int *)(dst + 0x1c) = 0;
  *(int *)(dst + 0x2c) = 0;
  *(int *)(dst + 0x30) = *(int *)(src + 0x30);
  *(int *)(dst + 0x34) = *(int *)(src + 0x34);
  *(int *)(dst + 0x38) = *(int *)(src + 0x38);
  *(int *)(dst + 0x3c) = *(int *)(src + 0x3c);
  Vec3Normalize(dst + 0x20, src + 0x20);
  vec3_cross(dst + 0x10, dst + 0x20, src);
  Vec3Normalize(dst + 0x10, dst + 0x10);
  vec3_cross(dst, dst + 0x10, dst + 0x20);
}

// Box against mesh test: copies both transforms, moves the box into the mesh's
// space and collects the mesh's triangles it touches. Each hit triangle is
// recorded with add_hit_triangle. Returns 1 if any triangle was hit (or the
// test was stopped early by the D_0032F730 flag).
unsigned char _func_001224D0(int xform, float *box, int mesh, int other_xform)
{
    struct Vec { float x, y, z; };
    struct Strip { unsigned char count, packed; unsigned short indices[1]; };
    struct __declspec(align(16)) Matrix { float m[4][4]; };
    int _func_0012F4C0(...); extern unsigned int g_hit_strip_count; char _func_00121B50(...); int _func_00121F20(...);
    extern int g_hit_strips[]; int _func_0012B1F0(...); extern char D_0032F730; char _func_001118C0(...);
    unsigned char hit = 0;
    Matrix matrix;
    Matrix copy_a, copy_b;
    float corners[24];
    short bounds[26];
    unsigned short unpacked[128];

    box_corners(box, corners);
    _func_00122470((char *)&copy_b, (char *)other_xform);
    _func_00122470((char *)&copy_a, (char *)xform);
    _func_0012F4C0(&matrix, &copy_a, &copy_b);
    g_hit_strip_count = 0;
    if (_func_00121B50(bounds, corners, &matrix, *(int *)(mesh + 0x10))) {
        _func_00121F20(bounds, *(int *)(mesh + 4));
    }
    if (g_hit_strip_count != 0) {
        Vec *verts = *(Vec **)(mesh + 0xc);
        for (unsigned int i = 0; i < g_hit_strip_count; i++) {
            Strip *strip = *(Strip **)(g_hit_strips[i] + 0x38);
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
                if (_func_001118C0(&matrix, box, corners, &verts[s0], &verts[s1], &verts[s2])) {
                    add_hit_triangle((int)&verts[s0], (int)&verts[s1], (int)&verts[s2], flag, other_xform);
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
  int list_push_front(...);
  int i;
  i = func_00116A90(0x60, 1, 1);
  list_push_front(&D_0032F75C, i, i);
  strcpy((char *)(i + 0xc), name);
  *(int *)(i + 0x4c) = 0;
  return i;
}

void _func_00122710(int key) { extern unsigned int D_0032F900; extern int D_0032F770[],D_0032F774[]; extern void _func_0013EB10(int*,int*,unsigned); extern void _func_0011C3E0(int); extern void heap_free(int); unsigned i; for(i=0;i<D_0032F900;i++)if(D_0032F770[i]==key){_func_0013EB10(&D_0032F770[i],&D_0032F774[i],D_0032F900-i);i--;D_0032F900--;} _func_0011C3E0(key);heap_free(key);}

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
    extern float float_0_0, float_0_1, float_1_0;
    int func_0013B380(...);
    int *p;
    int t;
    float sum, f;
    if (D_0032F904 == 0) return 0;
    t = func_0013B380(D_0032F904);
    if (++D_0032F768 == 1 && D_0032F900 > 0) {
        D_0032F76C[D_0032F900][0x4c / 4] += t;
    }
    sum = float_0_0;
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
        *(float *)(o + 0x5c) = (*(float *)(o + 0x5c) * 9.0f + f) * float_0_1;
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
  int list_push_front(...);
  void func_00122780(int);
  int i;
  D_0032F904 = func_0013B320(0x47c35000);
  D_0032F900 = 0;
  D_0032F768 = 0;
  D_0032F75C = 0;
  D_0032F760 = 0;
  i = func_00116A90(0x60, 1, 1);
  list_push_front(&D_0032F75C, i, i);
  strcpy((char *)(i + 0xc), D_001DF66C);
  *(int *)(i + 0x4c) = 0;
  D_0032F758 = i;
  func_00122780(i);
}
void camera_create(int a)
{
  extern int D_0032F908;
  extern unsigned int D_003291CC, D_003291D0;
  int object_create(int, int, int);
  char *p = (char *)object_create(a, D_0032F908, 0x110);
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
