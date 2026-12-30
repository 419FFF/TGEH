/* 10 functions from 0x000DBE00 to 0x000DCD80, found by Ghidra. */
#include "common.h"

struct __declspec(align(16)) Buf28 { float a[28]; };
struct __declspec(align(16)) V4a { float x, y, z, w; };
extern "C" double fabs(double);
#pragma intrinsic(fabs)

#pragma optimize("p", off)

#pragma optimize("", on)
extern float D_0031FC70, D_0031FC74, D_0031FC90, D_0031FC94;
extern unsigned char D_0031FCA8;
extern void __cdecl _func_0012F7A0(void *, void *);

void func_000DCA80(unsigned int *dst, unsigned int *src)
{
  extern float D_001D2BC0;
  int func_0012FD80(unsigned int *, float);
  dst[0] = src[0x50 / 4];
  dst[1] = src[0x54 / 4];
  dst[2] = src[0x58 / 4];
 ;
  dst[4] = src[0x60 / 4];
  dst[5] = src[0x64 / 4];
  dst[6] = src[0x68 / 4];
  dst[8] = src[0x70 / 4];
  dst[9] = src[0x74 / 4];
  dst[10] = src[0x78 / 4];
  func_0012FD80(dst, (*((float *) (((char *) src) + 0x2f4))) * D_001D2BC0);
}

void func_000DCAE0(void)
{
  extern int D_0031EA8C,g_game_time,D_0031EA94,D_0031E9D0;
  extern unsigned char D_0031EA90;
  extern char D_001DB5F4;
  void func_000ECB60(void);
  int sound_find_by_path(char *);
  void sound_play(int, int);
  void node_set_enabled(int, unsigned char);
  if(D_0031EA8C){
    D_0031EA90=0;
    D_0031EA94=g_game_time;
    func_000ECB60();
    sound_play(sound_find_by_path(&D_001DB5F4), 0);
  }
  node_set_enabled(D_0031E9D0,D_0031EA90);
}

extern char D_0031E9B0[], D_0031E7E0[], D_0031E770[], D_0031E970[], D_0031E940[], D_0031E870[], D_0031E830[], D_0031E800[], D_0031E910[], D_0031E8D0[], D_0031E8A0[], D_0031EA74[], D_0031E7A0[];
extern char* D_0031E934;
extern int D_0031E7F4, D_0031EA88, D_0031E894;
extern float D_0031E974, D_0031E7A4;
void vec3_sub_out(void*, void*, void*);
void vec3_local_to_world(void*, void*, void*);
void part_update_transform(void*, int);
void matrix_set_euler_rotation(void*, int, int, int);
void vec3_add(void*, void*, void*);
void func_000DCB30(void)
{
    char local[16];
    struct { int x; float y; int z; int w; } v;
    vec3_sub_out(local, D_0031E9B0, D_0031E7E0);
    vec3_local_to_world(D_0031E970, local, D_0031E770);
    part_update_transform(D_0031E940, (int)D_0031E934);
    vec3_sub_out(local, D_0031E870, D_0031E7E0);
    vec3_local_to_world(D_0031E830, local, D_0031E770);
    part_update_transform(D_0031E800, D_0031E7F4);
    vec3_sub_out(local, D_0031E910, D_0031E7E0);
    vec3_local_to_world(D_0031E8D0, local, D_0031E770);
    matrix_set_euler_rotation(D_0031E8A0, 0, D_0031EA88, 0);
    part_update_transform(D_0031E8A0, D_0031E894);
    float t = (float)((double)D_0031E974 - D_0031E7A4 - *(float*)(D_0031E934 + 0x14));
    v.x = 0;
    v.y = t;
    v.z = 0;
    vec3_add(D_0031EA74, D_0031E7A0, &v);
}

void _func_000DCC40(void)
{
  extern float D_0031EA84, D_001D313C, float_30_0, D_0031E880, float_0_0, D_001D28E0, D_001DB60C, D_001D5D00, D_0031E920, D_001D2BC0, float_half;
  extern float D_0031E820, D_0031E824, D_0031E828;
  int func_0012FCF0(char *, float); float func_0012EA60(void *); int func_0012FD80(char *, float);
  float *v = (float *)D_0031E800;
  float x = (40.0f * D_0031EA84 + float_30_0) - D_0031E880;
  if (x > float_0_0) {
    if (x > D_001D28E0) x = D_001D28E0;
  } else {
    x = -0.0199999809f * D_0031E880;
  }
  x = x + D_0031E880;
  if (x > D_001D5D00) x = D_001D5D00;
  else if (x < float_30_0) x = float_30_0;
  D_0031E880 = D_0031E920 = x;
  func_0012FCF0(D_0031E800, (float)((double)x * D_001D2BC0));
  func_0012EA60(D_0031E800);
  func_0012EA60(&D_0031E820);
  v[0] = v[0] * float_half;
  v[1] = v[1] * float_half;
  v[2] = v[2] * float_half;
  D_0031E820 = 0.5f * D_0031E820;
  D_0031E824 = D_0031E824 * float_half;
  D_0031E828 = D_0031E828 * float_half;
  func_0012FD80(D_0031E8A0, 0.0174532942f * D_0031E920);
}

