/* _func_00147C99@8: the closest attempt so far, 90.2% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_001473F4.cpp */

int __stdcall func_00147C99(void *p, unsigned int n) { char *a=(char*)p; char *z; unsigned int pg,end; if(n==0) return 0; if(a==0) return 1; z=a+n-1; if(z<a) return 1; __try { *(volatile char*)a=*(volatile char*)a; pg=(unsigned int)a&0xfffff000; end=(unsigned int)z&0xfffff000; while(pg!=end){pg+=0x1000; *(volatile char*)pg=*(volatile char*)pg;} } __except(1) { return 1; } return 0; }
