/* 12 functions from 0x00096F70 to 0x000978F6, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct MeshObj { char pad0[0xf4]; struct MeshData *mesh; int vbuf; int *ibuf; int h1; int h2; int total; char pad1[0xc]; int val; };
extern "C" void (__stdcall *__imp__RtlEnterCriticalSection)(void *);
extern "C" void (__stdcall *__imp__RtlLeaveCriticalSection)(void *);
struct MeshEntry { int pad0[8]; unsigned short *indices; unsigned int count; int pad1[2]; };
struct MeshData { MeshEntry *entries; int pad0; unsigned int entryCount; unsigned int vertCount; int pad1; int *verts; };

float func_00097180(void) {
    extern float float_0_0;
    return float_0_0;
}

void _func_00097190(void)
{
  extern float D_00307C98, D_001D7230, float_1_0, D_00307C9C, D_001D333C, float_0_0, D_00307CA0, D_00307CA4, g_time;
  if ((D_00307C98 += 0.00249999994f) > float_1_0) {
    D_00307C98 = (double)D_00307C98 - float_1_0;
  }
  if ((D_00307C9C += 0.00100000005f) > float_1_0) {
    D_00307C9C = (double)D_00307C9C - float_1_0;
  }
  if (D_00307CA0 >= float_0_0) {
    D_00307CA4 = (double)g_time - D_00307CA0;
    *(int *)&D_00307CA0 = *(int *)&g_time;
    return;
  }
  *(int *)&D_00307CA4 = 0;
  *(int *)&D_00307CA0 = *(int *)&g_time;
}

void func_00097240(undefined4 param_1)
{
  extern undefined4 D_00307C78;
  extern undefined D_00307C18;
  if (D_00307C78 < 0xf) {
    *(undefined4 *)(((undefined *)&D_00307C18) + D_00307C78 * 4) = param_1;
    D_00307C78 = D_00307C78 + 1;
  }
  return;
}

void func_00097260(int param_1)
{
  int __stdcall func_0014CD60(int, int, int);
  int __stdcall d3d_set_vertex_shader(int);
  int __stdcall func_0014BD70(int, int);
  int __stdcall d3d_draw_indexed_vertices(int, int, int);
  extern undefined4 D_00159EE4;
  func_0014CD60((int)(0), (int)(*(undefined4 *)(param_1 + 0xf8)), (int)(0x10));
  d3d_set_vertex_shader((int)(0x42));
  func_0014BD70((int)(*(undefined4 *)(param_1 + 0xfc)), (int)(0));
  d3d_draw_indexed_vertices((int)(5), (int)((*(int *)(param_1 + 0x108) / 3) * 3), (int)(D_00159EE4));
  return;
}

void __stdcall func_000972C0(char *p, int step, int count, void (MeshObj::*fn)()) { while (--count >= 0) { (((MeshObj *)p)->*fn)(); p += step; } }

extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)
/* Builds the plasma texture for every mip level of a width x height texture (D_00307C74):
   each level gets a sine-wave pattern, faded by level, and is copied into the locked surface. */
__declspec(noinline) static void make_plasma_texture(int width, int height)
{
  struct LockedRect
  {
    int pitch;
    void *bits;
  };
  struct SurfaceDesc
  {
    int format;
    int type;
    int usage;
    int size;
    int multiSample;
    unsigned int width;
    unsigned int height;
  };
  struct Pixel
  {
    unsigned char b;
    unsigned char g;
    unsigned char r;
    unsigned char a;
  };
  extern int D_00307C74;
  int __stdcall func_0014E270(int, int, int, int, int, int, int);
  unsigned int __stdcall func_0014E320(int);
  int __stdcall func_0014E340(int, unsigned int);
  void __stdcall func_0014E250(int, LockedRect *, void *, int);
  void __stdcall func_0014E230(int, SurfaceDesc *);
  int func_00116A90(int, int, int);
  int __stdcall func_00165153(int);
  void __stdcall func_00165A09(void *, int, void *, void *, int, int, void *, int);
  void heap_free(void *);
  void __stdcall func_0014DF80(int);
  int surface;
  LockedRect locked;
  SurfaceDesc desc;
  float fade;
  unsigned int level;
  D_00307C74 = func_0014E270(width, height, 1, 6, 0, 6, 3);
  for (level = 0; level < func_0014E320(D_00307C74); level++)
  {
    surface = func_0014E340(D_00307C74, level);
    func_0014E250(surface, &locked, 0, 0);
    func_0014E230(surface, &desc);
    Pixel *pixels = (Pixel *) func_00116A90(((desc.width * desc.height) * 32) >> 3, 1, 1);
    for (unsigned int x = 0; x < desc.width; x++)
    {
      for (unsigned int y = 0; y < desc.height; y++)
      {
        float fx = (((float) x) / ((float) (desc.width - 1))) - 0.5f;
        float fy = (((float) y) / ((float) (desc.height - 1))) - 0.5f;
        switch (level)
        {
          case 0:
            fade = 1.0f;
            break;

          case 1:
            fade = 0.8f;
            break;

          case 2:
 do { fade = 0.6f; } while (0);
            break;

          case 3:
            fade = 0.4f;
            break;

          case 4:
            fade = 0.2f;
            break;

          case 5:
            fade = 0.0f;
            break;

        }

        float angleX = fx * 6.2831855f;
        float angleY = fy * 6.2831855f;
        float wave1 = (float) sin(6.0f * angleY);
        float wave2 = (float) sin(angleX * 6.0f);
        pixels[(y * desc.width) + x].b = 0xff;
        pixels[(y * desc.width) + x].g = (char) (fade * ((char) ((((((char) (((float) sin(angleY)) * 32.0f)) - ((char) (((float) sin(angleX)) * (-32.0f)))) - ((char) (((float) sin(angleX * 11.0f)) * (-32.0f)))) - ((char) (wave2 * (-16.0f)))) - ((char) (wave1 * (-32.0f))))));
        pixels[(y * desc.width) + x].r = (char) (fade * ((char) ((((char) (wave2 * 32.0f)) - ((char) (((float) sin(angleY * 11.0f)) * (-32.0f)))) - ((char) (wave1 * (-16.0f))))));
        pixels[(y * desc.width) + x].a = 0xff;
      }

    }

    if (func_00165153(6))
    {
      func_00165A09(pixels, 0, 0, locked.bits, desc.width, desc.height, 0, 4);
    }
    heap_free(pixels);
  }

  func_0014DF80(surface);
}
void func_00097600(void){void __stdcall func_0014D2D0(int,int);extern char D_00307C90;__declspec(align(8)) unsigned int a[60];for(int i=0;i<60;i++)a[i]=0;a[55]=0;a[56]=0;a[42]=0;a[45]=0xc0;a[26]=0xc0;a[54]=0xc1;a[53]=1;a[34]=0x9200000;a[0]=0x30200000;a[8]=0xc0c00;a[9]=0x1c00;func_0014D2D0((int)a,(int)&D_00307C90);}

extern float D_00307C98,D_001D7230,float_1_0,D_00307C9C,D_001D333C,D_00307CA0,float_0_0,g_time,D_00307CA4;
void __stdcall func_0014D2D0(int,int);
extern char D_00307C90;
extern char D_00307C84;
void func_00097690(void){void __stdcall func_0014D2D0(int,int);extern char D_00307C84;__declspec(align(8)) unsigned int a[60];for(int i=0;i<60;i++)a[i]=0;a[55]=0;a[56]=0;a[42]=0;a[46]=0xc00;a[8]=0xc00;a[54]=0x842;a[57]=0xffffff20;a[58]=0xfffffff1;a[53]=0x11002;a[34]=0x1080209;a[45]=0xd00;a[35]=0x10a0d20;a[9]=0x2080;func_0014D2D0((int)a,(int)&D_00307C84);}

void func_00097740(void)
{
    extern int D_00307C94;
    extern int D_00307C58;
    extern int D_00307C78;
    extern char D_00307C5C;
    extern int D_00307C60;
    extern int *D_00307C7C;
    extern void *D_00307C8C;
    extern int D_00307C80;
    extern int D_00307C88;
    extern int D_00307C70;
    void func_00096EB0(void);
    int func_00110370(void *);
    void func_00096E30(int);
    void func_00097600(void);
    int __stdcall func_0014E270(int, int, int, int, int, int, int);
    int __stdcall func_001649C8(int, int, int, int, int, int, void *, int, int);
    struct { int a; void *c; int d; void *e; int f; int g; int h; } s;
    if (D_00307C94 == 0) {
        s.f = 0;
        s.e = (void *)func_00096EB0;
        s.c = (void *)func_00097240;
        s.d = 0;
        D_00307C58 = func_00110370(&s);
        func_00096E30(0);
        D_00307C78 = 0;
        make_plasma_texture(0x100, 0x100);
        func_00097600();
        func_00097690();
        D_00307C7C = (int *)func_0014E270(0x100, 0x100, 1, 1, 1, 6, 3);
        func_001649C8(0x100, 0x100, 1, 0, 0x3a, 0, &D_00307C5C, 0, 0);
        D_00307C60 = D_00307C7C[1];
        D_00307C8C = &D_00307C5C;
        D_00307C80 = 0;
        D_00307C88 = func_0014E270(0x100, 0x100, 1, 1, 1, 6, 3);
        D_00307C70 = func_0014E270(0x100, 0x100, 1, 1, 1, 6, 3);
    }
    D_00307C94++;
}

void func_00097840(void)
{
  extern undefined4 D_00307C94;
  int __stdcall func_0014DF80(int);
  extern undefined4 D_00307C88;
  extern undefined4 D_00307C70;
  extern undefined4 D_00307C80;
  extern undefined4 D_00307C8C;
  extern undefined4 D_00307C7C;
  extern undefined4 D_00307C74;
  int func_001103C0(...);
  extern undefined4 D_00307C58;
  D_00307C94 = D_00307C94 + -1;
  if (D_00307C94 == 0) {
    func_0014DF80((int)(D_00307C88));
    D_00307C88 = 0;
    func_0014DF80((int)(D_00307C70));
    D_00307C70 = 0;
    D_00307C80 = 0;
    D_00307C8C = 0;
    func_0014DF80((int)(D_00307C7C));
    D_00307C7C = 0;
    func_0014DF80((int)(D_00307C74));
    D_00307C74 = 0;
    func_001103C0(D_00307C58);
  }
  return;
}

void func_000978B0(void *a, float b, float c)
{
    float *p = *(float **)((char *)a + 0x2c);
    if (c > 0.0f) {
        p[0x110 / 4] = b - p[0x118 / 4];
        p[0x114 / 4] = (p[0x110 / 4] - p[0x10c / 4]) / c;
    } else {
        p[0x10c / 4] = b - p[0x118 / 4];
        p[0x110 / 4] = p[0x10c / 4];
    }
}
struct VecObj_972C0 { void f(); };
