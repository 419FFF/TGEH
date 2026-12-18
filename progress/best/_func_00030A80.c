/* _func_00030A80: the closest attempt so far, 48.1% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_00030A80.cpp */

void _func_00030A80(int p1,int p2,float p3)
{
 extern float D_001D3E44,D_001D290C,D_001D3E40;
 volatile float scaled=p3*D_001D3E44;
 double t=func_00131220(scaled);
 int *q=*(int **)(p2+0x31c);
 int n=*q;
 if(n<0) n+=(int)D_001D290C;
 *(float *)(p2+0x334)=(float)((*(float *)(p2+0x33c)-n)/(t*D_001D3E40));
 *(float *)(p2+0x9c)=(float)t;
}
