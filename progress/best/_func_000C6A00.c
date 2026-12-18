/* _func_000C6A00: the closest attempt so far, 96.3% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000C65F0.cpp */

void func_000C6A00(void)
{
 extern float D_00315728;
 extern char D_003159A8;
 extern volatile float D_00314F88;
 extern float D_001D341C,D_001DA69C,D_001D2868,D_001D27F8,D_001D5050,D_001E461C,D_001D2A1C,D_001D55B8,D_001DA698,D_001D3AE4,D_001D27B0,D_001D2A18,D_001D27B8,D_001DA694,D_001DA690,D_00315F94;
 double func_001312C0(float,float),func_00131230(float),func_00131250(float),func_00131760(void);
 int func_0012F120(void*),func_0012FE20(void*,int,int,int),func_001105E0(int,void*,int),func_0012F910(void*,int),func_00088A50(int,float,int),func_000C44A0(int,int,int);
 float tmp[2];
 __declspec(align(16)) Buf65F0 buf;
 int i=0;
 unsigned int p=(unsigned int)&D_00315728;
 while (1) {
 if ((char)*(int*)((char*)p-0x14)) {
 tmp[0]=((D_00314F88+D_001D341C)-(*(float*)(p-8)))*D_001DA69C;
 double t=func_001312C0(1.0f,tmp[0]);
 tmp[0]=t;
 tmp[1]=(tmp[0]+tmp[0]+func_00131230((float)(t*D_001D2868)))*D_001D27F8;
 if (*(char*)(p-0x13)) {
 (*(float*)(p-16))=func_00131230((*(float*)(p-4))*(*(float*)p))*tmp[1];
 (*(float*)(p-12))=func_00131250((*(float*)(p-4))*(*(float*)p))*tmp[1]+D_001D5050;
 tmp[1]=*(volatile float*)&D_001E461C*D_001D2A1C;
 } else {
 (*(float*)(p-16))=(D_00314F60-(*(float*)(p-16)))*D_001D55B8+(*(float*)(p-16));
 (*(float*)(p-12))=(D_00314F64-(*(float*)(p-12)))*D_001D55B8+(*(float*)(p-12));
 tmp[1]=D_001E461C*D_001DA698;
 }
 *(volatile float*)(p-8)-=tmp[1];
 (*(float*)p)=D_001E461C+(*(float*)p);
 if (D_00314F68-D_001D27F8>(*(float*)(p-8))) {
 *(char*)(p-0x14)=0;
 func_00110330(*(int*)(*(int*)(p-24)+0x2c),0);
 func_00110330(*(int*)(*(int*)(p+12)+0x2c),0);
 func_00110330(*(int*)(p+24),0); func_00110330(*(int*)(p+28),0);
 } else {
 func_0012F120(&buf); func_0012FE20(&buf,0,0x40490fdb,0);
 buf.x=*(int*)(p-16); buf.y=*(int*)(p-12); buf.z=(*(float*)(p-8));
 func_001105E0(*(int*)(*(int*)(p+16)+0x2c),&buf,0);
 if (*(char*)(p-0x13)) {
 func_0012F910(&buf,0x40800000);
 func_001105E0(*(int*)(*(int*)(p+12)+0x2c),&buf,0);
 } else {
 func_0012F910(&buf,0x40400000);
 func_001105E0(*(int*)(*(int*)(p+16)+0x2c),&buf,0);
 func_0012F910(&buf,0x3eaaaaab);
 (*(float*)(p+32))=D_001E461C*(*(float*)(p+36))+(*(float*)(p+32)); (*(float*)(p+36))=D_001E461C*D_001D3AE4+(*(float*)(p+36));
 tmp[1]=D_001D27B0-(*(float*)(p+32))*D_001D2A18;
 if(tmp[1]<D_001D27B8) tmp[1]=0;
 func_00088A50(*(int*)(*(int*)(p+12)+0x2c),tmp[1],1);
 *(float*)&buf.y-=(*(float*)(p+32));
 func_0012F910(&buf,0x40800000);
 func_001105E0(*(int*)(*(int*)(p+12)+0x2c),&buf,0);
 }
 if ((float)(tmp[0]*D_001DA694)<D_001DA690 && (float)func_00131760()<D_00315F94) func_000C44A0(0,0,i);
 }
 }
 p+=64; ++i;
 if(i>=10) break;
 }
}
