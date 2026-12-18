/* _func_0007A690: the closest attempt so far, 88.5% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_00079E20.cpp */

void func_0007A690(int *param_1, int param_2)
{
  int func_0011CD40(...);
  float func_00131760(void);
  extern float D_001D2804, D_001D313C, D_001D35F8, D_001D27B0, D_001D4270;
  int func_0011CDF0(...); int func_0011CE20(...); int func_0011CE10(...);
  int func_0011CE30(...); int func_0011CE50(...); int func_0011CF30(...); int func_0011CFC0(...);
  unsigned int i; int p;
  p=func_0011CD40(0x40,1,3,4,1); *param_1=p;
  for(i=0;i<0x300;i+=12) {
    *(float *)(*(int *)(*param_1+4)+i)=func_00131760()*D_001D2804-D_001D313C;
    *(float *)(*(int *)(*param_1+4)+i+4)=func_00131760()*D_001D35F8;
    *(float *)(*(int *)(*param_1+4)+i+8)=func_00131760()*D_001D2804-D_001D313C;
  }
  *(int *)(*(int *)(*param_1+0xc)+8)=0; *(int *)(*(int *)(*param_1+0xc)+4)=0; **(int **)(*param_1+0xc)=0;
  for(i=0;i<0x20;i+=8) {
    *(float *)(*(int *)(*param_1+0x1c)+i+4)=(func_00131760()+D_001D27B0)*D_001D4270;
    *(int *)(*(int *)(*param_1+0x1c)+i)=*(int *)(*(int *)(*param_1+0x1c)+i+4);
  }
  *(int *)(*(int *)(*param_1+0x24))=0; *(int *)(*(int *)(*param_1+0x24)+4)=0;
  *(int *)(*(int *)(*param_1+0x24)+8)=0x3f800000; *(int *)(*(int *)(*param_1+0x24)+12)=0x3f800000;
  *(int *)(*(int *)(*param_1+0x14))=0x3f800000;
  *(int *)(*(int *)(*param_1+0x14)+4)=0x3e4ccccd; *(int *)(*(int *)(*param_1+0x14)+8)=0x3e4ccccd;
  *(int *)(*(int *)(*param_1+0x14)+12)=0x3f000000;
  *(int *)(*(int *)(*param_1+0x14)+16)=0x3e4ccccd; *(int *)(*(int *)(*param_1+0x14)+20)=0x3f800000;
  *(int *)(*(int *)(*param_1+0x14)+24)=0x3e4ccccd; *(int *)(*(int *)(*param_1+0x14)+28)=0x3f000000;
  *(int *)(*(int *)(*param_1+0x14)+32)=0x3e4ccccd; *(int *)(*(int *)(*param_1+0x14)+36)=0x3e4ccccd;
  *(int *)(*(int *)(*param_1+0x14)+40)=0x3f800000; *(int *)(*(int *)(*param_1+0x14)+44)=0x3f000000;
  func_0011CDF0(param_2); func_0011CE20(param_2,0x3dcccccd); func_0011CE10(param_2,0x40000000);
  func_0011CE30(param_2,0,0); func_0011CE50(param_2,0,0,0,0);
  func_0011CF30(param_2,0xc1a00000,0xc1a00000); func_0011CFC0(param_2,0x461c4000);
}
