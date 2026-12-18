/* _func_00086AA0: the closest attempt so far, 36.5% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_000863E0.cpp */

void _func_00086AA0(float param_1)
{
  extern int D_002FDDD8, D_002FDDBC, D_002FDDDC;
  int *p=(int*)D_002FDDBC;
  int old=D_002FDDD8;
  D_002FDDDC=old;
  D_002FDDD8=*(int*)&param_1;
  int n=*(int*)(*(int*)((char*)p+0xf8)+0xc);
  int i=0;
  if(n>0){ int offset=0; do { float *f=(float*)(*(int*)(*(int*)((char*)p+0xf8)+0x14)+offset+4); *f=(*f+param_1)-(float)old; i++; offset+=0xc; }while(i<*(int*)(*(int*)((char*)p+0xf8)+0xc)); }
}
