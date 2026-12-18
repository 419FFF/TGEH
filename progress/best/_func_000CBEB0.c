/* _func_000CBEB0: the closest attempt so far, 96.8% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000CBA10.cpp */

int func_000CBEB0(void) {
 extern int D_00318D10,D_00307D08,D_00313A90,D_001E4A3C,D_00318D14,D_00313B60,D_00318D18;
 extern unsigned char D_0031AC64;
 extern float D_0031AC68,D_001D27B8,D_001E461C,D_001D29E0,D_0031AC6C,D_001D27B0,D_001D2D4C;
 extern char D_001DAA4C,D_001E4A40;
 extern float D_00317654,D_00317648,D_0031764C,D_00317650,D_00317260,D_00317274,D_00318570,D_00318574,D_00318578,D_0031857C;
 void func_00110060(int,void *); float func_00131210(float); int func_001031C0(...);void func_00103990(int,int);
 void func_0012F610(float *,void *);int func_000CBE10(...);void func_0012F670(void *,void *,void *);
 float input;float axis[3],v[3],copy[3];MtxCC5F0 m,base;
 func_00110060(*(int *)(D_00318D10+0x2c),&base);
 input=*(float *)(*(int *)(D_00307D08+0x10)+D_00313A90*24);
 if(*(short *)(*(int *)(D_00307D08+0x10)+0x130)) input=-1.0f;
 if(*(short *)(*(int *)(D_00307D08+0x10)+0x148)) input=1.0f;
 if(!D_0031AC64){
 if(D_001D27B8!=(double)D_0031AC68) {D_0031AC68-=D_001E461C;if(D_0031AC68<=D_001D27B8) D_0031AC68=0.0f;}
 else if(D_001E4A3C){--D_001E4A3C;input=1.0f;if(D_001E4A3C)D_0031AC68=0.5f;}
 }
 if(func_00131210(input)>D_001D29E0){
 D_0031AC6C=0.15f;func_00103990(func_001031C0(D_00318D14,&D_001DAA4C),0);
 float old=input;input=1.0f;if(!(old>D_001D27B8))input=-1.0f;
 v[0]=0;v[1]=input;v[2]=0;
 if(D_001D27B0==(double)input){axis[0]=-1;axis[1]=0;axis[2]=0;}
 if(D_001D2D4C==(double)input){axis[0]=1;axis[1]=0;axis[2]=0;}
 func_00110060(D_00313B60,&m);func_0012F610(v,&m);
 ((unsigned*)copy)[0]=((unsigned*)v)[0];((unsigned*)copy)[1]=((unsigned*)v)[1];((unsigned*)copy)[2]=((unsigned*)v)[2];
 func_000CBE10(copy,&D_001E4A40,6);
 D_00317654=D_0031AC6C;D_00317648=0;D_0031764C=1.0f;D_00317650=0;D_00317260=1.57079649f;D_00317274=input;D_00318D18=2;
 func_0012F670(&D_00318570,axis,&base);
 D_00318570=0;D_00318574=0;D_00318578=0;D_0031857C=0;
 }return 0;
}
