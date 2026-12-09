/* 16 functions from 0x00064F40 to 0x00065EF8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct Spring_658A0 {
  short unk_0;
  unsigned short i0;
  unsigned short i1;
  short unk_6;
  int k8;
  int kc;
  float len;
  float f14;
  float f18;
  float f1c;
  float f20;
};

struct Grid_658A0 {
  float w;
  float h;
  unsigned nx;
  unsigned ny;
  unsigned flags;
  int a14, a18;
  int a1c, a20;
  int a24, a28;
  char unk_2c[0x3c - 0x2c];
  float s3c;
  float s40;
  char unk_44[0x68 - 0x44];
  unsigned count;
  Spring_658A0 *springs;
};

void func_00064F40(void)
{
  extern float D_001D29E0, D_002F76FC, D_001D55C0, D_001D2A2C, D_001D290C, D_002F7700, D_002F7704, D_002F7708;
  extern float D_002F7724, D_002F7728, D_002F772C, D_002F76F0, D_002F76F4, D_002F76F8, D_001D27F0, D_001E3CA4;
  extern float D_001E3BEC, D_001D27EC, D_001D55BC, D_001D55B8, D_001E3BE0, D_001D31C8, D_001D55B4, D_001D55B0;
  extern float D_001D55AC, D_001D2804, D_001D27B0, D_001D27B8, D_002F7710;
  extern int D_002F770C, D_002F7714, D_002F7720, D_002F7730;
  extern char D_001E3B48[], D_001E3C00[], D_001D5598[], D_002F76B0[];
  int func_001313C0(int);
  float func_00131250(float);
  float func_00131230(float);
  int func_00110330(...);
  int func_0012F120(...);
  int func_0012E650(...);
  int func_0012FE20(...);
  int func_0012F2E0(...);
  int func_0012E590(...);
  int func_0010FF70(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00103210(...);
  int func_00103990(...);
  float *pf1, *pf2;
  float fv, fv2, local_a8;
  int idx;
  unsigned int uv;
  char *base;
  float local_a4[3];
  __declspec(align(16)) float m1[16];
  float m2[16], v1[3], v2[3];

  if (D_002F770C == 5) return;
  if (D_002F770C == 3) {
    D_002F7710 = D_002F7710 - D_001D29E0;
  } else {
    if (D_002F770C == 0 || D_002F770C == 2) {
      D_002F76FC += D_001D55C0;
      if (D_002F76FC > D_001D27B0) D_002F76FC = 1.0f;
      fv = D_002F76FC * D_001D2A2C;
      idx = func_001313C0(*(int *)&fv);
      uv = idx + 1;
      if (uv > 4) uv = 4;
      fv2 = (float)idx;
      if (idx < 0) fv2 = fv2 + D_001D290C;
      fv = fv - fv2;
      base = D_001E3B48;
      if (D_002F770C == 2) base = D_001E3C00;
      pf1 = (float *)(base + uv * 0x24);
      pf2 = (float *)(base + idx * 0x24);
      D_002F7700 = (pf1[3] - pf2[3]) * fv + pf2[3];
      D_002F7704 = (pf1[4] - pf2[4]) * fv + pf2[4];
      D_002F7708 = (pf1[5] - pf2[5]) * fv + pf2[5];
      D_002F7724 = (pf1[0] - pf2[0]) * fv + pf2[0];
      D_002F7728 = (pf1[1] - pf2[1]) * fv + pf2[1];
      D_002F772C = (pf1[2] - pf2[2]) * fv + pf2[2];
      D_002F76F0 = (pf1[6] - pf2[6]) * fv + pf2[6];
      D_002F76F4 = (pf1[7] - pf2[7]) * fv + pf2[7];
      D_002F76F8 = (pf1[8] - pf2[8]) * fv + pf2[8];
    } else {
      D_002F76FC += D_001D55C0;
      if (D_002F76FC > D_001D27B0) D_002F76FC = 1.0f;
      D_002F7708 = (D_001E3CA4 - D_001E3BEC) * ((func_00131250((D_002F76FC + D_001D27B0) * D_001D27F0) + D_001D27B0) * D_001D27EC) + D_001E3BEC;
      D_002F772C = (func_00131250(D_002F76FC * D_001D27F0 - D_001D55BC) + D_001D27B0) * D_001D27EC * D_001D55B8 + D_001E3BE0;
    }
  }
  if (D_002F770C == 3) {
    local_a8 = 0.0f;
    if (D_002F7710 < D_001D27B8) {
      D_002F770C = 0;
      D_002F76FC = 0.0f;
      func_00110330(*(int *)(D_002F7720 + 0x2c), 1);
    }
  } else if (D_002F770C == 0) {
    local_a8 = 1.0f;
  } else if (D_002F770C == 2) {
    local_a8 = 0.0f;
  } else {
    fv = (D_001D27B0 - D_002F76FC) * D_001D31C8 - D_001D55B4;
    if (fv <= D_001D27B8) {
      local_a8 = 0.0f;
    } else {
      local_a8 = func_00131230(fv * D_001D55BC + D_001D55B0) + D_001D27B0;
    }
  }
  local_a4[0] = *(float *)(D_002F7730 + 0xc0);
  local_a4[1] = *(float *)(D_002F7730 + 0xc4);
  local_a4[2] = *(float *)(D_002F7730 + 0xc8);
  func_0012F120(m1);
  func_0012E650(v1, local_a4);
  func_0012F120(m2);
  func_0012FE20(m2, 0, 0, local_a8);
  func_0012F2E0(m1, m2);
  func_0012E590(v1, local_a4);
  func_0010FF70(D_002F7730, m1);
  func_0012F120(m1);
  m1[0] = D_002F76F0;
  m1[5] = D_002F76F4;
  m1[10] = D_002F76F8;
  func_0012F120(m2);
  func_0012FE20(m2, D_002F7724, D_002F7728 + D_001D27F0, D_002F772C);
  func_0012F2E0(m1, m2);
  v2[1] = D_002F7704 - D_001D55AC;
  v2[0] = D_002F7700;
  v2[2] = D_002F7708 + D_001D2804;
  func_001105E0(*(int *)(D_002F7720 + 0x2c), v2, 0);
  if (D_002F76FC == D_001D27B0) {
    if (D_002F770C == 0) {
      D_002F770C = 1;
      D_002F76FC = 0.0f;
      func_00103990(func_00103210(D_001D5598), 0);
    } else {
      if (D_002F770C == 1) {
        D_002F770C = 2;
        D_002F76FC = 0.0f;
        return;
      }
      if (D_002F770C == 2) {
        D_002F7714 = 0;
        D_002F76FC = 0.0f;
        func_001105E0(*(int *)(D_002F7720 + 0x2c), D_002F76B0, 0);
        func_00110000(*(int *)(D_002F7720 + 0x2c));
        func_00110330(*(int *)(D_002F7720 + 0x2c), 0);
        return;
      }
    }
  }
}

void func_00065420(void)
{
  int func_001383B0(...);
  int func_00133F30(...);
  int func_000688D0(...);
  int func_0011E4A0(...);
  int func_00120750(...);
  extern int D_002F7714, D_002F770C, D_002F7718;
  float func_001206B0(...);
  unsigned int L[29];

  if ((D_002F7714 != 0) && (D_002F770C != 3)) {
    L[2] = 0;
    L[3] = 0;
    L[0] = 0x3f800000;
    L[1] = 0x3f800000;
    func_001383B0();
    L[27] = 2;
    L[26] = 6;
    L[20] = 0;
    L[14] = 0;
    L[10] = 0;
    L[9] = 0;
    L[8] = 0;
    L[25] = 1;
    if (D_002F770C == 2) {
      L[18] = 1;
      L[19] = 0;
      func_00133F30(&L[8]);
      L[4] = 0;
      L[5] = 0;
      L[6] = 0;
      L[7] = 0;
      func_000688D0();
      func_0011E4A0(0,0,0x44200000,0x43f00000,&L[2],&L[0],&L[4],0x3f800000);
    }
    else {
      L[18] = 0;
      L[19] = 1;
      func_00133F30(&L[8]);
      *(float *)&L[4] = 0.0f;
      *(float *)&L[5] = 0.0f;
      *(float *)&L[6] = 0.0f;
      *(float *)&L[7] = 0.0f;
      func_000688D0();
      func_0011E4A0(0,0,0x44200000,0x43f00000,&L[2],&L[0],&L[4],0x3f800000);
    }
    func_000688D0();
    func_00120750(D_002F7718,0);
    func_001206B0();
  }
}

void func_00065550(void){extern int D_002F7714,D_002F770C;extern float D_002F7710;extern int *D_002F7720;extern int D_002F7730;int func_00064F40(...);int func_00110000(...);D_002F7714=1;D_002F770C=3;D_002F7710=1.0f;func_00064F40();D_002F770C=3;D_002F7710=1.0f;func_00064F40();D_002F770C=3;D_002F7710=1.0f;func_00064F40();int v=D_002F7720[11];D_002F770C=3;D_002F7710=1.0f;func_00110000(v);func_00110000(D_002F7730);}

float *_func_000655D0(unsigned int w, unsigned int h, float sx, float sy)
{
  int func_00116A90(...);
  extern float D_001D27B8;
  float *p;
  int row;
  unsigned int y;
  if (w < 2) return 0;
  if (h < 2) return 0;
  if (sx <= D_001D27B8) return 0;
  if (sy <= D_001D27B8) return 0;
  p = (float *)func_00116A90(0x80, 1, 1);
  p[0] = sx;
  *(unsigned int *)(p + 0x13) = w * h;
  *(unsigned int *)(p + 2) = w;
  *(unsigned int *)(p + 3) = h;
  p[1] = sy;
  *(int *)(p + 0x14) = func_00116A90(w * h * 0x58, 1, 1);
  p[0xf] = 1.01f;
  p[0x10] = 0.9f;
  p[0x11] = 100.0f;
  float dx = sx / (float)(w - 1);
  float dy = sy / (float)(h - 1);
  for (y = 0, row = 0; y < h; y++, row += w) {
    unsigned int x = 0;
    if ((int)w >= 4) {
      float hx = sx * 0.5f;
      float fy = (float)y * dy - sy * 0.5f;
      int j = 2;
      int off = row * 0x58 + 0x58;
      do {
        *(float *)(off - 0x50 + *(int *)(p + 0x14)) = (float)x * dx - hx;
        *(int *)(off - 0x4c + *(int *)(p + 0x14)) = 0;
        *(float *)(off - 0x48 + *(int *)(p + 0x14)) = fy;
        *(float *)(off + 8 + *(int *)(p + 0x14)) = (float)(unsigned)(j - 1) * dx - hx;
        *(int *)(off + 0xc + *(int *)(p + 0x14)) = 0;
        *(float *)(off + 0x10 + *(int *)(p + 0x14)) = fy;
        *(float *)(off + 0x60 + *(int *)(p + 0x14)) = (float)(unsigned)j * dx - hx;
        *(int *)(off + 0x64 + *(int *)(p + 0x14)) = 0;
        *(float *)(off + 0x68 + *(int *)(p + 0x14)) = fy;
        *(float *)(off + 0xb8 + *(int *)(p + 0x14)) = (float)(unsigned)(x + 3) * dx - hx;
        *(int *)(off + 0xbc + *(int *)(p + 0x14)) = 0;
        *(float *)(off + 0xc0 + *(int *)(p + 0x14)) = fy;
        off += 0x160;
        x += 4;
        j += 4;
      } while (x < w - 3);
    }
    if (x < w) {
      float hx = sx * 0.5f;
      float fy = (float)y * dy;
      int off = (row + x) * 0x58;
      do {
        *(float *)(off + 8 + *(int *)(p + 0x14)) = (float)x * dx - hx;
        *(int *)(off + 0xc + *(int *)(p + 0x14)) = 0;
        *(float *)(off + 0x10 + *(int *)(p + 0x14)) = fy - sy * 0.5f;
        x++;
        off += 0x58;
      } while (x < w);
    }
  }
  return p;
}

void func_000658A0(Grid_658A0 *g)
{
  int func_00116FB0(...);
  Spring_658A0 *func_00116A90(...);
  float func_00131220(float);
  unsigned nx, ny, x, y, n, i;
  float dx, dy;

  if (g->springs) {
    func_00116FB0(g->springs);
  }
  nx = g->nx;
  g->springs = 0;
  g->count = 0;
  ny = g->ny;
  dx = g->w / (float)(nx - 1);
  dy = g->h / (float)(ny - 1);
  if (g->flags & 1) g->count = (ny - 1) * nx + (nx - 1) * ny;
  if (g->flags & 2) g->count += (ny - 1) * (nx - 1) * 2;
  if (g->flags & 4) g->count += (nx - 2) * ny + (ny - 2) * nx;
  if (g->count) {
    g->springs = func_00116A90(g->count * sizeof(Spring_658A0), 1, 1);
    n = 0;
    for (y = 0; y < ny; y++) {
      for (x = 0; x < nx; x++) {
        if (g->flags & 1) {
          if (y > 0) {
            g->springs[n].i0 = y * nx + x;
            g->springs[n].i1 = (y - 1) * nx + x;
            g->springs[n].k8 = g->a14;
            g->springs[n].kc = g->a18;
            g->springs[n].len = dy;
            n++;
          }
          if (x > 0) {
            g->springs[n].i0 = nx * y + x;
            g->springs[n].i1 = nx * y + x - 1;
            g->springs[n].k8 = g->a14;
            g->springs[n].kc = g->a18;
            g->springs[n].len = dx;
            n++;
          }
        }
        if ((g->flags & 2) && x > 0) {
          if (y > 0) {
            g->springs[n].i0 = y * nx + x;
            g->springs[n].i1 = (y - 1) * nx + x - 1;
            g->springs[n].k8 = g->a1c;
            g->springs[n].kc = g->a20;
            g->springs[n].len = func_00131220(dy * dy + dx * dx);
            n++;
          }
          if (y < ny - 1) {
            g->springs[n].i0 = y * nx + x;
            g->springs[n].i1 = (y + 1) * nx + x - 1;
            g->springs[n].k8 = g->a1c;
            g->springs[n].kc = g->a20;
            g->springs[n].len = func_00131220(dy * dy + dx * dx);
            n++;
          }
        }
        if (g->flags & 4) {
          if (y > 1) {
            g->springs[n].i0 = y * nx + x;
            g->springs[n].i1 = (y - 2) * nx + x;
            g->springs[n].k8 = g->a24;
            g->springs[n].kc = g->a28;
            g->springs[n].len = dy + dy;
            n++;
          }
          if (x > 1) {
            g->springs[n].i0 = nx * y + x;
            g->springs[n].i1 = nx * y + x - 2;
            g->springs[n].k8 = g->a24;
            g->springs[n].kc = g->a28;
            g->springs[n].len = dx + dx;
            n++;
          }
        }
      }
    }
    for (i = 0; i < g->count; i++) {
      g->springs[i].f1c = g->springs[i].len * g->s3c;
      g->springs[i].f20 = g->springs[i].len * g->s40;
      g->springs[i].f14 = g->springs[i].f1c * g->springs[i].f1c;
      g->springs[i].f18 = g->springs[i].f20 * g->springs[i].f20;
    }
  }
}

void func_00065C60(int p,float f){extern float D_001D27B8,D_001D27B0;unsigned int i;for(i=0;i<*(unsigned int*)(p+0x4c);i++){*(float*)(*(int*)(p+0x50)+i*0x58+4)=f;if(f>D_001D27B8)*(float*)(*(int*)(p+0x50)+i*0x58)=D_001D27B0/f;else *(float*)(*(int*)(p+0x50)+i*0x58)=0.0f;}}

void func_00065CC0(int p,int a,int b,float f){extern float D_001D27B8,D_001D27B0;int i=*(int*)(p+8)*b+a;*(float*)(*(int*)(p+0x50)+i*0x58+4)=f;if(f>D_001D27B8)*(float*)(*(int*)(p+0x50)+i*0x58)=D_001D27B0/f;else *(int*)(*(int*)(p+0x50)+i*0x58)=0;}

void func_00065D10(int p,float v,int x){int func_000658A0(...);*(float *)(p+0x14)=v;*(int *)(p+0x18)=x;func_000658A0(p);}

void _func_00065D30(int param_1, float param_2, int param_3)
{
  int _func_000658A0(...);
  *(float *)(param_1 + 0x1c) = (float)(double)param_2;
  *(int *)(param_1 + 0x20) = param_3;
  _func_000658A0(param_1);
}

void func_00065D50(int p,float v,int x){int func_000658A0(...);*(float *)(p+0x24)=v;*(int *)(p+0x28)=x;func_000658A0(p);}

void func_00065D70(int param_1,undefined4 param_2){int func_000658A0(...);*(undefined4*)(param_1+0x10)=param_2;func_000658A0(param_1);}

void _func_00065D90(int param_1, float param_2, int param_3, int param_4)
{
  volatile float *dst = (volatile float *)(param_1 + 0x30);
  *dst = param_2;
  *(int *)(param_1 + 0x34) = param_3;
  *(int *)(param_1 + 0x38) = param_4;
}

int func_00065DB0(int p,float value,int *src){struct E{int v[4];float f;};int func_00116E50(...);int count=*(int *)(p+0x70);int size=count*0x14;struct E *base=(struct E*)func_00116E50(*(int *)(p+0x74),size+0x14,1,1);*(struct E **)(p+0x74)=base;base[count].f=value;int *dst=(int *)(*(int *)(p+0x74)+size);dst[0]=src[0];dst[1]=src[1];dst[2]=src[2];dst[3]=src[3];*(int *)(p+0x70)=*(int *)(p+0x70)+1;return count;}

int func_00065E10(int p,int *src,int value){struct E{int v[3];float f;};int func_00116E50(...);float func_0012E8C0(...);int count=*(int *)(p+0x78);int size=count*0x10;struct E *base=(struct E*)func_00116E50(*(int *)(p+0x7c),size+0x10,1,1);*(struct E **)(p+0x7c)=base;base[count].v[0]=src[0];base[count].v[1]=src[1];base[count].v[2]=src[2];float v=func_0012E8C0(src,value);(*(struct E **)(p+0x7c))[count].f=v;*(int *)(p+0x78)=*(int *)(p+0x78)+1;return count;}

void func_00065E70(int param_1)
{
  int func_00116FB0(...);
  if (*(int *)(param_1 + 0x50) != 0) {
    func_00116FB0(*(int *)(param_1 + 0x50));
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    func_00116FB0(*(int *)(param_1 + 0x6c));
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    func_00116FB0(*(int *)(param_1 + 0x74));
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    func_00116FB0(*(int *)(param_1 + 0x7c));
  }
  func_00116FB0(param_1);
  return;
}

extern void *memcpy(void *, const void *, unsigned int);
int func_00065EC0(int param_1, int param_2, int *param_3){extern int D_002F7734;int func_0010F750(...);struct S21 { int v[21]; };char *p=(char*)func_0010F750(param_1,D_002F7734,0x140);*(S21*)(p+0xe0)=*(S21*)param_3;*(int*)(p+0x134)=param_2;return (int)p;}
static inline void func_00065550_helper(int v){extern int D_002F770C;extern float D_002F7710;int func_00110000(...);D_002F770C=3;D_002F7710=1.0f;func_00110000(v);}
