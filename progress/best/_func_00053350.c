/* _func_00053350: the closest attempt so far, 57.9% match, by codex-gpt-6-luna-medium-7; it belongs in src/auto/text_00052D00.cpp */

void C_00053350::func_00053350(int param_1, float param_2)
{
  int func_001100A0(...); int func_0012E870(...); extern float D_001D290C;
  int self=(int)param_2, local_4=(int)this, best=-1, i=0; float f=3.4028235e+38F;
  *(int *)(self+0x98)=0x2c; func_001100A0(*(int *)(param_1+0x2c),&local_4);
  for(i=0;i<**(int **)(self+0x60);i++){float d=func_0012E870(*(int *)(*(int *)(self+0x60)+4)+i*0x10,local_4+0x30);if(d<f){f=d;best=i;}}
  *(float *)(self+0x184)=(float)best+(best<0?D_001D290C:0.0f); *(unsigned char *)(self+0x12c)=0xff;
  {int *obj=(int *)*(int *)(*(int *)(self+0x68)+8);int n=0;while(n<obj[0xd4/4]){if(param_1==((int *)obj[0xd8/4])[n*2]){*(unsigned char *)(self+0x12c)=(unsigned char)n;break;}n++;}}
}
