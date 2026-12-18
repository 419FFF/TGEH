/* _func_000B04F0: the closest attempt so far, 45.3% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_000AFE90.cpp */

int func_000B04F0(void)
{
 extern char D_00308153; extern int D_001E4718,D_001E4714,D_001E46C4,D_00313B54,D_00313AD4,D_00313B40,D_002EEC00,D_002EECA0,D_003080AC;
 int func_0009A0D0(int);
 int *p, mode; unsigned int i,j,count;
 if(!D_00308153) D_00308153=(D_001E4718!=1);
 mode=D_00313B54;
 if(mode==2||mode==1) goto search;
 D_001E46C4=D_001E4714;
 if(D_001E4714!=-1) {
  p=*(int**)((char*)&D_00313AD4+D_001E4714*4);
  if(!(*(char*)p&1)) {D_00308153=1;D_001E4718=0;goto done;}
  if(!D_00308153) return (int)p;
  int *slot=(int*)((char*)*(int*)((char*)p+0x10)+0x10+D_00313B40*0x18);
  if(*(short*)slot){*(short*)slot=0;D_00308153=0;D_001E4718=1;return (int)p;}
  goto done;
 }
search:
 D_001E46C4=-1;
 for(i=0;i<4;i++) {
  p=*(int**)((char*)&D_00313AD4+i*4);
  if(*(char*)p&1) {
   if(!D_00308153) {
    count=p[3];
    for(j=0;j<count;j++) {
     if(*(short*)((char*)p[4]+0x10+j*0x18)) {
      D_001E46C4=i; D_001E4714=i; return (int)p;
     }
    }
   }
   if(*(short*)((char*)p[4]+0x10+D_00313B40*0x18)) {
    *(short*)((char*)p[4]+0x10+D_00313B40*0x18)=0;
    D_001E46C4=i; D_001E4714=i; D_00308153=0; D_001E4718=1;
    return (int)p;
   }
  }
 }
done:
 mode=D_00313B54;
 if((D_002EEC00!=6||D_002EECA0!=6) && (mode>=3&&mode<=8)) {
  if(D_003080AC==1) func_0009A0D0(2);
  else if(D_003080AC==3) func_0009A0D0(8);
 }
 return D_00313AD4;
}
