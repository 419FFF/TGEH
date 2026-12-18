/* _func_00078C90: the closest attempt so far, 90.8% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_00077F50.cpp */

void func_00078C90(int *param_1, int param_2) {
 int func_0011CD40(...); float func_00131760(void); float func_0012EA60(...);
 int func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 extern float D_001D27B0,D_001D2B64,D_001D2A14,D_001D2A2C,D_001D31C8;
 unsigned unsigned int i; float* p; long double x;
 *param_1=func_0011CD40(10,4,1,1,1);
 for(i=0;i!=0x78;i+=12) {
 x=func_00131760(); *(float*)(*(int*)(*param_1+4)+i)=(float)((x+x)-D_001D27B0);
 *(int*)(*(int*)(*param_1+4)+i+4)=0;
 x=func_00131760(); *(float*)(*(int*)(*param_1+4)+i+8)=(float)((x+x)-D_001D27B0);
 func_0012EA60(*(int*)(*param_1+4)+i);
 p=(float*)(*(int*)(*param_1+4)+i);*p=(float)((long double)func_00131760()*(*p)*D_001D2B64);
 p=(float*)(*(int*)(*param_1+4)+i+8);*p=(float)((long double)func_00131760()*(*p)*D_001D2B64);
 }
 for(i=0;i!=0x30;i+=12) {
 x=func_00131760();*(float*)(*(int*)(*param_1+12)+i)=(float)(x*D_001D2A14-D_001D2A2C);
 x=func_00131760();*(float*)(*(int*)(*param_1+12)+i+4)=(float)(x*D_001D31C8);
 x=func_00131760();*(float*)(*(int*)(*param_1+12)+i+8)=(float)(x*D_001D2A14-D_001D2A2C);
 }
 *(int*)(*(int*)(*param_1+0x14))=0x3f19999a;
 *(int*)(*(int*)(*param_1+0x14)+4)=0x3f000000;
 *(int*)(*(int*)(*param_1+0x14)+8)=0x3e99999a;
 *(int*)(*(int*)(*param_1+0x14)+12)=0x3f000000;
 *(int*)(*(int*)(*param_1+0x1c))=0x41d00000;
 *(int*)(*(int*)(*param_1+0x1c)+4)=0x41d00000;
 *(int*)(*(int*)(*param_1+0x24))=0;
 *(int*)(*(int*)(*param_1+0x24)+4)=0;
 *(int*)(*(int*)(*param_1+0x24)+8)=0x3f800000;
 *(int*)(*(int*)(*param_1+0x24)+12)=0x3f800000;
 func_0011CDF0(param_2);func_0011CE10(param_2,0);func_0011CE20(param_2,0);
 func_0011CE30(param_2,0x40000000,0x40000000);
 func_0011CE50(param_2,0,0,0,0xbe4ccccd);
 func_0011CF30(param_2,0x43340000,0x43340000);
 func_0011CFC0(param_2,0x41200000);
}
