/* _func_00129CA0: the closest attempt so far, 8.2% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_00129CA0.cpp */

void _func_00129CA0(int a,int b,char c) {
 int i,j,k; int *src=(int*)b; volatile float lo[9],hi[3]; volatile int pad[45]; int n2;
 _func_00117100(); n2=a+a;
 int x=_func_00116A90(n2,1,1),y=_func_00116A90(n2,1,1),z=_func_00116A90(n2,1,1),q;
 if(!c)q=_func_00116A90(a*18,1,1);else q=_func_00116A90(a*6,1,1);
 for(j=0;j<9;j++)lo[j]=0.0f; for(j=0;j<3;j++)hi[j]=0.0f;
 for(i=0;i<a;i++,src+=16) {
  if(!c)for(j=0;j<3;j++)for(k=0;k<3;k++){int idx=j*4+k;float v=_func_00131210(src[idx]);if(v<=lo[j*3+k])lo[j*3+k]=_func_00131210(src[idx]);}
  for(j=0;j<3;j++){float v=_func_00131210(src[12+j]);if(v<=hi[j])hi[j]=_func_00131210(src[12+j]);}
  pad[i%45]=src[0];
 }
 volatile int keep=x+y+z+q+pad[0];
}
