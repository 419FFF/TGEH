/* _func_0013DCE0: the closest attempt so far, 74.3% match, by codex-gpt-6-luna-medium-10; it belongs in src/auto/text_0013DAD0.cpp */

int func_0013DCE0(unsigned int a, unsigned int *p, unsigned int n) { if(n<p[1]) { unsigned char *s=(unsigned char*)p[n+2]; if(s) { switch(*(unsigned int*)(s+4)) { case 0: return (*s=='\0')+1; case 1: case 4: return 4; case 2: case 6: return 5; case 3: case 5: return 3; } } return 1; } return (-(unsigned int)((1u<<(n&31)&*p)!=0)&2)-1; }
