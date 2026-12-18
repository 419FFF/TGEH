/* _func_0001D2D0: the closest attempt so far, 96.2% match, by permuter; it belongs in src/auto/text_0001CC10.cpp */

void func_0001D2D0(unsigned param){
 int func_0009C7A0(...),func_0013E469(...);
 void func_0011CE20(void*,float);void func_0011CE10(void*,float);void func_0011CE30(void*,float,float);void func_0011CE50(void*,float,float,float,float);void func_0011CF30(void*,float,float);void func_0011CF80(void*,float);void func_0011CF90(void*,unsigned,float,float,float);void func_0011CFC0(void*,float);
 unsigned object=param;char *data=*(char**)(object+0x110);unsigned *p;float b;float c,d;char name[32];
 extern char D_001D30A4,D_001D3098,D_001D308C,D_001D3080,D_001D307C,D_001D3078,D_001D3074,D_001D3070,D_001D306C,D_001D3068,D_001D3064,D_001D305C,D_001D3054,D_001D304C,D_001D3044,D_001D303C;
 p=(unsigned*)func_0009C7A0(object,&D_001D30A4,0);if(p){unsigned bits=*p;*(volatile unsigned*)&param=bits;func_0011CE20(data+0x54,*(float*)&bits);}
 p=(unsigned*)func_0009C7A0(object,&D_001D3098,0);if(p){unsigned bits=*p;*(volatile unsigned*)&param=bits;func_0011CE10(data+0x54,*(float*)&bits);}
 *(float*)&param=*(float*)(data+0x60);b=*(float*)(data+0x64)+*(float*)(data+0x60);
 p=(unsigned*)func_0009C7A0((short)object,&D_001D308C,0);if(p)*(volatile unsigned*)&param=*p;
 p=(unsigned*)func_0009C7A0(object,&D_001D3080,0);if(p)b=*(float*)p;
 register void *handle=data+0x54;
 func_0011CE30(handle,*(float*)&param,b);
 *(float*)&param=*(float*)(data+0x6c);b=*(float*)(data+0x70);c=*(float*)(data+0x74);d=*(float*)(data+0x78);
 p=(unsigned*)func_0009C7A0(object,&D_001D307C,0);if(p)*(volatile unsigned*)&param=*p;
 p=(unsigned*)func_0009C7A0(object,&D_001D3078,0);if(p)b=*(float*)p;
 p=(unsigned*)func_0009C7A0(object,&D_001D3074,0);if(p)c=*(float*)p;
 p=(unsigned*)func_0009C7A0(object,&D_001D3070,0);if(p)d=*(float*)p;
 func_0011CE50(handle,*(float*)&param,b,c,d);
 *(float*)&param=*(float*)(data+0x7c);b=*(float*)(data+0x80);
 p=(unsigned*)func_0009C7A0(object,&D_001D306C,0);if(p)*(volatile unsigned*)&param=*p;
 p=(unsigned*)func_0009C7A0(object,&D_001D3068,0);if(p)b=*(float*)p;
 func_0011CF30(handle,*(float*)&param,b);
 p=(unsigned*)func_0009C7A0(object,&D_001D3064,0);if(p){unsigned bits=*p;*(volatile unsigned*)&param=bits;func_0011CF80(handle,*(float*)&bits);}
 unsigned index=0;unsigned *current=(unsigned*)(data+0x90);
 do{
 func_0013E469(name,&D_001D305C,index);p=(unsigned*)func_0009C7A0(object,name,0);
 if(p){
 *(float*)&param=((float*)current)[-1];b=((float*)current)[0];c=((float*)current)[1];
 func_0013E469(name,&D_001D3054,index);p=(unsigned*)func_0009C7A0(object,name,0);if(p)*(volatile unsigned*)&param=*p;
 func_0013E469(name,&D_001D304C,index);p=(unsigned*)func_0009C7A0(object,name,0);if(p)b=*(float*)p;
 func_0013E469(name,&D_001D3044,index);p=(unsigned*)func_0009C7A0(object,name,0);if(p)c=*(float*)p;
 func_0011CF90(handle,index,*(float*)&param,b,c);
 }
 index++;current+=12;
 }while(index<4);
 p=(unsigned*)func_0009C7A0(object,&D_001D303C,0);if(p){unsigned bits=*p;*(volatile unsigned*)&param=bits;func_0011CFC0(handle,*(float*)&bits);}
}
