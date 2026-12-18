/* _func_0005FE10: the closest attempt so far, 33.2% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_0005FAD0.cpp */

float func_0005FE10(float *p,int n)
{
 extern float D_001D4C9C,D_001D2D4C,D_001D27B0,D_001D288C;
 extern unsigned char D_002EEF70;
 if(*(int*)p==(int)0xbf800000 && *(int*)(p+1)==0x3f800000)return D_001D4C9C;
 double lo=D_001D2D4C;
 float first=p[0];
 double hi=first;
 double best=(float)(hi-(long double)D_001D2D4C);
 unsigned total=n-1,i=0;
 float *v;
 if((int)total>=4){
 unsigned k=((unsigned)(n-5)>>2)+1;
 v=p+2;i=k*4;
 do {
 {float gap=(float)((long double)v[0]-(long double)v[-1]);if(gap>best){best=gap;lo=v[-1];hi=v[0];}}
{float gap=(float)((long double)v[2]-(long double)v[1]);if(gap>best){best=gap;lo=v[1];hi=v[2];}}
{float gap=(float)((long double)v[4]-(long double)v[3]);if(gap>best){best=gap;lo=v[3];hi=v[4];}}
{float gap=(float)((long double)v[6]-(long double)v[5]);if(gap>best){best=gap;lo=v[5];hi=v[6];}}
v+=8;}while(--k);
 }
 if(i<total){unsigned k=total-i;v=p+i*2+2;do{float gap=(float)((long double)*v-(long double)v[-1]);if(gap>best){best=gap;lo=v[-1];hi=*v;}v+=2;}while(--k);}

 if((long double)D_001D27B0-p[n*2-1]>best){lo=p[n*2-1];hi=D_001D27B0;}
 if(lo==(long double)D_001D2D4C)return (float)((long double)D_001D27B0-hi);
 if(hi==(long double)D_001D27B0)return (float)((long double)D_001D2D4C-lo);
 D_002EEF70=1;
 return (float)((hi+lo)*(long double)D_001D288C);
}
