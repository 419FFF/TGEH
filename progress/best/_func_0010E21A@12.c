/* _func_0010E21A@12: the closest attempt so far, 9.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0010D67B.cpp */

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
