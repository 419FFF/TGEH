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

/* Samples one animation channel at frame `frame` into the 4x4 pose matrix `out`.
   Rotation, scale and translation each come from a key table, read through a per-channel
   index (8-bit or 16-bit depending on the channel type); the flags say whether the
   values are packed 16-bit or full floats. */
void _func_0012AE40(char *anim_data, int frame, float *out)
{
  void matrix_set_euler_rotation(float *, float, float, float);
  void vec3_scale_in_place(float *, float);
  AnimData12AE40 *anim = (AnimData12AE40 *) anim_data;
  unsigned int rot_idx;
  unsigned int scale_idx;
  unsigned int trans_idx;
  float *scale_factor;

  trans_idx = 0;
  scale_idx = 0;
  rot_idx = 0;
  if (anim->bits == 8)
  {
    if (anim->rotationIndex)
    {
      rot_idx = ((unsigned char *) anim->rotationIndex)[frame];
    }
    if (anim->sizeIndex)
    {
      scale_idx = ((unsigned char *) anim->sizeIndex)[frame];
    }
    if (anim->positionIndex)
    {
      trans_idx = ((unsigned char *) anim->positionIndex)[frame];
    }
  }
  else
  {
    if (anim->rotationIndex)
    {
      rot_idx = ((unsigned short *) anim->rotationIndex)[frame];
    }
    if (anim->sizeIndex)
    {
      scale_idx = ((unsigned short *) anim->sizeIndex)[frame];
    }
    if (anim->positionIndex)
    {
      trans_idx = ((unsigned short *) anim->positionIndex)[frame];
    }
  }
  *((int *) (&out[3])) = 0;
  *((int *) (&out[7])) = 0;
  *((int *) (&out[11])) = 0;
  out[15] = 1.0f;
  scale_factor = anim->scale;
  if (anim->flags & 1)
  {
    out[0] = ((short (*)[9]) anim->rotation)[rot_idx][0] * (*(scale_factor++));
    out[1] = ((short (*)[9]) anim->rotation)[rot_idx][1] * (*(scale_factor++));
    out[2] = ((short (*)[9]) anim->rotation)[rot_idx][2] * (*(scale_factor++));
    out[4] = ((short (*)[9]) anim->rotation)[rot_idx][3] * (*(scale_factor++));
    out[5] = ((short (*)[9]) anim->rotation)[rot_idx][4] * (*(scale_factor++));
    out[6] = ((short (*)[9]) anim->rotation)[rot_idx][5] * (*(scale_factor++));
    out[8] = ((short (*)[9]) anim->rotation)[rot_idx][6] * (*(scale_factor++));
    out[9] = ((short (*)[9]) anim->rotation)[rot_idx][7] * (*(scale_factor++));
    out[10] = ((short (*)[9]) anim->rotation)[rot_idx][8] * (*(scale_factor++));
  }
  else
  {
    matrix_set_euler_rotation(out, ((unsigned short (*)[3]) anim->rotation)[rot_idx][0] * (3.14159265f / 32767.0f), ((unsigned short (*)[3]) anim->rotation)[rot_idx][1] * (3.14159265f / 32767.0f), ((unsigned short (*)[3]) anim->rotation)[rot_idx][2] * (3.14159265f / 32767.0f));
    if (anim->flags & 2)
    {
      vec3_scale_in_place(out, ((float (*)[3]) anim->size)[scale_idx][0]);
      vec3_scale_in_place(out + 4, ((float (*)[3]) anim->size)[scale_idx][1]);
      vec3_scale_in_place(out + 8, ((float (*)[3]) anim->size)[scale_idx][2]);
    }
    else
    {
      vec3_scale_in_place(out, ((short (*)[3]) anim->size)[scale_idx][0] * (*(scale_factor++)));
      vec3_scale_in_place(out + 4, ((short (*)[3]) anim->size)[scale_idx][1] * (*(scale_factor++)));
      vec3_scale_in_place(out + 8, ((short (*)[3]) anim->size)[scale_idx][2] * (*(scale_factor++)));
    }
  }
  if (anim->flags & 4)
  {
    out[12] = ((float (*)[3]) anim->position)[trans_idx][0];
    out[13] = ((float (*)[3]) anim->position)[trans_idx][1];
    out[14] = ((float (*)[3]) anim->position)[trans_idx][2];
  }
  else
  {
    out[12] = ((short (*)[3]) anim->position)[trans_idx][0] * (*(scale_factor++));
    out[13] = ((short (*)[3]) anim->position)[trans_idx][1] * (*(scale_factor++));
    out[14] = ((short (*)[3]) ((AnimData12AE40 *) anim_data)->position)[trans_idx][2] * (*scale_factor);
  }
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
unsigned int elf_hash(char *p) {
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
// Packs n vertices (x, y, z, w as unsigned shorts) into a new buffer. The coordinates are sorted
// to find up to 16 ranges of 16 values; each coordinate is stored as a range index and an offset
// in bit fields. A block with too many ranges is stored raw. Returns the buffer.
unsigned char *_func_0012B360(unsigned short *param_1, unsigned param_2)
{
  struct Quad { unsigned short x, y, z, w; };
  void *func_00116A90(...);
  void func_0013E700(void *, unsigned, unsigned, int (*)(const void *, const void *));
  int _func_0012B340(const void *, const void *);
  unsigned short coords[1024];
  unsigned short sorted[1024];
  unsigned short ranges[1024];
  unsigned index_bits[256];
  unsigned offset_bits[256];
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
  a = coords;
  for (i = 0; i < param_2; i++) {
    *a++ = in[i].x;
    *a++ = in[i].y;
    *a++ = in[i].z;
    if (!same)
      *a++ = in[i].w;
  }
  cnt = (same ? 3 : 4) * param_2;
  memcpy(sorted, coords, cnt * 2);
  func_0013E700(sorted, cnt, 2, (int (*)(const void *, const void *))_func_0012B340);
  /* the distinct ranges of 16 values the coordinates fall in */
  ranges[0] = sorted[0];
  k = 1;
  for (i = 1; i < cnt; i++) {
    unsigned short v = sorted[i];
    if (ranges[k - 1] + 15 < v) {
      ranges[k++] = v;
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
  /* range index of each coordinate, bpi bits each */
  bits = index_bits;
  pos = 0;
  acc = 0;
  for (i = 0; i < cnt; i++) {
    unsigned short v = coords[i];
    for (j = 0; j < k; j++) {
      if (v >= ranges[j] && v <= ranges[j] + 15) break;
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
  /* offset of each coordinate inside its range, 4 bits each */
  bits = offset_bits;
  pos = 0;
  acc = 0;
  for (i = 0; i < cnt; i++) {
    unsigned short v = coords[i];
    for (j = 0; j < k; j++) {
      if (v >= ranges[j] && v <= ranges[j] + 15) break;
    }
    acc |= (v - ranges[j]) << pos;
    pos += 4;
    if (pos == 32) {
      *bits++ = acc;
      pos = 0;
      acc = 0;
    }
  }
  if (pos) *bits = acc;
  /* header: vertex count, flags with the range count, first w if all w are equal, ranges */
  p = out;
  header = p;
  *header++ = (unsigned char)param_2;
  p++;
  *p++ = (same ? 0x80 : 0) | (unsigned char)k;
  if (same) {
    *(unsigned short *)p = first;
    p += 2;
  }
  memcpy(p, ranges, k * 2);
  p += k * 2;
  if ((p - out) & 2) p += 2;
  size = (bpi * cnt + 31) / 32 * 4;
  memcpy(p, index_bits, size);
  p += size;
  size = (cnt * 4 + 31) / 32 * 4;
  memcpy(p, offset_bits, size);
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
  extern float Sin(float);
  extern float fabs_f(float);
  int v;
  double x;
  unsigned char r = *((signed char *) (o + 0x81)) & 0x1f;
  switch ((*((unsigned char *) (o + 0x9e))) & 3)
  {
    case 0:
      x = *((signed char *) (o + 0x81));
      v = (int) ((double) fabs_f((float) (((double) Sin((float) (x * _D_001DF724))) * _D_001D557C)));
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
  float Sin(float);
  int v;
  switch (*(unsigned char *)(param_2 + 0x12a)) {
  case 0:
    v = (int)((double)Sin((float)((double)*(int *)(param_1 + 0x58) * D_001DF728)) * D_001D54D4);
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
  extern float Sin(float);
  extern float fabs_f(float);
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
    *((int *) (o + 0x14)) = (int) ((double) fabs_f((float) (((double) Sin((float) (x * _D_001DF724))) * _D_001D557C)));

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
float Sin(float);
float fabs_f(float);
int __ftol2(void);