/* _func_0013DCE0: the closest attempt so far, 88.3% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0013DAD0.cpp */

int __fastcall func_0013DCE0(unsigned int n, unsigned int *p) { if(n<p[1]) { unsigned char *s=(unsigned char*)p[n+2]; if(!s) return 1; switch(*(unsigned int*)(s+4)) { case 0: return (*s=='\0')+1; case 1: case 4: return 4; case 2: case 6: return 5; case 3: case 5: return 3; } return 1; } return ((1<<n)&*p) ? 1 : -1; }
