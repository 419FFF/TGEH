/* 3 functions from 0x0010D67B to 0x0010E40E, found by Ghidra. */
#include "common.h"

#pragma optimize("g",off)
#pragma optimize("y",off)
extern int func_0010D12C(...);
extern "C" void *memcpy(void *, const void *, unsigned);
int __stdcall func_0010D67B(unsigned flags, int base, unsigned reserve, unsigned commit, int lock, void *params)
{
    int parms[12];
    int i;
    for (i = 0; i < 12; i++) parms[i] = 0;
    if (params) {
        __try {
            if (*(int *)params == 0x30) memcpy(parms, params, 0x30);
        } __except (1) {
            return 0;
        }
    }
    if (parms[1] == 0) parms[1] = 1;
    return func_0010D12C(flags, base, reserve, commit, lock, 0, 0);
}

void func_0010DA9F(int a,int flags,int size){extern int func_0013EEE4(...);extern char D_001DF068;int *p=(int*)a;int rounded,blocks;func_0013EEE4(&D_001DF068,0x180);flags|=p[6];if(size==0)size=1;rounded=(size+31)&~15;blocks=rounded>>4;if((flags&1)==0)func_0013EEE4(0,0);if(blocks>=128)return;}

unsigned char __stdcall func_0010E21A(int heap, unsigned int flags, int mem)
{
  extern unsigned char * __stdcall func_0010C944(int, unsigned short *, int, int);
  extern long __stdcall __declspec(dllimport) RtlEnterCriticalSection(void *);
  extern long __stdcall __declspec(dllimport) RtlLeaveCriticalSection(void *);
  extern long __stdcall __declspec(dllimport) NtFreeVirtualMemory(void *, void *, unsigned long, unsigned long);
  unsigned char locked = 0;
  unsigned char ok = 1;
  if (mem == 0) return 1;
  __try {
    unsigned int size;
    unsigned char *blk = (unsigned char *)(mem - 16);
    if ((flags | *(unsigned int *)(heap + 0x18)) & 1) {
    } else {
      RtlEnterCriticalSection((void *)*(int *)(heap + 0x580));
      locked = 1;
    }
    if (blk[5] & 8) {
      int *lnk = (int *)(mem - 0x30);
      int *next = (int *)lnk[0];
      int *prev = (int *)lnk[1];
      *prev = (int)next;
      next[1] = (int)prev;
      if (locked) {
        RtlLeaveCriticalSection((void *)*(int *)(heap + 0x580));
        locked = 0;
      }
      size = 0;
      void *base = lnk;
      if (NtFreeVirtualMemory(&base, &size, 0x8000, 0) < 0) ok = 0;
    } else {
      size = *(unsigned short *)blk;
      unsigned char *b = func_0010C944(heap, (unsigned short *)blk, (int)&size, 0);
      b[5] &= 0x10;
    }
  } __finally {
    if (locked) RtlLeaveCriticalSection((void *)*(int *)(heap + 0x580));
  }
  return ok;
}

#pragma optimize("",on)
