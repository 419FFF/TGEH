/* _func_000861A0: the closest attempt so far, 92.1% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000856F0.cpp */

void func_000861A0(void) { extern int D_002FDDBC; int func_00116A90(...); int g=D_002FDDBC; float **out=(float**)(g+0x10c); *out=(float*)func_00116A90(*(unsigned int*)(*(int*)(g+0xf8)+0xc)<<3,1,0); g=D_002FDDBC; for(unsigned int i=0;i<*(unsigned int*)(*(int*)(g+0xf8)+0xc);i++){ (*out)[i*2]=((float*)*(int*)(*(int*)(g+0xf8)+0x14))[i*3]*0.001f; (*out)[i*2+1]=((float*)*(int*)(*(int*)(g+0xf8)+0x14))[i*3+2]*0.001f; } }
