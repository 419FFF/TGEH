/* _func_00039D30: the closest attempt so far, 93.1% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000397C0.cpp */

void func_00039D30(int a,int *p) {
 extern int *D_00307D08; extern int D_00313AF8,D_00313A68,D_00313B34,D_00313AD0;
 extern float D_001D39B4,D_001D3B18;
 extern char D_002EDDE8; extern int D_00307DD8,D_003080FC,D_003080B8[16];
 void func_0012ED20(void*,void*,float); int func_000A2370(int);
 int func_0006D7A0(int,int*,int*);
 int vi[3]; float *v=(float*)vi; __declspec(align(16)) int s[0x58];
 if(*(short*)(D_00307D08[4]+D_00313AF8*24+16)!=0) {
 p[0]=4;p[0x104]=0x3f800000;((char*)p)[0x346]=0;((char*)p)[0x347]=0;
 }
 if(*(short*)(D_00307D08[4]+D_00313A68*24+16)!=0)p[0]=24;
 ((float*)p)[0x27]-=D_001E461C*D_001D39B4;
 if(((float*)p)[0x27]<D_001D3B18)p[0x27]=0xc53b8000;
 vi[0]=0;v[1]=0.0f;v[2]=0.0f;
 ((float*)p)[0xc6]+=D_001E461C;
 if(((float*)p)[0xc6]<((float*)p)[0xc7]){
 func_0012ED20(v,p+12,(float)((((float*)p)[0xc6]*((float*)p)[0xc5]+((float*)p)[0xc4])*D_001E461C));
 } else if(*(float*)(D_00307D08[4]+D_00313B34*24)!=D_001D27B8 || *(float*)(D_00307D08[4]+D_00313AD0*24)!=D_001D27B8)goto stop;
 if(func_000A2370(a+100)){
 float y=D_001E461C*((float*)p)[0x27]+v[1];
 for(int i=0;i<0x58;++i)s[i]=0;
 ((float*)s)[2]=y;s[1]=((int*)v)[0];s[0]=25;s[3]=((int*)v)[2];s[4]=0x41f00000;s[83]=(int)&D_002EDDE8;
 func_0006D7A0(a,p+4,s);
 D_003080FC=s[59];D_00307DD8=s[58];
 unsigned char flags=((char*)s)[0x40];
 memcpy(D_003080B8,s+42,64);
 if(flags&2)return;
 p[0]=8;memcpy(p+4,p+20,64);
 for(int k=3;k!=0;--k)p[0x4a-k]=p[0x13-k];return;
 }
 stop:p[0x27]=0;p[0]=2;for(int k=0;k<3;++k)p[0x47+k]=p[0x20+k];
}
