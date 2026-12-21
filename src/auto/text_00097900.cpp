/* 1 function from 0x00097900 to 0x000990E5, found by Ghidra. */
#include "common.h"
#include "xmmintrin.h"
#include "string.h"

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

/* cached render state: mark dirty bit, store the pending value and the cache */
#define SET_RS(cache, pending, bit, value) \
  if (cache != (value)) { D_00159EE8 |= (bit); pending = (value); cache = (value); }
/* cached texture stage state, set directly */
#define SET_TSS(cache, stage, value) \
  if (cache != (value)) { func_00149F20(stage, value); cache = (value); }
#define SET_TSS_F(cache, stage, type, value) \
  { int bits = F2DW(value); if (cache != bits) { func_0014A030(stage, type, bits); cache = bits; } }

#pragma optimize("y", on)
void _func_00097900(void)
{
  extern int D_00332380;
  extern int D_00307C74;
  extern int D_00332458;
  extern int D_00332508;
  extern int D_00159EE8;
  extern int D_00159EF0;
  extern int D_0033245C;
  extern int D_00159EF4;
  extern int D_00332490;
  extern int D_00159F28;
  extern int D_00332494;
  extern int D_00159F2C;
  extern int D_00332488;
  extern int D_00159F20;
  extern int D_003324A0;
  extern int D_00159F38;
  extern int D_003324A4;
  extern int D_00159F3C;
  extern int D_00332498;
  extern int D_00159F30;
  extern int D_00159FA0;
  extern int D_00332518;
  extern int D_00159FB0;
  extern int D_003324C8;
  extern int D_003324AC;
  extern int D_00159F44;
  extern int D_00307C7C;
  extern int D_003326AC;
  extern int D_00332468;
  extern int D_00159F00;
  extern int D_00332464;
  extern int D_00159EFC;
  extern int D_0033246C;
  extern int D_00159F04;
  extern int D_00159EE4;
  void _func_001383B0();
  void _func_0012F120(void *);
  void _func_001364D0(void *);
  int _func_0014B4A0();
  int _func_0014B4C0();
  extern float D_00307C98;
  extern int *D_00307C18[];
  void func_00088F10(int);
  __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void *);
  __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void *);
  int __stdcall func_0014E340(int, int);
  void __stdcall func_0014BB30(int, int);
  void __stdcall func_0014AED0(int, float *);
  void __stdcall func_0010F399(float *, int *, float *);
  void __stdcall func_0010F29B(float *, float *, float *);
  void __stdcall func_0014ADB0(int, float *);
  void __stdcall func_00149F20(int, int);
  void __stdcall func_0014B1D0(int, int);
  void __stdcall func_0014E4A0(int, int, int, int, int, int);
  void __stdcall func_0014B4E0(int *);
  void __stdcall func_0014CD60(int, int, int);
  void __stdcall func_0014D160(int);
  void __stdcall func_0014BD70(int, int);
  void __stdcall func_0014D9F0(int, int, int);
  void __stdcall func_0014DF80(int);
  extern int D_00307C80;
  extern int D_00307C88;
  extern int D_00307C70;
  extern int D_0033252C;
  extern int D_00159FC4;
  extern int D_00332548;
  extern float D_001D54E4;
  int __stdcall func_0014B450(int);
  void __stdcall func_0014E230(int, unsigned *);
  void __stdcall func_001649C8(int, int, int, int, int, int, int *, int, int);
  void __stdcall func_0014B060(int *, int *);
  void __stdcall func_0014C250(int, int);
  void __stdcall func_0014D880(int, int, void *, int);
  void __stdcall func_0014D320(int);
  void __fastcall func_001339F0(int, int);
  void func_00133DD0(int, int, int);
  void func_00136510(float, float, float, float);
  extern int D_00307C8C;
  extern int D_00307C84;
  extern int D_00313B54;
  extern int D_00307C90;
  extern char D_001D723C[];
  extern char D_001D7248[];
  extern float D_00307CA4;
  extern float D_001D27B8;
  extern int D_00332530;
  extern int D_00332534;
  extern int D_00332538;
  extern int D_0033253C;
  int func_0011B4F0(int, char *);
  void func_00097260(int *, int, int);
  void func_00133AD0(int, int, int);
  void __stdcall func_0014A030(int, int, int);
  void __stdcall func_0014D520(int, void *, int);
  extern int D_003325C8;
  extern float D_00307C9C;
  extern float *D_00313B60;
  extern float D_001D27EC;
  extern float D_001D288C;
  extern float D_001D3320;
  __declspec(align(16)) float world[16];
  float view[16];
  float transform[16];
  float temp[16];
  if (!_D_00307C78)
  {
    return;
  }
  _func_001383B0();
  _func_0012F120(world);
  _func_001364D0(world);
  volatile int target = _func_0014B4A0();
  int determinant;
  volatile int saved = _func_0014B4C0();
  {
    int current = *((volatile int *) (&D_00332380));
    int next = *((volatile int *) (&D_00307C74));
    if (current != next)
    {
      func_0014BB30(0, next);
      D_00332380 = next;
    }
  }
  if (D_00332458 != 1)
  {
    D_00159EE8 |= 1;
    D_00159EF0 = 1;
    D_00332458 = 1;
  }
  if (D_0033245C != 1)
  {
    D_00159EE8 |= 1;
    D_00159EF4 = 1;
    D_0033245C = 1;
  }
  if (D_00332458 != 1)
  {
    D_00159EE8 |= 1;
    D_00159EF0 = 1;
    D_00332458 = 1;
  }
  if (D_0033245C != 1)
  {
    D_00159EE8 |= 1;
    D_00159EF4 = 1;
    D_0033245C = 1;
  }
  if (D_00332490 != 2)
  {
    D_00159EE8 |= 2048;
    D_00159F28 = 2;
    D_00332490 = 2;
  }
  if (D_00332494 != 0)
  {
    D_00159EE8 |= 2048;
    D_00159F2C = 0;
    D_00332494 = 0;
  }
  if (D_00332488 != 4)
  {
    D_00159EE8 |= 2048;
    D_00159F20 = 4;
    D_00332488 = 4;
  }
  if (D_003324A0 != 2)
  {
    D_00159EE8 |= 2048;
    D_00159F38 = 2;
    D_003324A0 = 2;
  }
  if (D_003324A4 != 0)
  {
    D_00159EE8 |= 2048;
    D_00159F3C = 0;
    D_003324A4 = 0;
  }
  if (D_00332498 != 4)
  {
    D_00159EE8 |= 2048;
    D_00159F30 = 4;
    D_00332498 = 4;
  }
  if (D_00332508 != 1)
  {
    D_00159EE8 |= 2048;
    D_00159FA0 = 1;
    D_00332508 = 1;
  }
  if (D_00332518 != 1)
  {
    D_00159EE8 |= 2048;
    D_00159FB0 = 1;
    D_00332518 = 1;
  }
  func_00088F10(59);
  func_00088F10(62);
  func_00088F10(63);
  func_00088F10(64);
  func_00088F10(57);
  func_00088F10(60);
  func_00088F10(147);
  transform[1] = (transform[2] = (transform[3] = (transform[4] = (transform[6] = (transform[7] = (transform[8] = (transform[9] = (transform[11] = (transform[12] = (transform[13] = (transform[14] = 0)))))))))));
  transform[0] = (transform[5] = (transform[10] = (transform[15] = 1.0f)));
  func_0014AED0(0, view);
  func_0010F399(temp, &determinant, view);
  func_0010F29B(transform, transform, temp);
  memset(temp, 0, sizeof(temp));
  temp[12] = D_00307C98;
  temp[14] = D_00307C98;
  temp[0] = 0.00083333335f;
  temp[9] = -0.00083333335f;
  temp[13] = (temp[15] = 1.0f);
  func_0010F29B(transform, transform, temp);
  func_0014ADB0(2, transform);
  if (D_003324C8 != 0x20000)
  {
    func_00149F20(0, 0x20000);
    D_003324C8 = 0x20000;
  }
  if (D_003324AC != 259)
  {
    D_00159EE8 |= 1024;
    D_00159F44 = 259;
    D_003324AC = 259;
  }
  int surface = func_0014E340(D_00307C7C, 0);
  func_0014B1D0(surface, 0);
  func_0014E4A0(0, 0, 0xf0, 0x7f7f7f7f, 0, 0);
  int viewport[6] = {0, 0, 256, 256, 0, 0x3f800000};
  RtlEnterCriticalSection(&D_003326AC);
  func_0014B4E0(viewport);
  RtlLeaveCriticalSection(&D_003326AC);
  if (D_00332468 != 1)
  {
    D_00159EE8 |= 1;
    D_00159F00 = 1;
    D_00332468 = 1;
  }
  if (D_00332464 != 1)
  {
    D_00159EE8 |= 1;
    D_00159EFC = 1;
    D_00332464 = 1;
  }
  if (D_0033246C != 1)
  {
    D_00159EE8 |= 1;
    D_00159F04 = 1;
    D_0033246C = 1;
  }
  int *lastMesh;
  for (unsigned i = 0; i < ((unsigned) _D_00307C78); ++i)
  {
    int *mesh = D_00307C18[i];
    lastMesh = mesh;
    func_0014CD60(0, mesh[62], 16);
    func_0014D160(0x42);
    func_0014BD70(mesh[63], 0);
    func_0014D9F0(5, (mesh[66] / 3) * 3, D_00159EE4);
  }

  if (D_00332468 != 2)
  {
    D_00159EE8 |= 1;
    D_00159F00 = 2;
    D_00332468 = 2;
  }
  if (D_00332464 != 2)
  {
    D_00159EE8 |= 1;
    D_00159EFC = 2;
    D_00332464 = 2;
  }
  if (D_0033246C != 2)
  {
    D_00159EE8 |= 1;
    D_00159F04 = 2;
    D_0033246C = 2;
  }
  func_0014DF80(surface);
  int src = func_0014B450(0);
  unsigned int desc[8];
  func_0014E230(src, desc);
  int texture[8];
  func_001649C8(desc[5], desc[6], 1, 0, 30, 0, texture, 0, desc[5] * 4);
  texture[1] = ((int *) src)[1];
  D_00307C80 = (int) texture;
  int destination = func_0014E340(D_00307C88, 0);
  func_0014B1D0(destination, 0);
  const int sample = func_0014E340(D_00307C80, 0);
  func_0014E230(sample, desc);
  float width = (float) desc[5];
  float height = (float) desc[6];
  float quad[4][6];
  volatile float x;
  volatile float y;
  volatile float z;
  volatile float w;
  x = 0;
  quad[0][0] = x;
  y = 0;
  quad[0][1] = y;
  z = 1;
  quad[0][2] = z;
  w = 1;
  quad[0][3] = w;
  quad[0][4] = 0;
  quad[0][5] = 16;
  x = 256;
  quad[1][0] = x;
  y = 0;
  quad[1][1] = y;
  z = 1;
  quad[1][2] = z;
  w = 1;
  quad[1][3] = w;
  quad[1][4] = width;
  quad[1][5] = 16;
  x = 0;
  quad[2][0] = x;
  y = 256;
  quad[2][1] = y;
  z = 1;
  quad[2][2] = z;
  w = 1;
  quad[2][3] = w;
  quad[2][4] = 0;
  quad[2][5] = height - D_001D54E4;
  x = 256;
  quad[3][0] = x;
  y = 256;
  quad[3][1] = y;
  z = 1;
  quad[3][2] = z;
  w = 1;
  quad[3][3] = w;
  quad[3][4] = width;
  quad[3][5] = height - D_001D54E4;
  {
    int current = *((volatile int *) (&D_00332380));
    int next = *((volatile int *) (&D_00307C80));
    if (current != next)
    {
      func_0014BB30(0, next);
      D_00332380 = next;
    }
  }
  if (D_00332458 != 1)
  {
    D_00159EE8 |= 1;
    D_00159EF0 = 1;
    D_00332458 = 1;
  }
  if (D_0033245C != 1)
  {
    D_00159EE8 |= 1;
    D_00159EF4 = 1;
    D_0033245C = 1;
  }
  if (D_003324AC != 0)
  {
    D_00159EE8 |= 1024;
    D_00159F44 = 0;
    D_003324AC = 0;
  }
  if (D_003324C8 != 0)
  {
    func_00149F20(0, 0);
    D_003324C8 = 0;
  }
  if (D_00332458 != 3)
  {
    D_00159EE8 |= 1;
    D_00159EF0 = 3;
    D_00332458 = 3;
  }
  if (D_0033245C != 3)
  {
    D_00159EE8 |= 1;
    D_00159EF4 = 3;
    D_0033245C = 3;
  }
  if (D_00332488 != 2)
  {
    D_00159EE8 |= 2048;
    D_00159F20 = 2;
    D_00332488 = 2;
  }
  if (D_00332490 != 2)
  {
    D_00159EE8 |= 2048;
    D_00159F28 = 2;
    D_00332490 = 2;
  }
  if (D_00332498 != 2)
  {
    D_00159EE8 |= 2048;
    D_00159F30 = 2;
    D_00332498 = 2;
  }
  if (D_003324A0 != 2)
  {
    D_00159EE8 |= 2048;
    D_00159F38 = 2;
    D_003324A0 = 2;
  }
  if (D_00332508 != 1)
  {
    D_00159EE8 |= 2048;
    D_00159FA0 = 1;
    D_00332508 = 1;
  }
  if (D_00332518 != 1)
  {
    D_00159EE8 |= 2048;
    D_00159FB0 = 1;
    D_00332518 = 1;
  }
  int previous;
  int flags;
  func_0014B060(&previous, &flags);
  func_0014C250(0, 0);
  func_00088F10(143);
  func_0014D160(260);
  func_0014D880(9, 4, quad, 24);
  func_0014C250(previous, flags);
  func_0014DF80(destination);
  func_0014DF80(sample);
  func_0014DF80(src);
  D_00307C80 = 0;
  surface = func_0014E340(D_00307C70, 0);
  func_0014B1D0(surface, 0);
  int screen[6];
  screen[0] = 0;
  screen[1] = 0;
  screen[2] = (screen[3] = 256);
  screen[4] = 0;
  screen[5] = 0x3f800000;
  RtlEnterCriticalSection(&D_003326AC);
  func_0014B4E0(screen);
  RtlLeaveCriticalSection(&D_003326AC);
  __declspec(align(16)) float oldWorld[16];
  float oldModel[16];
  float oldProjection[16];
  func_0014AED0(0, oldWorld);
  func_0014AED0(6, oldModel);
  func_0014AED0(1, oldProjection);
  func_0014ADB0(0, world);
  func_0014ADB0(6, world);
  func_0014ADB0(1, world);
  temp[1] = (temp[2] = (temp[3] = (temp[4] = (temp[6] = (temp[7] = (temp[8] = (temp[9] = (temp[11] = (temp[12] = (temp[13] = (temp[14] = 0)))))))))));
  temp[0] = (temp[5] = (temp[10] = (temp[15] = 1.0f)));
  func_0014ADB0(2, temp);
  func_0014ADB0(3, temp);
  float quad2[4][8];
  x = 0;
  quad2[0][0] = 0;
  y = 0;
  quad2[0][1] = 0;
 goto dummy_label_157536; dummy_label_157536: ;
  z = 1;
  quad2[0][2] = z;
  w = 1;
  quad2[0][3] = w;
  quad2[0][4] = 0;
  quad2[0][5] = 0;
  quad2[0][6] = 0;
  quad2[0][7] = 0;
  x = 256;
  quad2[1][0] = x;
  y = 0;
  quad2[1][1] = 0;
  z = 1;
  quad2[1][2] = z;
  w = 1;
  quad2[1][3] = w;
  quad2[1][4] = 1;
  quad2[1][5] = 0;
  quad2[1][6] = 1;
  quad2[1][7] = 0;
  x = 0;
  quad2[2][0] = 0;
  y = 256;
  quad2[2][1] = y;
  z = 1;
  quad2[2][2] = z;
  w = 1;
  quad2[2][3] = w;
  quad2[2][4] = 0;
  quad2[2][5] = 1;
  quad2[2][6] = 0;
  quad2[2][7] = 1;
  x = 256;
  quad2[3][0] = x;
  y = 256;
  quad2[3][1] = y;
  z = 1;
  quad2[3][2] = z;
  w = 1;
  quad2[3][3] = w;
  quad2[3][4] = 1;
  quad2[3][5] = 1;
  quad2[3][6] = 1;
  quad2[3][7] = 1;
  {
    int current = *((volatile int *) (&D_00332380));
    int next = *((volatile int *) (&D_00307C8C));
    if (current != next)
    {
      func_0014BB30(0, next);
      D_00332380 = next;
    }
  }
  if (D_00332458 != 1)
  {
    D_00159EE8 |= 1;
    D_00159EF0 = 1;
    D_00332458 = 1;
  }
  if (D_0033245C != 1)
  {
    D_00159EE8 |= 1;
    D_00159EF4 = 1;
    D_0033245C = 1;
  }
  if (D_003324AC != 0)
  {
    D_00159EE8 |= 1024;
    D_00159F44 = 0;
    D_003324AC = 0;
  }
  if (D_003324C8 != 0)
  {
    func_00149F20(0, 0);
    D_003324C8 = 0;
  }
  func_001339F0(0, 0);
  func_001339F0(0, 1);
  func_00133AD0(1, 0, D_00307C88);
  if (D_0033252C)
  {
    D_00159EE8 |= 1024;
    D_00159FC4 = (D_0033252C = 0);
  }
  if (D_00332548 != 1)
  {
    func_00149F20(1, 1);
    D_00332548 = 1;
  }
  func_001339F0(1, 0);
  func_001339F0(1, 1);
  func_0014D320(D_00307C90);
  {
    float value = 0.02f;
    int bits = *((int *) (&value));
    if (D_00332530 != bits)
    {
      func_0014A030(1, 22, bits);
      D_00332530 = bits;
    }
  }
  {
    float value = 0.0f;
    int bits = *((int *) (&value));
    if (D_00332534 != bits)
    {
      func_0014A030(1, 23, bits);
      D_00332534 = bits;
    }
  }
  {
    float value = 0.0f;
    int bits = *((int *) (&value));
    if (D_0033253C != bits)
    {
      func_0014A030(1, 25, bits);
      D_0033253C = bits;
    }
  }
  {
    float value = 0.02f;
    int bits = *((int *) (&value));
    if (D_00332538 != bits)
    {
      func_0014A030(1, 24, bits);
      D_00332538 = bits;
    }
  }
  extern int D_00332588;
  extern int D_00332598;
  extern int D_0015A020;
  extern int D_0015A030;
  if (D_00332588 != 1)
  {
    D_00159EE8 |= 0x800;
    D_0015A020 = 1;
    D_00332588 = 1;
  }
  if (D_00332598 != 1)
  {
    D_00159EE8 |= 0x800;
    D_0015A030 = 1;
    D_00332598 = 1;
  }
  func_001339F0(0, 4);
  func_001339F0(0, 3);
  func_00088F10(143);
  func_0014D160(516);
  func_0014D880(9, 4, quad2, 32);
  func_001339F0(0, 4);
  func_001339F0(0, 3);
  func_0014D320(0);
  if (D_00332508 != 1)
  {
    D_00159EE8 |= 2048;
    D_00159FA0 = 1;
    D_00332508 = 1;
  }
  if (D_00332518 != 1)
  {
    D_00159EE8 |= 2048;
    D_00159FB0 = 1;
    D_00332518 = 1;
  }
  if (D_003324C8)
  {
    func_00149F20(0, 0);
    D_003324C8 = 0;
  }
  if (D_00332548)
  {
    func_00149F20(1, 0);
    D_00332548 = 0;
  }
  func_00088F10(143);
  func_0014ADB0(0, oldWorld);
  func_0014ADB0(6, oldModel);
  func_0014ADB0(1, oldProjection);
  func_0014DF80(surface);
  int oldDepth = saved;
  int oldTarget = target;
  func_0014B1D0(oldTarget, oldDepth);
  func_0014DF80(oldTarget);
  func_0014DF80(oldDepth);
  func_00136510(-1, 1, -1, 1);
  func_00133AD0(0, 0, D_00307C70);
  func_00133DD0(1, lastMesh[65], 0);
  func_00133DD0(2, lastMesh[65], 0);
  func_00088F10(62);
  func_00088F10(63);
  func_001339F0(0, 0);
  func_001339F0(0, 1);
  func_001339F0(1, 0);
  func_001339F0(1, 1);
  func_001339F0(2, 0);
  func_001339F0(2, 1);
  func_00088F10(64);
  func_00088F10(57);
  func_00088F10(60);
  func_00088F10(147);
  float bias = D_00313B60[67] * (1.0f / 480.0f);
  memset(temp, 0, sizeof(temp));
  temp[0] = D_00313B60[57] * 0.5f;
  temp[5] = D_00313B60[58] * (-0.5f);
  temp[8] = 0.5f;
  temp[9] = bias + D_001D27EC;
  temp[10] = (temp[15] = 1);
  func_0014ADB0(2, temp);
  if (D_003324C8 != 0x20000)
  {
    func_00149F20(0, 0x20000);
    D_003324C8 = 0x20000;
  }
  if (D_003324AC != 259)
  {
    D_00159EE8 |= 1024;
    D_00159F44 = 259;
    D_003324AC = 259;
  }
  oldProjection[1] = (oldProjection[2] = (oldProjection[3] = (oldProjection[4] = (oldProjection[6] = (oldProjection[7] = (oldProjection[8] = (oldProjection[9] = (oldProjection[11] = (oldProjection[12] = (oldProjection[13] = (oldProjection[14] = 0)))))))))));
  oldProjection[0] = (oldProjection[5] = (oldProjection[10] = (oldProjection[15] = 1.0f)));
  func_0014AED0(0, oldModel);
  func_0010F399(temp, &determinant, oldModel);
  func_0010F29B(oldProjection, oldProjection, temp);
  memset(temp, 0, sizeof(temp));
  temp[12] = D_00307C9C;
  temp[14] = D_00307C9C;
  temp[0] = 1.0f / 1200;
  temp[9] = -temp[0];
  temp[13] = (temp[15] = 1.0f);
  func_0010F29B(oldProjection, oldProjection, temp);
  func_0014ADB0(3, oldProjection);
  if (D_00332548 != 0x20000)
  {
    func_00149F20(1, 0x20000);
    D_00332548 = 0x20000;
  }
  func_001339F0(1, 21);
  oldProjection[1] = (oldProjection[2] = (oldProjection[3] = (oldProjection[4] = (oldProjection[6] = (oldProjection[7] = (oldProjection[8] = (oldProjection[9] = (oldProjection[11] = (oldProjection[12] = (oldProjection[13] = (oldProjection[14] = 0)))))))))));
  oldProjection[0] = (oldProjection[5] = (oldProjection[10] = (oldProjection[15] = 1.0f)));
  func_0014AED0(0, oldModel);
  func_0010F399(temp, &determinant, oldModel);
  func_0010F29B(oldProjection, oldProjection, temp);
  memset(temp, 0, sizeof(temp));
  temp[12] = D_00307C9C;
  temp[14] = D_00307C9C;
  temp[0] = 1.0f / 600;
  temp[9] = -temp[0];
  temp[13] = (temp[15] = 1.0f);
  func_0010F29B(oldProjection, oldProjection, temp);
  func_0014ADB0(4, oldProjection);
  if (D_003325C8 != 0x20000)
  {
    func_00149F20(2, 0x20000);
    D_003325C8 = 0x20000;
  }
  func_001339F0(2, 21);
  for (unsigned j = 0; j < ((unsigned) _D_00307C78); ++j)
  {
    int *mesh = D_00307C18[j];
    float *values = (float *) mesh;
    if (values[67] < values[68])
    {
      values[67] += D_00307CA4 * values[69];
      if (values[67] > values[68])
      {
        values[67] = values[68];
      }
    }
    else
      if (values[67] > values[68])
    {
      values[67] += D_00307CA4 * values[69];
      if (values[67] < values[68])
      {
        values[67] = values[68];
      }
    }
    if (!(((double) D_001D27B8) == ((double) values[67])))
    {
      func_0014AED0(6, oldWorld);
      memcpy(temp, oldWorld, sizeof(temp));
      temp[13] += values[67];
      func_0014ADB0(6, temp);
    }
    float colors[3][4];
    switch (D_00313B54)
    {
      case 4:
      {
        int result = func_0011B4F0(mesh[14], D_001D723C);
        colors[1][0] = (colors[1][1] = (colors[2][0] = (colors[2][1] = 140 / 255.0f)));
        colors[2][1] = 0.4f;
        colors[0][0] = (colors[0][1] = 130 / 255.0f);
        if (!result)
        {
          colors[0][2] = 210 / 255.0f;
          colors[1][2] = 90 / 255.0f;
          colors[2][2] = 90 / 255.0f;
        }
        else
        {
          colors[0][2] = 190 / 255.0f;
          colors[1][2] = (colors[2][2] = 100 / 255.0f);
        }
        break;
      }

      case 8:
        if (func_0011B4F0(mesh[14], D_001D7248) == 0)
      {
        colors[0][0] = 30 / 255.0f;
        colors[0][1] = 30 / 255.0f;
        colors[0][2] = 30 / 255.0f;
        colors[1][0] = 155 / 255.0f;
        colors[1][1] = 155 / 255.0f;
        colors[1][2] = 155 / 255.0f;
        colors[2][0] = 155 / 255.0f;
        colors[2][1] = 155 / 255.0f;
        colors[2][2] = 155 / 255.0f;
      }
      else
      {
        if (mesh[60])
        {
          colors[0][0] = 200 / 255.0f;
          colors[0][1] = 100 / 255.0f;
          colors[0][2] = 100 / 255.0f;
        }
        else
        {
          colors[0][0] = 200 / 255.0f;
          colors[0][1] = 200 / 255.0f;
          colors[0][2] = 200 / 255.0f;
        }
        colors[1][0] = 0.4f;
        colors[1][1] = 0.4f;
        colors[2][0] = 0.4f;
        colors[2][2] = 0.4f;
        colors[1][2] = 0.4f;
      }
        break;

      default:
        colors[0][0] = 180 / 255.0f;
        colors[0][1] = 180 / 255.0f;
        colors[0][2] = 180 / 255.0f;
        colors[1][0] = 0.4f;
        colors[1][1] = 0.4f;
        colors[1][2] = 50 / 255.0f;
        colors[2][0] = 0.4f;
        colors[2][1] = 50 / 255.0f;
        colors[2][2] = 50 / 255.0f;

    }

    colors[0][3] = 1.0f;
    colors[1][3] = 1.0f;
    colors[2][3] = 1.0f;
    func_0014D320(D_00307C84);
    func_0014D520(0, colors, 3);
    func_00097260(D_00307C18[j], 0, 0);
    if (!(((double) D_001D27B8) == ((double) values[67])))
    {
      func_0014ADB0(6, oldWorld);
    }
  }

  func_0014D320(0);
  if (D_00332508 != 1)
  {
    D_00159EE8 |= 2048;
    D_00159FA0 = 1;
    D_00332508 = 1;
  }
  if (D_00332518 != 1)
  {
    D_00159EE8 |= 2048;
    D_00159FB0 = 1;
    D_00332518 = 1;
  }
  if (D_003324AC != 0)
  {
    D_00159EE8 |= 1024;
    D_00159F44 = 0;
    D_003324AC = 0;
  }
  if (D_0033252C != 0)
  {
    D_00159EE8 |= 1024;
    D_00159FC4 = 0;
    D_0033252C = 0;
  }
  if (D_003324C8)
  {
    func_00149F20(0, 0);
    D_003324C8 = 0;
  }
  if (D_00332548)
  {
    func_00149F20(1, 0);
    D_00332548 = 0;
  }
  func_001339F0(1, 12);
  func_001339F0(1, 16);
  func_00133DD0(1, 0, 0);
  func_00133DD0(2, 0, 0);
  func_00136510(-1.0f, 1.0f, -1.0f, 1.0f);
  _D_00307C78 = 0;
}
#pragma optimize("", on)
