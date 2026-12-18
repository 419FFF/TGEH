/* _func_0013E983: the closest attempt so far, 64.6% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_0013E4C4.cpp */

int _func_001415C9(int); int _func_0013E983(unsigned char *p) { int sign,c; do { ++p; c=*p; } while(_func_001415C9(c)); sign=c; ++p; c=*p++; int value=0; if(c==45)c=*p++; else if(c==43)c=*p++; for(;;){ int digit=(c<48||c>57)?-1:c-48; if(digit==-1)break; value=value*10+digit; c=*p++; } return sign==45?-value:value; }
