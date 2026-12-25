/* _func_00036DC0: the closest attempt so far, 99.2% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_00036370.cpp */

void func_00036DC0(int a,int* p){
float ratio; int v[3]; __declspec(align(16)) int work[88]; float old;
float frame=_func_000A2310(a+100);
switch(p[0xc4]){
case 0:
ratio=(frame-*(float*)(p+0xd0))/((float)p[0xc6]-*(float*)(p+0xd0));
vec3_sub(v,p+199,p+0xca);_func_0012ECA0(v,ratio);vec3_add_to(v,p+0xca);
*(int*)(a+0xf4)=v[0];*(int*)(a+0xf8)=v[1];*(int*)(a+0xfc)=v[2];
*(float*)(a+0xec)=*(float*)(p+0xd2)-(*(float*)(p+0xcb)-*(float*)(p+200))*ratio;
if(!anim_is_playing(a+100) && *(float*)(*(int*)(_D_00307D08+0x10)+_D_00313A68*24)==_D_001D27B8){
p[0xc4]=1;int* params=(int*)p[0xc5];anim_play(a+100,1,p[0xc6],params[1],params[2],0);
}
*(float*)(p+39)-=_D_001E461C*_D_001D39B4;
if(*(float*)(p+39)<_D_001D3B18)p[39]=0xc53b8000;
old=*(float*)(p+17);memset(work,0,sizeof(work));
work[0]=0x79;
*(float*)(work+2)=_D_001E461C* *(float*)(p+39);
work[4]=0x41f00000;
*(float*)(work+5)=_D_002EE848*_D_001D3E00+_D_001D2B64;
*(float*)(work+6)=_D_002EE850*_D_001D3E00+_D_001D2B64;
work[80]=_D_001E3A90;work[82]=(int)&_func_0002E300;work[83]=(int)&_D_002EDDE8;
_func_0006D7A0(a,p+4,work);
if(work[59])_D_003080FC=work[59];
if((work[16]&0x480) && (_D_00313B54!=5 || !_func_00011D20(a))){
*(int*)(a+0xf4)=p[0xcd];*(int*)(a+0xf8)=p[0xce];*(int*)(a+0xfc)=p[0xcf];*(int*)(a+0xec)=p[0xd2];
*((char*)p+0x410)=((unsigned)work[16]>>10)&1;p[0x105]=work[37];*p=0x4c;return;
}
if(work[16]&2){
p[39]=0;if(*((char*)p+0x1a0)){
*(int*)(a+0xf4)=p[0xcd];*(int*)(a+0xf8)=p[0xce];*(int*)(a+0xfc)=p[0xcf];*(int*)(a+0xec)=p[0xd2];
p[0x104]=object_get_property(a,&_D_001D3FC4,0);*p=0x1e;}return;
}
{
float delta=*(float*)(p+17)-old;
if(*(float*)(p+39)<_D_001E461C*_D_001D3F90 && delta>_D_001E461C* *(float*)(p+39))
*(float*)(p+39)=_D_001E4618*delta;
if(delta<_D_001E461C*_D_001D3B2C){
*p=2;*(int*)(a+0xf4)=p[0xcd];*(int*)(a+0xf8)=p[0xce];*(int*)(a+0xfc)=p[0xcf];*(int*)(a+0xec)=p[0xd2];
}
}
break;
case 1:
*p=2;
*(int*)(a+0xf4)=p[0xcd];*(int*)(a+0xf8)=p[0xce];*(int*)(a+0xfc)=p[0xcf];*(int*)(a+0xec)=p[0xd2];p[39]=0;
break;
}
}
