/* 1 function from 0x00097900 to 0x000990E5, found by Ghidra. */
#include "common.h"
#include "xmmintrin.h"
#include "string.h"
#include "render_state.h"
#include "texture_stage.h"

extern int _D_00307C78;

struct Vector4 {
  float x, y, z, w;
  Vector4() {}
  Vector4(float fx, float fy, float fz, float fw) { x = fx; y = fy; z = fz; w = fw; }
};
struct QuadVertex { Vector4 pos; float u, v; };
struct QuadVertex2 { Vector4 pos; float u0, v0, u1, v1; };

inline int F2DW(float f) { return *(int *)&f; }

inline void MatrixIdentity(float *m) {
  m[1] = m[2] = m[3] = m[4] =
  m[6] = m[7] = m[8] = m[9] =
  m[11] = m[12] = m[13] = m[14] = 0.0f;
  m[0] = m[5] = m[10] = m[15] = 1.0f;
}

void __stdcall func_0010F29B(float *, float *, float *);
inline void MatrixMultiplyAssign(float *m, float *other) { func_0010F29B(m, m, other); }

struct __declspec(align(16)) Matrix {
  float m[16];
  Matrix &operator*=(Matrix &other) { func_0010F29B(m, m, other.m); return *this; }
};

extern int D_00332380;
void __stdcall func_0014BB30(int, int);
inline void SetTexture0(int texture) {
  if (D_00332380 != texture) { func_0014BB30(0, texture); D_00332380 = texture; }
}

/* cached render state: mark dirty bit, store the pending value and the cache */
extern int D_00159EE8;
void __stdcall func_00149F20(int, int);
void __stdcall func_0014A030(int, int, int);
inline void SetRenderState(int &cache, int &pending, int bit, int value) {
  if (cache != value) { D_00159EE8 |= bit; pending = value; cache = value; }
}
/* cached texture stage state, set directly */
inline void SetStageState(int &cache, int stage, int value) {
  if (cache != value) { func_00149F20(stage, value); cache = value; }
}
inline void SetStageStateBits(int &cache, int stage, int type, int value) {
  if (cache != value) { func_0014A030(stage, type, value); cache = value; }
}
inline void MatrixMultiply(float *out, float *a, float *b) { func_0010F29B(out, a, b); }
void __stdcall func_0010F399(float *, int *, float *);
inline void MatrixInverse(float *out, float *in) { int determinant; func_0010F399(out, &determinant, in); }
#define SET_RS(cache, pending, bit, value) SetRenderState(cache, pending, bit, value);
#define SET_TSS(cache, stage, value) SetStageState(cache, stage, value);
#define SET_TSS_F(cache, stage, type, value) SetStageStateBits(cache, stage, type, F2DW(value));

extern int D_00307C74, D_00332458, D_00159EF0, D_0033245C, D_00159EF4, D_00332490, D_00159F28, D_00332494, D_00159F2C;
extern int D_00332488, D_00159F20, D_003324A0, D_00159F38, D_003324A4, D_00159F3C, D_00332498, D_00159F30, D_00332508;
extern int D_00159FA0, D_00332518, D_00159FB0, D_003324C8, D_003324AC, D_00159F44, D_00307C7C, D_003326AC, D_00332468;
extern int D_00159F00, D_00332464, D_00159EFC, D_0033246C, D_00159F04, D_00159EE4;
extern int D_00307C80, D_00307C88, D_00307C70, D_0033252C, D_00159FC4, D_00332548, D_003325C8;
extern int D_00307C8C, D_00307C84, D_00313B54, D_00307C90, D_00332530, D_00332534, D_00332538, D_0033253C;
extern int D_00332588, D_00332598, D_0015A020, D_0015A030;
extern int *D_00307C18[];
extern float D_00307C98, D_00307C9C, *D_00313B60, D_00307CA4, D_001D27B8, D_001D54E4;
extern char D_001D723C[], D_001D7248[];

void _func_001383B0();
void _func_0012F120(void *);
void _func_001364D0(void *);
int _func_0014B4A0();
int _func_0014B4C0();
__declspec(dllimport) void __stdcall RtlEnterCriticalSection(void *);
__declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void *);
int __stdcall func_0014E340(int, int);
void __stdcall func_0014AED0(int, float *);
void __stdcall func_0014ADB0(int, float *);
void __stdcall func_0014B1D0(int, int);
void __stdcall func_0014E4A0(int, int, int, int, int, int);
void __stdcall func_0014B4E0(int *);
void __stdcall func_0014CD60(int, int, int);
void __stdcall func_0014D160(int);
void __stdcall func_0014BD70(int, int);
void __stdcall func_0014D9F0(int, int, int);
void __stdcall func_0014DF80(int);
int __stdcall func_0014B450(int);
void __stdcall func_0014E230(int, unsigned *);
void __stdcall func_001649C8(int, int, int, int, int, int, int *, int, int);
void __stdcall func_0014B060(int *, int *);
void __stdcall func_0014C250(int, int);
void __stdcall func_0014D880(int, int, void *, int);
void __stdcall func_0014D320(int);
void __stdcall func_0014D520(int, void *, int);
void func_00133DD0(int, int, int);
void func_00136510(float, float, float, float);
int func_0011B4F0(int, char *);
void func_00097260(int *, int, int);

/* the quad both halves of func_00097900 draw is a D3DVIEWPORT8 sized render target away from the screen */
inline void SetViewport(int *viewport) {
  RtlEnterCriticalSection(&D_003326AC);
  func_0014B4E0(viewport);
  RtlLeaveCriticalSection(&D_003326AC);
}

#pragma optimize("y", on)
void _func_00097900(void) {
  extern int D_00307C74, D_00332458, D_00159EF0, D_0033245C, D_00159EF4, D_00332490, D_00159F28, D_00332494, D_00159F2C, D_00332488, D_00159F20, D_003324A0, D_00159F38, D_003324A4, D_00159F3C, D_00332498, D_00159F30, D_00332508, D_00159FA0, D_00332518, D_00159FB0, D_003324C8, D_003324AC, D_00159F44, D_00307C7C, D_003326AC, D_00332468, D_00159F00, D_00332464, D_00159EFC, D_0033246C, D_00159F04, D_00159EE4;
  void _func_001383B0();
  void _func_0012F120(void *);
  void _func_001364D0(void *);
  int _func_0014B4A0();
  extern float D_00307C98;
  int _func_0014B4C0();
  extern int *D_00307C18[];
  __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void *);
  __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void *);
  int __stdcall func_0014E340(int,int);
  void __stdcall func_0014AED0(int,float *);
  void __stdcall func_0010F399(float *,int *,float *);
  void __stdcall func_0014ADB0(int,float *);
  void __stdcall func_0014B1D0(int,int);
  void __stdcall func_0014E4A0(int,int,int,int,int,int);
  void __stdcall func_0014B4E0(int *);
  void __stdcall func_0014CD60(int,int,int);
  void __stdcall func_0014D160(int);
  void __stdcall func_0014BD70(int,int);
  void __stdcall func_0014D9F0(int,int,int);
  void __stdcall func_0014DF80(int);
  extern int D_00307C80,D_00307C88,D_00307C70,D_0033252C,D_00159FC4,D_00332548;
  extern float D_001D54E4;
  int __stdcall func_0014B450(int);
  void __stdcall func_0014E230(int,unsigned *);
  void __stdcall func_001649C8(int,int,int,int,int,int,int *,int,int);
  void __stdcall func_0014B060(int *,int *);
  void __stdcall func_0014C250(int,int);
  void __stdcall func_0014D880(int,int,void *,int);
  void __stdcall func_0014D320(int);
  void func_00133DD0(int,int,int);
  void func_00136510(float,float,float,float);
  extern int D_00307C8C,D_00307C84,D_00313B54,D_00307C90;
  extern char D_001D723C[],D_001D7248[];
  extern float D_00307CA4, D_001D27B8;
  extern int D_00332530,D_00332534,D_00332538,D_0033253C;
  int func_0011B4F0(int,char *);
  void func_00097260(int *,int,int);
  extern int D_003325C8;
  void __stdcall func_0014D520(int,void *,int);
  extern float D_00307C9C,*D_00313B60,D_001D27EC,D_001D288C,D_001D3320;
  extern int D_00332588,D_00332598,D_0015A020,D_0015A030;
  Matrix transform;
  Matrix view;
  Matrix temp;
  Matrix world;
  QuadVertex2 quad2[4];
  int texture[5];
  int previous, flags;
  int determinant;
  int *lastMesh;
  if (!_D_00307C78) return;
  _func_001383B0();
  _func_0012F120(world.m);
  _func_001364D0(world.m);
  {
  int target = _func_0014B4A0();
  int saved = _func_0014B4C0();
  Matrix oldModel;
  Matrix oldProjection;
  Matrix scratch;
  int destination;
  SetTexture0(D_00307C74);
  SET_RS(D_00332458, D_00159EF0, 1, 1)
  SET_RS(D_0033245C, D_00159EF4, 1, 1)
  SET_RS(D_00332458, D_00159EF0, 1, 1)
  SET_RS(D_0033245C, D_00159EF4, 1, 1)
  SET_RS(D_00332490, D_00159F28, 2048, 2)
  SET_RS(D_00332494, D_00159F2C, 2048, 0)
  SET_RS(D_00332488, D_00159F20, 2048, 4)
  SET_RS(D_003324A0, D_00159F38, 2048, 2)
  SET_RS(D_003324A4, D_00159F3C, 2048, 0)
  SET_RS(D_00332498, D_00159F30, 2048, 4)
  SET_RS(D_00332508, D_00159FA0, 2048, 1)
  SET_RS(D_00332518, D_00159FB0, 2048, 1)
  func_00088F10(59, 1);
  func_00088F10(62, 1);
  func_00088F10(63, 0);
  func_00088F10(64, 0);
  func_00088F10(57, 0x207);
  func_00088F10(60, 0);
  func_00088F10(147, 0);
  MatrixIdentity(transform.m);
  func_0014AED0(0,view.m);
  func_0010F399(temp.m,&determinant,view.m);
  MatrixMultiply(transform.m,transform.m,temp.m);
  memset(&temp,0,sizeof(temp));
  temp.m[12] = D_00307C98;
  temp.m[13] = D_00307C98;
  temp.m[0] = 0.00083333335f;
  temp.m[9] = -0.00083333335f;
  temp.m[14] = 1.0f;
  temp.m[15] = 1.0f;
  MatrixMultiply(transform.m,transform.m,temp.m);
  func_0014ADB0(2,transform.m);
  SET_TSS(D_003324C8, 0, 0x20000)
  SET_RS(D_003324AC, D_00159F44, 1024, 259)
  unsigned long surface = func_0014E340(D_00307C7C,0);
  func_0014B1D0(surface,0);
  func_0014E4A0(0,0,0xf0,0x7f7f7f7f,0,0);
  int viewport[6] = {0,0,256,256,0,0x3f800000};
  RtlEnterCriticalSection(&D_003326AC);
  func_0014B4E0(viewport);
  RtlLeaveCriticalSection(&D_003326AC);
  SET_RS(D_00332468, D_00159F00, 1, 1)
  SET_RS(D_00332464, D_00159EFC, 1, 1)
  SET_RS(D_0033246C, D_00159F04, 1, 1)
  for (unsigned i=0; i<_D_00307C78; ++i) {
    int *mesh = D_00307C18[i];
    lastMesh = mesh;
    func_0014CD60(0,mesh[62],16);
    func_0014D160(0x42);
    func_0014BD70(mesh[63],0);
    func_0014D9F0(5,mesh[66]/3*3,D_00159EE4);
  }
  SET_RS(D_00332468, D_00159F00, 1, 2)
  SET_RS(D_00332464, D_00159EFC, 1, 2)
  SET_RS(D_0033246C, D_00159F04, 1, 2)
  func_0014DF80(surface);
  int src = func_0014B450(0);
  {
    unsigned int desc[8];
    int sample;
    func_0014E230(src,desc);
    func_001649C8(desc[5],desc[6],1,0,30,0,texture,0,desc[5]*4);
    texture[1] = ((int *)src)[1];
    D_00307C80 = (int)texture;
    destination = func_0014E340(D_00307C88,0);
    func_0014B1D0(destination,0);
    sample = func_0014E340(D_00307C80,0);
    func_0014E230(sample,desc);
    float width = (float)desc[5], height = (float)desc[6];
    QuadVertex quad[4];
    quad[0].pos = Vector4(0.0f,0.0f,1.0f,1.0f);
    quad[0].u = 0.0f;
    quad[0].v = 16.0f;
    quad[1].pos = Vector4(256.0f,0.0f,1.0f,1.0f);
    quad[1].u = width;
    quad[1].v = 16.0f;
    quad[2].pos = Vector4(0.0f,256.0f,1.0f,1.0f);
    quad[2].u = 0.0f;
    quad[2].v = height-D_001D54E4;
    quad[3].pos = Vector4(256.0f,256.0f,1.0f,1.0f);
    quad[3].u = width;
    quad[3].v = height-D_001D54E4;
    SetTexture0(D_00307C80);
    SET_RS(D_00332458, D_00159EF0, 1, 1)
    SET_RS(D_0033245C, D_00159EF4, 1, 1)
    SET_RS(D_003324AC, D_00159F44, 1024, 0)
    SET_TSS(D_003324C8, 0, 0)
    SET_RS(D_00332458, D_00159EF0, 1, 3)
    SET_RS(D_0033245C, D_00159EF4, 1, 3)
    SET_RS(D_00332488, D_00159F20, 2048, 2)
    SET_RS(D_00332490, D_00159F28, 2048, 2)
    SET_RS(D_00332498, D_00159F30, 2048, 2)
    SET_RS(D_003324A0, D_00159F38, 2048, 2)
    SET_RS(D_00332508, D_00159FA0, 2048, 1)
    SET_RS(D_00332518, D_00159FB0, 2048, 1)
    func_0014B060(&previous,&flags);
    func_0014C250(0,0);
    func_00088F10(143, 0);
    func_0014D160(260);
    func_0014D880(9,4,quad,24);
    func_0014C250(previous,flags);
    func_0014DF80(destination);
    func_0014DF80(sample);
  }
  func_0014DF80(src);
  D_00307C80 = 0;
  surface = func_0014E340(D_00307C70,0);
  func_0014B1D0(surface,0);
  {
  {
    int screen[6];
    screen[0] = 0;
    screen[1] = 0;
    screen[2] = screen[3] = 256;
    screen[4] = 0;
    screen[5] = 0x3f800000;
    RtlEnterCriticalSection(&D_003326AC);
    func_0014B4E0(screen);
    RtlLeaveCriticalSection(&D_003326AC);
  }
  Matrix oldWorld;
  func_0014AED0(0,oldWorld.m);
  func_0014AED0(6,oldModel.m);
  func_0014AED0(1,oldProjection.m);
  func_0014ADB0(0,scratch.m);
  func_0014ADB0(6,scratch.m);
  func_0014ADB0(1,scratch.m);
  MatrixIdentity(scratch.m);
  func_0014ADB0(2,scratch.m);
  func_0014ADB0(3,scratch.m);
  quad2[0].pos = Vector4(0.0f,0.0f,1.0f,1.0f);
  quad2[0].u1 = 0.0f;
  quad2[0].v1 = 0.0f;
  quad2[0].u0 = 0.0f;
  quad2[0].v0 = 0.0f;
  quad2[1].pos = Vector4(256.0f,0.0f,1.0f,1.0f);
  quad2[1].u1 = 1.0f;
  quad2[1].v1 = 0.0f;
  quad2[1].u0 = 1.0f;
  quad2[1].v0 = 0.0f;
  quad2[2].pos = Vector4(0.0f,256.0f,1.0f,1.0f);
  quad2[2].u1 = 0.0f;
  quad2[2].v1 = 1.0f;
  quad2[2].u0 = 0.0f;
  quad2[2].v0 = 1.0f;
  quad2[3].pos = Vector4(256.0f,256.0f,1.0f,1.0f);
  quad2[3].u1 = 1.0f;
  quad2[3].v1 = 1.0f;
  quad2[3].u0 = 1.0f;
  quad2[3].v0 = 1.0f;
  SetTexture0(D_00307C8C);
  SET_RS(D_00332458, D_00159EF0, 1, 1)
  SET_RS(D_0033245C, D_00159EF4, 1, 1)
  SET_RS(D_003324AC, D_00159F44, 1024, 0)
  SET_TSS(D_003324C8, 0, 0)
  func_001339F0(0,0,3);
  func_001339F0(0,1,3);
  func_00133AD0(1,0,D_00307C88);
  SET_RS(D_0033252C, D_00159FC4, 1024, 0)
  SET_TSS(D_00332548, 1, 1)
  func_001339F0(1,0,3);
  func_001339F0(1,1,3);
  func_0014D320(D_00307C90);
  SET_TSS_F(D_00332530, 1, 22, 0.02f)
  SET_TSS_F(D_00332534, 1, 23, 0.0f)
  SET_TSS_F(D_0033253C, 1, 25, 0.0f)
  SET_TSS_F(D_00332538, 1, 24, 0.02f)
  SET_RS(D_00332588, D_0015A020, 0x800, 1)
  SET_RS(D_00332598, D_0015A030, 0x800, 1)
  func_001339F0(0,4,1);
  func_001339F0(0,3,1);
  func_00088F10(143, 0);
  func_0014D160(516);
  func_0014D880(9,4,quad2,32);
  func_001339F0(0,4,2);
  func_001339F0(0,3,2);
  func_0014D320(0);
  SET_RS(D_00332508, D_00159FA0, 2048, 1)
  SET_RS(D_00332518, D_00159FB0, 2048, 1)
  SET_TSS(D_003324C8, 0, 0)
  SET_TSS(D_00332548, 1, 0)
  func_00088F10(143, 1);
  func_0014ADB0(0,oldWorld.m);
  func_0014ADB0(6,oldModel.m);
  func_0014ADB0(1,oldProjection.m);
  }
  func_0014DF80(surface);
  func_0014B1D0(target,saved);
  func_0014DF80(target);
  func_0014DF80(saved);
  func_00136510(-1.0f,1.0f,-1.0f,1.0f);
  func_00133AD0(0,0,D_00307C70);
  func_00133DD0(1,lastMesh[65],0);
  func_00133DD0(2,lastMesh[65],0);
  }
  {
  func_00088F10(62, 1);
  func_00088F10(63, 0);
  func_001339F0(0,0,1);
  func_001339F0(0,1,1);
  func_001339F0(1,0,1);
  func_001339F0(1,1,1);
  func_001339F0(2,0,1);
  func_001339F0(2,1,1);
  func_00088F10(64, 0);
  func_00088F10(57, 0x203);
  func_00088F10(60, 0);
  func_00088F10(147, 0);
  Matrix projection;
  Matrix inverse;
  Matrix viewNow;
  int determinant2;
  float bias = D_00313B60[67]*(1.0f/480.0f);
  memset(&projection,0,sizeof(projection));
  projection.m[0] = D_00313B60[57]*0.5f;
  projection.m[5] = D_00313B60[58]*-0.5f;
  projection.m[10] = 1.0f;
  projection.m[15] = 1.0f;
  projection.m[8] = 0.5f;
  projection.m[9] = bias+0.5f;
  func_0014ADB0(2,projection.m);
  SET_TSS(D_003324C8, 0, 0x20000)
  SET_RS(D_003324AC, D_00159F44, 1024, 259)
  MatrixIdentity(projection.m);
  func_0014AED0(0,viewNow.m);
  func_0010F399(inverse.m,&determinant2,viewNow.m);
  MatrixMultiply(projection.m,projection.m,inverse.m);
  memset(&inverse,0,sizeof(inverse));
  inverse.m[12] = D_00307C9C;
  inverse.m[13] = D_00307C9C;
  inverse.m[0] = 1.0f/1200;
  inverse.m[9] = -inverse.m[0];
  inverse.m[14] = 1.0f;
  inverse.m[15] = 1.0f;
  MatrixMultiply(projection.m,projection.m,inverse.m);
  func_0014ADB0(3,projection.m);
  SET_TSS(D_00332548, 1, 0x20000)
  func_001339F0(1,21,259);
  MatrixIdentity(projection.m);
  func_0014AED0(0,viewNow.m);
  func_0010F399(inverse.m,&determinant2,viewNow.m);
  MatrixMultiply(projection.m,projection.m,inverse.m);
  memset(&inverse,0,sizeof(inverse));
  inverse.m[12] = D_00307C9C;
  inverse.m[13] = D_00307C9C;
  inverse.m[0] = 1.0f/600;
  inverse.m[9] = -inverse.m[0];
  inverse.m[14] = 1.0f;
  inverse.m[15] = 1.0f;
  MatrixMultiply(projection.m,projection.m,inverse.m);
  func_0014ADB0(4,projection.m);
  SET_TSS(D_003325C8, 2, 0x20000)
  func_001339F0(2,21,259);
  for (unsigned j=0; j<_D_00307C78; ++j) {
    int *mesh = D_00307C18[j];
    float *values = (float *)mesh;
    Matrix savedWorld;
    if (values[67] < values[68]) {
      values[67] += D_00307CA4 * values[69];
      if (values[67] > values[68]) values[67] = values[68];
    } else if (values[67] > values[68]) {
      values[67] += D_00307CA4 * values[69];
      if (values[67] < values[68]) values[67] = values[68];
    }
    if ((double)D_001D27B8 != (double)values[67]) {
      func_0014AED0(6,savedWorld.m);
      memcpy(&inverse,&savedWorld,sizeof(inverse));
      inverse.m[13] += values[67];
      func_0014ADB0(6,inverse.m);
    }
    float colors[3][4];
    switch (D_00313B54) {
    case 4: {
      int result = func_0011B4F0(mesh[14],D_001D723C);
      colors[1][0]=colors[1][1]=colors[2][0]=colors[2][1]=140/255.0f;
      colors[0][0]=colors[0][1]=130/255.0f;
      if (result == 0) {
        colors[0][2] = 210/255.0f;
        colors[1][2] = 90/255.0f;
        colors[2][2] = 90/255.0f;
      } else {
        colors[0][2] = 190/255.0f;
        colors[1][2] = colors[2][2] = 100/255.0f;
      }
      break;
    }
    case 8:
      if (func_0011B4F0(mesh[14],D_001D7248)==0) {
        colors[0][0] = 30/255.0f;
        colors[0][1] = 30/255.0f;
        colors[0][2] = 30/255.0f;
        colors[1][0] = 155/255.0f;
        colors[1][1] = 155/255.0f;
        colors[1][2] = 155/255.0f;
        colors[2][0] = 155/255.0f;
        colors[2][1] = 155/255.0f;
        colors[2][2] = 155/255.0f;
      } else {
        if (mesh[60]) {
          colors[0][0] = 200/255.0f;
          colors[0][2] = 100/255.0f;
          colors[0][1] = 100/255.0f;
        } else {
          colors[0][0] = 200/255.0f;
          colors[0][1] = 200/255.0f;
          colors[0][2] = 200/255.0f;
        }
        colors[1][0] = 0.4f;
        colors[1][1] = 0.4f;
        colors[2][0] = 0.4f;
        colors[2][1] = 0.4f;
        colors[2][2] = 0.4f;
        colors[1][2] = 100/255.0f;
      }
      break;
    default:
      colors[0][0] = 180/255.0f;
      colors[0][1] = 180/255.0f;
      colors[0][2] = 180/255.0f;
      colors[1][1] = 0.4f;
      colors[1][0] = 0.4f;
      colors[1][2] = 50/255.0f;
      colors[2][0] = 0.4f;
      colors[2][1] = 50/255.0f;
      colors[2][2] = 50/255.0f;
    }
    colors[0][3]=1.0f;
    colors[1][3]=1.0f;
    colors[2][3]=1.0f;
    func_0014D320(D_00307C84);
    func_0014D520(0,colors,3);
    func_00097260(D_00307C18[j],0,0);
    if ((double)D_001D27B8 != (double)values[67]) func_0014ADB0(6,savedWorld.m);
  }
  func_0014D320(0);
  SET_RS(D_00332508, D_00159FA0, 2048, 1)
  SET_RS(D_00332518, D_00159FB0, 2048, 1)
  SET_RS(D_003324AC, D_00159F44, 1024, 0)
  SET_RS(D_0033252C, D_00159FC4, 1024, 0)
  SET_TSS(D_003324C8, 0, 0)
  SET_TSS(D_00332548, 1, 0)
  func_001339F0(1,12,1);
  func_001339F0(1,16,1);
  func_00133DD0(1,0,0);
  func_00133DD0(2,0,0);
  func_00136510(-1.0f,1.0f,-1.0f,1.0f);
  }
  _D_00307C78 = 0;
}
#pragma optimize("", on)
