/* _func_001417D8: the closest attempt so far, 70.5% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00140F6C.cpp */

void __fastcall _func_001417D8(int *esi, unsigned short *p, int count) { extern int edi; extern void __cdecl _func_0014178E(int,int); if ((*(unsigned char *)(edi+12)&64) && *(int *)(edi+8)==0) { *esi+=count; return; } do { --count; _func_0014178E(edi,*p++); if(*esi==-1)break; } while(count>0); }
