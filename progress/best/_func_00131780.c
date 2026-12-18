/* _func_00131780: the closest attempt so far, 85.3% match, by codex-gpt-6-luna-low-2; it belongs in src/auto/text_00130F00.cpp */

void func_00131780(int arg0,char *arg1) { extern int func_00148220(int); extern int func_00116A90(int,int,int); extern int func_0011C3B0(int,int,int); extern char D_00331B64; int value=func_00148220(arg0); int obj=func_00116A90(0x90,1,1); char *dst=(char*)(obj+0xc); char *src=arg1; int off=(int)dst-(int)src; char c; do { c=*src; dst[off+(int)src]=c; src++; } while(c); *(int*)(obj+0x8c)=value; func_0011C3B0((int)&D_00331B64,obj,obj); }
