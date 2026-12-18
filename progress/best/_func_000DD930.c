/* _func_000DD930: the closest attempt so far, 95.1% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000DCD80.cpp */

void func_000DD930(void)
{
 extern int D_0031EA8C,D_00307D08,D_00313B34,D_00313AD0,D_0031FC28,D_0031E764;
 extern char D_0031EA90;
 extern float D_001D27B0,D_0031EA80,D_0031EA84,D_0031EA60,D_0031EA64,D_0031EA68,D_0031EA6C,D_0031EA70,D_0031FC2C,D_0031EA88,D_001D29E0,D_001D29D8,D_001DABB0,D_001D548C;
 extern unsigned char D_0031E770,D_0031E760;
 int func_000A29C0(...); void func_000DD800(void);
 int func_000ECB20(...); int func_0012ECA0(...);int func_0012F0F0(...);int func_0012FE20(...);int func_000D5170(...); int func_000DD560(...);
 int *old=(int*)D_0031EA8C;
 int amountBits=0x3f800000;
 func_000A29C0(1);
 func_000DD800();
 if(!D_0031EA90) D_0031EA8C=0;
 else if(D_0031EA8C){
 *(float*)&amountBits=(double)D_001D27B0-**(float**)(D_0031EA8C+0x250);
 func_000ECB20(old[0xbe],old[0xbf],old[0xc0]);
 }
 D_0031EA80=-*(float*)(*(int*)(D_00307D08+16)+D_00313B34*24);
 D_0031EA84=*(float*)(*(int*)(D_00307D08+16)+D_00313AD0*24);
 *(int*)&D_0031EA70=0;
 D_0031EA68=(double)D_0031EA60*D_0031EA80**(float*)&amountBits+D_0031EA68;
 D_0031EA6C=(double)D_0031EA64*D_0031EA84**(float*)&amountBits+D_0031EA6C;
 func_0012ECA0(&D_0031EA68,D_0031FC28);
 D_0031EA6C=(double)D_0031FC2C+D_0031EA6C;
 char *p=(char*)D_0031EA8C;
 if(p){
 float *entry=(float*)(p+0x27c)+((signed char*)p)[0x278];
 double value=D_0031EA68;
 *entry=(float)value;
 ((char*)p)[0x278]=(signed char)(((signed char)((char*)p)[0x278]+1)%30);
 }
 D_0031EA88=((double)D_0031EA80*D_001D29E0+D_0031EA88)*D_001D29D8;
 if((double)D_0031EA88>D_001DABB0) *(int*)&D_0031EA88=0x3f32b8c3;
 else if((double)D_0031EA88<D_001D548C) *(int*)&D_0031EA88=0xbf32b8c3;
 func_0012F0F0(&D_0031E770);
 func_0012FE20(&D_0031E770,0,*(int*)&D_0031EA88,0);
 func_000D5170(&D_0031E770,D_0031E764);
 if(!old){
 func_000DD560(&D_0031E760);func_000DCD80();return;
 }
 *(char*)(*old+20)=0;
 func_000DD560(&D_0031E760);
 *(char*)(*old+20)=2;
}
