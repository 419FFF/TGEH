/* _func_0007CA00: the closest attempt so far, 87.6% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_0007BDB0.cpp */

void func_0007CA00(int param_1, struct S_0007C760 **param_2) {
extern float D_001D27EC,D_001D27D4,D_001D28C0,D_001D386C,D_001D2E24,D_001D2B60; unsigned int i; float *p;
*param_2=_func_0011CD40(20,20,1,4,1);i=0;
do {
((float *)((*param_2)->f4))[i/4]=_func_00131760()-D_001D27EC;
((float *)((*param_2)->f4))[i/4+1]=_func_00131760()-D_001D27EC;
((float *)((*param_2)->f4))[i/4+2]=_func_00131760()-D_001D27EC;
_func_0012EA60((char *)(*param_2)->f4+i);
p=(float *)((char *)(*param_2)->f4+i);*p=_func_00131760()* *p*D_001D27D4;
p=(float *)((char *)(*param_2)->f4+i+4);*p=_func_00131760()* *p*D_001D27D4;
p=(float *)((char *)(*param_2)->f4+i+8);*p=_func_00131760()* *p*2.0f;i+=12;
} while(i<0xf0);
i=0;do{*(float *)((char *)(*param_2)->fc+i)=_func_00131760()*D_001D28C0-D_001D386C;*(float *)((char *)(*param_2)->fc+i+4)=_func_00131760()*D_001D28C0-D_001D386C;*(int *)((char *)(*param_2)->fc+i+8)=0x3f800000;i+=12;}while(i<0xf0);
*(int *)&(*param_2)->f14[0]=0x3f800000;*(int *)&(*param_2)->f14[1]=0x3f800000;*(int *)&(*param_2)->f14[2]=0x3f800000;*(int *)&(*param_2)->f14[3]=0x3f800000;
i=0;do{*(float *)((char *)(*param_2)->f1c+i)=_func_00131760()*D_001D2E24+D_001D2B60;*(float *)((char *)(*param_2)->f1c+i+4)=_func_00131760()*D_001D2E24+D_001D2B60;i+=8;}while(i<0x20);
*(int *)&(*param_2)->f24[0]=0;*(int *)&(*param_2)->f24[1]=0;*(int *)&(*param_2)->f24[2]=0x3f800000;*(int *)&(*param_2)->f24[3]=0x3f800000;
_func_0011CDF0(param_1);_func_0011CE10(param_1,0);_func_0011CE20(param_1,0);_func_0011CE30(param_1,0x43df0000,0x44030000);_func_0011CE50(param_1,0,0xbe800000,0xbe800000,0xbfc00000);_func_0011CF30(param_1,0xc28c0000,0xc2820000);_func_0011CFC0(param_1,0x42480000);
}
