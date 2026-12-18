/* _func_00086EC0: the closest attempt so far, 99.7% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000863E0.cpp */

void func_00086EC0(int *p,int other) {
 int func_0011CD40(...),func_0011CDF0(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 float func_00131760(...),func_0012EA60(...);
 extern float D_001D27EC,D_001D5444,D_001D4270,D_001D2BB4,D_001D313C,D_001D2E24;
 unsigned int i; float *v; double last;
 *p=func_0011CD40(20,20,1,4,1);
 for(i=0;i<0xf0;i+=12) {
 *(float*)(*(int*)(*p+4)+i)=(double)func_00131760()-D_001D27EC;
 *(float*)(*(int*)(*p+4)+i+4)=(double)func_00131760()-D_001D27EC;
 *(float*)(*(int*)(*p+4)+i+8)=(double)func_00131760()-D_001D27EC;
 func_0012EA60((float*)(*(int*)(*p+4)+i));
 *(float*)(*(int*)(*p+4)+i)=(double)func_00131760()* *(float*)(*(int*)(*p+4)+i)*D_001D5444;
 *(float*)(*(int*)(*p+4)+i+4)=(double)func_00131760()* *(float*)(*(int*)(*p+4)+i+4)*D_001D4270;
 *(float*)(*(int*)(*p+4)+i+8)=(double)func_00131760()* *(float*)(*(int*)(*p+4)+i+8)*D_001D5444;
 }
 for(i=0;i<0xf0;i+=0x78) {
 *(float*)(*(int*)(*p+12)+i+0)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+0))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+4)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+8)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+8))*D_001D2BB4);
 *(float*)(*(int*)(*p+12)+i+12)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+12))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+16)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+20)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+20))*D_001D2BB4);
 *(float*)(*(int*)(*p+12)+i+24)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+24))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+28)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+32)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+32))*D_001D2BB4);
 *(float*)(*(int*)(*p+12)+i+36)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+36))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+40)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+44)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+44))*D_001D2BB4);
 *(float*)(*(int*)(*p+12)+i+48)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+48))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+52)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+56)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+56))*D_001D2BB4);
 *(float*)(*(int*)(*p+12)+i+60)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+60))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+64)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+68)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+68))*D_001D2BB4);
 *(float*)(*(int*)(*p+12)+i+72)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+72))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+76)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+80)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+80))*D_001D2BB4);
 *(float*)(*(int*)(*p+12)+i+84)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+84))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+88)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+92)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+92))*D_001D2BB4);
 *(float*)(*(int*)(*p+12)+i+96)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+96))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+100)=0x3f800000;
 last=(double)*(float*)(*(int*)(*p+4)+i+104)*D_001D2BB4;
 *(float*)(*(int*)(*p+12)+i+104)=-last;
 *(float*)(*(int*)(*p+12)+i+108)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+108))*D_001D2BB4);
 *(int*)(*(int*)(*p+12)+i+112)=0x3f800000;
 *(float*)(*(int*)(*p+12)+i+116)=(float)-((double)(*(float*)(*(int*)(*p+4)+i+116))*D_001D2BB4);
 }
 *(int*)(*(int*)(*p+20))=0x3f800000;*(int*)(*(int*)(*p+20)+4)=0x3f800000;*(int*)(*(int*)(*p+20)+8)=0x3f800000;*(int*)(*(int*)(*p+20)+12)=0x3f800000;
 for(i=0;i<32;i+=8) {
 *(float*)(*(int*)(*p+28)+i)=(double)func_00131760()*D_001D313C+D_001D2E24;
 *(int*)(*(int*)(*p+28)+i+4)=*(int*)(*(int*)(*p+28)+i);
 }
 *(int*)(*(int*)(*p+36))=0;*(int*)(*(int*)(*p+36)+4)=0;*(int*)(*(int*)(*p+36)+8)=0x3f800000;*(int*)(*(int*)(*p+36)+12)=0x3f800000;
 func_0011CDF0(other);func_0011CE10(other,0);func_0011CE20(other,0);
 func_0011CE30(other,0x43200000,0x43200000);func_0011CE50(other,0,0xbe800000,0xbe800000,0);func_0011CF30(other,0xc2c80000,0xc2c80000);func_0011CFC0(other,0x420c0000);
}
