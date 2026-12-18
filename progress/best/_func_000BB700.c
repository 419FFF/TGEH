/* _func_000BB700: the closest attempt so far, 47.0% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_000BB020.cpp */

void _func_000BB700(int index)
{
 extern int D_0031441C[], D_003143AC[], D_00314424[], D_00314504[], D_00314B28, D_00314518[], D_00314514[], D_00314414[];
 extern float D_0031451C[], D_001D27B8, D_001D57A0, D_001E461C, D_001D2B64, D_001D2808, D_001D27B0, D_001D2D4C;
 extern int D_0000FFFF, D_001D9204;
 int func_00110060(...), func_0012FE20(...), func_0012F5B0(...), func_0012E5F0(...), func_001105E0(...);
 int func_000A1D10(...), func_000A1F50(...), func_00131310(...), func_00131760(...), func_001031C0(...), func_00103990(...);
 int i=index*0x1f0;
 char a[0x20], b[0x48], c[0x20], d[0x20], e[0x1c];
 func_00110060(*(int *)(*(int *)((char *)D_0031441C+i)+0x2c),a);
 func_0012FE20(a,0,*(int*)((char*)D_003143AC+i),0);
 func_00110060(*(int *)(*(int *)((char *)D_00314424+i)+0x2c),b);
 func_0012F5B0(c,(char*)D_00314504+i,b);
 func_0012E5F0(d,c,e);
 func_001105E0(*(int *)(*(int *)((char *)D_0031441C+i)+0x2c),a,0);
 if(D_00314B28==1) {
  float *p=(float*)((char*)D_0031451C+i);
  if(*p<=D_001D27B8) {
   *p-=D_001E461C;
   if(*p<D_001D27B8) {
    func_000A1D10(*(int*)((char*)D_00314518+i),1,0,&D_0000FFFF,0x41c00000,0);
    *p=D_001D2D4C-(float)(func_00131310()&1);
   }
  } else if(func_000A1F50(*(int*)((char*)D_00314518+i))==0) {
   if(*p>D_001D57A0) {
    func_000A1D10(*(int*)((char*)D_00314514+i),2,0,&D_0000FFFF,0x41f00000,0);
    *p=func_00131760()*D_001D2B64+D_001D2808;
    func_00103990(func_001031C0(*(int*)((char*)D_00314414+i),&D_001D9204,0)); return;
   }
   func_000A1D10(*(int*)((char*)D_00314518+i),1,0,&D_0000FFFF,0x41c00000,0);
   *p+=D_001D27B0; return;
  }
 }
}
