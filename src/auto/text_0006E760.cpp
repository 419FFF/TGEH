/* 25 functions from 0x0006E760 to 0x0006F6B2, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
static undefined4 D_002FA058;
struct Bitmap6EA30 { unsigned int *data; unsigned int size; };

void func_0006E760(void)
{
    extern float D_002FA008;
    void render_disable_lights(void);
    void render_apply_material(int *);
    void draw_screen_quad(int, int, float, float, float *, float *, float *, float);
    void func_000688D0(void);
    float scale[2];
    float pos[2];
    float color[4];
    int state[21];
    float f;
    pos[0] = 0.0f;
    pos[1] = 0.0f;
    scale[0] = 1.0f;
    scale[1] = 1.0f;
    render_disable_lights();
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
    render_apply_material(state);
    f = D_002FA008;
    if (D_002FA008 < 0.0f)
        f = 0.0f;
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f - f;
    if (color[3] < 0.0f)
        color[3] = 0.0f;
    draw_screen_quad(0, 0, 640.0f, 480.0f, pos, scale, color, 1.0f);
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

int func_0006E890(void) { extern float D_002FA010,D_002FA008,float_0_0; if(D_002FA010>float_0_0 || D_002FA008>float_0_0) return 1; return 0; }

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
                unsigned int mask = 0xffffffffu >> (0x20 - n);
                unsigned long long cur = ((unsigned long long)p[1] << 32) | p[0];
                for (j = 0; j < 0x20; j++) {
                    if ((((unsigned long long)mask << j) & cur) == 0) {
                        *out = i * 0x20 + j;
                        return true;
                    }
                }
            }
            i++;
            p++;
        } while (i < words);
    }
    {
        unsigned int *q = (unsigned int *)((char *)bm->data + i * 4);
        if (*q != 0xffffffff) {
            unsigned int mask = 0xffffffffu >> (0x20 - n);
            unsigned long long cur = ((unsigned long long)q[1] << 32) | q[0];
            for (j = 0; j < 0x20; j++) {
                if (((mask << j) & cur) == 0) {
                    *out = i * 0x20 + j;
                    return true;
                }
            }
        }
    }
    return false;
}

void func_0006EB40(undefined4 *param_1)
{
  int heap_free(...);
  heap_free(*param_1);
  heap_free(param_1);
  return;
}

int _func_00116A90(...);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void *_func_0006EB60(unsigned int n){unsigned int *p=(unsigned int*)_func_00116A90(8,1,1);p[1]=(n+31)>>3;void*d=(void*)_func_00116A90(p[1],1,1);p[0]=(unsigned int)d;memset(d,0,p[1]);return p;}
void func_0006EBB0(void) { extern int D_002FA024,D_002FA014,D_002FA018,D_002FA01C; extern const char D_001D57EC,D_001D57E0; int find_object_by_name(const char*); int object_get_property(int,const char*,int); int p; p=find_object_by_name(&D_001D57EC); D_002FA024=p; if(p) { D_002FA014=0; D_002FA018=0x3f800000; D_002FA01C=*(int*)object_get_property(p,&D_001D57E0,1); } }

void func_0006EC00(int a0) {
    extern int g_time;
    extern int D_002FA020;
    extern int D_002FA014;
    D_002FA020 = g_time;
    D_002FA014 = a0;
}

void func_0006EC20(float x) { extern float D_002FA014; extern int D_002FA020,g_time; double d = -(double)x; int t = g_time; D_002FA020 = t; D_002FA014 = (float)d; }

void func_0006EC40(void)
{
    extern float D_002FA014, D_002FA018, D_002FA01C, D_002FA020, g_time;
    extern int D_002FA024;
    struct S9 { float f[9]; };
    int func_0011F8D0(...);
    if (D_002FA014 != 0.0f) {
        D_002FA018 += (g_time - D_002FA020) / D_002FA014;
        if (D_002FA018 < 0.0f) {
            D_002FA018 = 0.0f;
            if (D_002FA014 < 0.0f)
                D_002FA014 = 0.0f;
        } else if (D_002FA018 > 1.0f) {
            D_002FA018 = 1.0f;
            if (D_002FA014 > 0.0f)
                D_002FA014 = 0.0f;
        }
        D_002FA020 = g_time;
        int obj = *(int *)(D_002FA024 + 0x2c);
        S9 local = *(S9 *)(obj + 0xe4);
        local.f[6] = D_002FA01C * D_002FA018;
        func_0011F8D0(obj, &local);
    }
}

// Draws one textured quad around a centre point, rotated by the angle table entry for angle_index, as two triangles of
// six vertices. Corners are offset by the global inset on the two bits of angle_index.
void func_0006ED30(unsigned int angle_index, float *rect_min, float *rect_max, int texture_state, int *u_index, int *v_index)
{
  extern float D_002FA050, D_001E3CD4, D_001D28E0, D_002FA028[];
  extern float g_vertex_x, g_vertex_y, g_vertex_z;
  int flush_vertex(...);
  int func_00137A60(...);
  int func_00137A90(...);
  float corners[4][2];
  float cx, cy, rot;
  float half_w = (rect_max[0] - rect_min[0]) * 0.5f;
  float half_h = (rect_max[1] - rect_min[1]) * 0.5f;
  cx = half_w + rect_min[0];
  rot = D_001E3CD4 * half_h;
  rot *= D_001D28E0;
  cy = rot * D_002FA028[(angle_index * 3) & 7] + (half_h + rect_min[1]);
  cx += (!(angle_index & 1) ? -1.0f : 1.0f) * D_002FA050;
  cy += (!(angle_index & 2) ? -1.0f : 1.0f) * D_002FA050;
  corners[0][0] = cx - half_w; corners[0][1] = cy - half_h;
  corners[1][0] = cx - half_w; corners[1][1] = cy + half_h;
  corners[2][0] = cx + half_w; corners[2][1] = cy + half_h;
  corners[3][0] = cx + half_w; corners[3][1] = cy - half_h;
  flush_vertex();
  g_vertex_x = corners[0][0]; g_vertex_y = corners[0][1]; g_vertex_z = 0.0f;
  func_00137A60(texture_state);
  func_00137A90(u_index[0], v_index[0]);
  flush_vertex();
  g_vertex_x = corners[1][0]; g_vertex_y = corners[1][1]; g_vertex_z = 0.0f;
  func_00137A60(texture_state);
  func_00137A90(u_index[0], v_index[1]);
  flush_vertex();
  g_vertex_x = corners[2][0]; g_vertex_y = corners[2][1]; g_vertex_z = 0.0f;
  func_00137A60(texture_state);
  func_00137A90(u_index[1], v_index[1]);
  flush_vertex();
  g_vertex_x = corners[2][0]; g_vertex_y = corners[2][1]; g_vertex_z = 0.0f;
  func_00137A60(texture_state);
  func_00137A90(u_index[1], v_index[1]);
  flush_vertex();
  g_vertex_x = corners[3][0]; g_vertex_y = corners[3][1]; g_vertex_z = 0.0f;
  func_00137A60(texture_state);
  func_00137A90(u_index[1], v_index[0]);
  flush_vertex();
  g_vertex_x = corners[0][0]; g_vertex_y = corners[0][1]; g_vertex_z = 0.0f;
  func_00137A60(texture_state);
  func_00137A90(u_index[0], v_index[0]);
}

// Draws a quad around the segment from `start` to `end`, 30% wider than the segment and
// rotated by the table angle for `phase` (wobbling 7.5 units vertically), in `color`, with
// texture coordinates taken from u and v.
void func_0006EF70(char phase, float *start, float *end, int color, int *u, int *v)
{
  extern float D_002FA028[];
  extern float g_vertex_x, g_vertex_y, g_vertex_z;
  int flush_vertex(...);
  int func_00137A60(...);
  int func_00137A90(...);
  void sincos_f(float, float *, float *);
  float p[4][2];
  float dx = (end[0] - start[0]) * 0.5f;
  float dy = (end[1] - start[1]) * 0.5f;
  float cx = dx + start[0];
  float cy = dy + start[1];
  float hx = dx * 1.3f;
  float hy = dy * 1.3f;
  float s, c;
  sincos_f(D_002FA028[phase & 7] + 3.14159274f, &s, &c);
  float a = s * hx;
  float b = c * hx;
  s *= hy;
  c *= hy;
  cy += D_002FA028[(phase + 3) & 7] * 7.5f;
  p[0][0] = cx - a - b;
  p[0][1] = cy - s + c;
  p[1][0] = cx - a + b;
  p[1][1] = s + c + cy;
  p[2][0] = a + b + cx;
  p[2][1] = cy + s - c;
  p[3][0] = cx + a - b;
  p[3][1] = cy - s - c;
  flush_vertex();
  g_vertex_x = p[0][0]; g_vertex_y = p[0][1]; g_vertex_z = 0.0f;
  func_00137A60(color);
  func_00137A90(u[1], v[0]);
  flush_vertex();
  g_vertex_x = p[1][0]; g_vertex_y = p[1][1]; g_vertex_z = 0.0f;
  func_00137A60(color);
  func_00137A90(u[0], v[0]);
  flush_vertex();
  g_vertex_x = p[2][0]; g_vertex_y = p[2][1]; g_vertex_z = 0.0f;
  func_00137A60(color);
  func_00137A90(u[0], v[1]);
  flush_vertex();
  g_vertex_x = p[2][0]; g_vertex_y = p[2][1]; g_vertex_z = 0.0f;
  func_00137A60(color);
  func_00137A90(u[0], v[1]);
  flush_vertex();
  g_vertex_x = p[3][0]; g_vertex_y = p[3][1]; g_vertex_z = 0.0f;
  func_00137A60(color);
  func_00137A90(u[1], v[1]);
  flush_vertex();
  g_vertex_x = p[0][0]; g_vertex_y = p[0][1]; g_vertex_z = 0.0f;
  func_00137A60(color);
  func_00137A90(u[1], v[0]);
}

/*
 * Draws a quad around the rectangle from corner a to corner b, grown outwards (D_002FA028 widens it in x,
 * and y gets a little more), as two triangles through the immediate vertex path. Each corner takes its
 * texture coordinate from the pair of indices in u and v; state is set once for the whole quad.
 */
void func_0006F1F0(int unused, float *a, float *b, int state, int *u, int *v)
{
  extern float D_002FA028;
  extern float g_vertex_x, g_vertex_y, g_vertex_z;
  int flush_vertex(...);
  int func_00137A60(...);
  int func_00137A90(...);
  float corners[4][2];
  float cx, cy;
  float dx = (b[0] - a[0]) * 0.5f;
  float dy = (b[1] - a[1]) * 0.5f;
  cx = dx + a[0];
  cy = dy + a[1];
  dx *= D_002FA028 * 0.5f + 1.0f;
  dy *= D_002FA028 * 0.5f + 1.3f;
  corners[0][0] = cx - dx; corners[0][1] = cy - dy;
  corners[1][0] = cx - dx; corners[1][1] = cy + dy;
  corners[2][0] = cx + dx; corners[2][1] = cy + dy;
  corners[3][0] = cx + dx; corners[3][1] = cy - dy;
  flush_vertex();
  g_vertex_x = corners[0][0]; g_vertex_y = corners[0][1]; g_vertex_z = 0.0f;
  func_00137A60(state);
  func_00137A90(u[0], v[0]);
  flush_vertex();
  g_vertex_x = corners[1][0]; g_vertex_y = corners[1][1]; g_vertex_z = 0.0f;
  func_00137A60(state);
  func_00137A90(u[0], v[1]);
  flush_vertex();
  g_vertex_x = corners[2][0]; g_vertex_y = corners[2][1]; g_vertex_z = 0.0f;
  func_00137A60(state);
  func_00137A90(u[1], v[1]);
  flush_vertex();
  g_vertex_x = corners[2][0]; g_vertex_y = corners[2][1]; g_vertex_z = 0.0f;
  func_00137A60(state);
  func_00137A90(u[1], v[1]);
  flush_vertex();
  g_vertex_x = corners[3][0]; g_vertex_y = corners[3][1]; g_vertex_z = 0.0f;
  func_00137A60(state);
  func_00137A90(u[1], v[0]);
  flush_vertex();
  g_vertex_x = corners[0][0]; g_vertex_y = corners[0][1]; g_vertex_z = 0.0f;
  func_00137A60(state);
  func_00137A90(u[0], v[0]);
}

#pragma optimize("t", off)
#pragma optimize("y", on)
void _func_0006F3F0(void){extern volatile int _D_001E3CD0,_D_002FA048,_D_002FA04C;_D_001E3CD0=1;_D_002FA048=0;_D_002FA04C=0;}
#pragma optimize("", on)
void func_0006F410(void)
{
  extern int D_001E3CD0;
  extern float g_time;
  extern float D_002FA048;
  extern float D_002FA04C;
  extern float D_002FA028[8];
  float Sin(float);
  unsigned int i;
  if (D_001E3CD0)
  {
    D_001E3CD0 = 0;
  }
  else
  {
    float f = (g_time - D_002FA048) * 10.0f;
    if (f > 1.0f)
    {
      f = 1.0f;
    }
    D_002FA04C += f;
  }
  D_002FA048 = g_time;
  if (D_002FA04C > 6.28318548f)
  {
    D_002FA04C -= 6.28318548f;
  }
  for (i = 0; i < 8; i++)
  {
    D_002FA028[i] = Sin(i * 0.785398185f + D_002FA04C) * 0.2f;
  }
}

void func_0006F4D0(unsigned int p) { extern int D_0032B70C; void func_0006EF70(void); void func_0006F1F0(void); void func_0006ED30(void); switch(p) { case 0: D_0032B70C=0; return; case 1: D_0032B70C=(int)func_0006EF70; return; case 2: D_0032B70C=(int)func_0006F1F0; return; case 3: D_0032B70C=(int)func_0006ED30; return; } }

#pragma optimize("t", off)
#pragma optimize("y", on)
