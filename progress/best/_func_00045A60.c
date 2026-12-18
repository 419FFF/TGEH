/* _func_00045A60: the closest attempt so far, 55.1% match, by codex-gpt-6-luna-medium-7; it belongs in src/auto/text_000452F0.cpp */

void _func_00045A60(void *p) {
 char s[128]; unsigned int i=0; char *src=*(char **)((char*)p+0x70);
 *(unsigned int*)s=_D_001D2E34; *(unsigned int*)(s+4)=_D_001D2E38;
 while(i<120) s[8+i++]=0;
 { char *d=s+8; while(*d)d++; while(*src)*d++=*src++; }
 { char *d=s+8; while(*d)d++; *(unsigned short*)d=_D_001D2E30; }
 _func_00131990(s);
}
