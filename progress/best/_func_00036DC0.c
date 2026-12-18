/* _func_00036DC0: the closest attempt so far, 89.2% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00036370.cpp */

void func_00036DC0(int a,int* p){
__m128 dummy=_mm_setzero_ps(); float ratio; int v[3]; int work[88]; float old;
long double frame=_func_000A2310(a+100);
switch(p[0xc4]){
case 1:
*p=2;
*(int*)(a+0xf4)=p[0xcd];*(int*)(a+0xf8)=p[0xce];*(int*)(a+0xfc)=p[0xcf];*(int*)(a+0xec)=p[0xd2];p[39]=0;
return;
case 0:break;
default:return;
}
ratio=(frame-(long double)*(float*)(p+0xd0))/((long double)p[0xc6]-(long double)*(float*)(p+0xd0));
_func_0012E6D0(v,p+199,p+0xca);_func_0012ECA0(v,ratio);_func_0012E590(v,p+0xca);
*(int*)(a+0xf4)=v[0];*(int*)(a+0xf8)=v[1];*(int*)(a+0xfc)=v[2];
*(float*)(a+0xec)=(long double)*(float*)(p+0xd2)-((long double)*(float*)(p+0xcb)-(long double)*(float*)(p+200))*ratio;
if(!_func_000A2370(a+100) && (long double)*(float*)(*(int*)(_D_00307D08+0x10)+_D_00313A68*24)==_D_001D27B8){
p[0xc4]=1;int* v=(int*)p[0xc5];_func_000A22B0(a+100,1,p[0xc6],v[1],v[2],0);
}
long double speed=(long double)*(float*)(p+39)-(long double)_D_001E461C*_D_001D39B4;
*(float*)(p+39)=speed;if(speed<_D_001D3B18)p[39]=0xc53b8000;
old=*(float*)(p+17);memset(work,0,sizeof(work));
work[0]=0x79;
*(float*)(work+2)=(long double)_D_001E461C* *(float*)(p+39);
work[4]=0x41f00000;
*(float*)(work+5)=(long double)_D_002EE848*_D_001D3E00+_D_001D2B64;
*(float*)(work+6)=(long double)_D_002EE850*_D_001D3E00+_D_001D2B64;
work[80]=_D_001E3A90;work[82]=(int)&_func_0002E300;work[83]=(int)&_D_002EDDE8;
_func_0006D7A0(a,p+4,work);
if(work[59])_D_003080FC=work[59];
unsigned flags=work[16];
if((flags&0x480) && (_D_00313B54!=5 || !_func_00011D20(a))){
*(int*)(a+0xf4)=p[0xcd];*(int*)(a+0xf8)=p[0xce];*(int*)(a+0xfc)=p[0xcf];*(int*)(a+0xec)=p[0xd2];
*((char*)p+0x410)=(flags>>10)&1;p[0x105]=work[37];*p=0x4c;return;
}
if(flags&2){
p[39]=0;if(*((char*)p+0x1a0)){
*(int*)(a+0xf4)=p[0xcd];*(int*)(a+0xf8)=p[0xce];*(int*)(a+0xfc)=p[0xcf];*(int*)(a+0xec)=p[0xd2];
p[0x104]=_func_0009C7A0(a,&_D_001D3FC4,0);*p=0x1e;}return;
}
long double delta=(long double)*(float*)(p+17)-old;
if((long double)*(float*)(p+39)<(long double)_D_001E461C*_D_001D3F90 && (long double)_D_001E461C* *(float*)(p+39)<delta)
*(float*)(p+39)=(long double)_D_001E4618*delta;
if(delta<(long double)_D_001E461C*_D_001D3B2C){
*p=2;*(int*)(a+0xf4)=p[0xcd];*(int*)(a+0xf8)=p[0xce];*(int*)(a+0xfc)=p[0xcf];*(int*)(a+0xec)=p[0xd2];
}
}
