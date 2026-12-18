/* _func_00030540: the closest attempt so far, 94.3% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_0002FAB0.cpp */

void func_00030540(int p,int *s)
{
 int func_0009CC90(...),func_0002D030(...),func_0009C7A0(...),func_000A22B0(...);
 float func_000A2310(int); int func_000A2350(...);
 float *f=(float *)s;
 f[0x24]=(float)D_001D3E00*D_002EE848+D_001D2B64;
 f[0x25]=(float)D_002EE850*D_001D3E00+D_001D2B64;
 float *v=(float *)(func_0009CC90(p,&D_001D3CC4)+0x54);
 Vec30540 va(v),vb((float *)(p+0xf4));
 s[0x78]=0;s[0x79]=0x3dcccccd;
 *(Vec30540 *)(s+0x4d)=vb;
 *(Vec30540 *)(s+0x50)=va;
 *((char *)s+0x1ae)=0;*((char *)s+0x314)=1;s[0xc6]=0;
 s[0x5e]=0;s[0x5c]=0;s[0x5d]=3;s[0x6e]=3;s[0x65]=D_00307DB4;
 *((char *)s+0x35c)=1;s[0xd8]=0;s[0xd9]=0x3f800000;s[0xda]=0xbf800000;
 s[0xdc]=0;*((char *)s+0x378)=0;s[0xdd]=0;
 *((char *)s+0x1a3)=0;*((char *)s+0x1a4)=0;s[0x70]=0;
 func_0002D030(p);*s=3;
 int *range=(int *)func_0009C7A0(p,&D_001D2ACC,0);
 D_00307CF8=1;
 *(int *)func_0009C7A0(p,&D_001D3E04,0)=0x3f800000;
 int n=range[0]; float t;
 if(n==range[1]) t=D_001D27B8;
 else {
 float current=func_000A2310(p+100);
 float start=(float)*(volatile unsigned int *)range;
 n=range[0];
 t=(current-start)/(float)(unsigned int)(range[1]-n);
 if(t<D_001D27B8) t=D_001D27B8;
 else if(t>D_001D27B0) t=D_001D27B0;
 }
 int end=*(volatile int *)(range+1);
 float value=(float)(unsigned int)n+(float)(unsigned int)(end-n)*t;
 int bits=*(int *)&value;
 func_000A22B0(p+100,2,n,end,range[2],0);
 func_000A2350(p+100,bits);
 s[0x5c]=0;s[0x5d]=3;D_002EEA94=3;s[0x80]=0;
}
