/* 17 functions from 0x000934F0 to 0x0009437C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>
struct Buf { int unk0; float *a; float *unk8; float *b; float *unk10; float *c; float *unk18; float *d; float *unk20; float *e; };
struct S_00306E68_row { int a; int b; int c; };
struct S_00306E68_in { int pad0[3]; unsigned int count; int pad1; S_00306E68_row *rows; };
struct S_00306E68 {
    char pad0[0xf8];
    S_00306E68_in *in;
    char pad1[0xc];
    float tbl[256 + 2];
    float scale;
    short *out1;
    short *out2;
    int pad3;
    int flag;
};

struct Vec2_000934F0 { float u, v; };
extern S_00306E68_row g_vertex_x;
int flush_vertex(...);
int func_00137A90(float, float);

static __forceinline void vert_000934F0(const S_00306E68_row &pos, float u, float v)
{
  flush_vertex();
  g_vertex_x = pos;
  func_00137A90(u, v);
}

void _func_000934F0(int a){extern int _D_00306E60,_D_00306E64; void _func_0011B990(int); if(--_D_00306E60==0) _func_0011B990(_D_00306E64);}

void _func_00093510(void){extern int _D_00306E5C,_D_00306E54,_D_00306E58;int _func_000688D0(...);int _func_000934F0(...);int _func_00110370(...);int local[7];if(!_D_00306E5C){_func_000688D0();local[4]=0;local[3]=(int)_func_000934F0;local[1]=(int)_func_000688D0;local[2]=0;_D_00306E54=_func_00110370(local);_D_00306E58=_func_00110370(&local[0]);}_D_00306E5C++;}

void func_00093570(void)
{
  extern undefined4 D_00306E5C;
  int func_000688D0(...);
  int func_001103C0(...);
  extern undefined4 D_00306E58;
  extern undefined4 D_00306E54;
  D_00306E5C = D_00306E5C + -1;
  if (D_00306E5C == 0) {
    func_000688D0();
    func_001103C0(D_00306E58);
    func_001103C0(D_00306E54);
  }
  return;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// Sets up a sparkle emitter: allocates its particle buffer (10 x 3-float positions
// and velocities, colours and sizes, with random values), then configures the
// emitter object obj with its spawn and motion parameters.
void sparkle_emitter_init(Buf **buf, int obj)
{
  extern float float_1_0, D_001D411C, D_001D2BF4, D_001D2B60;
  Buf *_func_0011CD40(int,int,int,int,int);
  float _func_00131760();
  float _func_0012EA60(...);
  void _func_0011CDF0(...);
  void _func_0011CE10(...);
  void _func_0011CE20(...);
  void _func_0011CE30(...);
  void _func_0011CE50(...);
  void _func_0011CF30(...);
  void _func_0011CFC0(...);
  unsigned int i;
  *buf = _func_0011CD40(10,10,1,4,1);
  for (i = 0; i < 0x78; i += 0xc) {
    *(float *)((char *)(*buf)->a + i) = _func_00131760() * 2 - float_1_0;
    *(float *)((char *)(*buf)->a + i + 4) = _func_00131760() * 2 - float_1_0;
    *(float *)((char *)(*buf)->a + i + 8) = _func_00131760() * 2 - float_1_0;
    _func_0012EA60((char *)(*buf)->a + i);
    *(float *)((char *)(*buf)->a + i) = (float)(_func_00131760() * (double)*(float *)((char *)(*buf)->a + i) * D_001D411C);
    *(float *)((char *)(*buf)->a + i + 4) = (float)(_func_00131760() * (double)*(float *)((char *)(*buf)->a + i + 4) * D_001D411C);
    *(float *)((char *)(*buf)->a + i + 8) = (float)(_func_00131760() * (double)*(float *)((char *)(*buf)->a + i + 8) * D_001D411C);
  }
#define NEG(n) (*buf)->b[n] = (float)((double)(*buf)->a[n] * D_001D2BF4);
#define FF(n) { long double f = (*buf)->a[n]; (*buf)->b[n] = (float)(f * D_001D2BF4); }
#define GG(n) { float f = (*buf)->a[n]; (*buf)->b[n] = (float)((long double)f * D_001D2BF4); }
#define ONE(n) ((int *)(*buf)->b)[n] = 0x3f800000;
  FF(0) ONE(1) NEG(2) NEG(3) ONE(4) FF(5) FF(6) ONE(7) FF(8) FF(9) ONE(10) GG(11)
  GG(12) ONE(13) NEG(14) NEG(15) ONE(16) NEG(17) NEG(18) ONE(19) FF(20) FF(21) ONE(22) FF(23)
  FF(24) ONE(25) GG(26) FF(27) ONE(28)
  _ReadWriteBarrier(); i = 0; GG(29)
  ((int *)(*buf)->c)[0] = 0x3f000000; ((int *)(*buf)->c)[1] = 0x3f000000; ((int *)(*buf)->c)[2] = 0x3f000000; ((int *)(*buf)->c)[3] = 0x3f800000;
  for (; i < 0x20; i += 8) {
    *(float *)((char *)(*buf)->d + i) = (_func_00131760() + float_1_0) * D_001D2B60;
    *(float *)((char *)(*buf)->d + i + 4) = (_func_00131760() + float_1_0) * D_001D2B60;
  }
  ((int *)(*buf)->e)[0] = 0; ((int *)(*buf)->e)[1] = 0; ((int *)(*buf)->e)[2] = 0x3f800000; ((int *)(*buf)->e)[3] = 0x3f800000;
  _func_0011CDF0(obj);
  _func_0011CE10(obj, 0);
  _func_0011CE20(obj, 0);
  _func_0011CE30(obj, 0x42700000, 0x42b40000);
  _func_0011CE50(obj, 0xbecccccd, 0xbf333333, 0xbf333333, 0xbe4ccccd);
  _func_0011CF30(obj, 0xc1700000, 0xc1700000);
  _func_0011CFC0(obj, 0x42200000);
}
void _func_00093940(void)
{
  extern int D_001D7174;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int sparkle_emitter_init(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D7174, sparkle_emitter_init);
  _func_0011D270(&D_001D7174, _func_0007FC90);
  _func_0011D290(&D_001D7174, _func_00085E20);
  _func_0011D2B0(&D_001D7174, _func_000688D0);
}

void func_00093980(void) {
    extern int D_001D7174;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D7174);
}

void func_00093990(void)
{
  static S_00306E68 *D_00306E68;
  float func_00131230(float);
  float func_00131210(int);
  int func_00131370(int);
  float func_00131760(void);
  int func_00116A90(int, int, int);
  unsigned int i;
  *(int *)&D_00306E68->scale = 0x3e19999a;
  for (i = 0; i < 256; i++) {
    D_00306E68->tbl[i] = func_00131230((float)i * 0.024543693f);
    D_00306E68->tbl[i] *= D_00306E68->scale;
  }
  D_00306E68->out1 = (short *)func_00116A90(D_00306E68->in->count * 2, 1, 0);
  D_00306E68->out2 = (short *)func_00116A90(D_00306E68->in->count * 2, 1, 0);
  for (i = 0; i < D_00306E68->in->count; i++) {
    func_00131210(D_00306E68->in->rows[i].a);
    func_00131210(D_00306E68->in->rows[i].c);
    func_00131370(D_00306E68->in->rows[i].a + D_00306E68->in->rows[i].c);
    D_00306E68->out1[i] = (short)(func_00131760() * 256.0f);
    D_00306E68->out2[i] = (short)(func_00131760() * 256.0f);
  }
  D_00306E68->flag = 0;
}

void _func_00093B10(int p){extern int _D_00306E68;int _func_00116FB0(...);int _func_000968D0(...);int _func_0011B990(...);int x=*(int*)(p+0x104);_D_00306E68=p;if(x){_func_00116FB0(x);p=_D_00306E68;*(int*)(p+0x104)=0;}_func_000968D0(*(int*)(p+0xf8));_func_00116FB0(*(int*)(_D_00306E68+0x514));_func_00116FB0(*(int*)(_D_00306E68+0x518));int base=_D_00306E68;x=*(int*)(base+0x508);if(x){*(short*)(x+0x2a)=*(short*)(x+0x2a)-1;x=*(int*)(base+0x508);_func_0011B990(x);*(int*)(_D_00306E68+0x508)=0;}}

void func_00093BA0(void)
{
  extern undefined4 D_00306E70;
  int func_001103C0(...);
  extern undefined4 D_00306E6C;
  D_00306E70 = D_00306E70 + -1;
  if (D_00306E70 == 0) {
    func_001103C0(D_00306E6C);
  }
  return;
}

void _func_00093BC0(void) { extern int _D_00306E68; int _func_00116A90(...); int _func_00093990(...); int g=_D_00306E68; float **out=(float**)(g+0x104); float *r=(float*)_func_00116A90(*(unsigned int*)(*(int*)(g+0xf8)+0xc)<<3,1,0); g=_D_00306E68; int m=*(int*)(g+0xf8); *out=r; for(unsigned int i=0;i<*(unsigned int*)(m+0xc);i++,m=*(int*)(g+0xf8)){ (*out)[i*2]=((float*)*(int*)(*(int*)(g+0xf8)+0x14))[i*3]*0.001f; (*out)[i*2+1]=((float*)*(int*)(*(int*)(g+0xf8)+0x14))[i*3+2]*0.001f; } _func_00093990(); }

void func_00093C50(undefined4 param_1, int param_2)
{
  int object_create(...);
  extern undefined4 D_00306E6C;
  int iVar1;
  
  iVar1 = object_create(*(undefined4 *)(param_2 + 0xc),D_00306E6C,0x530);
  *(undefined4 *)(iVar1 + 0xe0) = 1;
  *(undefined4 *)(iVar1 + 0xe4) = 1;
  *(int *)(iVar1 + 0xf4) = param_2;
  *(undefined4 *)(iVar1 + 0xe8) = 0;
  *(undefined4 *)(iVar1 + 0xec) = 0;
  return;
}

void func_00093CA0(int p)
{
    static S_00306E68 *D_00306E68;
    extern float float_1_0;
    extern char D_001D6BFC[];
    extern char D_001D29C7[];
    extern char D_001D7184[];
    S_00306E68_in *func_00096230(S_00306E68 *);
    int func_00096E40(...);
    int func_00093BC0(...);
    int object_get_property(...);
    int func_000688D0(...);
    int func_00131990(...);
    int func_0011BF40(...);
    int func_0011BDD0(...);
    S_00306E68 *g;
    S_00306E68_in *in;
    unsigned int i;
    int r;
    D_00306E68 = *(S_00306E68 **)(p + 0x2c);
    in = func_00096230(D_00306E68);
    D_00306E68->in = in;
    for (i = 0; i < D_00306E68->in->count; i++) {
        *(float *)&D_00306E68->in->rows[i].b -= (double)float_1_0;
    }
    func_00096E40(p);
    func_00093BC0();
    object_get_property(p, D_001D6BFC, 0);
    func_000688D0();
    func_00131990(D_001D29C7);
    if (*(int *)((char *)D_00306E68 + 0x508) == 0) {
        r = func_0011BF40(D_001D7184, 0);
        *(int *)((char *)D_00306E68 + 0x508) = r;
        *(int *)((char *)D_00306E68 + 0x50c) = func_0011BDD0(r, 0);
    }
    func_00131990(D_001D29C7);
    func_000688D0();
}

void _func_00093D80(void)
{
    extern float D_001E45FC, g_time, D_00306E74;
    extern int D_00306E78;
    int func_001313C0(float);

    if (D_001E45FC >= 0.0f) {
        float dt = g_time - D_001E45FC;
        D_001E45FC = g_time;
        D_00306E74 += dt * 6.0f;
        if (D_00306E74 >= 256.0f) {
            D_00306E74 -= 256.0f;
        }
    } else {
        D_001E45FC = g_time;
    }
    D_00306E78 = func_001313C0(D_00306E74);
}

#pragma optimize("y", on)
// Builds the wavy/rippling texture-coordinate mesh for one frame: each triangle vertex is
// offset by a sine wave driven by the phase, its UVs are scrolled, and the vertices are
// submitted to the renderer in turn.
void func_00093E00(int param_1)
{
  static S_00306E68 *D_00306E68;
  static float D_00306E74;
  static int D_00306E78;
  int func_001383B0(...);
  int func_0012F120(...);
  int func_001364D0(...);
  int func_00133F30(...);
  int func_001100A0(...);
  extern undefined4 D_00313B60;
  int func_001378E0(...);
  int func_00136F80(...);
  float func_00131230(float);
  extern float D_001D2BF4;
  float func_00131250(float);
  extern float D_001D2A2C;
  int func_001313C0(float);
  int flush_vertex(...);
  extern S_00306E68_row g_vertex_x;
  int func_00137A90(float,float);
  int end_vertex_batch(...);
  __declspec(align(16)) int matrix[16];
  int state[21], frame;
  D_00306E68 = (S_00306E68 *)param_1;
  *(float *)&D_00306E68->pad3 = D_00306E74;
  D_00306E68->flag = D_00306E78;
  func_001383B0();
  func_0012F120(matrix);
  func_001364D0(matrix);
  memset(state, 0, sizeof(state));
  state[0]=1; state[1]=1;
  state[2]=*(int *)((char *)D_00306E68+0x50c);
  state[6]=0;
  state[10]=1;
  state[11]=0; state[12]=0; state[18]=0;
  state[17]=1;
  state[19]=2;
  func_00133F30(state);
  func_001100A0(D_00313B60,&frame);
  func_001378E0(3,5);
  float phase=*(float *)&D_00306E68->pad3;
  ushort *xs=(ushort *)D_00306E68->out1;
  ushort *ys=(ushort *)D_00306E68->out2;
  S_00306E68_row *points=D_00306E68->in->rows;
  float *uv=*(float **)&D_00306E68->pad1[8];
  for (unsigned group=0;group<(unsigned)D_00306E68->in->pad0[2];++group){
    int lod=func_00136F80(frame+0x30,group);
    int &r=lod;
    int index=group*12;
    index+=r;
    int *mesh=(int *)D_00306E68->in->pad0[0];
    unsigned triCount=(unsigned)mesh[index+9]/3;
    ushort *indices=(ushort *)mesh[index+8];
    for(unsigned tri=0;tri<triCount;tri++){
      ushort a=*indices++, b=*indices++, c=*indices++;
      float x=xs[a]+phase;
      if(x>256.0f) x-=256.0f;
      float y=ys[a]+phase;
      if(y>256.0f) y-=256.0f;
      x=func_00131230(x*0.024543693f)*D_001D2BF4;
      y=func_00131250(y*0.024543693f)*D_001D2BF4;
      float ua=(x+uv[a*2])*D_001D2A2C;
      float va=(y+uv[a*2+1])*D_001D2A2C;
      float originU=(float)func_001313C0(ua), originV=(float)func_001313C0(va);
      x=xs[b]+phase;
      if(x>256.0f) x-=256.0f;
      y=ys[b]+phase;
      if(y>256.0f) y-=256.0f;
      x=func_00131230(x*0.024543693f)*D_001D2BF4;
      y=func_00131250(y*0.024543693f)*D_001D2BF4;
      float ub=(x+uv[b*2])*D_001D2A2C;
      float vb=(y+uv[b*2+1])*D_001D2A2C;

      x=xs[c]+phase;
      if(x>256.0f) x-=256.0f;
      y=ys[c]+phase;
      if(y>256.0f) y-=256.0f;
      x=func_00131230(x*0.024543693f)*D_001D2BF4;
      y=func_00131250(y*0.024543693f)*D_001D2BF4;
      float uc=(x+uv[c*2])*D_001D2A2C;
      float vc=(y+uv[c*2+1])*D_001D2A2C;

      uc-=originU; vc-=originV;
      {
        S_00306E68_row *p=&points[a];
        flush_vertex();
        g_vertex_x=*p;
        func_00137A90(ua-originU,va-originV);
      }
      {
        S_00306E68_row *p=&points[b];
        flush_vertex();
        g_vertex_x=*p;
        func_00137A90(ub-originU,vb-originV);
      }
      {
        S_00306E68_row *p=&points[c];
        flush_vertex();
        g_vertex_x=*p;
        func_00137A90(uc,vc);
      }
    }
  }
  end_vertex_batch();
}
#pragma optimize("", on)

void _func_000942D0(void){extern int _D_00306E70,_D_00306E68,_D_00306E6C; int _func_00093B10(...); int _func_00093E00(...); int _func_00110370(...); int _func_00096E30(...); int local[7]; _D_00306E68=0; if(!_D_00306E70){local[4]=0;local[3]=(int)_func_00093B10;local[1]=(int)_func_00093E00;local[2]=0;_D_00306E6C=_func_00110370(local);_func_00096E30(0);} _D_00306E70++;}

void _func_00094330(void)
{
  extern int D_001D71A4;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_000947E0(...);
  int _func_0007FC90(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D71A4, _func_000947E0);
  _func_0011D270(&D_001D71A4, _func_0007FC90);
  _func_0011D290(&D_001D71A4, _func_00085E20);
  _func_0011D2B0(&D_001D71A4, _func_000688D0);
}

void func_00094370(void) {
    extern int D_001D71A4;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D71A4);
}
// Struct definition for arg0
struct S_D_00086B70_arg0 {
    // Assuming 4 fields based on the pointer arithmetic in the draft (e.g., +0x2C)
    // The exact layout is unknown, but we must declare it to satisfy the compiler.
    void* field1; // Placeholder for offset 0x00
    void* field2; // Placeholder for offset 0x04
    void* field3; // Placeholder for offset 0x08
    void* field4; // Placeholder for offset 0x0C (The pointer used in the call)
};

// Global/External declarations from the brief
extern undefined4 D_00306E68;
extern undefined4 float_1_0;
extern undefined D_001D6BFC;
extern undefined D_001D29C7;
extern undefined D_001D7184;

// Function prototypes (assuming they return int based on the draft)
int func_00096230(undefined4);
int func_00096E40(void*);
int func_00093BC0();
int object_get_property(void*, undefined*, int);
int func_00131990(int);
int func_0011BF40(int, int);
int func_0011BDD0(int, int);
