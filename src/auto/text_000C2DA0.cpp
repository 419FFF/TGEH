/* 10 functions from 0x000C2DA0 to 0x000C3BD1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct C2FVec { float x, y, z, w; };
struct PlasmaVertex { float x, y, z; unsigned char r, g, b, a; float normal[4]; float width, height; int frame; int pad; };
struct PlasmaSource { int *obj; int rest[10]; };
extern "C" void *memcpy(void *, const void *, unsigned);

void func_000C2DA0(void)
{
    extern int D_003080AC;
    extern int D_00314EF4;
    extern unsigned char D_00314ED8;
    extern char D_001D9BA0;
    extern char D_001D9B98;
    extern char D_001D9B8C;
    extern char D_001D9B88;
    extern char D_001D9B80;
    extern char D_001D9B74;
    int func_000A2500(int);
    int func_00120E50(int, int);
    int get_localized_string(char *);
    int func_0013E469(char *, char *, ...);
    int func_00121990(char *);
    char buf[64];

    if (D_003080AC != 2) {
        func_000A2500(0x3fd9999a);
        switch (D_00314EF4) {
        case 18:
            func_00120E50(0x43a00000, 0x43700000);
            func_0013E469(buf, &D_001D9B98, get_localized_string(&D_001D9BA0), D_00314ED8 + 1);
            func_00121990(buf);
            return;
        case 13:
            func_00120E50(0x43a00000, 0x43700000);
            func_0013E469(buf, &D_001D9B88, get_localized_string(&D_001D9B8C));
            func_00121990(buf);
            return;
        case 11:
            if (D_00314ED8 < 2)
                break;
            func_00120E50(0x43a00000, 0x43700000);
            func_0013E469(buf, &D_001D9B88, get_localized_string(&D_001D9B80));
            func_00121990(buf);
            return;
        case 20:
            func_00120E50(0x43a00000, 0x43700000);
            func_0013E469(buf, &D_001D9B88, get_localized_string(&D_001D9B74));
            func_00121990(buf);
            return;
        }
    }
}

void func_000C2F00(void)
{
  int func_0009C590(...);
  extern undefined D_001D9AAC;
  int func_000B5650(...);
  int func_000B6600(...);
  int func_00116FB0(...);
  char cVar1;
  int iVar2;
  
  iVar2 = func_0009C590(((undefined *)&D_001D9AAC));
  cVar1 = func_000B5650(4);
  if (cVar1 != '\0') {
    func_000B6600(4);
  }
  func_00116FB0(*(undefined4 *)(iVar2 + 0x110));
  return;
}

void func_000C2F40(void)
{
  int func_000F49D0(...);
  extern undefined D_001D42F0;
  int func_00012040(...);
  extern undefined4 g_player;
  extern undefined4 D_00314E7C;
  int func_000B6510(...);
  func_000F49D0(((undefined *)&D_001D42F0),1);
  func_00012040(g_player,**(undefined4 **)(*(int *)(D_00314E7C + 0x2c) + 0x2c));
  func_000B6510(4,0);
  return;
}

#pragma optimize("y", on)
void func_000C2F80(float *param_1, float *param_2)
{
  struct Draw {
    static __forceinline void add(C2FVec *d, const float (*m)[4], const float *p) { d->x = m[3][0] + p[0]; d->y = m[3][1] + p[1]; d->z = m[3][2] + p[2]; }
    static __forceinline void radd(C2FVec *d, const float (*m)[4], const C2FVec *p) { d->z = m[3][2] + p->z; d->y = m[3][1] + p->y; d->x = m[3][0] + p->x; }
    static __forceinline void radd2(float *d, const float (*m)[4], const C2FVec *p) { d[0] = m[3][2] + p->z; d[1] = m[3][1] + p->y; d[2] = m[3][0] + p->x; }
    static __forceinline void pos2(const float *v)
    {
      extern float D_00332738, D_0033273C, D_00332740;
      void func_00137A20(void);
      void func_00137A60(int);
      func_00137A20();
      D_00332738 = v[2]; D_0033273C = v[1]; D_00332740 = v[0];
      func_00137A60(-1);
    }
    static __forceinline void pos(const C2FVec *v)
    {
      extern float D_00332738, D_0033273C, D_00332740;
      void func_00137A20(void);
      void func_00137A60(int);
      func_00137A20();
      D_00332738 = v->x; D_0033273C = v->y; D_00332740 = v->z;
      func_00137A60(-1);
    }
  };
  extern char D_00315715, D_00315995;
  void func_0011FED0(int, float (*)[4]);
  void func_00137A90(float, float);
  extern float D_001D2F24, D_001D2A2C;
  __declspec(align(16)) float matrix[4][4];
  C2FVec vertices[3];
  char *e = &D_00315715;
  int i;
  do {
    if (e[-1] != 0 && e[0] == 0) {
      func_0011FED0(*(int *)(*(int *)(e + 0x23) + 0x2c), matrix);
      Draw::add(&vertices[1], matrix, param_1);
      Draw::pos(&vertices[1]);
      func_00137A90(0.0f, 0.0f);
      Draw::add(&vertices[2], matrix, param_2);
      Draw::pos(&vertices[1]);
      func_00137A90(0.0f, 1.0f);
      Draw::pos(&vertices[1]);
      func_00137A90(0.0f, 0.0f);
      Draw::pos(&vertices[2]);
      func_00137A90(0.0f, 1.0f);
      for (i = 0; i < 24; i++) {
        float u;
        Draw::radd(&vertices[0], matrix, (C2FVec *)param_1 + (i + 1));
        Draw::pos(&vertices[0]);
        u = (float)i * D_001D2A2C * D_001D2F24;
        func_00137A90(u, 0.0f);
        Draw::radd2((float *)&vertices[0], matrix, (C2FVec *)param_2 + (i + 1));
        Draw::pos2((float *)&vertices[0]);
        func_00137A90(u, 1.0f);
      }
      Draw::pos(&vertices[1]);
      func_00137A90(0.0f, 0.0f);
      Draw::pos(&vertices[2]);
      func_00137A90(0.0f, 1.0f);
      Draw::pos(&vertices[1]);
      func_00137A90(0.0f, 0.0f);
      Draw::pos(&vertices[1]);
      func_00137A90(0.0f, 1.0f);
    }
    e += 0x40;
  } while ((int)e < (int)&D_00315995);
}
extern "C" void *memset(void*,int,unsigned);
