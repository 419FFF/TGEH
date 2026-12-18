/* _func_00139200: the closest attempt so far, 89.8% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00138E80.cpp */

void __fastcall func_00139200(char* self)
{
 int __stdcall func_001AEBB6(int,int,void*);
 int __stdcall func_0010C49A(int,int,int,int);
 int __stdcall func_001B1540(void*,void*);
 int __stdcall D_001AFA16(int,int);
 int __stdcall D_001AFA1B(int,int);
 Wave139200 a;
 Desc139200 b;
 int* data=*(int**)(self+12);
 memset(&a,0,sizeof(a));
 func_001AEBB6(1,data[2],&a);
 a.channels=2;a.average*=2;a.block*=2;
 int* dest=(int*)(self+0xa0);int i=3;
 do{*dest++=func_0010C49A(0x12000,-1,0,0x204);}while(--i);
 memset(&b,0,sizeof(b));b.size=3;b.format=&a;
 func_001B1540(&b,self+0x9c);
 D_001AFA16(*(int*)(self+0x9c),600);
 D_001AFA1B(*(int*)(self+0x9c),1);
}
