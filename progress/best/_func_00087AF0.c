/* _func_00087AF0: the closest attempt so far, 90.8% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00087300.cpp */

void func_00087AF0(int *param_1, undefined4 param_2)
{
  int func_0011CD40(...);
  extern float D_001D27B0;
  float func_0012EA60(...);
  float func_00131760(...);
  int func_0011CFC0(...);
  extern float D_001D2B64;
  extern float D_001D2A2C;
  extern float D_001D29F4;
  int func_0011CDF0(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  float *pfVar1;
  int iVar2;
  uint uVar3;
  longdouble lVar4;
  
  iVar2 = func_0011CD40(10,0x10,1,1,1);
  *param_1 = iVar2;
  for(uVar3=0;uVar3<120;uVar3+=12) {
 *(float *)(*(int *)(*param_1+4)+uVar3)=func_00131760()*2-D_001D27B0;
 *(int *)(*(int *)(*param_1+4)+uVar3+4)=0;
 *(float *)(*(int *)(*param_1+4)+uVar3+8)=func_00131760()*2-D_001D27B0;
 func_0012EA60((void *)(*(int *)(*param_1+4)+uVar3));
 *(float *)(*(int *)(*param_1+4)+uVar3)=func_00131760()**(float *)(*(int *)(*param_1+4)+uVar3)*D_001D2B64;
 *(float *)(*(int *)(*param_1+4)+uVar3+8)=func_00131760()**(float *)(*(int *)(*param_1+4)+uVar3+8)*D_001D2B64;
 }
 uVar3=0;
 do {
 *(float *)(*(int *)(*param_1+12)+uVar3)=func_00131760()*D_001D2A2C-D_001D29F4;
 *(float *)(*(int *)(*param_1+12)+uVar3+4)=func_00131760()*D_001D2A2C-D_001D29F4;
 float f=func_00131760()*D_001D2A2C-D_001D29F4;
 uVar3+=12;
 *(float *)(*(int *)(*param_1+12)+uVar3-4)=f;
 }while(uVar3<192);
  **(undefined4 **)(*param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 4) = 0x3f63d70a;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 8) = 0x3f63d70a;
  *(undefined4 *)(*(int *)(*param_1 + 0x14) + 0xc) = 0x3f7d70a4;
  **(undefined4 **)(*param_1 + 0x1c) = 0x40000000;
  *(undefined4 *)(*(int *)(*param_1 + 0x1c) + 4) = 0x40000000;
  **(undefined4 **)(*param_1 + 0x24) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0xc) = 0x3f800000;
  func_0011CDF0(param_2);
  func_0011CE10(param_2,0);
  func_0011CE20(param_2,0);
  func_0011CE30(param_2,0x42a00000,0x42a00000);
  func_0011CE50(param_2,0,0xbdcccccd,0xbdcccccd,0xbf666666);
  func_0011CF30(param_2,0x3fc00000,0x3fc00000);
  func_0011CFC0(param_2,0x41200000);
  return;
}
