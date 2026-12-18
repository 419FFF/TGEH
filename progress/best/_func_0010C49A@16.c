/* _func_0010C49A@16: the closest attempt so far, 74.3% match, by codex-gpt-6-luna-medium-6; it belongs in src/auto/text_0010BA25.cpp */

void *__stdcall func_0010C49A(unsigned int a,unsigned int b,unsigned int c,unsigned int d) { extern void *__stdcall __imp__MmAllocateContiguousMemoryEx(unsigned int,unsigned int,unsigned int,unsigned int,unsigned int); void __stdcall func_0010AAA3(int); unsigned int lo,hi; void*p; if(b==0xffffffff){lo=0;hi=0xffffffff;}else{lo=b;hi=a+b-1;c=0;}p=__imp__MmAllocateContiguousMemoryEx(a,lo,hi,c,d);if(!p)func_0010AAA3(8);return p;}
