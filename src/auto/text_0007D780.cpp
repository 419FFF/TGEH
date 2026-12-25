/* 17 functions from 0x0007D780 to 0x0007E71E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
struct V3 { float x, y, z; };
extern float D_0033273C, D_00332740;

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_0007D780(int obj, int param_2, char draw)
{
  struct Spin { char unk0[0xe0]; float angle; float time; float size; };
  void func_0011FF70(int, int);
  void func_001383B0(void);
  int func_0011BDD0(int, int);
  void func_00133F30(int *);
  void func_00110060(int, float *);
  void func_00011CB0(float *, int);
  void func_001364D0(float *);
  void func_00131270(float, float *, float *);
  void func_001378E0(int, int);
  void func_00137A20(void);
  void func_00137A90(float, float);
  void func_00137AB0(void);
  extern float D_001D27B8, D_0032923C, D_001D4F8C, D_001D2868;
  extern int D_002FADF0, D_00313B60;
  extern V3 D_00332738;
  Spin *spin = (Spin *)obj;
  int st[0x15];
  __declspec(align(16)) float src[16];
  __declspec(align(16)) float m[16];
  float c, s;
  float sx, cx;
  float p[8];
  float a;

  if (draw == 0) {
    func_0011FF70(obj, param_2);
    return;
  }
  if (spin->time < D_001D27B8) {
    spin->time = D_0032923C;
    return;
  }
  a = D_0032923C - spin->time;
  a = a + a;
  if (a > D_001D4F8C) a = D_001D4F8C;
  spin->angle += a;
  spin->time = D_0032923C;
  if (spin->angle > D_001D2868) spin->angle -= D_001D2868;
  func_001383B0();
  memset(st, 0, sizeof(st));
  st[0] = 1;
  st[1] = 1;
  st[2] = func_0011BDD0(D_002FADF0, 0);
  st[6] = 3;
  st[10] = 1;
  st[11] = 1;
  st[18] = 0;
  st[17] = 0;
  st[19] = 2;
  func_00133F30(st);
  func_00110060(D_00313B60, src);
  func_00011CB0(m, param_2);
  m[0] = src[0]; m[1] = src[1]; m[2] = src[2];
  m[4] = src[4]; m[5] = src[5]; m[6] = src[6];
  m[8] = src[8]; m[9] = src[9]; m[10] = src[10];
  func_001364D0(m);

  func_00131270(spin->angle, &s, &c);
  sx = s * spin->size;
  cx = c * spin->size;
  s = s * spin->size;
  c = c * spin->size;
  p[0] = -sx - cx; p[1] = c - s;
  p[2] = cx - sx; p[3] = s + c;
  p[4] = cx + sx; p[5] = s - c;
  p[6] = sx - cx; p[7] = -s - c;
  func_001378E0(3, 5);
  func_00137A20(); D_00332738.x = p[0]; D_00332738.y = p[1]; D_00332738.z = 0.0f; func_00137A90(0.0f, 0.0f);
  func_00137A20(); D_00332738.x = p[2]; D_00332738.y = p[3]; D_00332738.z = 0.0f; func_00137A90(0.0f, 1.0f);
  func_00137A20(); D_00332738.x = p[4]; D_00332738.y = p[5]; D_00332738.z = 0.0f; func_00137A90(1.0f, 1.0f);
  func_00137A20(); D_00332738.x = p[4]; D_00332738.y = p[5]; D_00332738.z = 0.0f; func_00137A90(1.0f, 1.0f);
  func_00137A20(); D_00332738.x = p[6]; D_00332738.y = p[7]; D_00332738.z = 0.0f; func_00137A90(1.0f, 0.0f);
  func_00137A20(); D_00332738.x = p[0]; D_00332738.y = p[1]; D_00332738.z = 0.0f; func_00137A90(0.0f, 0.0f);
  func_00137AB0();

  func_00131270(D_001D2868 - spin->angle, &s, &c);
  sx = s * spin->size;
  cx = c * spin->size;
  s = s * spin->size;
  c = c * spin->size;
  p[0] = -sx - cx; p[1] = c - s;
  p[2] = cx - sx; p[3] = s + c;
  p[4] = cx + sx; p[5] = s - c;
  p[6] = sx - cx; p[7] = -s - c;
  func_001378E0(3, 5);
  func_00137A20(); D_00332738.x = p[0]; D_00332738.y = p[1]; D_00332738.z = 0.0f; func_00137A90(0.0f, 0.0f);
  func_00137A20(); D_00332738.x = p[2]; D_00332738.y = p[3]; D_00332738.z = 0.0f; func_00137A90(0.0f, 1.0f);
  func_00137A20(); D_00332738.x = p[4]; D_00332738.y = p[5]; D_00332738.z = 0.0f; func_00137A90(1.0f, 1.0f);
  func_00137A20(); D_00332738.x = p[4]; D_00332738.y = p[5]; D_00332738.z = 0.0f; func_00137A90(1.0f, 1.0f);
  func_00137A20(); D_00332738.x = p[6]; D_00332738.y = p[7]; D_00332738.z = 0.0f; func_00137A90(1.0f, 0.0f);
  func_00137A20(); D_00332738.x = p[0]; D_00332738.y = p[1]; D_00332738.z = 0.0f; func_00137A90(0.0f, 0.0f);
  func_00137AB0();
  (*(short *)(D_002FADF0 + 0x2a))--;
}
