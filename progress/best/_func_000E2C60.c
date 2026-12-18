/* _func_000E2C60: the closest attempt so far, 84.8% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_000E2080.cpp */

void _func_000E2C60(void){
 int func_0013E469(...); int func_0009C7A0(...); extern int D_00308158;
 int func_00131310(...); int func_00116A90(...); int func_000E2870(...); int func_000688D0(...); int func_0011BF40(...);
 extern undefined D_001DBC18; extern undefined D_001DBD60;
 extern unsigned char D_00322488; extern void *D_00322478; extern int D_0031FEF0,D_0032247C,D_00322480;
 float *pf; int v; unsigned char *p; int i; unsigned char local[0x100];
 i=0; do {
  func_0013E469(local,&D_001DBC18,i);
  pf=(float *)func_0009C7A0(D_00308158,local,0);
  if(*pf==-1.0f){v=(func_00131310()&0x7fff);*pf=(float)(v%3);}
  i++;
 }while(i<0x1a);
 D_00322488=0; p=(unsigned char *)func_00116A90(0x20d0,1,1); D_00322478=p;
 func_000E2870();p[1]=0;p[0]=0;func_000688D0();
 D_0031FEF0=func_0011BF40(&D_001DBD60,0);
 D_0032247C=0;D_00322480=0;
 {volatile int keep=func_000688D0(); (void)keep;}
}
