/* _func_0008B640: the closest attempt so far, 92.8% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_0008B160.cpp */

void func_0008B640(int *param_1, int param_2) {
 int func_0011CD40(...); float func_00131760(void);
 extern float D_001D2804,D_001D313C,D_001D35F8,D_001D2A2C,D_001D29F4,D_001D27B0,D_001D2B60;
 extern int D_00313B54;
 int func_0011CDF0(...); int func_0011CE20(...); int func_0011CE10(...); int func_0011CE30(...); int func_0011CE50(...); int func_0011CF30(...); int func_0011CFC0(...);
 unsigned int i; double r; *param_1=func_0011CD40(50,50,1,4,1); i=0;
 do { r=func_00131760(); *(float *)(i+*(int *)(*param_1+4))=(float)(r*D_001D2804-D_001D313C); r=func_00131760(); *(float *)(*(int *)(*param_1+4)+i+4)=(float)(r*D_001D35F8); r=func_00131760(); i+=12; *(float *)(*(int *)(*param_1+4)+i-4)=(float)(r*D_001D2804-D_001D313C); } while(i<600);
 i=0; do { r=func_00131760(); *(float *)(i+*(int *)(*param_1+12))=(float)(r*D_001D2A2C-D_001D29F4); r=func_00131760(); *(float *)(*(int *)(*param_1+12)+i+4)=(float)(r+r); r=func_00131760(); i+=12; *(float *)(*(int *)(*param_1+12)+i-4)=(float)(r*D_001D2A2C-D_001D29F4); } while(i<600);
 i=0; do { r=func_00131760(); *(float *)(*(int *)(*param_1+28)+i+4)=(float)((r+D_001D27B0)*D_001D2B60); *(int *)(*(int *)(*param_1+28)+i)=*(int *)(*(int *)(*param_1+28)+i+4); i+=8; } while(i<32);
 **(int **)(*param_1+36)=0; *(int *)(*(int *)(*param_1+36)+4)=0; *(int *)(*(int *)(*param_1+36)+8)=0x3f800000; *(int *)(*(int *)(*param_1+36)+12)=0x3f800000;
 if(D_00313B54==5) { **(int **)(*param_1+20)=0x3e99999a; *(int *)(*(int *)(*param_1+20)+4)=0x3f800000; *(int *)(*(int *)(*param_1+20)+8)=0; *(int *)(*(int *)(*param_1+20)+12)=0x3f800000; } else { **(int **)(*param_1+20)=0x3f800000; *(int *)(*(int *)(*param_1+20)+4)=0x3f800000; *(int *)(*(int *)(*param_1+20)+8)=0x3f800000; *(int *)(*(int *)(*param_1+20)+12)=0x3f800000; }
 func_0011CDF0(param_2); func_0011CE20(param_2,0x3f800000); func_0011CE10(param_2,0x3f800000); func_0011CE30(param_2,0x41200000,0x42c80000); func_0011CE50(param_2,0,0,0,0); func_0011CF30(param_2,0xc2480000,0xc2480000); func_0011CFC0(param_2,0x42a00000);
}
