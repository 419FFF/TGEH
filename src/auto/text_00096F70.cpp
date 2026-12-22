/* 12 functions from 0x00096F70 to 0x000978F6, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct MeshObj { char pad0[0xf4]; struct MeshData *mesh; int vbuf; int *ibuf; int h1; int h2; int total; char pad1[0xc]; int val; };
extern "C" void (__stdcall *__imp__RtlEnterCriticalSection)(void *);
extern "C" void (__stdcall *__imp__RtlLeaveCriticalSection)(void *);
struct MeshEntry { int pad0[8]; unsigned short *indices; unsigned int count; int pad1[2]; };
struct MeshData { MeshEntry *entries; int pad0; unsigned int entryCount; unsigned int vertCount; int pad1; int *verts; };

void _func_00096F70(int param_1)
{
  struct MeshData *func_00096230(MeshObj *);
  void func_00096E40(int);
  int __stdcall func_0014E3D0(int);
  int *__stdcall func_0014E420(int, int);
  int *__stdcall func_0014E390(int);
  int **object_get_property(int, void *, int);
  void func_00131990(void *);
  int func_0011BF40(int, int);
  int func_0011BDD0(int, int);
  void func_00110060(int, void *);
  extern char D_003326AC, D_001D6BFC, D_001D29C7;
  MeshObj *s = *(MeshObj **)(param_1 + 0x2c);
  unsigned int i, j, k;
  int *v;
  int **q;
  unsigned short *dst;
  __declspec(align(16)) int buf[15];

  s->mesh = func_00096230(s);
  func_00096E40(param_1);
  __imp__RtlEnterCriticalSection(&D_003326AC);
  s->vbuf = func_0014E3D0(s->mesh->vertCount << 4);
  v = func_0014E420(s->vbuf, 0);
  for (i = 0; i < s->mesh->vertCount; i++) {
    v[0] = s->mesh->verts[i * 3];
    v[1] = s->mesh->verts[i * 3 + 1];
    v[2] = s->mesh->verts[i * 3 + 2];
    v[3] = -1;
    v += 4;
  }
  for (k = 0; k < s->mesh->entryCount; k++) {
    s->total += s->mesh->entries[k].count;
  }
  s->ibuf = func_0014E390(s->total << 1);
  s->total = 0;
  for (j = 0; j < s->mesh->entryCount; j++) {
    dst = (unsigned short *)(s->ibuf[1] + s->total * 2);
    for (i = 0; i < s->mesh->entries[j].count; i++) {
      *dst = s->mesh->entries[j].indices[i];
      dst++;
    }
    s->total += s->mesh->entries[j].count;
  }
  q = object_get_property(param_1, &D_001D6BFC, 0);
  if (q == 0)
    for (;;) ;
  func_00131990(&D_001D29C7);
  s->h1 = func_0011BF40((int)*q, 0);
  s->h2 = func_0011BDD0(s->h1, 0);
  func_00131990(&D_001D29C7);
  __imp__RtlLeaveCriticalSection(&D_003326AC);
  func_00110060(*(int *)(param_1 + 0x2c), buf);
  s->val = buf[14];
}

float func_00097180(void) {
    extern float D_001D27B8;
    return D_001D27B8;
}

void _func_00097190(void)
{
  extern float D_00307C98, D_001D7230, D_001D27B0, D_00307C9C, D_001D333C, D_001D27B8, D_00307CA0, D_00307CA4, D_0032923C;
  if ((D_00307C98 = (double)D_00307C98 + D_001D7230) > D_001D27B0) {
    D_00307C98 = (double)D_00307C98 - D_001D27B0;
  }
  if ((D_00307C9C = (double)D_00307C9C + D_001D333C) > D_001D27B0) {
    D_00307C9C = (double)D_00307C9C - D_001D27B0;
  }
  if (D_00307CA0 >= D_001D27B8) {
    D_00307CA4 = (double)D_0032923C - D_00307CA0;
    *(int *)&D_00307CA0 = *(int *)&D_0032923C;
    return;
  }
  *(int *)&D_00307CA4 = 0;
  *(int *)&D_00307CA0 = *(int *)&D_0032923C;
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
  int __stdcall func_0014D160(int);
  int __stdcall func_0014BD70(int, int);
  int __stdcall func_0014D9F0(int, int, int);
  extern undefined4 D_00159EE4;
  func_0014CD60((int)(0), (int)(*(undefined4 *)(param_1 + 0xf8)), (int)(0x10));
  func_0014D160((int)(0x42));
  func_0014BD70((int)(*(undefined4 *)(param_1 + 0xfc)), (int)(0));
  func_0014D9F0((int)(5), (int)((*(int *)(param_1 + 0x108) / 3) * 3), (int)(D_00159EE4));
  return;
}

void __stdcall func_000972C0(char *p, int step, int count, void (MeshObj::*fn)()) { while (--count >= 0) { (((MeshObj *)p)->*fn)(); p += step; } }

void _func_000972F0(void)
{
  extern int D_00307C74;
  extern float D_001D290C, D_001D27EC, D_001D27B0, D_001D29D8, D_001D3330, D_001D3E00, D_001D2C00, D_001D27B8, D_001D2868, D_001D27D4, D_001D31CC, D_001D54D8, D_001D7238, D_001D7234;
  int __stdcall func_0014E270(...); unsigned int __stdcall func_0014E320(int); int __stdcall func_0014E340(int, unsigned int);
  int __stdcall func_0014E250(int, int, void *, int); int __stdcall func_0014E230(int, void *); int func_00116A90(...);
  int __stdcall func_00165153(int); int __stdcall func_00165A09(...); int func_00116FB0(...); int __stdcall func_0014DF80(int);
  char func_0013E3F4(float);
  unsigned int idx, x, y, w, h, n;
  int tex, buf, loc[4];
  float fx, fy, s, c, v;
  char b;
  unsigned char *px;

  D_00307C74 = func_0014E270();
  n = func_0014E320(D_00307C74);
  for (idx = 0; idx < n; ) {
    tex = func_0014E340(D_00307C74, idx);
    func_0014E250(tex, 0, loc, 0);
    func_0014E230(tex, &w);
    buf = func_00116A90((w * h * 32) >> 3, 1, 1);
    for (y = 0; y < h; y++) {
      for (x = 0; x < w; x++) {
        fx = (float)x / (float)(w - 1) - D_001D27EC;
        fy = (float)y / (float)(h - 1) - D_001D27EC;
        switch (idx) {
        case 0: v = D_001D27B0; break;
        case 1: v = D_001D29D8; break;
        case 2: v = D_001D3330; break;
        case 3: v = D_001D3E00; break;
        case 4: v = D_001D2C00; break;
        case 5: v = D_001D27B8; break;
        }
        px = (unsigned char *)buf + (x * h + y) * 4;
        px[0] = 0xff;
        px[3] = 0xff;
      }
    }
    func_00116FB0(buf);
    idx++;
    n = func_0014E320(D_00307C74);
  }
}

void func_00097600(void){void __stdcall func_0014D2D0(int,int);extern char D_00307C90;__declspec(align(8)) unsigned int a[60];for(int i=0;i<60;i++)a[i]=0;a[55]=0;a[56]=0;a[42]=0;a[45]=0xc0;a[26]=0xc0;a[54]=0xc1;a[53]=1;a[34]=0x9200000;a[0]=0x30200000;a[8]=0xc0c00;a[9]=0x1c00;func_0014D2D0((int)a,(int)&D_00307C90);}

extern float D_00307C98,D_001D7230,D_001D27B0,D_00307C9C,D_001D333C,D_00307CA0,D_001D27B8,D_0032923C,D_00307CA4;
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
    void __fastcall func_000972F0(int, int);
    void func_00097600(void);
    int __stdcall func_0014E270(int, int, int, int, int, int, int);
    int __stdcall func_001649C8(int, int, int, int, int, int, void *, int, int);
    struct { int a; void *c; int d; void *e; int f; int g; int h; } s;
    if (D_00307C94 == 0) {
        int n;
        s.f = 0;
        s.e = (void *)func_00096EB0;
        s.c = (void *)func_00097240;
        s.d = 0;
        D_00307C58 = func_00110370(&s);
        func_00096E30(0);
        n = 0x100;
        D_00307C78 = 0;
        func_000972F0(n, n);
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
