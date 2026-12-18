/* _func_00132950: the closest attempt so far, 78.3% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_00131EB0.cpp */

int func_00132950(int *p) {
 int __stdcall func_0013D090(void); int __stdcall func_0013D0A0(int);
 int __stdcall func_00116A90(int,int,int);
 unsigned int flags=*(unsigned int *)(*(int *)(p[1]));
 int n=1;
 if(flags&0x40000)n=4;
 if(flags&1)n++; if(flags&2)n++; if(flags&4)n++; if(flags&8)n++; if(flags&0x10)n++;
 if(flags&0x100000)n++; if(flags&0x20000)n++;
 int size=((n*8+((p[0x44/4]+7)*6)+p[0x34/4])*2);
 size+=func_0013D090()*p[0x44/4]*p[3];
 size+=func_0013D0A0(*(int *)p[1])*p[3];
 return func_00116A90(size,1,0);
}
