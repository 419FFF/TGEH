/* 17 functions from 0x000452F0 to 0x000461C1, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3 { int x, y, z; };

void _func_000452F0(void)
{
    extern int g_player; extern float D_00307DB4;
    int func_00102E80(...); int func_00044E50(...); int func_001100A0(...); float func_0012E870(...);
    int vec3_sub(...); char func_00112BF0(...); int func_001096F0(...); int func_00044C90(...);
    int func_000400C0(...); int func_00109670(...);
    extern char D_002EEB74, D_002EEAFC; extern int D_002EEAF0; extern void (*D_002EEB58)();
    extern int D_001D4D38; extern unsigned int D_002EEAF8; extern int D_002EEB08[];
    extern int D_002EEB5C, D_002EEB60, D_002EEB64, D_002EEB68;
    struct Vec3 { float x, y, z; };
    int *s = *(int**)(g_player + 0x110);
    unsigned int i;
    int mtx;
    if (*s == 0x47) {
        if (*(float*)((char*)s + 0x334) < D_00307DB4) {
            func_00102E80(*(int*)((char*)s + 0x320));
            func_00044E50();
            return;
        }
    } else {
        i = 0;
        if (D_002EEB74 != 0) {
            if (func_001096F0() == 2) {
                Vec3 pos;
                if (*(char*)(D_002EEAF0 + 0x13) == '*') {
                    pos.x = 0.0f;
                    pos.y = 0.0f;
                    pos.z = 0.0f;
                } else {
                    pos.x = 0.0f;
                    pos.y = 0.0f;
                    pos.z = 100.0f;
                }
                if (D_002EEB58) D_002EEB58();
                func_00044C90(D_002EEAF0, &pos);
                D_002EEB58 = 0;
                func_000400C0(0);
                func_00109670(&D_001D4D38, 0x3f800000);
                D_002EEB74 = 0;
                return;
            }
        } else {
            func_001100A0(*(int*)(g_player + 0x2c), &mtx);
            if (D_002EEAFC != 0) {
                D_002EEAFC = 0;
            } else {
                if (func_0012E870(&D_002EEB5C, mtx + 0x30) > 1.0f) {
                    for (; i < D_002EEAF8; i++) {
                        Vec3 to, from, hit;
                        int e = D_002EEB08[i];
                        int q = e + 0x48;
                        vec3_sub(&from, &D_002EEB5C, q);
                        vec3_sub(&to, mtx + 0x30, q);
                        if (func_00112BF0(&from, &to, e + 0x54, &hit)) {
                            *s = 0x46;
                            D_002EEAFC = 1;
                            break;
                        }
                    }
                }
            }
            D_002EEB5C = *(int*)(mtx + 0x30);
            D_002EEB60 = *(int*)(mtx + 0x34);
            D_002EEB64 = *(int*)(mtx + 0x38);
            D_002EEB68 = *(int*)(mtx + 0x3c);
        }
    }
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void _func_000454B0(int p){extern int g_player,_D_0000FFFF,_D_002EDDE8;extern float _D_001E461C,_D_001D2BE8;int _func_000A1D10(...),_func_0006D7A0(...);int s=*(int*)(g_player+0x110);_func_000A1D10(*(int*)(s+0x2b0),1,0,(int)&_D_0000FFFF,0x41c00000,0x3dcccccd);*(int*)s=0x56;__declspec(align(16)) int a[0x58];memset(a,0,sizeof(a));*(float*)(a+2)=(float)((double)_D_001E461C*_D_001D2BE8);a[0]=9;a[4]=0x41f00000;a[0x53]=(int)&_D_002EDDE8;_func_0006D7A0(p,s+0x10,a);}
void func_00045550(undefined4 param_1, undefined4 *param_2)
{
  int func_000A1F50(...);
  int func_00130590(...);
  int func_0012E750(...);
  int iVar1;
  
  iVar1 = func_000A1F50(param_2[0xac]);
  if (iVar1 == 0) {
    func_00130590(param_2 + 4);
    *param_2 = 2;
    param_2[0x6e] = 0xffffffff;
    func_0012E750(param_2 + 0x26);
  }
  return;
}

void _func_000455A0(int param_1)
{
  int func_00116A90(...);
  int vec3_sub(...);
  float func_0012EA60(...);
  int func_0012F120(...);
  int func_0012EE00(...);
  int func_001105E0(...);
  int func_00110000(...);
  float func_0012E7B0(...);
  int func_0013E469(...);
  int func_00103210(...);
  extern char D_001D4D9C, D_001D4D88, D_001D4D78, D_001D4D64;
  int *piVar2;
  int iVar3;
  int *puVar1;
  int local_a8[3];
  float local_9c[3];
  __declspec(align(16)) char local_90[16];
  __declspec(align(16)) char local_80[16];
  int local_70[3];
  int local_60[3];
  char local_50[76];

  piVar2 = (int *)func_00116A90(0x38,1,1);
  *(int **)(param_1 + 0x110) = piVar2;
  *piVar2 = *(int *)(param_1 + 0x130);
  piVar2[1] = *(int *)(param_1 + 0x134);
  piVar2[2] = *(int *)(param_1 + 0x138);
  vec3_sub(local_a8,*(int *)(*piVar2 + 4) + 0x10,*(int *)(*piVar2 + 4));
  func_0012EA60(local_a8);
  local_9c[0] = 0.0f;
  local_9c[1] = 1.0f;
  local_9c[2] = 0.0f;
  func_0012F120(local_90);
  local_70[0] = local_a8[0];
  local_70[1] = local_a8[1];
  local_70[2] = local_a8[2];
  func_0012EE00(local_90,local_9c,local_a8);
  func_0012EA60(local_90);
  func_0012EE00(local_80,local_70,local_90);
  func_0012EA60(local_80);
  func_0012EE00(local_90,local_80,local_70);
  func_0012EA60(local_90);
  puVar1 = *(int **)(*piVar2 + 4);
  local_60[0] = puVar1[0];
  local_60[1] = puVar1[1];
  local_60[2] = puVar1[2];
  func_001105E0(*(int *)(param_1 + 0x2c),local_90,0);
  func_00110000(*(int *)(param_1 + 0x2c));
  piVar2[7] = **(int **)(*(int *)(param_1 + 0x2c) + 0x2c);
  piVar2[3] = 0;
  *(float *)(piVar2 + 9) = func_0012E7B0(*(int *)(*piVar2 + 4),*(int *)(*piVar2 + 4) + 0x10);
  *(char *)(piVar2 + 6) = 0;
  func_0013E469(local_50,&D_001D4D9C,*(int *)(param_1 + 0xc));
  iVar3 = func_00103210(local_50);
  piVar2[10] = iVar3;
  func_0013E469(local_50,&D_001D4D88,*(int *)(param_1 + 0xc));
  iVar3 = func_00103210(local_50);
  piVar2[0xc] = iVar3;
  func_0013E469(local_50,&D_001D4D78,*(int *)(param_1 + 0xc));
  iVar3 = func_00103210(local_50);
  piVar2[0xb] = iVar3;
  func_0013E469(local_50,&D_001D4D64,*(int *)(param_1 + 0xc));
  iVar3 = func_00103210(local_50);
  piVar2[0xd] = iVar3;
}

void func_00045790(int param_1)
{
  int func_00110060(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00131310(...);
  int sound_play(...);
  int vec3_sub(...);
  int func_0012ECA0(...);
  int vec3_add_to(...);
  extern float D_001E461C, D_001D27B0;
  int *s;
  int *p;
  int h;
  unsigned int u;
  float t;
  long double ld;
  int v[3];
  __declspec(align(16)) float m[16];

  s = *(int **)(param_1 + 0x110);
  func_00110060(*(int *)(param_1 + 0x2c), m);
  switch (s[3]) {
  case 0:
    h = **(int **)(*(int *)(param_1 + 0x2c) + 0x2c);
    if (h != 0) {
      func_00110420(h, *(int *)(param_1 + 0x2c));
    }
    func_00110480(s[7], *(int *)(param_1 + 0x2c), 8);
    p = *(int **)(*s + 4);
    *(int *)&m[12] = p[0];
    *(int *)&m[13] = p[1];
    *(int *)&m[14] = p[2];
    func_001105E0(*(int *)(param_1 + 0x2c), m, 0);
    func_00110000(*(int *)(param_1 + 0x2c));
    s[3] = 1;
    s[8] = 0;
    if (s[10] != 0) {
      u = func_00131310() & 1;
      h = s[u + 10];
      while (h == 0) {
        u = (u - 1) & 1;
        h = s[u + 10];
      }
      sound_play(s[u + 10], 0);
      return;
    }
    break;
  case 1:
    ld = ((float *)s)[8] + ((float *)s)[1] * (long double)D_001E461C;
    ((float *)s)[8] = ld;
    ld = ld / ((float *)s)[9];
    t = ld;
    if (ld > D_001D27B0) {
      *(int *)&t = 0x3f800000;
      s[3] = 2;
    }
    vec3_sub(v, *(int *)(*s + 4) + 0x10, *(int *)(*s + 4));
    func_0012ECA0(v, *(int *)&t);
    vec3_add_to(v, *(int *)(*s + 4));
    *(int *)&m[12] = v[0];
    *(int *)&m[13] = v[1];
    *(int *)&m[14] = v[2];
    func_001105E0(*(int *)(param_1 + 0x2c), m, 1);
    return;
  case 2:
    s[4] = 0;
    s[5] = s[2];
    s[3] = 3;
    if (s[12] != 0) {
      u = func_00131310() & 1;
      h = s[u + 12];
      while (h == 0) {
        u = (u - 1) & 1;
        h = s[u + 12];
      }
      sound_play(s[u + 12], 0);
      return;
    }
    break;
  case 3:
    if (s[2] != 0xbf800000 && (char)s[6] == 0) {
      ld = (long double)D_001E461C + ((float *)s)[4];
      ((float *)s)[4] = ld;
      if (ld > ((float *)s)[5]) {
        s[3] = 0;
      }
    }
  }
}

void func_000459A0(int param_1, undefined1 param_2)
{
  *(undefined1 *)(*(int *)(param_1 + 0x110) + 0x18) = param_2;
  return;
}

static __declspec(noinline) void func_000459C0(float *normal, float (*tri)[4])
{
    void vec3_sub(float *, const float *, const float *);
    void func_0012EE00(float *, const float *, const float *);
    float func_0012EA60(float *);
    float a[3], b[3];

    vec3_sub(a, tri[1], tri[0]);
    vec3_sub(b, tri[2], tri[0]);
    func_0012EE00(normal, a, b);
    func_0012EA60(normal);
}

unsigned char _func_00045A10(int s,int* b){int _func_00106070(...);int a=b[0];if(a&&a!=*(int*)(s+0x68)-1){int c=b[1];if(c&&c!=*(int*)(s+0x6c)-1){int x=_func_00106070(*(int*)(s+0x68),b);struct F{unsigned char a:2,f:1;};return ((struct F*)(x+*(int*)(s+0xc4)))->f;}}return 1;}

extern unsigned int _D_001D2E34, _D_001D2E38;
extern unsigned short _D_001D2E30;
extern float _D_001D27B8, _D_001D290C;
void _func_00131990(char *);
void _func_000A2310(void *);
void anim_play(void *, int, int, int, int, int, int);
void _func_000A2350(void *, float);
void _func_000A22D0(void *);
extern unsigned int _D_001D2E34;
extern unsigned int _D_001D2E38;
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcat)
void func_00045A60(void *p) {
 int func_00131990(...);
 char s[128] = "models/";
 strcat(s, *(char **)((char*)p+0x70));
 strcat(s, "/");
 func_00131990(s);
}

void func_00045AF0(int p, unsigned int *c, char mode)
{
  int func_000A2310(int);
  int anim_play(int,int,int,int,int,int);
  int func_000A2350(int,float);
  extern float D_001D27B8;
  int q = p + 0x64;
  float t = ((float (__cdecl *)(int))func_000A2310)(q);
  int z = **(int **)(*(int *)(p + 0x84) + 0x10);
  int lo = *(unsigned short *)(z + 0x18);
  int hi = *(unsigned short *)(z + 0x1a);
  float f = ((double)lo == (double)hi) ? D_001D27B8 : (float)(((double)t - (double)lo) / ((double)hi - (double)lo));
  float r = (float)(((double)c[1] - (double)c[0]) * (double)f + (double)c[0]);
  anim_play(q, mode ? 2 : 1, c[0], c[1], c[2], 0x3e4ccccd);
  func_000A2350(q, r);
}

int func_000A2310(int);
int anim_play(int,int,int,int,int,int);
int func_000A2350(int,float);
int func_000A22D0(int);
void func_00045BC0(int p,char mode) { if(mode) { int q=p+0x64; float t=((float (__cdecl *)(int))func_000A2310)(q); int z=**(int **)(*(int *)(p+0x84)+0x10); anim_play(q,1,*(unsigned short *)(z+0x18),*(unsigned short *)(z+0x1a),*(int *)(z+0x1c),0); func_000A2350(q,t); } else func_000A22D0(p+0x64); }

int _func_001068B0(int,int,int,int,int);
int _func_00106AC0(int,int,int *);
int _func_00106070(int,int *);
int _func_00026990(int,int,int);
void _func_00045C20(unsigned char *p, int a, int b)
{
  int new_var[2];
 _func_001068B0((int) (p + 4), (int) (p + 0x110), (int) (p + 0x108), a, b); _func_00106AC0((int) (p + 4), (int) (p + 0xfc), &new_var[0]);
  p[0] = 0;
  if ((((new_var[0] >= 0) && (new_var[0] < (*((int *) (p + 0xc))))) && (new_var[1] >= 0)) && (new_var[1] < (*((int *) (p + 0xc)))))
  {
    int x = _func_00106070(*((int *) (p + 0xc)), &new_var[0]);
    if ((*((unsigned char *) (((*((int *) ((*((int *) (p + 0x28))) + 4))) + (x * 4)) + 2))) & 0x10)
    {
      _func_00026990(*((int *) (p + 0x28)), new_var[0], new_var[1]);
      p[0] = 1;
    }
  }
}

void func_00045CC0(int param_1, float *param_2)
{
  int func_00106410(...);
  float *d = (float *)(param_1 + 0xf0);
  d[0] = param_2[0];
  d[1] = param_2[1];
  d[2] = param_2[2];
  func_00106410(*(int *)(param_1 + 8), param_2, param_1 + 0x110);
}

int _func_00106410(int,int,int);
int _func_000A2310(int);
int anim_play(int,int,int,int,int,int);
int _func_000A2350(int,float);
int _func_000A22D0(int);
extern unsigned int D_001D2E34, D_001D2E38;
extern unsigned short D_001D2E30;
extern float D_001D27B8, D_001D290C;
void func_00045D00(int param_1, float *param_2)
{
  int func_00106410(...);
  float *d = (float *)(param_1 + 0xfc);
  d[0] = param_2[0];
  d[1] = param_2[1];
  d[2] = param_2[2];
  func_00106410(*(int *)(param_1 + 8), param_2, param_1 + 0x108);
}

void _func_00045D40(int a, float *start, float *end, float f0, float f1, float v, float *dir, int flag)
{
  float _func_0012EA60(float *);
  int _func_00058890(int, float *);
  float path[7];
  if (!flag)
  {
    path[0] = start[0];
    path[1] = start[2];
    path[2] = end[0];
    path[3] = end[2];
    if (dir[1] != 0.0f)
    {
      dir[1] = 0.0f;
      _func_0012EA60(dir);
    }
    path[5] = dir[0];
    path[6] = dir[2];
    path[4] = v;
    _func_00058890(a, path);
    *(char *)(a + 0x78) = 1;
  }
  *(int *)(a + 0x7c) = 0;
  *(float *)(a + 0x84) = f0;
  *(float *)(a + 0x80) = v;
  *(float *)(a + 0x88) = f1 / f0;
}

undefined4 func_00045E00(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
{
  int func_00106AC0(...);
  int func_0012E840(...);
  int func_00106210(...);
  int vec3_sub(...);
  int func_0012EA60(...);
  int func_00045D40(...);
  int iVar1;
  int iVar2;
  longdouble lVar3;
  int local_60;
  int local_5c;
  float local_58;
  int local_54;
  int local_50;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [16];
  
  func_00106AC0(param_1 + 4,param_3,&local_48);
  local_5c = *(int *)(*(int *)(param_1 + 0x28) + 4);
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = 0;
  local_50 = -1;
  local_58 = 3.4028235e+38;
  local_60 = 0;
  if (iVar1 != 0) {
    do {
      local_54 = 0;
      if (iVar1 != 0) {
        do {
          if ((*(byte *)(local_5c + 2) & 0x50) == 0x50) {
            local_38 = (float)local_48;
            local_34 = (float)local_44;
            local_40 = (float)local_54;
            local_3c = (float)local_60;
            lVar3 = (longdouble)func_0012E840(&local_38,&local_40);
            if (lVar3 < (longdouble)local_58) {
              local_58 = (float)lVar3;
              local_2c = local_60;
              local_50 = iVar2;
              local_30 = local_54;
            }
          }
          local_5c = local_5c + 4;
          iVar2 = iVar2 + 1;
          local_54 = local_54 + 1;
        } while (local_54 != *(int *)(param_1 + 0xc));
      }
      iVar1 = *(int *)(param_1 + 0xc);
      local_60 = local_60 + 1;
    } while (local_60 != iVar1);
    if (local_50 != -1) {
      func_00106210(param_1 + 4,&local_30,&local_28);
      local_1c = *(undefined4 *)(param_3 + 4);
      local_20 = local_28;
      local_18 = local_24;
      vec3_sub(local_14,&local_20,param_3);
      func_0012EA60(local_14);
      func_00045D40(param_2,param_3,&local_20,param_5,param_6,param_7,local_14,param_8);
      return 1;
    }
  }
  return 0;
}

int func_00045F80(char *param_1, int param_2)
{
  int func_00106830(...);
  int func_00106080(...);
  int func_00106070(int, int *);
  double func_0012E840(float *, float *);
  int func_00105F20(...);
  int func_00026F50(...);
  int func_00026EA0(...);
  int iVar1;
  int iVar2;
  int idx;
  int pt[2];
  int best[2];
  int row, col;
  int p;
  float bestd;
  float a[2], b[2];
  float out[3];
  double d, t;
  int ref[2];

  if (*param_1 == '\0') {
    return 3;
  }
  iVar2 = func_00106830(*(int *)(param_1 + 8), param_2);
  if (iVar2 != -1) {
    func_00106080(*(int *)(*(int *)(param_1 + 8) + 0x68), iVar2, ref);
    pt[0] = ref[0] - *(int *)(param_1 + 0x18);
    pt[1] = ref[1] - *(int *)(param_1 + 0x1c);
    iVar2 = 0;
    if ((pt[0] >= 0 && pt[0] < *(int *)(param_1 + 0xc)) && (pt[1] >= 0 && pt[1] < *(int *)(param_1 + 0xc))) {
      func_00106070(*(int *)(param_1 + 0xc), pt);
      p = *(int *)(*(int *)(param_1 + 0x28) + 4);
      *(int *)&bestd = 0;
      idx = -1;
      row = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          col = 0;
          if (*(int *)(param_1 + 0xc) != 0) {
            do {
              if ((*(unsigned char *)(p + 2) & 0x50) == 0x50) {
                t = pt[0]; a[0] = t;
                t = pt[1]; a[1] = t;
                t = col; b[0] = t;
                t = row; b[1] = t;
                d = func_0012E840(a, b);
                if (d > bestd) {
                  bestd = d;
                  best[1] = row;
                  idx = iVar2;
                  best[0] = col;
                }
              }
              p += 4;
              iVar2++;
              col++;
            } while (col != *(int *)(param_1 + 0xc));
          }
          row++;
        } while (row != *(int *)(param_1 + 0xc));
        if (idx != -1) {
          ref[0] = *(int *)(param_1 + 0x18) + best[0];
          ref[1] = *(int *)(param_1 + 0x1c) + best[1];
          iVar1 = func_00106070(*(int *)(*(int *)(param_1 + 8) + 0x68), ref);
          func_00105F20(*(int *)(param_1 + 8), iVar1, out);
          out[0] = (double)out[0] + *(float *)(*(int *)(param_1 + 8) + 0xb0);
          out[2] = (double)out[2] + *(float *)(*(int *)(param_1 + 8) + 0xb8);
          *(int *)(param_1 + 0x5d8) = 0;
          *(int *)&out[1] = 0;
          *(float *)(param_1 + 0x5d4) = out[0];
          *(float *)(param_1 + 0x5dc) = out[2];
          iVar2 = func_00026F50(*(int *)(param_1 + 0x28), idx, param_1 + 0x118, 300);
          if (2 < iVar2) {
            *(int *)(param_1 + 0x5c8) = func_00026EA0(*(int *)(param_1 + 0x28), param_1 + 0x118, iVar2);
            return 0;
          }
        }
      }
      return 2;
    }
  }
  return 1;
}
/* The call to func_000459C0 in func_000621F0: func_000459C0 takes its arguments in registers, which this
   compiler only does for a static function with a caller in the same file. Not a function of the game. */
void func_000621F0_normal(float *normal)
{
    extern float D_002EF464[3][4];
    func_000459C0(normal, D_002EF464);
}
