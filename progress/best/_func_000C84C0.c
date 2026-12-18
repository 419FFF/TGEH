/* _func_000C84C0: the closest attempt so far, 47.2% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000C7D70.cpp */

void func_000C84C0(void) { extern float D_001E461C,D_001D27B8; extern int D_00316258; extern char D_00316850,D_00316930; float *p=(float*)&D_00316850; do { if(*(char*)(p+1)) { double f=*p-(double)D_001E461C; *p=f; p[-5]=(double)D_001E461C*p[-3]+p[-5]; p[-4]=(double)D_001E461C*p[-2]+p[-4]; if(f<D_001D27B8) { *(char*)(p+1)=0; *(volatile int*)&D_00316258+=((int*)p)[-1]; if(D_00316258<0) D_00316258=0; } } p+=7; } while((int)p<(int)&D_00316930); }
