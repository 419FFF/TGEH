/* _func_00030B20: the closest attempt so far, 93.4% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00030A80.cpp */

void func_00030B20(int p1, int p2)
{
 extern char D_001D3F2C[], D_001D3F14[], D_001D3EFC[], D_001D3EE0[], D_001D3EC4[], D_001D3EB4[], D_001D3EA4[], D_001D3E88[], D_001D3E7C[], D_001D3E64[], D_001D3E48[];
 extern int D_00307CFC, D_003080FC, D_00307DD8;
 int func_0009C7A0(...); void func_000309B0(int, int, float);
 *(int*)(p2+0x310)=0;
 *(int*)(p2+0x330)=*(int*)(p2+0x410);
 *(int*)(p2+0x318)=func_0009C7A0(p1,D_001D3F2C,0);
 *(int*)(p2+0x31c)=func_0009C7A0(p1,D_001D3F14,0);
 *(int*)(p2+0x320)=func_0009C7A0(p1,D_001D3EFC,0);
 *(int*)(p2+0x324)=func_0009C7A0(p1,D_001D3EE0,0);
 if(p1==D_00307CFC) *(int*)(p2+0x328)=func_0009C7A0(p1,D_001D3EC4,0);
 *(int*)(p2+0x33c)=*(int*)func_0009C7A0(p1,D_001D3EB4,0);
 *(int*)(p2+0x340)=*(int*)func_0009C7A0(p1,D_001D3EA4,0);
 *(int*)(p2+0x32c)=func_0009C7A0(p1,D_001D3E88,0);
 *(char*)(p2+0x344)=0;
 *(char*)(p2+0x345)=0;
 *(int*)(p2+0x358)=0;
 *(int*)(p2+0x354)=0;
 float *f=(float*)func_0009C7A0(p1,D_001D3E7C,0);
 func_000309B0(p1,p2,(float)((double)*(float*)(p2+0x330)*(double)*f));
 int *q=(int*)func_0009C7A0(p1,D_001D3E64,0);
 if(q) *(int*)(p2+0x374)=*q;
 q=(int*)func_0009C7A0(p1,D_001D3E48,0);
 if(q) *(int*)(p2+0x370)=*q;
 D_003080FC=0;
 D_00307DD8=0;
}
