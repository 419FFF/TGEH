/* _func_00034730: the closest attempt so far, 74.9% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00033EB0.cpp */

void func_00034730(int a,int b){
 extern int D_00307D60,D_00307DF8,D_00307DB4,D_002EEA88,D_002EEA8C,D_002EEA90;
 extern char D_001D41EC,D_001D41D8,D_001D3BBC,D_001D3BE4,D_001D3BCC,D_001D41B8,D_001D41A0;
 extern float D_001D41D4,D_001D3418,D_001D41D0,D_001D2C00,D_001D3AE4,D_001D41B4,D_001D27EC;
 int func_0013F2E9(...),func_0009CBE0(...),func_00110060(...),func_00110300(...),func_00089320(...),func_0013E469(...),func_00103210(...),func_00102E80(...),func_00103960(...),func_00110330(...);
 int func_001031A0(int,float);signed char func_0009F820();
 float v;char buffer[256];
 if(func_0013F2E9(**(int**)(D_00307D60+0x1c),&D_001D41EC)==0){
  *(char*)(b+0x340)=1;*(int*)(b+0x344)=0;*(int*)(b+0x348)=0;*(int*)(b+0x34c)=0x3f800000;*(int*)(b+0x350)=0;
  func_00110060(*(int*)(func_0009CBE0(&D_001D41D8)+0x2c),b+0x360);
  *(int*)(b+0x3a0)=0;*(int*)(b+0x3a4)=0x40400000;
 }else *(char*)(b+0x340)=0;
 int object=func_00110300(*(int*)(a+0x2c),&D_001D3BBC,0x18);if(object)*(unsigned char*)(object+0x20)|=1;
 func_00089320(0,1);
 func_0013E469(buffer,&D_001D3BCC,*(int*)(D_00307DF8+12),&D_001D3BE4);
 object=func_00103210(buffer);if(object)func_00102E80(object);
 *(int*)(b+0x324)=0;*(int*)(b+0x3b0)=0;*(int*)(b+0x310)=-1;*(int*)(b+0x31c)=D_00307DB4;*(int*)(b+0x328)=0;*(int*)(b+0x32c)=0x3f000000;
 if(func_0009F820()<0){
  float x=*(float*)(a+0xf4),y=*(float*)(a+0xf8);int z=*(int*)(a+0xfc);
  int rotation[3];rotation[0]=D_002EEA88;rotation[1]=D_002EEA8C;rotation[2]=D_002EEA90;
  *(int*)(b+0x1e0)=0;*(int*)(b+0x1e4)=0x3f000000;
  *(float*)(b+0x134)=(long double)x;*(float*)(b+0x138)=(long double)y;*(int*)(b+0x13c)=z;
  *(int*)(b+0x140)=rotation[0];*(int*)(b+0x144)=rotation[1];*(int*)(b+0x148)=rotation[2];*(char*)(b+0x1ae)=0;
 }
 v=-(long double)*(float*)(b+0xa8);
 int owner;
 if((long double)v<D_001D41D4){
  if((long double)v<D_001D3418)*(int*)&v=0x3e4ccccd;
  else if((long double)v>D_001D41D4)*(int*)&v=0x3f4ccccd;
  else v=((long double)v-D_001D3418)*D_001D41D0+D_001D2C00;
  owner=D_00307DF8;object=func_00103210(&D_001D41B8);
 }else{
  if((long double)v<D_001D41D4)*(int*)&v=0x3f000000;
  else if((long double)v>D_001D3AE4)*(int*)&v=0x3f800000;
  else v=((long double)v-D_001D41D4)*D_001D41B4+D_001D27EC;
  owner=D_00307DF8;object=func_00103210(&D_001D41A0);
 }
 if(object){func_001031A0(object,v);func_00103960(object,owner,0);}
 if(*(int*)(b+0x220))func_00110330(*(int*)(*(int*)(b+0x220)+0x2c),1);
 if(*(int*)(b+0x224))func_00110330(*(int*)(*(int*)(b+0x224)+0x2c),1);
 if(*(int*)(b+0x228))func_00110330(*(int*)(*(int*)(b+0x228)+0x2c),1);
 if(*(int*)(b+0x22c))func_00110330(*(int*)(*(int*)(b+0x22c)+0x2c),1);
 if(*(int*)(b+0x230))func_00110330(*(int*)(*(int*)(b+0x230)+0x2c),1);
}
