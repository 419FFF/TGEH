/* _func_00147C34@8: the closest attempt so far, 43.7% match, by codex-gpt-6-luna-low-2; it belongs in src/auto/text_001473F4.cpp */

int __stdcall func_00147C34(void *p, unsigned int n) { extern int _D_001E2860; extern void _func_0013EEE4(int,int); extern void _func_0013EF1F(void); unsigned int a=(unsigned int)p,z,pg,end; _func_0013EEE4((int)&_D_001E2860,16); if(n && a) { z=a+n-1; if(z>=a) { volatile unsigned char v=*(volatile unsigned char *)a; pg=a&0xfffff000; end=z&0xfffff000; while(pg!=end){pg+=0x1000; v=*(volatile unsigned char *)pg;} } } _func_0013EF1F(); return 1; }
