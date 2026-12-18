/* 11 functions from 0x000461D0 to 0x000471B0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern float D_001D27B8;
extern float D_001D2B64;
int func_00106AC0(...);
int func_00026F50(...);
int func_00026EA0(...);
int __ftol2(float);
void func_00058B80(int, float, void *);
void func_00059630(int, float, void *);
int func_00106830(...);

int func_000461D0(char *param_1, int *param_2)
{
  int func_00106AC0(...);
  int func_00026F50(...);
  int func_00026EA0(...);
  char func_00045A10(...);
  int func_00106210(...);
  int iVar2;
  int a[2];
  int b[2];
  int c[2];
  char *p;
  
  if (*param_1 == '\0') {
    return 3;
  }
  p = param_1 + 4;
  func_00106AC0(p,param_2,a);
  if (a[0] >= 0) {
    iVar2 = *(int *)(param_1 + 0xc) - 1;
    if (a[0] <= iVar2 && a[1] >= 0 && a[1] <= iVar2) {
      iVar2 = func_00026F50(*(int *)(param_1 + 0x28),
                             *(int *)(param_1 + 0xc) * a[1] + a[0],param_1 + 0x118,300);
      if (iVar2 == 0) {
        return 2;
      }
      *(int *)(param_1 + 0x5c8) = func_00026EA0(*(int *)(param_1 + 0x28),param_1 + 0x118,iVar2);
      b[0] = a[0] + *(int *)(p + 0x14);
      b[1] = a[1] + *(int *)(p + 0x18);
      if (func_00045A10(*(int *)(param_1 + 8),b) == 0) {
        func_00106210(p,a,c);
        *(int *)(param_1 + 0x5d4) = c[0];
        *(int *)(param_1 + 0x5dc) = c[1];
        return 0;
      }
      *(int *)(param_1 + 0x5d4) = param_2[0];
      *(int *)(param_1 + 0x5d8) = param_2[1];
      *(int *)(param_1 + 0x5dc) = param_2[2];
      return 0;
    }
  }
  return 1;
}

undefined4 func_00046300(char *param_1, undefined4 *param_2)
{
  int iVar1;
  int pos[2];

  if (*param_1 == '\0') {
    return 3;
  }
  func_00106AC0(param_1 + 4,param_2,pos);
  if (pos[0] >= 0) {
    iVar1 = *(int *)(param_1 + 0xc) - 1;
    if (pos[0] <= iVar1 && pos[1] >= 0 && pos[1] <= iVar1) {
      iVar1 = func_00026F50(*(undefined4 *)(param_1 + 0x28),
                             pos[0] + *(int *)(param_1 + 0xc) * pos[1],param_1 + 0x118,300);
      if (iVar1 == 0) {
        return 2;
      }
      *(int *)(param_1 + 0x5c8) = func_00026EA0(*(undefined4 *)(param_1 + 0x28),param_1 + 0x118,iVar1);
      *(undefined4 *)(param_1 + 0x5d4) = *param_2;
      *(undefined4 *)(param_1 + 0x5d8) = param_2[1];
      *(undefined4 *)(param_1 + 0x5dc) = param_2[2];
      return 0;
    }
  }
  return 1;
}

#pragma optimize("y", off)
int func_000463C0(char *p, float *pos, float radius)
{
  int func_00106AC0(...);
  int func_00026F50(...);
  int func_00045A10(...);
  int func_00106210(...);
  float func_0012E870(...);
  int func_00026EA0(...);
  int func_00131460(...);
  int func_00106080(...);
  int c[2];
  int pt[2];
  float tmp[3];
  float v[3];
  int g[2];
  int w, m, idx, r, x0, x1, y0, y1, x, y, span, found, res;
  float best, d;
  double dz, dx;
  char *buf;

  if (*p == 0)
    return 3;
  func_00106AC0(p + 4, pos, c);
  w = *(int *)(p + 0xc);
  if (c[0] >= 0 && c[0] < w && c[1] >= 0 && c[1] < w) {
    buf = p + 0x118;
    idx = func_00026F50(*(int *)(p + 0x28), w * c[1] + c[0], buf, 300);
    if (idx) {
      pt[0] = *(int *)(p + 0x18) + c[0];
      pt[1] = *(int *)(p + 0x1c) + c[1];
      if (func_00045A10(*(int *)(p + 8), pt) & 0xff) {
        func_00106210(p + 4, c, tmp);
        v[0] = tmp[0];
        v[1] = pos[1];
        v[2] = tmp[2];
      } else {
        v[0] = pos[0];
        v[1] = pos[1];
        v[2] = pos[2];
      }
      if (!((double)func_0012E870(pos, v) > (double)radius * (double)radius)) {
        res = func_00026EA0(*(int *)(p + 0x28), buf, idx);
        if (res == 1) {
          *(int *)(p + 0x5c8) = 2;
          *(int *)(p + 0x11c) = *(int *)buf;
        } else {
          *(int *)(p + 0x5c8) = res;
        }
        *(float *)(p + 0x5d4) = v[0];
        *(float *)(p + 0x5d8) = v[1];
        *(float *)(p + 0x5dc) = v[2];
        return 0;
      }
    }
  }
  r = func_00131460(radius / *(float *)(*(int *)(p + 8) + 0x74)) + 1;
  x0 = c[0] - r;
  x1 = c[0] + r;
  y0 = c[1] - r;
  y1 = c[1] + r;
  m = w - 1;
  if (x0 < 0) x0 = 0; else if (x0 > m) x0 = m;
  if (x1 < 0) x1 = 0; else if (x1 > m) x1 = m;
  if (y0 < 0) y0 = 0; else if (y0 > m) y0 = m;
  if (y1 < 0) y1 = 0; else if (y1 > m) y1 = m;
  best = (float)((double)radius * (double)radius);
  span = x1 - x0 + 1;
  idx = w * y0 + x0;
  found = -1;
  for (y = y0; y != y1 + 1; y++) {
    for (x = x0; x != x1 + 1; x++) {
      if ((*(unsigned char *)(*(int *)(*(int *)(p + 0x28) + 4) + idx * 4 + 2) & 0x50) == 0x50) {
        g[0] = x;
        g[1] = y;
        func_00106210(p + 4, g, v);
        dz = (double)v[2] - (double)pos[2];
        dx = (double)v[0] - (double)pos[0];
        d = (float)(dz * dz + dx * dx);
        if (d < best) {
          found = idx;
          best = d;
        }
      }
      idx++;
    }
    idx += *(int *)(p + 0xc) - span;
  }
  if (found != -1) {
    buf = p + 0x118;
    idx = func_00026F50(*(int *)(p + 0x28), found, buf, 300);
    if (idx) {
      func_00106080(*(int *)(p + 0xc), found, g);
      func_00106210(p + 4, g, v);
      *(float *)(p + 0x5d4) = v[0];
      *(float *)(p + 0x5dc) = v[2];
      *(int *)(p + 0x5c8) = func_00026EA0(*(int *)(p + 0x28), buf, idx);
      return 0;
    }
  }
  return 2;
}
#pragma optimize("", on)
float func_00131760(void);
double func_00131220(float);
double func_00131210(float);
int func_00046730(char *self, float *target)
{
 extern float D_001D27EC, D_001D27B0;

 int func_00106210(...);
 int index, row, best;
 int *cells;
 unsigned int minbits;
 volatile float radius;
 float scale;
 int pos[2];
 float point[2]; int chosen[3];
 if(!*self)return 3;
 scale=(float)*(int*)(self+12) * *(float*)(*(int*)(self+8)+0x74) * D_001D27EC;
 radius=((double)func_00131760()+D_001D27B0)*(double)scale*(double)D_001D27EC;
 cells=*(int**)(*(int*)(self+40)+4);
 minbits=0x7f7fffff;index=0;row=0;best=-1;
 if(*(int*)(self+12)!=0){
 do{
 int col=0;
 if(*(volatile int*)(self+12)!=0) do {
 if((((unsigned char*)cells)[2]&0x50)==0x50){
 pos[0]=col; pos[1]=row;
 func_00106210(self+4,pos,point);
 double dz=(double)point[1]-target[2], dx=(double)point[0]-target[0];
 float squared=(float)(dz*dz+dx*dx);
 double dist=((double (__cdecl*)(int))func_00131220)(*(int*)&squared);
 float delta=radius-dist;
 if(func_00131210(delta)<*(volatile float*)&minbits){
 *(float*)&minbits=(float)func_00131210(delta);best=index;chosen[0]=*(int*)&point[0];chosen[2]=*(int*)&point[1];
 }
 }
 ++index;++cells;++col;
 }while(col!=*(int*)(self+12));
 ++row;
 }while(row!=*(int*)(self+12));
 if(best!=-1){
 *(int*)(self+0x5d4)=chosen[0];*(int*)(self+0x5dc)=chosen[2];
 int n=func_00026F50(*(int*)(self+40),best,self+0x118,300);
 if(n){*(int*)(self+0x5c8)=func_00026EA0(*(int*)(self+40),self+0x118,n);return 0;}
 }
 }
 return 2;
}

#pragma optimize("y", on)
int func_00046900(char *param_1, int *param_2, int *param_3, float param_4)
{
  int func_00106830(...);
  void func_00106080(...);
  int func_00106070(...);
  float func_0012E840(...);
  void func_00106210(...);
  float func_0012E780(...);
  void func_00105F20(...);
  void func_0012E6D0(...);
  float func_0012E940(...);
  int func_00026F50(...);
  int func_00026EA0(...);
  int iVar1;
  double lVar3, lVar4;
  int local_6c, local_68, local_64, local_60, local_58, local_54;
  float local_5c;
  int local_50, local_4c, local_48, local_44, local_40, local_3c;
  float local_38, local_34, local_30, local_2c;
  int local_28, local_24, local_1c, local_18;
  float local_14, local_10, local_c;

  if (*param_1 == 0) {
    return 3;
  }
  iVar1 = func_00106830(*(int *)(param_1 + 8), param_3);
  if (iVar1 != -1) {
    func_00106080(*(int *)(*(int *)(param_1 + 8) + 0x68), iVar1, &local_40);
    local_50 = local_40 - *(int *)(param_1 + 0x18);
    local_4c = local_3c - *(int *)(param_1 + 0x1c);
    if (-1 < local_50 && local_50 < *(int *)(param_1 + 0xc) && -1 < local_4c && local_4c < *(int *)(param_1 + 0xc)) {
      iVar1 = func_00106070(*(int *)(param_1 + 0xc), &local_50);
      local_68 = *(int *)(*(int *)(param_1 + 0x28) + 4);
      local_5c = 1e+06f;
      local_6c = 0;
      local_54 = -1;
      local_58 = 0;
      local_64 = -1;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          local_60 = 0;
          if (*(int *)(param_1 + 0xc) != 0) {
            do {
              if ((*(unsigned char *)(local_68 + 2) & 0x50) == 0x50) {
                local_30 = (float)local_50;
                local_2c = (float)local_4c;
                local_38 = (float)local_60;
                local_34 = (float)local_58;
                lVar3 = func_0012E840(&local_30, &local_38);
                if (lVar3 < (double)local_5c) {
                  local_28 = local_60;
                  local_24 = local_58;
                  func_00106210(param_1 + 4, &local_28, &local_14);
                  local_1c = *param_2;
                  local_18 = param_2[2];
                  lVar4 = func_0012E780(&local_14, &local_1c);
                  if ((double)param_4 < lVar4) {
                    local_54 = local_6c;
                    local_5c = (float)lVar3;
                    local_48 = local_60;
                    local_44 = local_58;
                  }
                }
              }
              local_6c = local_6c + 1;
              local_68 = local_68 + 4;
              local_60 = local_60 + 1;
            } while (local_60 != *(int *)(param_1 + 0xc));
          }
          local_58 = local_58 + 1;
          local_64 = local_54;
        } while (local_58 != *(int *)(param_1 + 0xc));
      }
      if (iVar1 == local_64) {
        *(int *)(param_1 + 0x5d4) = param_3[0];
        *(int *)(param_1 + 0x5d8) = param_3[1];
        *(int *)(param_1 + 0x5dc) = param_3[2];
        local_64 = iVar1;
      } else {
        local_1c = *(int *)(param_1 + 0x18) + local_48;
        local_18 = *(int *)(param_1 + 0x1c) + local_44;
        iVar1 = func_00106070(*(int *)(*(int *)(param_1 + 8) + 0x68), &local_1c, &local_14);
        func_00105F20(*(int *)(param_1 + 8), iVar1);
        local_14 = local_14 + *(float *)(*(int *)(param_1 + 8) + 0xb0);
        local_c = local_c + *(float *)(*(int *)(param_1 + 8) + 0xb8);
        local_10 = 0.0f;
        func_0012E6D0(&local_28, param_3, &local_14);
        local_24 = 0;
        func_0012E940(&local_28);
        *(float *)(param_1 + 0x5d4) = local_14;
        *(float *)(param_1 + 0x5d8) = local_10;
        *(float *)(param_1 + 0x5dc) = local_c;
      }
      if (local_64 != -1) {
        iVar1 = func_00026F50(*(int *)(param_1 + 0x28), local_64, param_1 + 0x118, 300);
        if (iVar1 != 0) {
          *(int *)(param_1 + 0x5c8) = func_00026EA0(*(int *)(param_1 + 0x28), param_1 + 0x118, iVar1);
          return 0;
        }
      }
      return 2;
    }
  }
  return 1;
}
#pragma optimize("y", off)

#pragma optimize("y", off)
int __cdecl func_00046C10(char *param_1, float *param_2, float *param_3)
{
  int func_00106AC0(...);
  float func_0012EA00(float *);
  extern float D_001D4DF4;
  void func_000139C0(float *, float);
  extern float D_001D3330;
  char func_00045A10(...);
  int func_00106210(...);
  int func_00026F50(...);
  int func_00026EA0(...);
  float fVar1;
  double dVar1;
  char cVar2;
  int iVar3;
  unsigned int uVar4;
  int uVar5;
  float *pfVar6;
  int local_bc;
  int local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  float local_9c[3];
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  float local_80;
  float local_7c;
  float local_78[29];

  if (*param_1 == '\0') {
    return 3;
  }
  func_00106AC0(param_1 + 4, param_2, &local_90);
  if (local_90 >= 0 && local_90 < *(int *)(param_1 + 0xc) && local_8c >= 0 && local_8c < *(int *)(param_1 + 0xc)) {
    local_80 = (float)((double)*param_3 - (double)*param_2);
    local_7c = (float)((double)param_3[2] - (double)param_2[2]);
    func_0012EA00(&local_80);
    iVar3 = 0;
    pfVar6 = local_78;
    do {
      iVar3 = iVar3 + 1;
      *(int *)pfVar6 = *(int *)&local_80;
      fVar1 = (float)((double)iVar3 * D_001D4DF4);
      *(int *)(pfVar6 + 1) = *(int *)&local_7c;
      *(int *)(pfVar6 + 2) = *(int *)&local_80;
      *(int *)(pfVar6 + 3) = *(int *)&local_7c;
      func_000139C0(pfVar6, -fVar1);
      func_000139C0(pfVar6 + 2, fVar1);
      pfVar6 = pfVar6 + 4;
    } while (iVar3 != 3);
    pfVar6 = &local_7c;
    local_b8 = 0;
    do {
      local_bc = 4;
      do {
        local_a0 = local_bc + 1;
        *(int *)&local_9c[1] = 0;
        dVar1 = (double)local_a0 * *(float *)(*(int *)(param_1 + 8) + 0x74) * D_001D3330;
        local_9c[0] = (float)(dVar1 * pfVar6[-1] + *param_3);
        local_9c[2] = (float)(dVar1 * *pfVar6 + param_3[2]);
        func_00106AC0(param_1 + 4, local_9c, &local_a8);
        if (local_a8 >= 0 && local_a8 < *(int *)(param_1 + 0xc) && local_a4 >= 0 && local_a4 < *(int *)(param_1 + 0xc)) {
          iVar3 = *(int *)(param_1 + 0xc);
          uVar4 = iVar3 * local_a4 + local_a8;
          if ((*(unsigned char *)(*(int *)(*(int *)(param_1 + 0x28) + 4) + 2 + uVar4 * 4) & 0x50) == 0x50
              && uVar4 != *(unsigned short *)(*(int *)(param_1 + 0x28) + 0xc)) {
            local_88 = *(int *)(param_1 + 0x18) + local_a8;
            local_84 = *(int *)(param_1 + 0x1c) + local_a4;
            cVar2 = func_00045A10(*(int *)(param_1 + 8), &local_88);
            if (cVar2 == '\0') {
              *(int *)&local_b0 = *(int *)(param_3 + 1);
              *(int *)&local_b4 = *(int *)&local_9c[0];
              *(int *)&local_ac = *(int *)&local_9c[2];
            } else {
              func_00106210(param_1 + 4, &local_a8, &local_b4);
              *(int *)&local_ac = *(int *)&local_b0;
              *(int *)&local_b0 = *(int *)(param_3 + 1);
            }
            if (uVar4 != 0xffffffff) {
              uVar5 = func_00026F50(*(int *)(param_1 + 0x28), uVar4, param_1 + 0x118, 300);
              uVar5 = func_00026EA0(*(int *)(param_1 + 0x28), param_1 + 0x118, uVar5);
              *(int *)(param_1 + 0x5c8) = uVar5;
              *(int *)(param_1 + 0x5dc) = *(int *)&local_ac;
              *(int *)(param_1 + 0x5d4) = *(int *)&local_b4;
              return 0;
            }
          }
        }
        local_bc = local_bc + -1;
      } while (local_bc != -1);
      local_b8 = local_b8 + 1;
      pfVar6 = pfVar6 + 2;
      if (local_b8 == 0xf) {
        return 2;
      }
    } while (true);
  }
  return 1;
}
#pragma optimize("y", on)
longdouble func_0012E910(float*);
void func_0012EA00(float*);
extern float D_001D27B0;
void func_00046EB0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, float *param_6);
void func_00046EB0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, float *param_6)
{
  // Initialize structure fields (assuming param_1 is the struct pointer 'this')
  *(undefined4 *)(param_1 + 0x5f4) = param_4;
  *(undefined4 *)(param_1 + 0x5cc) = 0;
  *(undefined4 *)(param_1 + 0x5d0) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x5f0) = param_3;
  *(undefined4 *)(param_1 + 0x5ec) = param_2;
  *(undefined4 *)(param_1 + 0x5f8) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x5fc) = 0;
  *(undefined4 *)(param_1 + 0x604) = 0;

  // Calculate local variables (using explicit stack/register handling based on diff analysis)
  float local_8 = *param_6 - *(float *)(param_1 + 0x5d4);
  float local_4 = param_6[2] - *(float *)(param_1 + 0x5dc);
  
  // Call external function and check condition
  longdouble lVar1 = func_0012E910(&local_8);

  if (D_001D27B0 < lVar1) {
    func_0012EA00(&local_8); 
    *(undefined1 *)(param_1 + 0x5e9) = 0;
    *(float *)(param_1 + 0x5e0) = local_8;
    *(float *)(param_1 + 0x5e4) = local_4;
    *(undefined1 *)(param_1 + 0x5e8) = 1;
    return;
  }

  // Else block
  *(undefined4 *)(param_1 + 0x5e4) = 0;
  *(undefined4 *)(param_1 + 0x5e0) = 0;
  *(undefined1 *)(param_1 + 0x5e8) = 0;
  *(undefined1 *)(param_1 + 0x5e9) = 0;
  return;
}

void func_00046F90(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, float param_5, undefined4 *param_6)
{
  *(undefined4 *)(param_1 + 0x5f4) = param_4;
  *(undefined4 *)(param_1 + 0x5f0) = param_3;
  *(undefined4 *)(param_1 + 0x5ec) = param_2;
  *(undefined4 *)(param_1 + 0x5cc) = 0;
  *(undefined4 *)(param_1 + 0x5d0) = 0xbf800000;
  if (param_5 == D_001D27B8) {
    *(undefined4 *)(param_1 + 0x5f8) = 0x3f000000;
  }
  else {
    *(float *)(param_1 + 0x5f8) = param_5;
  }
  *(undefined4 *)(param_1 + 0x5fc) = 0;
  *(undefined4 *)(param_1 + 0x604) = 0;
  if (param_6 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x5e0) = *param_6;
    *(undefined4 *)(param_1 + 0x5e4) = param_6[1];
    *(undefined1 *)(param_1 + 0x5e8) = 1;
    *(undefined1 *)(param_1 + 0x5e9) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x5e4) = 0;
  *(undefined4 *)(param_1 + 0x5e0) = 0;
  *(undefined1 *)(param_1 + 0x5e8) = 0;
  *(undefined1 *)(param_1 + 0x5e9) = 0;
}

void func_00047040(int param_1)
{
  *(undefined4 *)(param_1 + 0x604) = 2;
  return;
}

bool func_00047050(int param_1, int param_2)
{
  int iVar2;
  int i;
  int local_30[3];
  float local_24[6];
  int local_c;
  int local_8;

  iVar2 = __ftol2(*(float *)(param_2 + 0x1c) / *(float *)(param_1 + 0x74) * D_001D2B64);
  for (i = 0; i != iVar2; i++) {
    func_00058B80(param_2,(float)i / (float)iVar2,local_24);
    local_30[0] = local_c;
    local_30[1] = 0;
    local_30[2] = local_8;
    int r = func_00106830(param_1,local_30);
    if (r == -1 || (*(unsigned char *)(r + *(int *)(param_1 + 0xc4)) & 3) != 3) {
      return 0;
    }
  }
  return 1;
}

undefined4 func_00047100(int param_1, int param_2)
{
  int __ftol2(...);
  int func_00059630(...);
  int func_00106830(...);
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [24];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = param_2;
  iVar2 = __ftol2();
  param_2 = 0;
  if (iVar2 != 0) {
    do {
      func_00059630(uVar1,(float)param_2 / (float)iVar2,local_24);
      local_30 = local_c;
      local_2c = 0;
      local_28 = local_8;
      iVar3 = func_00106830(param_1,&local_30);
      if ((iVar3 == -1) || ((*(byte *)(iVar3 + *(int *)(param_1 + 0xc4)) & 3) != 3)) {
        return 0;
      }
      param_2 = param_2 + 1;
    } while (param_2 != iVar2);
  }
  return 1;
}

