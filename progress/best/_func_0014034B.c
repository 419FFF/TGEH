/* _func_0014034B: the closest attempt so far, 29.7% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_00140018.cpp */

char* _func_0014034B(char* out,int precision,int exp,char mode) { int _func_00140328(...); extern char D_002E8EE4; extern char D_001E1B24[]; char* p=out; if(mode){_func_00140328(out,precision);} if(*p==45){*p++='-';} if(precision>0){p[0]=p[1];p[1]=D_002E8EE4;} int n=exp; if(n){*p++='E';} if(n<0){*p++='-';n=-n;} if(n>=100){int q=n/100;*p+=(char)q;n%=100;} if(n>=10){int q=n/10;*p+++=(char)q;n%=10;} *p+=(char)n; return out; }
