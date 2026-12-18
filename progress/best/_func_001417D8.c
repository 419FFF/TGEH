/* _func_001417D8: the closest attempt so far, 26.2% match, by codex-gpt-6-luna-medium-9; it belongs in src/auto/text_00140F6C.cpp */

void __fastcall _func_001417D8(int *esi,int count,unsigned short *p,int edi) { if ((*(unsigned char *)(edi+12)&64)==0 || *(int *)(edi+8)!=0) { while(count>0) { --count; extern void __cdecl _func_0014178E(int,int); _func_0014178E(edi,*p++); if(*esi==-1)break; } } else *esi+=count; }
