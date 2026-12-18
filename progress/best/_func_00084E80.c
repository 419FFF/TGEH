/* _func_00084E80: the closest attempt so far, 93.5% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00084750.cpp */

void func_00084E80(int *param_1, int param_2)
{
 int func_0011CD40(...);
 float func_00131760(void);
 extern float D_001D27EC,D_001D2B64,D_001D31C8,D_001D2A2C;
 int func_0011CDF0(...),func_0011CE20(...),func_0011CE10(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 unsigned int i;
 long double f;
 *param_1=func_0011CD40(20,20,1,5,4);
 i=0;
 do {
 f=func_00131760(); f-=(long double)D_001D27EC;
 *(float *)(*(int *)(*param_1+4)+i)=(float)(f+f);
 f=func_00131760();
 *(float *)(*(int *)(*param_1+4)+i+4)=(float)(f*(long double)D_001D2B64);
 f=func_00131760(); f-=(long double)D_001D27EC;
 i+=12;
 *(float *)(*(int *)(*param_1+4)+i-4)=(float)(f+f);
 }while(i<240);
 i=0;
 do {
 f=func_00131760();
 *(float *)(*(int *)(*param_1+12)+i)=(float)((f-(long double)D_001D27EC)*(long double)D_001D2B64);
 f=func_00131760();
 *(float *)(*(int *)(*param_1+12)+i+4)=(float)(f+f);
 f=func_00131760();
 i+=12;
 *(float *)(*(int *)(*param_1+12)+i-4)=(float)((f-(long double)D_001D27EC)*(long double)D_001D2B64);
 }while(i<240);
 *(int *)(*(int *)(*param_1+20)+0)=0x3f4ccccd;
 *(int *)(*(int *)(*param_1+20)+4)=0x3f4ccccd;
 *(int *)(*(int *)(*param_1+20)+8)=0x3f4ccccd;
 *(int *)(*(int *)(*param_1+20)+12)=0x3e4ccccd;
 i=0;
 do {
 f=func_00131760();
 *(float *)(*(int *)(*param_1+28)+i+4)=(float)(f*D_001D31C8+D_001D2A2C);
 int *q=(int *)(*(int *)(*param_1+28)+i+4);
 int *p=(int *)(*(int *)(*param_1+28)+i);
 i+=8;
 *p=*q;
 }while(i<40);
 *(int *)(*(int *)(*param_1+36)+0)=0x0;
 *(int *)(*(int *)(*param_1+36)+4)=0x0;
 *(int *)(*(int *)(*param_1+36)+8)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+12)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+16)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+20)=0x0;
 *(int *)(*(int *)(*param_1+36)+24)=0x3f800000;
 *(int *)(*(int *)(*param_1+36)+28)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+32)=0x0;
 *(int *)(*(int *)(*param_1+36)+36)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+40)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+44)=0x3f800000;
 *(int *)(*(int *)(*param_1+36)+48)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+52)=0x3f000000;
 *(int *)(*(int *)(*param_1+36)+56)=0x3f800000;
 *(int *)(*(int *)(*param_1+36)+60)=0x3f800000;
 func_0011CDF0(param_2);
 func_0011CE20(param_2,0x3e99999a);
 func_0011CE10(param_2,0);
 func_0011CE30(param_2,0x42200000,0x42200000);
 func_0011CE50(param_2,0,0,0,0xbecccccd);
 func_0011CF30(param_2,0x42200000,0x42200000);
 func_0011CFC0(param_2,0x447a0000);
}
