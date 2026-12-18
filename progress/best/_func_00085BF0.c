/* _func_00085BF0: the closest attempt so far, 76.8% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000856F0.cpp */

void func_00085BF0(int p)
{
 float func_00131760(void); int func_00110420(...); int func_00110480(...);
 **(int **)(*(int *)(*(int *)(p+0x50)+0x2c)+4)=*(int *)D_002FDDB0;
 ((int *)*(int *)(*(int *)(*(int *)(p+0x50)+0x2c)+4))[1]=((int *)D_002FDDB0)[1];
 ((int *)*(int *)(*(int *)(*(int *)(p+0x50)+0x2c)+4))[2]=((int *)D_002FDDB0)[2];
 if(D_002FDD9C) {
 int count=*(int *)(p+0x15c),i=0;
 for(;i<count;++i) {
 if(*(float *)(*(int *)(p+0x160)+i*0x58+0x20)!=D_001D27B8) break;
 }

 if(i==count) {
 D_002FDD9C=0;D_002FDD98=0;
 func_00110420(*(int *)(D_002FDDAC+0xe0),D_002FDDA0);
 func_00110480(D_0030809C,D_002FDDA0,8);
 }
 }
 int i=0;

 if(*(int *)(p+0x15c)>0) {
 int offset=0;
 do {
 longdouble time=(longdouble)(int)D_001E4618;
 float *a=(float *)(*(int *)(p+0x160)+offset+0x34);
 if((int)D_001E4618<0) time+=D_001D290C;
 time=D_001D27B0/time;
 time=time*D_001D65B0;
 *a=*a-time;
 offset+=0x58;++i;
 }while(i<*(int *)(p+0x15c));
 }
 int off=0;
 do {
 longdouble r=func_00131760();
 *(float *)(*(int *)(*(int *)(*(int *)(p+0x50)+0x2c)+12)+off)=
 (longdouble)*(float *)D_002FDDB4*D_001D27D4+(r-D_001D27EC)*D_001D2808;
 r=func_00131760();
 *(float *)(*(int *)(*(int *)(*(int *)(p+0x50)+0x2c)+12)+off+4)=
 (longdouble)((float *)D_002FDDB4)[1]*D_001D27D4+(r-D_001D27EC)*D_001D2808;
 r=func_00131760();off+=12;
 *(float *)(*(int *)(*(int *)(*(int *)(p+0x50)+0x2c)+12)+off-4)=
 (longdouble)((float *)D_002FDDB4)[2]*D_001D27D4+(r-D_001D27EC)*D_001D2808;
 }while(off<180);
}
