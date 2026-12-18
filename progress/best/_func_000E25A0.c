/* _func_000E25A0: the closest attempt so far, 80.4% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000E2080.cpp */

void func_000E25A0(void) {
 extern char *D_00322478; extern int D_00308158; extern char D_001DBC18;
 int func_0013E469(...);int func_00110060(...);float* func_0009C7A0(...);int func_000E1F20(...);
 extern char D_001DBC84,D_001D5814,D_001DBC78,D_001DBC50,D_001DBC30,D_001DBBF4,D_001DBBF0;
 extern int D_001E5600[];
 extern float D_001D27B8;
 int func_0009CBE0(...);int func_00110300(...);
 __declspec(align(16)) unsigned temp[16];
 char buf[256],suffix[256];
 char *game=D_00322478;
 game[0x20b8]=0;
 signed char n=0;
 do {
 int index=n;
 func_0013E469(buf,&D_001DBC84,index+1);
 int obj=func_0009CBE0(buf);
 if(!obj)break;
 ++game[0x20b8];
 func_00110060(func_00110300(*(int*)(obj+0x2c),&D_001D5814,24),temp);
 unsigned *out=(unsigned*)(game+(index*3+0x7f2)*4);
 out[0]=temp[12];out[1]=temp[13];out[2]=temp[14];
 ++n;
 }while(n<20);
 signed char number=0;
 int row=0; int table=0;
 char *entry=game+0x135;
 do{
 ++number;
 char *record=entry-0x125;
 entry[2]=0;*entry=number;
 signed char slot=0;volatile int index=0;
 do {
 func_0013E469(buf,&D_001DBC78,index+1);
 float *value=func_0009C7A0(*(int*)record,buf,0);
 if(slot<3){
 volatile float v=(float)D_001E5600[table+index];*value=v;
 if(v>=D_001D27B8){
 signed char link=(signed char)(int)v;
 signed char own=*entry;
 const char *format;
 if(own==link)format=&D_001DBC30;
 else{
 record[(signed char)entry[2]+0x120]=link;++entry[2];
 signed char dest=(signed char)(int)*value;
 if(dest!=30 && (int)dest<=(signed char)game[0x20b8]+30)goto next_slot;
 own=*entry;format=&D_001DBC50;
 }
 func_0013E469(buf,format,(int)own);
 }
 }else *value=-1.0f;
 next_slot:
 ++slot;++index;
 }while(slot<5);
 func_0013E469(buf,&D_001DBC18,row);
 int times=(int)*func_0009C7A0(D_00308158,buf,0);
 for(int repeat=times;repeat>0;--repeat)func_000E1F20(record);
 record[0x126]=(char)times;
 func_0013E469(buf,&D_001DBBF4,row+1,(int)(signed char)entry[2]);
 slot=0;
 while(slot<(signed char)entry[2]){
 func_0013E469(suffix,&D_001DBBF0,(int)(signed char)entry[slot-5]);
 strcat(buf,suffix);++slot;
 }
 ++row;table+=3;entry+=0x130;
 }while(number<26);
}
