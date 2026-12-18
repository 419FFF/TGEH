/* _func_0010B733: the closest attempt so far, 44.2% match, by codex-gpt-6-luna-medium-3; it belongs in src/auto/text_0010B32A.cpp */

void func_0010B733(void) {
 unsigned int v=*(unsigned short *)((char *)__imp__XboxKrnlVersion+4);
 unsigned int b=~(*(unsigned int *)__imp__XboxHardwareInfo>>1)&1;
 int *p;
 switch(v) {
 case 0xf68: p=(int *)((-(int)b&0xffff1471)+0x80039749); break;
 case 0xfc2: p=(int *)(-(int)b&0x8002ab88); break;
 case 0xfc7: p=(int *)((-(int)b&0xffff12cb)+0x800398cd); break;
 case 0x12d1: case 0x12d2: p=(int *)((-(int)b&0xffff1611)+0x8003838f); break;
 default: return;
 }
 if(*p==0x20c5048d) {
  ((int (__stdcall *)(void))__imp__MmQueryAddressProtect)();
  ((int (__stdcall *)(int *,int,int))__imp__MmSetAddressProtect)(p,4,4);
  *p=0x28c5048d;
  ((int (__stdcall *)(int *,int,int))__imp__MmSetAddressProtect)(p,4,4);
 }
}
