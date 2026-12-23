/* 15 functions from 0x0012ADA0 to 0x0012BD3A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
static __forceinline unsigned char *Lab12B360(unsigned short *param_1, unsigned param_2);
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
  void *func_00126180(...);
  AnimData12AE40 *anims = (AnimData12AE40 *) func_00126180(param_1);
  unsigned int i;

  for (i = 0; i < param_2; i++)
  {
    AnimData12AE40 *anim = &anims[i];
    if (anim->pad2 != 0)
    {
      if (anim->bits == 8)
      {
        anim->rotationIndex = (unsigned char *) func_00126180(param_1);
        anim->sizeIndex = (unsigned char *) func_00126180(param_1);
        anim->positionIndex = (unsigned char *) func_00126180(param_1);
      }
      else
      {
        anim->rotationIndex = (unsigned short *) func_00126180(param_1);
        anim->sizeIndex = (unsigned short *) func_00126180(param_1);
        anim->positionIndex = (unsigned short *) func_00126180(param_1);
      }
      if (anim->flags & 1)
        anim->rotation = (short *) func_00126180(param_1);
      else
      {
        anim->rotation = (short *) func_00126180(param_1);
        if (anim->flags & 2)
          anim->size = (float *) func_00126180(param_1);
        else
          anim->size = (short *) func_00126180(param_1);
      }
      if (anim->flags & 4)
        anim->position = (float *) func_00126180(param_1);
      else
        anim->position = (short *) func_00126180(param_1);
      anim->scale = (float *) func_00126180(param_1);
    }
  }
  return (int) anims;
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

void _func_0012B1F0(unsigned char *src, unsigned short *dst)
{
  unsigned char *p = src;
  unsigned char blocks = *p++;
  unsigned char count = *p++;
  unsigned char hasAlpha = count >> 7;
  unsigned short alpha;
  unsigned short *palette;
  unsigned int mask;
  unsigned int shift;
  unsigned int bits;
  unsigned int total;
  unsigned int i;
  int left;

  count &= 0x7f;
  if (hasAlpha) {
    alpha = *(unsigned short *)p;
    p += 2;
  }
  palette = (unsigned short *)p;
  p += count * 2;
  if ((p - src) & 3) {
    p += 2;
  }
  if (count <= 2) {
    mask = 1;
    shift = 1;
  }
  else if (count <= 4) {
    mask = 3;
    shift = 2;
  }
  else if (count <= 0x10) {
    mask = 0xf;
    shift = 4;
  }
  total = (unsigned int)blocks << 2;
  left = 0;
  for (i = 0; i < total; i++) {
    if (hasAlpha && (i & 3) == 3) {
      dst[i] = alpha;
    }
    else {
      if (left == 0) {
        bits = *(unsigned int *)p;
        left = 0x20;
        p += 4;
      }
      dst[i] = palette[bits & mask];
      left -= shift;
      bits >>= shift;
    }
  }
  left = 0;
  for (i = 0; i < total; i++) {
    if (!hasAlpha || (i & 3) != 3) {
      
      if (left == 0) {
        bits = *(unsigned int *)p;
        left = 0x20;
        p += 4;
      }
      
      left -= 4;
      dst[i] += (unsigned short)(bits & 0xf);
      bits >>= 4;
    }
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
  struct Quad { unsigned short x, y, z, w; };
  void *func_00116A90(...);
  void func_0013E700(void *, unsigned, unsigned, int (*)(const void *, const void *));
  int _func_0012B340(const void *, const void *);
  unsigned short A[1024];
  unsigned short B[1024];
  unsigned short C[1024];
  unsigned bits1[256];
  unsigned bits2[256];
  Quad *in = (Quad *) param_1;
  unsigned char *out, *p, *header;
  unsigned *bits;
  unsigned short first;
  unsigned i, j, k, cnt, bpi, acc, pos, size, rawSize;
  unsigned short *a;
  bool same;

  rawSize = param_2 * 8;
  out = (unsigned char *)func_00116A90(rawSize + 4, 1, 1);
  first = in[0].w;
  for (i = 1; i < param_2; i++) {
    if (in[i].w != first) break;
  }
  same = (i == param_2);
  a = A;
  for (i = 0; i < param_2; i++) {
    *a++ = in[i].x;
    *a++ = in[i].y;
    *a++ = in[i].z;
    if (!same)
      *a++ = in[i].w;
  }
  cnt = (same ? 3 : 4) * param_2;
  memcpy(B, A, cnt * 2);
  func_0013E700(B, cnt, 2, (int (*)(const void *, const void *))_func_0012B340);
  /* the distinct ranges of 16 values the coordinates fall in */
  C[0] = B[0];
  k = 1;
  for (i = 1; i < cnt; i++) {
    unsigned short v = B[i];
    if (C[k - 1] + 15 < v) {
      C[k++] = v;
    }
  }
  if (k <= 2) {
    bpi = 1;
  } else if (k <= 4) {
    bpi = 2;
  } else if (k <= 16) {
    bpi = 4;
  } else {
    /* too many ranges: stored as it is */
    p = out;
    *p++ = (unsigned char)param_2;
    header = p;
    *p++ = 0;
    memcpy(p, param_1, rawSize);
    goto done;
  }
  bits = bits1;
  pos = 0;
  acc = 0;
  for (i = 0; i < cnt; i++) {
    unsigned short v = A[i];
    for (j = 0; j < k; j++) {
      if (v >= C[j] && v <= C[j] + 15) break;
    }
    acc |= j << pos;
    pos += bpi;
    if (pos == 32) {
      *bits++ = acc;
      pos = 0;
      acc = 0;
    }
  }
  if (pos) *bits = acc;
  bits = bits2;
  pos = 0;
  acc = 0;
  for (i = 0; i < cnt; i++) {
    unsigned short v = A[i];
    for (j = 0; j < k; j++) {
      if (v >= C[j] && v <= C[j] + 15) break;
    }
    acc |= (v - C[j]) << pos;
    pos += 4;
    if (pos == 32) {
      *bits++ = acc;
      pos = 0;
      acc = 0;
    }
  }
  if (pos) *bits = acc;
  p = out;
  header = p;
  *header++ = (unsigned char)param_2;
  p++;
  *p++ = (same ? 0x80 : 0) | (unsigned char)k;
  if (same) {
    *(unsigned short *)p = first;
    p += 2;
  }
  memcpy(p, C, k * 2);
  p += k * 2;
  if ((p - out) & 2) p += 2;
  size = (bpi * cnt + 31) / 32 * 4;
  memcpy(p, bits1, size);
  p += size;
  size = (cnt * 4 + 31) / 32 * 4;
  memcpy(p, bits2, size);
done:
  {
    volatile unsigned count = *header & 0x7f;
  }
  return out;
}
#pragma optimize("", on)

void _func_0012B700(int p)
{
    if (*(int *)(p + 8) < *(int *)(p + 0x7c)) {
        *(int *)(p + 8) += *(unsigned char *)(p + 0x80) * 4;
        if (*(int *)(p + 8) > *(int *)(p + 0x7c)) {
            *(int *)(p + 8) = *(int *)(p + 0x7c);
        }
    } else if (*(int *)(p + 8) > *(int *)(p + 0x7c)) {
        *(int *)(p + 8) -= *(unsigned char *)(p + 0x80) * 4;
        if (*(int *)(p + 8) < *(int *)(p + 0x7c)) {
            *(int *)(p + 8) = *(int *)(p + 0x7c);
        }
    }
    *(unsigned char *)(p + 2) |= 1;
}

void _func_0012B750(char *o)
{
  extern float _D_001DF724;
  extern float _D_001D557C;
  extern float _func_00131230(float);
  extern float _func_00131210(float);
  int v;
  double x;
  unsigned char r = *((signed char *) (o + 0x81)) & 0x1f;
  switch ((*((unsigned char *) (o + 0x9e))) & 3)
  {
    case 0:
      x = *((signed char *) (o + 0x81));
      v = (int) ((double) _func_00131210((float) (((double) _func_00131230((float) (x * _D_001DF724))) * _D_001D557C)));
      break;
    case 1:
      r <<= 3;
      if (*((signed char *) (o + 0x81)) < 0)
        r = 0xff - r;
      v = r;
      break;
    case 2:
    case 3:
      v = 0xff;
      break;
  }
  v *= *((unsigned char *) (o + 0x83));
  v >>= 7;
  v <<= 2;
  if (*((signed char *) (o + 0x81)) >= 0)
    *((int *) (o + 0x18)) = -v;
  else
    *((int *) (o + 0x18)) = v;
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

void _func_0012BA40(int param_1, int *param_2, int *param_3, unsigned char param_4, int param_5, int param_6, unsigned char param_7, unsigned char param_8, unsigned char param_9, int *param_10, int *param_11, unsigned char *param_12, int *param_13, unsigned char param_14)
{
  struct Point { unsigned short tick; unsigned short value; };
  Point *points = (Point *)param_6;

  if (*param_2 < param_5) {
    if (*param_3 == points[*param_2].tick) {
      if ((param_4 & 4) && *param_2 == param_7) {
        *param_2 = param_8;
        *param_3 = points[*param_2].tick;
      }
      int tick = points[*param_2].tick;
      int value = points[*param_2].value;
      int nextTick = points[*param_2 + 1].tick;
      int nextValue = points[*param_2 + 1].value;
      int start = value << 16;
      int end = nextValue << 16;
      if (*param_2 == param_5 - 1) {
        *param_10 = value;
        *param_12 = 1;
        *(unsigned char *)(param_1 + 2) |= param_14;
        return;
      }
      if ((param_4 & 2) && *param_2 == param_9 && *(unsigned char *)(param_1 + 0x61) == 0) {
        *param_10 = value;
        *(unsigned char *)(param_1 + 2) |= param_14;
        return;
      }
      int span = nextTick - tick;
      if (span != 0)
        *param_13 = (end - start) / span;
      else
        *param_13 = 0;
      *param_11 = start;
      (*param_2)++;
    }
    else {
      *param_11 += *param_13;
    }
  }
  *param_10 = *(short *)((int)param_11 + 2);
  (*param_3)++;
  *(unsigned char *)(param_1 + 2) |= param_14;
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
/* temporary lab for _func_0012B360 (HEAD, RAW, TAIL hooks) */
#ifndef DECL
#define DECL
#endif
#ifndef RAW
#define RAW p = out; *p++ = (unsigned char)param_2; header = p; *p++ = 0; memcpy(p, param_1, rawSize);
#endif
#ifndef HEAD
#define HEAD p = out; *p++ = (unsigned char)param_2; header = p; *p++ = (same ? 0x80 : 0) | (unsigned char)k;
#endif
#ifndef LAST
#define LAST { volatile unsigned count = *header & 0x7f; }
#endif
static __forceinline unsigned char *Lab12B360(unsigned short *param_1, unsigned param_2)
{
  struct Quad { unsigned short x, y, z, w; };
  void *func_00116A90(...);
  void func_0013E700(void *, unsigned, unsigned, int (*)(const void *, const void *));
  int _func_0012B340(const void *, const void *);
  unsigned short A[1024];
  unsigned short B[1024];
  unsigned short C[1024];
  unsigned bits1[256];
  unsigned bits2[256];
  Quad *in = (Quad *) param_1;
  unsigned char *out, *p, *header;
  unsigned *bits;
  unsigned short first;
  unsigned i, j, k, cnt, bpi, acc, pos, size, rawSize;
  unsigned short *a;
  bool same;
  DECL

  rawSize = param_2 * 8;
  out = (unsigned char *)func_00116A90(rawSize + 4, 1, 1);
  first = in[0].w;
  for (i = 1; i < param_2; i++) {
    if (in[i].w != first) break;
  }
  same = (i == param_2);
  a = A;
  for (i = 0; i < param_2; i++) {
    *a++ = in[i].x;
    *a++ = in[i].y;
    *a++ = in[i].z;
    if (!same)
      *a++ = in[i].w;
  }
  cnt = (same ? 3 : 4) * param_2;
  memcpy(B, A, cnt * 2);
  func_0013E700(B, cnt, 2, (int (*)(const void *, const void *))_func_0012B340);
  C[0] = B[0];
  k = 1;
  for (i = 1; i < cnt; i++) {
    unsigned short v = B[i];
    if (C[k - 1] + 15 < v) {
      C[k++] = v;
    }
  }
  if (k <= 2) {
    bpi = 1;
  } else if (k <= 4) {
    bpi = 2;
  } else if (k <= 16) {
    bpi = 4;
  } else {
    RAW
    goto done;
  }
  bits = bits1;
  pos = 0;
  acc = 0;
  for (i = 0; i < cnt; i++) {
    unsigned short v = A[i];
    for (j = 0; j < k; j++) {
      if (v >= C[j] && v <= C[j] + 15) break;
    }
    acc |= j << pos;
    pos += bpi;
    if (pos == 32) {
      *bits++ = acc;
      pos = 0;
      acc = 0;
    }
  }
  if (pos) *bits = acc;
  bits = bits2;
  pos = 0;
  acc = 0;
  for (i = 0; i < cnt; i++) {
    unsigned short v = A[i];
    for (j = 0; j < k; j++) {
      if (v >= C[j] && v <= C[j] + 15) break;
    }
    acc |= (v - C[j]) << pos;
    pos += 4;
    if (pos == 32) {
      *bits++ = acc;
      pos = 0;
      acc = 0;
    }
  }
  if (pos) *bits = acc;
#ifdef REST
  REST
  goto done;
#endif
  HEAD
  if (same) {
    *(unsigned short *)p = first;
    p += 2;
  }
  memcpy(p, C, k * 2);
  p += k * 2;
  if ((p - out) & 2) p += 2;
  size = (bpi * cnt + 31) / 32 * 4;
  memcpy(p, bits1, size);
  p += size;
  size = (cnt * 4 + 31) / 32 * 4;
  memcpy(p, bits2, size);
done:
  LAST
  return out;
}
