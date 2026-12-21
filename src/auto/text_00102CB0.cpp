/* 27 functions from 0x00102870 to 0x001034C0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct V3_00102870 { int x, y, z; };
struct F_00102A80 { unsigned short a:4, b:1, c:1; };
struct G_00102F50 { unsigned char a:4, b:1, c:1; };

float func_00131230(float);

/* Bit 5 of an object's flags at +0x32. */
static inline bool is_flag5_set(char *p)
{
    return (unsigned char)(*(unsigned short *)(p + 0x32) >> 5) & 1;
}

void func_00102CB0(char *p)
{
    extern int D_00324D2C;
    float a, b, c, d, total, t, r;
    char *q;
    t = ((float)D_00324D2C - *(int *)(p + 0xe0)) * 0.04f;
    q = *(char **)(p + 0x78);
    a = *(float *)(q + 0x6c);
    b = *(float *)(q + 0x70);
    c = *(float *)(q + 0x74);
    d = *(float *)(q + 0x78);
    r = 0.0f;
    if (t < a) {
        r = 0.0f;
    } else if (t < b + a) {
        r = (t - a) / b;
    } else {
        total = c + b + a;
        if (t < total)
            r = 1.0f;
        else if (t < d + c + b + a)
            r = 1.0f - (t - total) / d;
    }
    *(float *)(p + 0xa8) = r;
}

void _func_00102DB0(int p,char flag) { extern char D_001E5EC9; int func_00128C50(int); int func_00128BE0(int,int); if(!D_001E5EC9)return; int o=*(int*)(p+0xb8); if(!o)return; unsigned short b=*(unsigned short*)(p+0xb6); bool a=(unsigned char)(b>>5)&1; bool c=(unsigned char)(b>>4)&1; if(a||c)return; if(!*(unsigned char*)(p+0xb4))return; if(flag){if(func_00128C50(o)==2)func_00128BE0(*(int*)(p+0xb8),1);}else if(func_00128C50(o)==1)func_00128BE0(*(int*)(p+0xb8),0); }

void _func_00102E40(void *arg)
{
  extern void *_D_00324BCC;
  void _func_00102DB0(void *, void *);
  void *it = _D_00324BCC;
  while (it)
  {
    char *obj = ((char **) it)[1];
    char *v = *(char **) (obj + 0x78);
    if (v)
    {
      unsigned short flags = *(unsigned short *) (v + 0x32);
      bool hidden = (unsigned char) (flags >> 5) & 1;
      if (hidden)
        goto next;
    }
    _func_00102DB0(obj, arg);
next:
    it = *((void **) it);
  }
}

void func_00102E80(int param_1)
{
  extern unsigned char D_001E5EC9;
  int func_0011C3E0(...);
  int func_00128C00(...);
  if ((D_001E5EC9 != '\0') && (param_1 != 0)) {
    if ((*(int *)(param_1 + 0x88) != 0) || (*(int *)(param_1 + 0x8c) != 0)) {
      func_0011C3E0((undefined4 *)(param_1 + 0x88));
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    if (*(int *)(param_1 + 0xb8) != 0) {
      func_00128C00(*(int *)(param_1 + 0xb8));
    }
  }
  return;
}
