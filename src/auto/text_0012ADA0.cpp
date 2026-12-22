/* 15 functions from 0x0012ADA0 to 0x0012BD3A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
struct AnimData12AE40 { char bits, flags; short pad2; int pad4; float *scale; short *rotation; void *size; void *position; void *rotationIndex; void *sizeIndex; void *positionIndex; };

struct Chan12BB70 {
  char p0[2];
  unsigned char flags;
  char p3[9];
  int vol;
  int pan;
  char p14[0x4c];
  int v60[2];
  char p68[0x14];
  int v7c;
  unsigned char v80;
  char p81;
  unsigned char v82;
  unsigned char v83;
};

void _func_0012AE40(int, int, void *);
void _func_0012FA20(int, void *, int, void *, int);
#pragma optimize("y", on)
int func_0012ADA0(undefined4 param_1, unsigned int param_2)
{
  int func_00126180(...);
  int base;
  int *p;
  unsigned int i;

  base = func_00126180(param_1);
  p = (int *)(base + 0x18);
  for (i = 0; i < param_2; i++) {
    if (*(short *)((char *)p - 0x16) != 0) {
      *((volatile unsigned char *)p - 0x18);
      p[0] = func_00126180(param_1);
      p[1] = func_00126180(param_1);
      p[2] = func_00126180(param_1);
      if (*((unsigned char *)p - 0x17) & 1) {
        p[-3] = func_00126180(param_1);
      } else {
        p[-3] = func_00126180(param_1);
        *((volatile unsigned char *)p - 0x17);
        p[-2] = func_00126180(param_1);
      }
      *((volatile unsigned char *)p - 0x17);
      p[-1] = func_00126180(param_1);
      p[-4] = func_00126180(param_1);
    }
    p += 9;
  }
  return base;
}

void func_0012AE40(char *param_1, int param_2, float *param_3)
{
  void func_0012FE20(float *,float,float,float);
  extern float D_001DF720;
  void func_0012ECA0(float *,float);
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  volatile uint local_4;
  
  uVar5 = 0;
  uVar2 = 0;
  
  local_4 = 0;
  if (*param_1 == '\b') {
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x18) + param_2);
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0x1c) + param_2);
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      local_4 = (uint)*(byte *)(*(int *)(param_1 + 0x20) + param_2);
    }
  }
  else {
    if (iVar4 != 0) {
      uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x18) + param_2 * 2);
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0x1c) + param_2 * 2);
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      local_4 = (uint)*(ushort *)(*(int *)(param_1 + 0x20) + param_2 * 2);
    }
  }
  *(int *)&param_3[3] = 0;
  *(int *)&param_3[7] = 0;
  *(int *)&param_3[0xb] = 0;
  *(int *)&param_3[0xf] = 0x3f800000;
  pfVar7 = *(float **)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0xc);
  if (param_1[1] & 1U) {
    iVar3 = uVar2 * 0x12;
    *param_3 = (double)(int)*(short *)(iVar3 + iVar4) * *pfVar7++;
    param_3[1] = (double)(int)*(short *)(iVar3 + 2 + *(int *)(param_1 + 0xc)) * *pfVar7++;
    param_3[2] = (double)(int)*(short *)(iVar3 + 4 + *(int *)(param_1 + 0xc)) * *pfVar7++;
    param_3[4] = (double)(int)*(short *)(iVar3 + 6 + *(int *)(param_1 + 0xc)) * *pfVar7++;
    param_3[5] = (double)(int)*(short *)(iVar3 + 8 + *(int *)(param_1 + 0xc)) * *pfVar7++;
    param_3[6] = (double)(int)*(short *)(iVar3 + 10 + *(int *)(param_1 + 0xc)) * *pfVar7++;
    param_3[8] = (double)(int)*(short *)(iVar3 + 0xc + *(int *)(param_1 + 0xc)) * *pfVar7++;
    param_3[9] = (double)(int)*(short *)(iVar3 + 0xe + *(int *)(param_1 + 0xc)) * *pfVar7++;
    param_3[10] = (double)(int)*(short *)(iVar3 + 0x10 + *(int *)(param_1 + 0xc)) * *pfVar7;
    } else {
    puVar1 = (ushort *)(iVar4 + uVar2 * 6);
    func_0012FE20(param_3,(double)*puVar1 * D_001DF720,(double)puVar1[1] * D_001DF720,
                   (double)*(ushort *)(iVar4 + 4 + uVar2 * 6) * D_001DF720);
    if ((param_1[1] & 2U) != 0) {
      iVar4 = uVar5 * 0xc;
      func_0012ECA0(param_3,*(float *)(*(int *)(param_1 + 0x10) + iVar4));
      func_0012ECA0(param_3 + 4,*(float *)(*(int *)(param_1 + 0x10) + 4 + iVar4));
      func_0012ECA0(param_3 + 8,*(float *)(*(int *)(param_1 + 0x10) + 8 + iVar4));
      goto LAB_00002315;
    }
    iVar4 = uVar5 * 6;
    func_0012ECA0(param_3,(double)(int)*(short *)(*(int *)(param_1 + 0x10) + iVar4) * *pfVar7++);
    func_0012ECA0(param_3 + 4,
                   (double)(int)*(short *)(*(int *)(param_1 + 0x10) + 2 + iVar4) * *pfVar7++);
    pfVar6 = pfVar7;
    func_0012ECA0(param_3 + 8,
                   (double)(int)*(short *)(*(int *)(param_1 + 0x10) + 4 + iVar4) * *pfVar6);
      pfVar7 = pfVar6 + 1;
  }
  pfVar7 = pfVar7;
LAB_00002315:
  if ((param_1[1] & 4U) != 0) {
    iVar4 = local_4 * 0xc;
    param_3[0xc] = *(float *)(iVar4 + *(int *)(param_1 + 0x14));
    param_3[0xd] = *(float *)(iVar4 + 4 + *(int *)(param_1 + 0x14));
    param_3[0xe] = *(float *)(iVar4 + 8 + *(int *)(param_1 + 0x14));
    return;
  }
  iVar4 = local_4 * 6;
  param_3[0xc] = (double)(int)*(short *)(iVar4 + *(int *)(param_1 + 0x14)) * *pfVar7++;
  param_3[0xd] = (double)(int)*(short *)(iVar4 + 2 + *(int *)(param_1 + 0x14)) * *pfVar7;
  param_3[0xe] = (double)(int)*(short *)(iVar4 + 4 + *(int *)(param_1 + 0x14)) * pfVar7[1];
  return;
}
#pragma optimize("", on)

#pragma optimize("y", on)
void _func_0012B140(int param_1, int *param_2, int param_3)
{
    __declspec(align(16)) float local_110[16];
    __declspec(align(16)) float local_d0[48];
    _func_0012AE40(param_1, param_2[0], local_110);
    _func_0012AE40(param_1, param_2[1], local_d0);
    _func_0012FA20(param_3, local_110, param_2[2], local_d0, param_2[3]);
}
#pragma optimize("", on)
unsigned int _func_0012B1A0(char *p) {
 unsigned int h=0; char c=*p;
 while(c) {
   if(c >= 'A' && c <= 'Z') c += 0x20;
   h=(h<<4)+(int)c;
   unsigned int top=h & 0xf0000000;
   if(top) h=(top>>24 ^ h)&0x0fffffff;
   char *next=p+1;
   c=*next;
   p=next;
 }
 return h;
}

void _func_0012B1F0(unsigned char *param_1, int param_2)
{
  unsigned short local_c;
  unsigned int local_10;
  unsigned int *local_14;
  short *psVar1;
  unsigned char bVar2;
  unsigned char bVar3;
  unsigned char *pbVar4;
  unsigned char *pbVar5;
  unsigned char bVar6;
  unsigned int uVar7;
  unsigned char cVar8;
  unsigned int uVar9;
  unsigned int uVar10;
  int iVar11;
  unsigned int bits;

  pbVar4 = param_1;
  bVar2 = param_1[1];
  bVar3 = *param_1;
  cVar8 = bVar2 >> 7;
  pbVar5 = param_1 + 1;
  pbVar5++;
  bVar6 = bVar2 & 0x7f;
  if (cVar8) {
    local_c = *(unsigned short *)pbVar5;
    pbVar5 += 2;
  }
  local_14 = (unsigned int *)(pbVar5 + bVar6 * 2);
  if (((int)local_14 - (int)pbVar4 & 3U) != 0) {
    local_14 = (unsigned int *)((int)local_14 + 2);
  }
  if (bVar6 <= 2) {
    local_10 = 1;
    uVar7 = 1;
  }
  else if (bVar6 <= 4) {
    local_10 = 3;
    uVar7 = 2;
  }
  else if (bVar6 <= 0x10) {
    local_10 = 0xf;
    uVar7 = 4;
  }
  uVar10 = (unsigned int)bVar3 << 2;
  iVar11 = 0;
  uVar9 = 0;
  if (uVar10 > 0) {
    do {
      if ((cVar8 == 0) || ((uVar9 & 3) != 3)) {
        if (iVar11 == 0) {
          bits = *local_14;
          local_14 = local_14 + 1;
          iVar11 = 0x20;
        }
        *(unsigned short *)(param_2 + uVar9 * 2) = *(unsigned short *)(pbVar5 + (bits & local_10) * 2);
        iVar11 = iVar11 - uVar7;
        bits = bits >> uVar7;
      }
      else {
        *(unsigned short *)(param_2 + uVar9 * 2) = local_c;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar10);
  }
  iVar11 = 0;
  uVar7 = 0;
  if (uVar10 > 0) {
    do {
      if ((cVar8 == 0) || ((uVar7 & 3) != 3)) {
        if (iVar11 == 0) {
          bits = *local_14;
          local_14 = local_14 + 1;
          iVar11 = 0x20;
        }
        iVar11 = iVar11 - 4;
        psVar1 = (short *)(param_2 + uVar7 * 2);
        *psVar1 = *psVar1 + (bits & 0xf);
        bits = bits >> 4;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar10);
  }
}

#pragma optimize("", on)
int func_0012B340(ushort *param_1, ushort *param_2)
{
  return (uint)*param_1 - (uint)*param_2;
}

#pragma optimize("y", on)
unsigned char *_func_0012B360(unsigned short *param_1, unsigned param_2)
{
  void *func_00116A90(...);
  void func_0013E700(void *, unsigned, unsigned, int (*)(const void *, const void *));
  int _func_0012B340(const void *, const void *);
  unsigned short A[1024];
  unsigned bits2[256];
  unsigned short B[1024];
  unsigned bits1[256];
  unsigned short C[1024];
  unsigned char *out, *p;
  unsigned short first;
  unsigned i, j, k, cnt, bpi, acc, pos, nwords, rawBytes;
  unsigned short *a;
  bool same;
  volatile unsigned local_4;

  rawBytes = param_2 * 8;
  out = (unsigned char *)func_00116A90(param_2 * 8 + 4, 1, 1);
  first = param_1[3];
  i = 1;
  if (i < param_2) {
    unsigned short *q = param_1 + 7;
    do {
      if (*q != first) break;
      i++;
      q += 4;
    } while (i < param_2);
  }
  same = (i == param_2);
  a = A;
  {
    unsigned short *q = param_1 + 2;
    for (i = param_2; i > 0; i--) {
      *a++ = q[-2];
      *a++ = q[-1];
      *a++ = q[0];
      if (!same) {
        *a++ = q[1];
      }
      q += 4;
    }
  }
  cnt = (same ? 3 : 4) * param_2;
  memcpy(B, A, cnt * 2);
  func_0013E700(B, cnt, 2, (int (*)(const void *, const void *))_func_0012B340);
  C[0] = B[0];
  k = 1;
  for (i = 1; i < cnt; i++) {
    if (C[k - 1] + 15 < B[i]) {
      C[k] = B[i];
      k++;
    }
  }
  if (k <= 2) {
    bpi = 1;
  } else if (k <= 4) {
    bpi = 2;
  } else if (k <= 16) {
    bpi = 4;
  } else {
    out[0] = (unsigned char)param_2;
    out[1] = 0;
    memcpy(out + 2, param_1, rawBytes);
    return out;
  }
  acc = 0;
  pos = 0;
  p = (unsigned char *)bits1;
  for (i = 0; i < cnt; i++) {
    for (j = 0; j < k; j++) {
      if (A[i] >= C[j] && A[i] <= C[j] + 15) break;
    }
    acc |= j << pos;
    pos += bpi;
    if (pos == 32) {
      *(unsigned *)p = acc;
      p += 4;
      pos = 0;
      acc = 0;
    }
  }
  if (pos > 0) *(unsigned *)p = acc;
  acc = 0;
  pos = 0;
  p = (unsigned char *)bits2;
  for (i = 0; i < cnt; i++) {
    unsigned short v = A[i];
    for (j = 0; j < k; j++) {
      if (C[j] <= v && v <= C[j] + 15) break;
    }
    acc |= (v - C[j]) << pos;
    pos += 4;
    if (pos == 32) {
      *(unsigned *)p = acc;
      p += 4;
      pos = 0;
      acc = 0;
    }
  }
  if (pos > 0) *(unsigned *)p = acc;
  out[0] = (unsigned char)param_2;
  out[1] = (same ? 0x80 : 0) | (unsigned char)k;
  p = out + 2;
  if (same) {
    *(unsigned short *)p = first;
    p += 2;
  }
  memcpy(p, C, k * 2);
  p += k * 2;
  if (((p - out) & 2) != 0) p += 2;
  nwords = (bpi * cnt + 31) >> 5;
  memcpy(p, bits1, nwords * 4);
  p += nwords * 4;
  nwords = (cnt * 4 + 31) >> 5;
  memcpy(p, bits2, nwords * 4);
  local_4 = out[1] & 0x7f;
  return out;
}
#pragma optimize("", on)

void _func_0012B700(int p)
{
    if (*(int *)(p + 8) < *(int *)(p + 0x7c)) {
        *(int *)(p + 8) += *(unsigned char *)(p + 0x80) * 4;
        if (*(int *)(p + 8) > *(int *)(p + 0x7c)) {
            *(int *)(p + 8) = *(int *)(p + 0x7c);
            *(unsigned char *)(p + 2) |= 1;
        }
    } else if (*(int *)(p + 8) > *(int *)(p + 0x7c)) {
        *(int *)(p + 8) -= *(unsigned char *)(p + 0x80) * 4;
        if (*(int *)(p + 8) < *(int *)(p + 0x7c)) {
            *(int *)(p + 8) = *(int *)(p + 0x7c);
            *(unsigned char *)(p + 2) |= 1;
        }
    }
}

void _func_0012B750(char *o)
{
  extern float _D_001DF724;
  extern float _D_001D557C;
  extern float _func_00131230(float);
  extern float _func_00131210(float);
  int v;
  double x;
  signed char pos = *((signed char *) (o + 0x81));
  unsigned char ph = pos & 0x1f;
  unsigned char r;
  switch ((*((unsigned char *) (o + 0x9e))) & 3)
  {
    case 0:
      x = pos;
      v = (int) ((double) _func_00131210((float) (((double) _func_00131230((float) (x * _D_001DF724))) * _D_001D557C)));
      break;
    case 1:
      r = ph << 3;
      if (pos < 0)
      {
        r = 0xff - r;
      }
      v = r;
      break;
    case 2:
    case 3:
      v = 0xff;
      break;
  }
  v = ((*((unsigned char *) (o + 0x83))) * v >> 5) & ~3;
  *((int *) (o + 0x18)) = ((*((signed char *) (o + 0x81))) >= 0) ? -v : v;
  *((unsigned char *) (o + 2)) |= 1;
}

void func_0012B800(int param_1, int param_2)
{
  extern float D_001DF728, D_001D54D4;
  float func_00131230(float);
  int v;
  switch (*(unsigned char *)(param_2 + 0x12a)) {
  case 0:
    v = (int)((double)func_00131230((float)((double)*(int *)(param_1 + 0x58) * D_001DF728)) * D_001D54D4);
    break;
  case 1:
    v = *(int *)(param_1 + 0x58) < 0x80 ? 0x40 : -0x40;
    break;
  case 2:
    v = (0x80 - (*(int *)(param_1 + 0x58) + 0x80) % 256) >> 1;
    break;
  case 3:
    v = (0x80 - (0x180 - *(int *)(param_1 + 0x58)) % 256) >> 1;
    break;
  }
  v *= *(unsigned char *)(param_2 + 0x12c);
  if (*(unsigned char *)(param_2 + 0x12b) != 0)
    v = (v * *(int *)(param_1 + 0x5c)) / *(unsigned char *)(param_2 + 0x12b);
  *(int *)(param_1 + 0x18) += v >> 6;
  (*(int *)(param_1 + 0x5c))++;
  if (*(int *)(param_1 + 0x5c) > *(unsigned char *)(param_2 + 0x12b))
    *(int *)(param_1 + 0x5c) = *(unsigned char *)(param_2 + 0x12b);
  *(int *)(param_1 + 0x58) += *(unsigned char *)(param_2 + 0x12d);
  if (*(int *)(param_1 + 0x58) > 0xff)
    *(int *)(param_1 + 0x58) -= 0x100;
  *(unsigned char *)(param_1 + 2) |= 1;
}

void _func_0012B930(char *o)
{
  extern float _D_001DF724;
  extern float _D_001D557C;
  extern float _func_00131230(float);
  extern float _func_00131210(float);
  unsigned char r;
  double x;
  signed char pos = *((signed char *) (o + 0x85));
  unsigned char ph = pos & 0x1f;
  switch (((*((unsigned char *) (o + 0x9e))) >> 4) & 3)
  {
    case 0:
      if (o || _D_001D557C)
    {
      x = *((signed char *) (o + 0x81));
      goto sine;
    }
    else
    {
      x = *((signed char *) (o + 0x81));
      goto sine;
    }

    case 1:
      r = ph << 3;
      if (pos < 0)
    {
      r = 0xff - r;
    }
      *((int *) (o + 0x14)) = r;
      break;

    case 2:
      *((int *) (o + 0x14)) = 0xff;
      break;

    case 3:
      x = *((signed char *) (o + 0x81));
      sine:
    *((int *) (o + 0x14)) = (int) ((double) _func_00131210((float) (((double) _func_00131230((float) (x * _D_001DF724))) * _D_001D557C)));

      break;

  }

  *((int *) (o + 0x14)) = ((*((unsigned char *) (o + 0x87))) * (*((int *) (o + 0x14)))) >> 6;
  if ((*((signed char *) (o + 0x85))) >= 0)
  {
    if (((*((int *) (o + 0x14))) + (*((int *) (o + 0xc)))) > 0x40)
    {
      *((int *) (o + 0x14)) = 0x40 - (*((int *) (o + 0xc)));
    }
  }
  else
  {
    if (((short) ((*((short *) (o + 0xc))) - (*((short *) (o + 0x14))))) < 0)
    {
      *((int *) (o + 0x14)) = *((int *) (o + 0xc));
    }
    *((int *) (o + 0x14)) = -(*((int *) (o + 0x14)));
  }
  *((char *) (o + 0x85)) = (*((char *) (o + 0x86))) + (*((char *) (o + 0x85)));
  if ((*((signed char *) (o + 0x85))) > 0x1f)
  {
    *((char *) (o + 0x85)) -= 0x40;
  }
  *((unsigned char *) (o + 2)) |= 2;
}

void _func_0012BA40(int param_1, int *param_2, int *param_3, unsigned char param_4, int param_5, int param_6, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned int *param_10, int *param_11, unsigned char *param_12, int *param_13, unsigned char param_14)
{
  int iVar2;
  unsigned short *t = (unsigned short *)param_6;

  if (*param_2 < param_5) {
    if ((unsigned int)*param_3 == t[*param_2 * 2]) {
      if (((param_4 & 4) != 0) && (*param_2 == param_7)) {
        *param_2 = (unsigned int)param_8;
        *param_3 = t[param_8 * 2];
      }
      {
        unsigned int a0 = t[*param_2 * 2];
        unsigned int a2 = t[*param_2 * 2 + 1];
        unsigned int a4 = t[*param_2 * 2 + 2];
        unsigned int a6 = t[*param_2 * 2 + 3];
        int lo = a2 << 16;
        int hi = a6 << 16;
        if (*param_2 == param_5 - 1) {
          *param_10 = a2;
          *param_12 = 1;
          *(unsigned char *)(param_1 + 2) |= param_14;
          return;
        }
        if ((((param_4 & 2) != 0) && (*param_2 == param_9)) && (*(char *)(param_1 + 0x61) == '\0')) {
          *param_10 = a2;
          *(unsigned char *)(param_1 + 2) |= param_14;
          return;
        }
        iVar2 = a4 - a0;
        if (iVar2 == 0) {
          *param_13 = 0;
          *param_11 = lo;
          (*param_2)++;
        }
        else {
          *param_13 = (hi - lo) / iVar2;
          *param_11 = lo;
          (*param_2)++;
        }
      }
    }
    else {
      *param_11 = *param_11 + *param_13;
    }
  }
  *param_10 = (int)*(short *)((int)param_11 + 2);
  (*param_3)++;
  *(unsigned char *)(param_1 + 2) |= param_14;
  return;
}

void _func_0012BB70(Chan12BB70 *c, unsigned char cmd)
{
  if (cmd >= 0x10 && cmd <= 0x50) {
    c->vol = cmd - 0x10;
    c->flags |= 2;
    return;
  }
  switch (cmd >> 4) {
  case 6:
  case 8:
    c->vol -= cmd & 0xf;
    if (c->vol < 0) c->vol = 0;
    c->flags |= 2;
    return;
  case 7:
  case 9:
    c->vol += cmd & 0xf;
    if (c->vol > 0x40) c->vol = 0x40;
    c->flags |= 2;
    return;
  case 10:
    c->v82 = cmd & 0xf;
    return;
  case 11:
    c->v83 = cmd & 0xf;
    return;
  case 12:
    c->pan = (cmd & 0xf) << 4;
    c->flags |= 4;
    return;
  case 13:
    c->pan -= cmd & 0xf;
    c->flags |= 4;
    return;
  case 14:
    c->pan += cmd & 0xf;
    c->flags |= 4;
    return;
  case 15:
    if (cmd & 0xf) c->v80 = cmd << 4;
    c->v7c = c->v60[1];
    c->flags &= 0xf7;
    return;
  }
}

extern int _D_001E7EA8[];
extern int _D_001E7EAC[];
int _func_0012BC90(int a, int b)
{
    int c = _D_001E7EA8[a];
    if (b < 0 && a != 0) {
        int *p = &_D_001E7EA8[a];
        c += ((c - p[-1]) * b) / 128;
    } else {
        c += ((_D_001E7EAC[a] - c) * b) / 128;
    }
    return c;
}

void func_0012BCF0(int param_1)
{
  byte bVar1;
  
  if (*(byte *)(param_1 + 0x8e) >= *(byte *)(param_1 + 0x8f)) {
    *(int *)(param_1 + 0x14) = -*(int *)(param_1 + 0xc);
  }
  bVar1 = *(byte *)(param_1 + 0x8e) + 1;
  *(byte *)(param_1 + 0x8e) = bVar1;
  if ((int)bVar1 >= (int)*(byte *)(param_1 + 0x90) + (int)*(byte *)(param_1 + 0x8f)) {
    *(undefined1 *)(param_1 + 0x8e) = 0;
  }
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
  return;
}
extern float _D_001DF724;
extern float _D_001D557C;
float _func_00131230(float);
float _func_00131210(float);
int __ftol2(void);
