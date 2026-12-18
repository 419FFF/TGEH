/* _func_00080F20: the closest attempt so far, 89.9% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00080F20.cpp */

void func_00080F20(int p,int object,int frame)
{
 int func_0011E3D0(...);
 float func_0012E7B0(...),func_00131760(void);
 void func_0011CE30(int,float,float),func_0011CFC0(int,float),func_0011CF30(int,float,float);
 int func_00110330(...);
 extern float D_001D2BF4,D_001D27B0,D_001D31C8,D_001D2B64,D_001D35F8,D_001D35FC,D_001D2BB4,D_001D2C00,D_001D27EC,D_001D29E0,D_001D29D8,D_001D28C0,D_001D27B8;
 extern unsigned int D_003080F4;
 extern char D_002FBAFC,D_002FBAFD;
 func_0011E3D0(p);
 int state=*(int*)(p+0x17c);
 bool idle=false;
 double factor=(double)func_0012E7B0(state+4,frame+0x30)*D_001D2BF4;
 float scale=factor;
 if(factor>D_001D27B0)*(int*)&scale=0x3f800000;
 switch(D_003080F4){
 case 1:case 2:case 3:case 5:case 6:case 10:case 12:case 13:case 14:case 0x200:{
  int emitter=p+0x54;
  func_0011CE30(emitter,(float)((double)scale*5.0f),(float)((double)scale*10.0f));
  func_0011CFC0(emitter,(float)((double)scale*50.0f));
  scale=(double)scale*200.0f;
  func_0011CF30(emitter,scale,scale);
  D_002FBAFD=1;
  break;
 }
 default:func_0011CFC0(p+0x54,0);idle=true;
 }
 if((double)*(float*)(p+0x178)>D_001D2BB4)*(int*)(p+0x178)=0x3ca3d70a;
 *(int*)(state+4)=*(int*)(frame+0x30);*(int*)(state+8)=*(int*)(frame+0x34);*(int*)(state+12)=*(int*)(frame+0x38);
 double value;
 switch(D_003080F4){
 default:
  value=(double)func_00131760()*D_001D2C00+D_001D27EC;
  (*(float**)(*(int*)(*(int*)(p+0x50)+0x2c)+0x14))[0]=value;
  value=(double)func_00131760()*D_001D2C00+D_001D27EC;
  (*(float**)(*(int*)(*(int*)(p+0x50)+0x2c)+0x14))[1]=value;
  value=(double)func_00131760()*D_001D2C00;
  goto blue;
 case 2:case 10:
  (*(int**)(*(int*)(*(int*)(p+0x50)+0x2c)+0x14))[0]=0x3f800000;
  value=(double)func_00131760()*D_001D29E0+D_001D29D8;
  (*(float**)(*(int*)(*(int*)(p+0x50)+0x2c)+0x14))[1]=value;
  value=(double)func_00131760()*D_001D29E0;
 blue:
  (*(float**)(*(int*)(*(int*)(p+0x50)+0x2c)+0x14))[2]=value+D_001D27EC;
  value=(double)func_00131760()*D_001D2C00+D_001D29E0;
  break;
 case 1:
  value=(double)func_00131760()*D_001D29E0+D_001D2C00;
  (*(float**)(*(int*)(*(int*)(p+0x50)+0x2c)+0x14))[0]=value;
  (*(int**)(*(int*)(*(int*)(p+0x50)+0x2c)+0x14))[1]=0x3f800000;
  value=(double)func_00131760()*D_001D29E0+D_001D28C0;
  (*(float**)(*(int*)(*(int*)(p+0x50)+0x2c)+0x14))[2]=value;
  value=((double)func_00131760()+D_001D27B0)*D_001D29E0;
  break;
 }
 (*(float**)(*(int*)(*(int*)(p+0x50)+0x2c)+0x14))[3]=value;
 if(idle){
 unsigned int n=*(unsigned int*)(p+0x15c);
 unsigned int i=0;
 if(i<n){
  float *v=(float*)(*(int*)(p+0x160)+0x20);
  do{
   if((double)*v!=(double)D_001D27B8)break;
   i++;v+=0x16;
  }while(i<*(volatile unsigned int*)(p+0x15c));
 }
 if(i==n){
  if(D_002FBAFC>=20){
   func_00110330(object,0);
   *(float*)(p+0x178)=0.0f;D_002FBAFC=0;D_002FBAFD=0;return;
  }
  ++D_002FBAFC;
 }
 *(float*)(p+0x178)=0.0f;
 }else D_002FBAFC=0;
}
