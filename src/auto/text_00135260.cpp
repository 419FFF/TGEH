/* 11 functions from 0x00135260 to 0x0013609C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
#include "render_state.h"

struct TextureFormatHeader {
    unsigned flags;
    unsigned masks[8];
};
struct P_00135A10 { bool flag; int w; int h; int bpp; unsigned cnt; int fmt; int mode; };
static undefined4 g_render_target_width;
static undefined4 g_render_target_height;

extern "C" void (__stdcall *_imp__RtlEnterCriticalSection)(void*);
extern "C" void (__stdcall *_imp__RtlLeaveCriticalSection)(void*);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define RtlEnterCriticalSection (*_imp__RtlEnterCriticalSection)
#define RtlLeaveCriticalSection (*_imp__RtlLeaveCriticalSection)

undefined4 func_00135260(undefined4 *param_1)
{
  return *param_1;
}

undefined4 func_00135270(int param_1)
{
  return *(undefined4 *)(param_1 + 4);
}

#pragma optimize("y", on)
/* Builds a 0x80-byte texture object from a texture descriptor: picks the Xbox format from the
   descriptor's flags, converts the pixels to it when needed, uploads every mip level into the
   surface and returns the texture. */
int *texture_load_desc(unsigned *desc)
{
  extern int g_texture_count;
  extern int g_texture_lock;
  int func_00127CA0(unsigned *);
  unsigned func_00127B10(TextureFormatHeader);
  int *func_00116A90(unsigned, int, int);
  void heap_free(void *);
  int __stdcall func_0010C49A(int, int, int, int);
  void __stdcall func_00164A0A(int, int *, int);
  void __stdcall func_0014E060(int *, int);
  void func_00133CF0(unsigned, unsigned, unsigned, int, int *, int);
  void __stdcall func_00165A09(const void *, int, int, void *, unsigned, unsigned, int, unsigned);
  int __stdcall func_0014E340(int *, unsigned);
  void __stdcall func_0014E250(int, int, void *, int);
  void __stdcall func_0014DF80(int);
  void *__stdcall func_0014E470(int *, int);
  bool convert = false;
  bool compressed = false;
  ++g_texture_count;
  int payload = func_00127CA0(desc);
  bool palette = (desc[0] >> 5) & 1;
  unsigned height, width;
  int *texture;
  if (palette)
    texture = func_00116A90(payload + 0x480, 0x80, 1);
  else
    texture = func_00116A90(payload + 0x80, 0x80, 1);
  memset(texture, 0, 0x80);
  unsigned bits;
  if (desc[0] & 1)
  {
    texture[3] = 0xc;
    bits = 4;
    compressed = true;
  }
  else if (desc[0] & 4)
  {
    texture[3] = 0xe;
    bits = 8;
    compressed = true;
  }
  else
  {
    convert = true;
    if (desc[0] & 0x20)
    {
      texture[3] = 0xb;
      bits = 8;
    }
    else
    {
      width = desc[9];
      if (width != 1024 && width != 512 && width != 256 && width != 128 && width != 64 && width != 32 && width != 16 && width != 8)
      {
        convert = false;
      }
      height = desc[10];
      if (height != 1024 && height != 512 && height != 256 && height != 128 && height != 64 && height != 32 && height != 16 && height != 8)
      {
        convert = false;
      }
      switch (func_00127B10(*((TextureFormatHeader *) desc)))
      {
        case 4:
          if (desc[7])
          {
            _ReadWriteBarrier();
            texture[3] = convert ? 6 : 18;
            bits = 32;
            _ReadWriteBarrier();
          }
          else
          {
            texture[3] = convert ? 7 : 30;
            bits = 32;
          }
          break;

        case 2:
          bits = 16;
          if (desc[7])
            texture[3] = convert ? 4 : 29;
          else
            texture[3] = convert ? 5 : 17;
          break;
      }
    }
  }
  RtlEnterCriticalSection(&g_texture_lock);
  unsigned char mipCount;
  if (convert || compressed)
    mipCount = (unsigned char) desc[11];
  else
    mipCount = 1;
  if (palette)
  {
    int memory = ((int) texture) + 0x80;
    func_00133CF0(desc[9], desc[10], mipCount, texture[3], texture, memory + 0x400);
    int *object = texture + 18;
    if (!memory)
    {
      memory = func_0010C49A(0x400, -1, 0x1000, 0x404);
    }
    func_00164A0A(0, object, 0);
    func_0014E060(object, memory);
  }
  else
  {
    func_00133CF0(desc[9], desc[10], mipCount, texture[3], texture, ((int) texture) + 0x80);
  }
  width = desc[9];
  height = desc[10];
  char *pixels = (char *) desc[12];
  char *scratch;
  if (convert)
  {
    scratch = (char *) func_00116A90(((height * width) * bits) >> 3, 0x10, 1);
  }
  for (unsigned level = 0; level < mipCount; ++level)
  {
    char *source;
    if (convert)
    {
      func_00165A09(pixels, 0, 0, scratch, width, height, 0, bits >> 3);
      source = scratch;
    }
    else
    {
      source = pixels;
    }
    int surface = func_0014E340(texture + 8, level);
    int locked[2];
    func_0014E250(surface, (int) locked, 0, 0);
    int pitch;
    unsigned rowSize;
    if (compressed)
    {
      pitch = locked[0] / 4;
      rowSize = (width < 4) ? 1 : ((width * bits) >> 3);
    }
    else
    {
      pitch = locked[0];
      rowSize = (width * bits) >> 3;
    }
    for (unsigned row = 0; row < height; ++row)
    {
      memcpy((char *) locked[1] + row * pitch, source + row * rowSize, rowSize);
    }

    func_0014DF80(surface);
    pixels += rowSize * height;
    width >>= 1;
    height >>= 1;
  }

  if (desc[14])
  {
    void *table = func_0014E470(texture + 18, 0);
    memcpy(table, (void *) desc[14], 0x400);
  }
  if (convert)
  {
    heap_free(scratch);
  }
  RtlLeaveCriticalSection(&g_texture_lock);
  texture[1] = desc[10];
  unsigned originalWidth = desc[9];
  texture[0] = originalWidth;
  texture[5] = 2;
  texture[7] = 2;
  texture[6] = 2;
  return texture;
}
#pragma optimize("", on)

int* func_001356B0(int a)
{
    extern int g_texture_count;
    extern int g_texture_lock;
    int* func_00126240(int, int);
    int __stdcall func_0010C49A(int, int, int, int);
    void __stdcall func_00164A0A(int, int*, int);
    void __stdcall func_0014E060(int*, int);
    void func_00133CF0(int, int, int, int, int*, int);
    void func_00136440(void);
    int* q;
    int y;
    int x;
    int* p;
    int id = g_texture_count;
    id++;
    g_texture_count = id;
    p = func_00126240(a, 0x80);
    if (p[3] == 11) {
        if (id) _ReadWriteBarrier(); else _ReadWriteBarrier();
        x = (int)func_00126240(a, 0x80);
        y = (int)func_00126240(a, 0x80);
        RtlEnterCriticalSection(&g_texture_lock);
        q = p + 18;
        if (x == 0) {
            x = func_0010C49A(0x400, -1, 0x1000, 0x404);
            if (x) _ReadWriteBarrier(); else _ReadWriteBarrier();
        }
        func_00164A0A(0, q, 0);
        func_0014E060(q, x);
        if (x) _ReadWriteBarrier(); else _ReadWriteBarrier();
        if (x > 1) _ReadWriteBarrier(); else _ReadWriteBarrier();
        if (x > 2) _ReadWriteBarrier(); else _ReadWriteBarrier();
        func_00133CF0(p[0], p[1], p[2], p[3], p, y);
        func_00136440();
        RtlLeaveCriticalSection(&g_texture_lock);
        return p;
    }
    x = (int)func_00126240(a, 0x80);
    RtlEnterCriticalSection(&g_texture_lock);
    func_00133CF0(p[0], p[1], p[2], p[3], p, x);
    func_00136440();
    RtlLeaveCriticalSection(&g_texture_lock);
    return p;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_001357C0(int a,int b,int *v,int d,int e)
{
 int render_apply_material(...);
 unsigned int local[21];
 memset(local,0,sizeof(local));
 local[0]=a; local[1]=b;
 if(v) {local[2]=v[0];local[3]=v[1];local[4]=v[2];local[5]=v[3];}
 else {local[2]=0;local[3]=0;local[4]=0;local[5]=0;}
 local[6]=0; local[7]=0; local[8]=0; local[9]=0;
 local[10]=d;
 local[11]=e;
 local[12]=0;
 local[17]=(e==0);
 local[18]=0; local[19]=0;
 render_apply_material(local);
}
// Size in bytes of a texture resource: 0x80 byte header plus the pixels (doubled for mipmaps).
static inline int TextureAllocSize(int width, int height, int format, bool mipmaps, int &size)
{
  size = (format == 0x10 ? 2 : 4) * width * height;
  if (mipmaps)
    return size * 2 + 0x80;
  return size + 0x80;
}

int *texture_create_2d(int width, int height, int format, bool mipmaps)
{
  int *func_00116A90(...);
  int func_00133CF0(...);
  int __stdcall func_00165197(int);
  int __stdcall func_0010C49A(int, int, int, int);
  int __stdcall func_001649C8(int, int, int, int, int, int, int, int, int);
  int __stdcall func_0014E060(int, int);
  int size = (format == 0x10 ? 2 : 4) * width * height;
  int *tex;

  if (mipmaps)
    tex = func_00116A90(size * 2 + 0x80, 0x80, 1);
  else
    tex = func_00116A90(size + 0x80, 0x80, 1);

  switch (format) {
  case 0x10:
    func_00133CF0(width, height, 1, 5, tex, tex + 0x20);
    break;
  case 0x20:
    func_00133CF0(width, height, 1, 6, tex, tex + 0x20);
    break;
  }
  if (mipmaps) {
    int data = (int)tex + size + 0x80;
    switch (format) {
    case 0x10: {
      int buffer = data;
      int owns = 1;
      if (data == 0) {
        int bytes = func_00165197(0x30) * width * height;
        owns = 0;
        buffer = func_0010C49A(bytes, -1, 0x1000, 0x404);
      }
      func_001649C8(width, height, owns, 0, 0x30, 0, (int)(tex + 0xd), 0, 0);
      func_0014E060((int)(tex + 0xd), buffer);
      tex[4] = 1;
      break;
    }
    case 0x20:
      func_00133CF0(width, height, 1, 0x2e, tex, data);
      break;
    }
  }
  tex[0] = width;
  tex[1] = height;
  return tex;
}

void func_00135990(void)
{
  extern int D_0033271C;
  extern int D_00332658[10];
  int __stdcall func_00109C1F(int);
  if (D_0033271C)
  {
    func_00109C1F(D_0033271C);
  }
  return;
  for (unsigned int i = 0; i < 0x28; i += 4)
  {
    int f = *((int *) (((char *) D_00332658) + i));
    if (f)
    {
      ((void (*)(void)) f)();
    }
  }

}

void func_001359A0(void)
{
    extern int D_00332658[10];
    for (unsigned int i = 0; i < 10; i++) {
        void (*callback)(void) = (void (*)(void))D_00332658[i];
        if (callback != 0) {
            callback();
        }
    }
}

void func_001359C0(undefined4 param_1)
{
  extern undefined D_00332658;
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(((undefined *)&D_00332658) + uVar1 * 4) == 0) {
      *(undefined4 *)(((undefined *)&D_00332658) + uVar1 * 4) = param_1;
      return;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 10);
  return;
}

void func_001359E0(undefined4 *param_1, undefined4 *param_2)
{
  extern undefined4 g_render_target_width;
  extern undefined4 g_render_target_height;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = g_render_target_width;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = g_render_target_height;
  }
  return;
}

void render_setup_present_parameters(P_00135A10 *param_1)
{
  extern int g_present_params[17];
  extern int D_00332404, D_003323FC, D_003323EC, D_00332408, D_00332410, D_00332414, D_003323F0, D_0033240C, D_003323F4, D_00332418, D_003323F8;
  extern int g_render_requested_width, g_render_requested_height, D_003326C8, D_003326A4, D_00332430, D_003323E0;
  extern unsigned xbox_get_video_flags(void);
  extern int xbox_get_video_standard(void);
  extern int __stdcall d3d_check_device_multisample_type(int, int, int, int, int);
  struct Flags { unsigned interlaced : 1; };
  unsigned uVar1;
  int iVar2;

  memset(g_present_params, 0, 0x44);
  if (*(unsigned char *)param_1 & 1)
    D_00332404 = 1;
  else
    D_00332404 = 0;
  uVar1 = xbox_get_video_flags();
  D_003323FC = 2;
  g_present_params[0] = param_1->w;
  D_003323EC = param_1->h;
  D_00332408 = 1;
  D_00332410 = 0x100;
  iVar2 = xbox_get_video_standard();
  if ((iVar2 == 3) && ((uVar1 & 0x40) != 0)) {
    g_present_params[0] = 0x280;
    D_003323EC = 0x1e0;
    D_00332414 = 0x3c;
  }
  if (param_1->bpp == 0x10) {
    D_003323F0 = 5;
    D_0033240C = 0x2c;
  } else {
    D_003323F0 = 6;
    D_0033240C = 0x2a;
  }
  D_003323F4 = param_1->cnt;
  if (param_1->cnt < 1) {
    D_003323F4 = 1;
  }
  if (2 < param_1->cnt) {
    D_003323F4 = 2;
  }
  switch (param_1->mode) {
  case 0:
    D_00332418 = 0x80000000;
    break;
  case 2:
    D_00332418 = 2;
    break;
  default:
    D_00332418 = 1;
    break;
  }
  switch (param_1->fmt) {
  case 2:
    D_003323F8 = 0x1121;
    break;
  case 4:
    D_003323F8 = 0x1222;
    break;
  case 9:
    D_003323F8 = 0x2233;
    break;
  default:
    D_003323F8 = 0x11;
    break;
  }
  iVar2 = d3d_check_device_multisample_type(0, 1, D_003323F0, 0, D_003323F8);
  if (iVar2 < 0) {
    D_003323F8 = 0x11;
  }
  g_render_requested_width = param_1->w;
  g_render_requested_height = param_1->h;
  g_render_target_width = param_1->w;
  g_render_target_height = param_1->h;
  D_003326C8 = 0;
  D_003326A4 = 0;
  D_00332430 = 0x280;
  D_003323E0 = 0x1e0;
}

// Resets the render state to its defaults. Each cached value is compared with
// its default and written to the hardware register only when it differs; the
// matching dirty bit in D_00159EE8 is set so the next draw reloads that group.
void render_state_reset(void)
{
    extern unsigned int D_00331DC0[0x100], D_00332458;
    extern unsigned int D_00332380[8];
    extern unsigned int D_00332464, D_00332468, D_0033246C, D_003324C8, D_0033245C, D_00332490, D_00332494, D_00332488, D_003324A0, D_003324A4, D_00332498;
    extern unsigned int D_003324E4, D_003324E8, D_003324EC, D_00332548, D_003324D8, D_003324DC, D_00332508;
    extern unsigned int D_00332564, D_00332568, D_0033256C, D_003325C8, D_00332558, D_0033255C, D_00332588;
    extern unsigned int D_003325E4, D_003325E8, D_003325EC, D_00332648, D_003325D8, D_003325DC, D_00332608;
    extern unsigned int D_00159EE8;
    extern unsigned int D_00159EFC, D_00159F00, D_00159F04, D_00159EF0, D_00159EF4, D_00159F28, D_00159F2C, D_00159F20, D_00159F38, D_00159F3C, D_00159F30;
    extern unsigned int D_00159F7C, D_00159F80, D_00159F84, D_00159F70, D_00159F74, D_00159FA0;
    extern unsigned int D_00159FFC, D_0015A000, D_0015A004, D_00159FF0, D_00159FF4, D_0015A020;
    extern unsigned int D_0015A07C, D_0015A080, D_0015A084, D_0015A070, D_0015A074, D_0015A0A0;
    void __stdcall d3d_set_shader_constant_mode(int);
    void __stdcall func_00149F20(int, int);
    void __stdcall func_0014B9D0(int, int);

    d3d_set_shader_constant_mode(0);
    memset(D_00331DC0, 0xff, 0x400);
    memset(&D_00332458, 0xff, 0x200);
    memset(D_00332380, 0xff, sizeof(D_00332380));
    func_00088F10(0x8e, 1);
    func_00088F10(0x8f, 1);
    func_00088F10(0x8b, 0x1b02);
    func_00088F10(0x40, 1);
    func_00088F10(0x3c, 0);
    func_00088F10(0x3e, 1);
    func_00088F10(0x3f, 0);
    func_00088F10(0x93, 0x901);
    func_00088F10(0x39, 0x203);
    func_00088F10(0x3d, 0x80);
    func_00088F10(0x3a, 0x206);
    func_00088F10(0x41, 1);
    func_00088F10(0x5c, 0);
    func_00088F10(0x8a, 0);
    func_00088F10(0x5d, 0);
    func_00088F10(0x97, 0);
    func_00088F10(0x3b, 0);
    func_00088F10(0x95, 0);
    func_00088F10(0x61, 0);
    func_00088F10(0x67, 0);
    func_00088F10(0x70, 0);
    func_00088F10(0x6f, 0);
    func_00088F10(0x71, 1);
    func_00088F10(0x43, 0x1010101);
    if (D_00332464 != 2) { D_00159EE8 |= 1; D_00159EFC = 2; D_00332464 = 2; }
    if (D_00332468 != 2) { D_00159EE8 |= 1; D_00159F00 = 2; D_00332468 = 2; }
    if (D_0033246C != 2) { D_00159EE8 |= 1; D_00159F04 = 2; D_0033246C = 2; }
    if (D_003324C8 != 0) { func_00149F20(0, 0); D_003324C8 = 0; }
    if (D_00332458 != 1) { D_00159EE8 |= 1; D_00159EF0 = 1; D_00332458 = 1; }
    if (D_0033245C != 1) { D_00159EE8 |= 1; D_00159EF4 = 1; D_0033245C = 1; }
    if (D_00332490 != 0) { D_00159EE8 |= 0x800; D_00159F28 = 0; D_00332490 = 0; }
    if (D_00332494 != 0) { D_00159EE8 |= 0x800; D_00159F2C = 0; D_00332494 = 0; }
    if (D_00332488 != 2) { D_00159EE8 |= 0x800; D_00159F20 = 2; D_00332488 = 2; }
    if (D_003324A0 != 0) { D_00159EE8 |= 0x800; D_00159F38 = 0; D_003324A0 = 0; }
    if (D_003324A4 != 0) { D_00159EE8 |= 0x800; D_00159F3C = 0; D_003324A4 = 0; }
    if (D_00332498 != 2) { D_00159EE8 |= 0x800; D_00159F30 = 2; D_00332498 = 2; }
    if (D_003324E4 != 2) { D_00159EE8 |= 2; D_00159F7C = 2; D_003324E4 = 2; }
    if (D_003324E8 != 2) { D_00159EE8 |= 2; D_00159F80 = 2; D_003324E8 = 2; }
    if (D_003324EC != 2) { D_00159EE8 |= 2; D_00159F84 = 2; D_003324EC = 2; }
    if (D_00332548 != 1) { func_00149F20(1, 1); D_00332548 = 1; }
    if (D_003324D8 != 1) { D_00159EE8 |= 2; D_00159F70 = 1; D_003324D8 = 1; }
    if (D_003324DC != 1) { D_00159EE8 |= 2; D_00159F74 = 1; D_003324DC = 1; }
    if (D_00332508 != 1) { D_00159EE8 |= 0x800; D_00159FA0 = 1; D_00332508 = 1; }
    if (D_00332564 != 2) { D_00159EE8 |= 4; D_00159FFC = 2; D_00332564 = 2; }
    if (D_00332568 != 2) { D_00159EE8 |= 4; D_0015A000 = 2; D_00332568 = 2; }
    if (D_0033256C != 2) { D_00159EE8 |= 4; D_0015A004 = 2; D_0033256C = 2; }
    if (D_003325C8 != 2) { func_00149F20(2, 2); D_003325C8 = 2; }
    if (D_00332558 != 3) { D_00159EE8 |= 4; D_00159FF0 = 3; D_00332558 = 3; }
    if (D_0033255C != 3) { D_00159EE8 |= 4; D_00159FF4 = 3; D_0033255C = 3; }
    if (D_00332588 != 1) { D_00159EE8 |= 0x800; D_0015A020 = 1; D_00332588 = 1; }
    if (D_003325E4 != 2) { D_00159EE8 |= 8; D_0015A07C = 2; D_003325E4 = 2; }
    if (D_003325E8 != 2) { D_00159EE8 |= 8; D_0015A080 = 2; D_003325E8 = 2; }
    if (D_003325EC != 2) { D_00159EE8 |= 8; D_0015A084 = 2; D_003325EC = 2; }
    if (D_00332648 != 3) { func_00149F20(3, 3); D_00332648 = 3; }
    if (D_003325D8 != 1) { D_00159EE8 |= 8; D_0015A070 = 1; D_003325D8 = 1; }
    if (D_003325DC != 1) { D_00159EE8 |= 8; D_0015A074 = 1; D_003325DC = 1; }
    if (D_00332608 != 1) { D_00159EE8 |= 0x800; D_0015A0A0 = 1; D_00332608 = 1; }
    func_0014B9D0(0, 0);
    func_0014B9D0(1, 0);
    func_0014B9D0(2, 0);
    func_0014B9D0(3, 0);
    func_0014B9D0(4, 0);
    func_0014B9D0(5, 0);
    func_0014B9D0(6, 0);
    func_0014B9D0(7, 0);
}
extern unsigned int _D_00331DC0, _D_00332458;
