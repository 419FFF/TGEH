/* _func_0002FAB0: the closest attempt so far, 77.7% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_0002FAB0.cpp */

void func_0002FAB0(char *obj) {
 extern char D_002EEAAC,D_002EEAA2,D_002EEAA3,D_002EEAA4,D_00307D6C,D_002EDCD0,D_002EE758;
 extern unsigned char D_0031151C;
 extern float D_002EE7CC;
 extern float D_002EEA60,D_002EEA64,D_002EEA68,D_002EEA6C,D_002EEA70,D_002EEA74,D_002EEA78,D_002EEA7C,D_002EEA80,D_002EEA84;extern unsigned D_002F82F4,D_00307D0C;
 extern char D_001D3CB8,D_001D2968;
 int func_00012D60(...),func_0006B5A0(...),func_0013E469(...),func_0009C590(...),func_0009D3E0(...),func_0002D030(...),func_0009C7A0(...),func_000A22B0(...),func_00089320(...),func_00110330(...),func_000A4010(...),func_000120B0(...),func_00088A50(...),func_0009C1F0(...),func_0006EC00(...),func_00110060(...),func_00011CB0(...);
 float func_00131250(...);
 char name[64];
 char state=obj[0x15];D_002EEAAC=0;
 if(state!=21){func_00012D60(obj,21);return;}
 D_002EE7CC=func_00131250(0x3f44980a);
 D_002EEA60=0;D_002EEA64=0;D_002EEA68=0;D_002EEA6C=0;D_002EEA70=0;D_002EEA74=0;D_002EEA78=0;D_002EEA7C=0;D_002EEA80=0;D_002EEA84=0;
 D_002F82F4=0x3f44980a;D_002EEAA2=0;D_002EEAA3=0;D_002EEAA4=0;
*(float*)(obj+388)=0.0f;
*(float*)(obj+392)=0.0f;
*(float*)(obj+396)=0.0f;
*(float*)(obj+400)=0.0f;
*(float*)(obj+404)=0.0f;
*(float*)(obj+408)=0.0f;
*(float*)(obj+416)=0.0f;
*(float*)(obj+380)=1.0f;
*(float*)(obj+384)=1.0f;
*(float*)(obj+412)=1.0f;
*(float*)(obj+420)=1.0f;
volatile char *data=*(char**)(obj+0x110);*(unsigned*)data=2;
*(unsigned*)(data+152)=0;
*(unsigned*)(data+156)=0;
*(unsigned*)(data+160)=0;
*(unsigned*)(data+176)=0;
*(unsigned*)(data+180)=0;
*(unsigned*)(data+184)=0;
data[0x1a0]=0;data[0x1a1]=0;*(unsigned*)(data+0x11c)=0;*(unsigned*)(data+0x120)=0x49742400;
*(unsigned*)(data+292)=0;
*(unsigned*)(data+296)=0;
*(unsigned*)(data+300)=0;
*(unsigned*)(data+304)=0;
*(unsigned*)(data+0x1dc)=0xbf800000;*(unsigned*)(data+0x1b8)=-1;data[0x1a2]=0;data[0x1a5]=0;*(unsigned*)(data+0x1e0)=0xbf800000;
 func_0006B5A0(obj,&D_001D3CC4);*(unsigned*)(data+0x1bc)=0;
 func_0013E469(name,&D_001D3CB8,*(unsigned*)(obj+12));
 func_0009D3E0(func_0009C590(name));func_0002D030(obj);
 data[0x1a7]=0;D_00307D0C=0;*(unsigned*)(data+0x1e8)=0;*(unsigned*)(data+0x1c4)=-1;data[0x1aa]=1;
 unsigned *pos=(unsigned*)func_0009C7A0(obj,&D_001D2968,0);
 func_000A22B0(obj+0x64,1,pos[0],pos[1],pos[2],0);
 D_00307D6C=0;D_002EDCD0=0;func_00089320(0,1);
 func_0009D3E0(*(unsigned*)(data+0x1b4));data[0x1ac]=0;func_00110330(*(unsigned*)(data+0x210),0);
 D_002EE758=0;memset(obj+0x150,0,44);
 if(D_0031151C<=0)func_000A4010(9);
 func_000120B0(obj+0x150,0x3f800000,0,0);func_00088A50(*(unsigned*)(obj+0x2c),0x3f800000,1);func_0009C1F0(*(unsigned*)(obj+0x2c),0);func_0006EC00(0x40000000);
 func_00110060(*(unsigned*)(obj+0x2c),data+0x10);func_00011CB0(data+0x50,data+0x10);
}
