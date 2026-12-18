/* _func_0008ED40: the closest attempt so far, 1.3% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_0008E780.cpp */

void func_0008ED40(void)
{
 extern int _D_00302A08,_D_001E4618,_D_00302A0C;
 extern float _D_001D290C,_D_001D27B0,_D_003029A8;
 extern unsigned char _D_00302A14;
 if(_D_00302A08) {
   float dt=(float)_D_001E4618;
   if(_D_001E4618<0) dt+=_D_001D290C;
   dt=_D_001D27B0/dt;
   _D_003029A8+=dt;
   float *p=(float *)_D_00302A08;
   int i=0, count=_D_00302A0C;
   if(count>0) do {
     if(p[1]<p[2]) {
       float n=p[0]+dt; p[1]=p[0]; p[0]=n;
       if(p[2]<n) p[0]=p[2];
     } else {
       --_D_00302A0C;
       for(int j=0;j<7;j++) p[j]=p[j+7];
       p-=7; --i; count=_D_00302A0C;
     }
     ++i; p+=7;
   } while(i<count);
   _D_00302A14=0;
 }
}
