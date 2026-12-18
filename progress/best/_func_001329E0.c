/* _func_001329E0: the closest attempt so far, 68.9% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_00131EB0.cpp */

int func_001329E0(int *arg)
{
  extern char D_003326AC;
  extern int D_00331D64;
  int func_00132950(...), func_0013E270(...), func_0013D0F0(...), func_00132890(...), func_00132660(...), func_0013D7B0(...), func_00132210(...), func_00132350(...), func_001325C0(...), func_00136440(...);
  int src=*arg;
  volatile int saved=src;
  if (!*(int*)(src+0x34) || !*(int*)(src+0xc)) return 0;
  RtlEnterCriticalSection(&D_003326AC);
  int dst=func_00132950();
  memset((void*)dst,0,0x54);
  *(int*)(dst+0x18)=**(int**)(src+4);
  *(int*)(dst+0x1c)=*(int*)(src+4);
  *(short*)(dst+0x48)=*(short*)(src+0xc);
  *(int*)(dst+0x10)=*(int*)(src+0x34);
  *(short*)(dst+0x28)=*(short*)(src+0x44);
  *(int*)(dst+0x4c)=((C_001321C0*)*(int*)(dst+0x18))->func_001321C0();
  *(char*)dst=func_0013E270(*(int*)(src+4));
  int end=dst+0x54+(*(int*)(dst+0x4c)<<4);
  *(int*)(dst+0x50)=dst+0x54;
  memset((void*)(dst+0x54),0,*(int*)(dst+0x4c)<<4);
  func_0013D0F0(*(int*)(dst+0x50),*(int*)(dst+0x18));
  if (*(int*)(dst+0x18)&0x40000) end=func_00132890(src,end);
  *(int*)(dst+0x14)=end;
  if (*(int*)(dst+0x18)&0x20000) {
    memcpy((void*)end,*(void**)(src+0x38),*(int*)(dst+0x10)*2);
    int tmp=func_00132660();
    func_0013D7B0(dst,tmp);
    func_00132210(end+*(int*)(dst+0x10)*2);
    func_00132350(dst,tmp);
    memcpy((void*)end,*(void**)(tmp+0x38),*(int*)(tmp+0x34)*2);
    func_001325C0();
  } else {
    memcpy((void*)end,*(void**)(src+0x38),*(int*)(dst+0x10)*2);
    func_00132210(end+*(int*)(dst+0x10)*2);
    func_00132350(dst,src);
  }
  func_00136440();
  RtlLeaveCriticalSection(&D_003326AC);
  ++D_00331D64;
  return dst;
}
