/* _func_0003D4F0: the closest attempt so far, 98.1% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_0003CCC0.cpp */

void _func_0003D4F0(char *obj, char *s)
{
  int func_0009C7A0(...); void func_000A22B0(...);
  float func_0012E910(...); void func_0012EC80(int*, float);
  extern char D_001D3FF0, D_001D47F0, D_001D47D8, D_001D47C0, D_001D47A8;
  extern float D_001D27B0, D_00307DB4, D_001D2808;
  extern int D_002EE848, D_002EE84C, D_002EE850;
  int func_001031C0(...), func_00103210(...);
  void func_00103160(...), func_001031A0(...), func_00103990(...);
  int *p = (int*)func_0009C7A0(obj,&D_001D3FF0,0);
  func_000A22B0(obj+0x64,2,p[0],p[1],p[2],0x3e4ccccd);
  int *q=(int*)(s+0x310);
  int a=*(int*)(s+0x98); int b=*(int*)(s+0xa0); *(int*)(s+0x310)=a; *(int*)(s+0x314)=b;
  float f=func_0012E910(q);
  *(float*)(s+0x318)=f;
  func_0012EC80(q,D_001D27B0/f);
  s[0x31c]=0; *(int*)(s+0x1e0)=0; *(int*)(s+0x1e4)=0x3e4ccccd;
  *(int*)(s+0x134)=*(int*)(obj+0xf4);
  *(int*)(s+0x138)=*(int*)(obj+0xf8);
  *(int*)(s+0x13c)=*(int*)(obj+0xfc);
  *(int*)(s+0x140)=D_002EE848;
  *(int*)(s+0x144)=D_002EE84C;
  *(int*)(s+0x148)=D_002EE850;
  s[0x1ae]=0;
  *(int*)(s+0x320)=func_001031C0(D_00307DF8,&D_001D47F0);
  *(float*)(s+0x334)=(float)((long double)D_00307DB4+(long double)D_001D2808);
  *(int*)(s+0x324)=func_00103210(&D_001D47D8);
  *(int*)(s+0x328)=func_00103210(&D_001D47C0);
  *(int*)(s+0x32c)=func_00103210(&D_001D47A8);
  func_00103160(*(int*)(s+0x324),0x3f800000);
  func_00103160(*(int*)(s+0x328),0x3f866666);
  func_00103160(*(int*)(s+0x32c),0x3f733333);
  func_001031A0(*(int*)(s+0x324),0x3f800000);
  func_001031A0(*(int*)(s+0x328),0x3f000000);
  func_001031A0(*(int*)(s+0x32c),0x3e800000);
  func_00103990(*(int*)(s+0x324),0);
  func_00103990(*(int*)(s+0x328),0);
  func_00103990(*(int*)(s+0x32c),0);
}
