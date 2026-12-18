/* _func_00067D90: the closest attempt so far, 84.6% match, by codex-gpt-6-luna-medium-9; it belongs in src/auto/text_00067B40.cpp */

void func_00067D90(void){extern int D_00313B60,D_002F77B4,*D_002F77B0; int func_001100A0(int,int*); unsigned char func_000679D0(int,int); int local=0; if(D_00313B60){func_001100A0(D_00313B60,&local); if((unsigned)D_002F77B4>0){int *base=D_002F77B0; unsigned i=0; do{int *entry=(int*)((char*)base+i*12); if(entry[2]==1&&func_000679D0(entry[1],local+0x30))*(unsigned char*)(entry[0]+6)|=0x10;i++;}while(i<(unsigned)D_002F77B4);}}}
