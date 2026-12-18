/* _func_0013FDCF: the closest attempt so far, 39.6% match, by codex-gpt-6-luna-low-2; it belongs in src/auto/text_0013F028.cpp */

int _func_0013FDCF(int value,char *out,int base) { extern void __fastcall func_0013FD91(char*,int,unsigned int,int); int neg=0; if(base==10 && value<0) { neg=1; base=10; } func_0013FD91(out,neg,(unsigned int)value,base); return (int)out; }
