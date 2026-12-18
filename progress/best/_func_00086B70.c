/* _func_00086B70: the closest attempt so far, 92.1% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_000863E0.cpp */

void _func_00086B70(int param_1){
 int func_00096230(...); int func_00116A90(...); int func_00096E40(...); int func_000861A0(...); int func_0009C7A0(...); int func_000688D0(...); int func_00131990(...); int func_0011BF40(...); int func_0011BDD0(...);
 extern int D_002FDDBC,D_002FDDD8,D_002FDDDC; extern undefined D_001D6BFC,D_001D29C7,D_001D6BC4,D_001D6BDC;
 int *ptr=(int *)(param_1+0x2c); D_002FDDBC=*ptr;
 int v=func_00096230(D_002FDDBC); *(int *)(D_002FDDBC+0xf8)=v;
 int alloc=func_00116A90(*(int *)(v+0x10)<<2,1,0); *(int *)(D_002FDDBC+0x108)=alloc;
 func_00096E40(param_1);func_000861A0();func_0009C7A0(param_1,&D_001D6BFC,0);func_000688D0();func_00131990(&D_001D29C7);
 int base=D_002FDDBC; int *field=(int *)(base+0x110);
 if(*field==0){
   if(*(int *)(base+0xe8)!=0)*field=func_0011BF40(&D_001D6BDC,0);
   else if(*(int *)(base+0xec)!=0)*field=func_0011BF40(&D_001D6BC4,0);
   *(int *)(base+0x114)=func_0011BDD0(*field,0);
 }
 func_00131990(&D_001D29C7);func_000688D0();D_002FDDD8=0;D_002FDDDC=0;
}
