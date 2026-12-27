/* 15 functions from 0x00126330 to 0x00127306, found by Ghidra. */
#include "common.h"
static inline int slen_00127200(const char* s) { const char* t = s + 1; char c; do { c = *s++; } while (c != 0); return (int)(s - t); }
#include "ghidra.h"
#include "string.h"
struct S36_00126EC0 { int v[9]; };
struct Hdr_00126EC0 { int idlen, f1, f2, f3, f4, depth, f6, f7, w, h, bpp, f11; };

extern "C" unsigned int __cdecl strlen(const char *);
extern "C" char *__cdecl strcpy(char *, const char *);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
#pragma intrinsic(strlen, strcpy, memcpy)

void func_001266B0(int param_1)
{
  int func_0011C3E0(...);
  int heap_free(...);
  func_0011C3E0(param_1);
  heap_free(*(undefined4 *)(param_1 + 0x18));
  heap_free(*(undefined4 *)(param_1 + 0x14));
  heap_free(*(undefined4 *)(param_1 + 0x10));
  heap_free(*(undefined4 *)(param_1 + 0x1c));
  heap_free(param_1);
  return;
}

#pragma intrinsic(memset)
int func_001266F0(int key) {
 extern int *g_key_value_list; int stricmp_ci(...);
 int *list;
 for(list=g_key_value_list;list!=0;list=(int *)list[0]) {
  int *block=(int *)list[2];
  unsigned int i;
  for(i=0;i<*(unsigned int *)((char *)block+0xc);i++) {
   if(stricmp_ci(((int *)block[4])[i],key)==0)
    return ((int *)block[5])[i];
  }
 }
 return 0;
}

// Converts an RGB colour to HSL on Windows' 0..240 scale: hue and saturation and lightness
// are written through the pointers. A grey (no hue) writes hue 160 and saturation 0 and returns
// 0; otherwise returns 1.
int func_00126750(unsigned char red, unsigned char green, unsigned char blue, unsigned char *hue_out, unsigned char *sat_out, unsigned char *lum_out)
{
  unsigned char min_c;
  unsigned char max_c;
  unsigned int sum;
  float delta;
  float hue;

  red = (red > 0 ? red : 0) < 255 ? (red > 0 ? red : 0) : 255;
  green = (green > 0 ? green : 0) < 255 ? (green > 0 ? green : 0) : 255;
  blue = (blue > 0 ? blue : 0) < 255 ? (blue > 0 ? blue : 0) : 255;
  min_c = (red < green ? red : green) < blue ? (red < green ? red : green) : blue;
  max_c = (red < green ? green : red) < blue ? blue : (red < green ? green : red);
  sum = min_c + max_c;
  *lum_out = (unsigned char)(sum * 240 * (1.0 / 510.0) + 0.5);
  if (max_c == min_c) {
    *sat_out = 0;
    *hue_out = 160;
    return 0;
  }
  delta = (float)max_c - (float)min_c;
  *sat_out = (unsigned char)(delta / (float)(sum <= 255 ? sum : 510 - sum) * 240.0f + 0.5);
  if (red == max_c)
    hue = (green - blue) / delta * 40.0f;
  else if (green == max_c)
    hue = ((blue - red) / delta + 2.0f) * 40.0f;
  else if (blue == max_c)
    hue = ((red - green) / delta + 4.0f) * 40.0f;
  if (hue > 240.0f)
    hue -= 240.0f;
  *hue_out = (unsigned char)(hue + 0.5);
  return 1;
}

unsigned char func_00126960(float a, float b, float h)
{
  float v;
  if (h > 360.0f) h -= 360.0f;
  else if (h < 0.0f) h += 360.0f;
  if (h < 60.0f) v = (b - a) * h * 0.016666668f + a;
  else if (h < 180.0f) v = b;
  else if (h < 240.0f) v = (b - a) * (240.0f - h) * 0.016666668f + a;
  else v = a;
  return (unsigned char)(v * 255.0f + 0.5);
}

extern float D_001D6014;
extern float float_0_0;
extern float float_1_0;
extern float D_001D4524;
extern float D_001D66D8;
extern double D_001DF0B0;
unsigned char func_00126960(float, float, float);
unsigned char __ftol2(float);
static __declspec(noinline) void func_00126A40(unsigned char h, unsigned char s, unsigned char l, unsigned char *r, unsigned char *g, unsigned char *b)
{
  float hue, saturation, light;
  h = (h > 0 ? h : 0) < 239 ? (h > 0 ? h : 0) : 239;
  s = (s > 0 ? s : 0) < 240 ? (s > 0 ? s : 0) : 240;
  l = (l > 0 ? l : 0) < 240 ? (l > 0 ? l : 0) : 240;
  hue = (float)(h * 360) * (1.0f / 240.0f);
  saturation = (float)s * (1.0f / 240.0f);
  light = (float)l * (1.0f / 240.0f);
  if (saturation != 0.0f)
  {
    float high, low;
    if (l <= 120)
      high = (saturation + 1.0f) * light;
    else
      high = saturation + light - light * saturation;
    low = light + light - high;
    *r = func_00126960(low, high, hue + 120.0f);
    *g = func_00126960(low, high, hue);
    *b = func_00126960(low, high, hue - 120.0f);
  }
  else
  {
    *r = *g = *b = (unsigned char)(light * 255.0f + 0.5);
  }
}

/* Copies one decoded image into the frame buffer `dst` (row pitch `stride`), from the
   packed or run-length compressed source `src`, described by the image header `info`
   (width at +0x20, height at +0x24, bits per pixel at +0x28, format at +8, flip flags at +0x2c).
   Applies the global saturation and gamma settings to each pixel, then resets them. */
void func_00126B90(unsigned char *dst, int info, unsigned char *src, int stride)
{
  extern float D_00331958, D_001E7D6C, D_00331550[];
  unsigned int bytes = *(unsigned int *)(info + 0x28) >> 3;
  int rowStep;
  int step;
  bool compressed;
  unsigned int run, advance, x, y, count;

  if (*(int *)(info + 4))
    src += (*(unsigned int *)(info + 0x14) >> 3) * *(int *)(info + 0x10);
  if (*(unsigned int *)(info + 0x2c) & 0x20)
    rowStep = 0;
  else
  {
    rowStep = -2 * (*(int *)(info + 0x20) * stride);
    dst += (*(int *)(info + 0x24) - 1) * *(int *)(info + 0x20) * stride;
  }
  if (*(unsigned int *)(info + 0x2c) & 0x10)
  {
    step = -stride;
    dst += (*(int *)(info + 0x20) - 1) * stride;
  }
  else
    step = stride;
  switch (*(int *)(info + 8))
  {
  case 9:
    compressed = true;
    break;
  case 10:
    compressed = true;
    break;
  case 11:
    compressed = true;
    break;
  default:
    compressed = false;
    break;
  }
  advance = bytes;
  run = *(unsigned int *)(info + 0x20);
  for (y = 0; y < *(unsigned int *)(info + 0x24); y++)
  {
    for (x = 0; x < *(unsigned int *)(info + 0x20); x += run)
    {
      if (compressed)
      {
        advance = (*src & 0x80) ? 0 : bytes;
        run = (*src & 0x7f) + 1;
        if (x + run > *(unsigned int *)(info + 0x20))
          return;
        src++;
      }
      for (count = 0; count < run; count++)
      {
        if (bytes == 3)
        {
          dst[0] = src[0];
          dst[1] = src[1];
          dst[2] = src[2];
        }
        else
        {
          dst[0] = src[0];
          dst[1] = src[1];
          dst[2] = src[2];
          dst[3] = src[3];
        }
        if (D_00331958 != 0.0f)
        {
          unsigned char r = dst[2], g = dst[1], b = dst[0];
          unsigned char h, s, l;
          if (func_00126750(r, g, b, &h, &s, &l))
          {
            float saturation = (float)s * (1.0f / 240.0f) + D_00331958;
            if (saturation > 1.0f)
              saturation = 1.0f;
            else if (saturation < 0.0f)
              saturation = 0.0f;
            s = (unsigned char)(saturation * 240.0f);
            func_00126A40(h, s, l, &r, &g, &b);
            dst[2] = r;
            dst[1] = g;
            dst[0] = b;
          }
        }
        if (D_001E7D6C != 1.0f)
        {
          dst[2] = (unsigned char)(D_00331550[dst[2]] * 255.0f);
          dst[1] = (unsigned char)(D_00331550[dst[1]] * 255.0f);
          dst[0] = (unsigned char)(D_00331550[dst[0]] * 255.0f);
        }
        src += advance;
        dst += step;
      }
      if (!advance)
        src += bytes;
    }
    dst += rowStep;
  }
  D_00331958 = 0.0f;
  D_001E7D6C = 1.0f;
}

int __cdecl _func_00126E80(int param_1)
{
    extern int _D_00331950;
    int i;
    int value = 0;
    for (i = param_1 - 1; i >= 0; --i)
        value = value * 0x100 + *(unsigned char *)(_D_00331950 + i);
    _D_00331950 += param_1;
    return value;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// Loads a TGA file (uncompressed, 8-bit colour-mapped, 24- or 32-bit) into a new texture.
// Colour-mapped pixels are expanded into the palette; true-colour ones are copied as is.
// Returns the texture, or 0 when the file can't be opened.
int _func_00126EC0(int path)
{
  struct Header {
    int idLength, mapType, imageType, mapStart;
    unsigned int mapCount;
    int mapDepth, x, y, w, h, bpp, desc;
  };
  extern int D_00331950;
  int func_00117100(...);
  int func_00132140(...);
  int func_00117130(...);
  int func_00126E80(...);
  S36_00126EC0 func_00128050(...);
  int func_00127B70(int, int, S36_00126EC0);
  int func_00126B90(...);
  int func_00116A90(...);
  int heap_free(...);
  int file_data;
  int texture;
  unsigned char *src;
  unsigned int i;
  int flag;
  Header header;
  S36_00126EC0 pixel_format;

  func_00117100();
  file_data = func_00132140(path, 0);
  D_00331950 = file_data;
  func_00117130();
  if (file_data == 0) {
    return 0;
  }
  header.idLength = func_00126E80(1);
  header.mapType = func_00126E80(1);
  header.imageType = func_00126E80(1);
  header.mapStart = func_00126E80(2);
  unsigned int count = func_00126E80(2);
  header.mapCount = count;
  int depth = func_00126E80(1);
  header.mapDepth = depth;
  header.x = func_00126E80(2);
  header.y = func_00126E80(2);
  int w = func_00126E80(2);
  header.w = w;
  header.h = func_00126E80(2);
  int bpp = func_00126E80(1);
  header.bpp = bpp;
  header.desc = func_00126E80(1);
  switch (bpp) {
  case 0x20:
    flag = 4;
    pixel_format = func_00128050(0xff000000, 0xff0000, 0xff00, 0xff, 0);
    break;
  case 0x18:
    flag = 4;
    pixel_format = func_00128050(0, 0xff0000, 0xff00, 0xff, 0);
    break;
  case 8:
    if (depth == 0x18)
      pixel_format = func_00128050(0, 0xff0000, 0xff00, 0xff, 0x20);
    else
      pixel_format = func_00128050(0xff000000, 0xff0000, 0xff00, 0xff, 0x20);
    break;
  }
  texture = func_00127B70(w, header.h, pixel_format);
  if (header.bpp != 0x18 && header.bpp != 0x20) {
    src = (unsigned char *)(header.idLength + file_data + 0x12);
    if (header.mapDepth == 0x20) {
      *(unsigned int *)(texture + 0x34) = count;
      *(int *)(texture + 0x38) = func_00116A90(0x400, 1, 1);
      for (i = 0; i < count; i++) {
        *(unsigned char *)(*(int *)(texture + 0x38) + i * 4) = src[0];
        *(unsigned char *)(*(int *)(texture + 0x38) + 1 + i * 4) = src[1];
        *(unsigned char *)(*(int *)(texture + 0x38) + 2 + i * 4) = src[2];
        *(unsigned char *)(*(int *)(texture + 0x38) + 3 + i * 4) = src[3];
        src += 4;
      }
    } else {
      *(unsigned int *)(texture + 0x34) = count;
      *(int *)(texture + 0x38) = func_00116A90(0x400, 1, 1);
      for (i = 0; i < count; i++) {
        *(unsigned char *)(*(int *)(texture + 0x38) + i * 4) = src[0];
        *(unsigned char *)(*(int *)(texture + 0x38) + 1 + i * 4) = src[1];
        *(unsigned char *)(*(int *)(texture + 0x38) + 2 + i * 4) = src[2];
        src += 3;
      }
    }
    unsigned char *end = src + header.h * header.w;
    *(int *)(texture + 0x30) = func_00116A90(end - src, 1, 1);
    memcpy(*(void **)(texture + 0x30), src, end - src);
  } else {
    func_00126B90(*(int *)(texture + 0x30), &header, header.idLength + file_data + 0x12, flag);
  }
  heap_free(file_data);
  return texture;
}

void func_00127170(void) {
    int func_00126EC0(...);
    func_00126EC0();
}

void func_00127180(int a0, int a1) {
    int func_00127C30(...);
    func_00127C30(a1);
}

void func_00127190(void)
{
  extern undefined4 D_00331954;
  int func_0011B5C0(...);
  extern undefined D_001DF6E4;
  if (D_00331954 == 0) {
    func_0011B5C0(((undefined *)&D_001DF6E4),&func_00127170,&func_00127180);
  }
  D_00331954 = D_00331954 + 1;
  return;
}

void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_001271C0(void) {
 extern int D_00331960;
 extern char D_00331964,D_003319A0;
 int func_0013B320(...);
 memset(&D_00331964,0,0x38);
 memset(&D_003319A0,0,0x130);
 D_00331960=func_0013B320(0x447a0000);
}
void func_001271F0(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x140) = param_2;
  return;
}

extern "C" char* __cdecl strcpy(char*, const char*);
extern "C" unsigned int __cdecl strlen(const char*);
extern "C" char* __cdecl strcat(char*, const char*);
#pragma intrinsic(strcpy, strlen, strcat)
char* func_00127200(char* name)
{
    char func_00131A10(char*);
    int func_00126120(char*);
    int func_0012DE60(int);
    void func_00126300(int);
    int file_open(char*, int);
    int func_0012D240(int);
    void file_close(int);
    int func_00116A90(int, int, int);
    extern int D_001DF6E8;
    char buf[256];
    char c;
    char* p;
    int h;
    char* r;

    strcpy(buf, name);
    buf[strlen(buf) - 2] = 0;
    strcat(buf, "bxm");
    if (func_00131A10(buf)) {
        h = func_00126120(buf);
        r = (char*)func_0012DE60(h);
        func_00126300(h);
    } else {
        h = file_open(name, 0);
        if (h == 0)
            return 0;
        r = (char*)func_0012D240(h);
        file_close(h);
    }
    if (r == 0)
        return 0;
    *(int*)(r + 8) = func_00116A90(*(short*)(r + 0x18) * 200, 1, 1);
    *(int*)(r + 0x264) = -1;
    *(short*)(r + 0x160) = -1;
    *(short*)(r + 0x162) = -1;
    *(int*)(r + 0x15c) = 0x3f800000;
    *(int*)(r + 0x268) = 0;
    *(short*)(r + 0x1a) = 0;
    return r;
}
