/* 14 functions from 0x00141815 to 0x001427DE, found by Ghidra. */
#include "common.h"

int __cdecl func_00141815(char *buffer,const unsigned short *format,unsigned int *args){int n=0;while(*format){unsigned short c=*format++;if(c==37){while(*format&&*format!=100&&*format!=115&&*format!=99&&*format!=37)format++;if(*format==115){const char*s=*(const char**)args++;while(*s)buffer[n++]=*s++;}else if(*format==99)buffer[n++]=(char)*args++;else if(*format==37)buffer[n++]='%';if(*format)format++;}else buffer[n++]=(char)c;}buffer[n]=0;return n;}

void _func_00141FD9(void *arg) { extern void _func_00145DBA(void); extern void _func_00145D8E(void *); extern void *_D_002E8F00; _func_00145DBA(); _func_00145D8E(arg); ((void (__cdecl *)(int))_D_002E8F00)(255); }

int _func_00141FF5(void *a, void *b, unsigned int *c) {
  unsigned char *x=(unsigned char *)*(void **)((char *)a+4);
  unsigned char *y=(unsigned char *)*(void **)((char *)b+4);
  if (x && x[8]) {
    if (*(void **)((char *)a+4) != *(void **)((char *)b+4)) {
      x+=8; y+=8;
      while (*x == *y && *x) {
        if (x[1] != y[1]) return 0;
        x+=2; y+=2;
      }
      if (*x != *y) return 0;
    }
    if ((*(unsigned char *)b & 2) && !(*(unsigned char *)a & 8)) return 0;
    if ((*c & 1) && !(*(unsigned char *)a & 1)) return 0;
    if ((*c & 2) && !(*(unsigned char *)a & 2)) return 0;
  }
  return 1;
}

#pragma optimize("s", on)
int func_00142067(unsigned int **p)
{
  int *func_00142880(...);
  int func_00142A90(...);
  if (**p != 0xe06d7363) return 0;
  func_00142880()[0x20] = 0;
  return func_00142A90();
}
#pragma optimize("", on)
void _func_00142085(void *a, int b, int c, void *d) { extern int _D_001E20E0; extern void _func_0013EEE4(int,int); _func_0013EEE4((int)&_D_001E20E0,16); }

void func_00142138(void)
{
  int *func_00142880(...);
  if (0 < func_00142880()[0x20]) {
    int *p = &func_00142880()[0x20];
    --*p;
  }
}

void func_00142153(void *a, char b)
{
  void __stdcall func_0013F5D2(int, int);
  __declspec(noreturn) void func_00142A90(void);
  if (a) {
    int x = (*(int **)((char *)a + 0x1c))[1];
    if (x) {
      __try {
        func_0013F5D2(*(int *)((char *)a + 0x18), x);
      } __except (b != 0) {
        func_00142A90();
      }
    }
  }
}

int __fastcall _func_00142198(int *p, int a) { int x=a+*p; if(p[1]>=0) x += p[1]+*(int *)(*(int *)(p[1]+a)+p[2]); return x; }

int _func_001421B7(int a, int b)
{
    int _func_0013F924(...);
    return _func_0013F924(b, a);
}

int func_00145DDC(...);
int func_00145DF7(...);
int func_00145E12(...);
int func_00142198(...);
int func_0013EB10(...);
int func_0013F5D2(...);
void func_00142ACC(void);
void __fastcall func_0014235E(unsigned char *self, int off, int *obj, int *hdr)
{
  unsigned int *h = (unsigned int *)hdr;
  int *dst;
  if (h[1] && *(char *)(h[1] + 8) && (h[2] || (h[0] & 0x80000000))) {
    unsigned int fl = h[0];
    dst = (int *)(h[2] + off + 12);
    try {
      if (fl & 8) {
        if (func_00145DDC(*(int *)((char *)obj + 0x18), 1) && func_00145DF7(dst, 1)) {
          *dst = *(int *)((char *)obj + 0x18);
          *dst = func_00142198();
        } else func_00142ACC();
      } else if (self[0] & 1) {
        if (func_00145DDC(*(int *)((char *)obj + 0x18), 1) && func_00145DF7(dst, 1)) {
          func_0013EB10(dst, *(int *)((char *)obj + 0x18), *(int *)(self + 0x14));
          if (*(int *)(self + 0x14) == 4 && *dst) *dst = func_00142198();
        } else func_00142ACC();
      } else if (*(int *)(self + 0x18) == 0) {
        if (func_00145DDC(*(int *)((char *)obj + 0x18), 1) && func_00145DF7(dst, 1))
          func_0013EB10(dst, func_00142198(), *(int *)(self + 0x14));
        else func_00142ACC();
      } else {
        func_00145DDC(*(int *)((char *)obj + 0x18), 1);
        func_00145DF7(dst, 1);
        func_00145E12(*(int *)(self + 0x18));
        func_00142198();
        func_0013F5D2(dst, *(int *)(self + 0x18));
      }
    } catch (...) {}
  }
}

#pragma optimize("s", on)
int _func_001424CE(void) { return 1; }
#pragma optimize("", on)
void _func_001424DA(int a,int b,int c,int d,int e,int f) { extern void _func_0014235E(int); extern void __stdcall _func_0013F5D9(int,int); extern void __stdcall _func_0013F5A2(int,int); extern void _func_00142085(int,int,int,int); extern int _func_001421B7(int,int,int,int,int,int); int s; _func_0014235E(a); _func_0013F5D9(f?f:s,a); _func_00142085(s,c,d,0); if(int r=_func_001421B7(a,s,b,d,e,0x100)) _func_0013F5A2(r,s); }

#pragma optimize("sy", off)
#pragma optimize("s", on)
void __cdecl _func_001425FF(int *param_1, int param_2, int param_3, int param_4, int param_5, char param_6, int param_7, int param_8)
{
  int _func_00142ACC(...);
  int _func_00142880(...);
  int _func_00145DDC(...);
  int _func_0013F815(...);
  int _func_00142153(...);
  int _func_00141FF5(...);
  int _func_001424DA(...);
  int _func_00142541(...);
  int _func_00142A90(...);
  char local_5 = 0;
  int local_20 = *(int *)(param_2 + 8);
  unsigned int local_10, local_28;
  int *local_24, local_1c, local_18, *local_14, local_c, local_8;
  if (local_20 < -1 || *(int *)(param_5 + 4) <= local_20)
    _func_00142ACC();
  if (*param_1 == 0xe06d7363) {
    if (param_1[4] == 3 && param_1[5] == 0x19930520 && param_1[7] == 0) {
      if (*(int *)(_func_00142880() + 0x78) == 0)
        return;
      param_1 = *(int **)(_func_00142880() + 0x78);
      param_3 = *(int *)(_func_00142880() + 0x7c);
      local_5 = 1;
      if (_func_00145DDC(param_1, 1) == 0)
        _func_00142ACC();
      if (*param_1 == 0xe06d7363 && param_1[4] == 3 && param_1[5] == 0x19930520 && param_1[7] == 0)
        _func_00142ACC();
    }
    if (*param_1 == 0xe06d7363 && param_1[4] == 3 && param_1[5] == 0x19930520) {
      int *piVar6 = (int *)_func_0013F815(param_5, param_7, local_20, &local_10, &local_28);
      for (;;) {
        local_24 = piVar6;
        if (local_10 >= local_28) break;
        if (*piVar6 <= local_20 && local_20 <= piVar6[1]) {
          local_8 = piVar6[4];
          local_1c = piVar6[3];
          while (local_1c > 0) {
            int *t = *(int **)(param_1[7] + 0xc);
            local_14 = t + 1;
            local_18 = *t;
            while (local_18 > 0) {
              if (_func_00141FF5(param_1[7]) != 0) {
                _func_001424DA(param_1, param_3, param_4, param_5, param_7, param_8);
                goto next;
              }
              local_18--;
              local_14++;
            }
            local_1c--;
            local_8 += 0x10;
          }
        }
next:
        local_10++;
        piVar6 = local_24 + 5;
      }
      if (param_6 != 0)
        _func_00142153(param_1, 1);
      return;
    }
  }
  if (param_6 == 0) {
    _func_00142541(param_1, param_2, param_3, param_4, param_5, local_20, param_7, param_8);
    return;
  }
  _func_00142A90();
}
#pragma optimize("", on)
