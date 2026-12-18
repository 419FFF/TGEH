/* _func_00140285: the closest attempt so far, 62.4% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_00140018.cpp */

int _func_00140285(char *p) {
 extern unsigned char _D_002E8EE4; extern double _D_001DF1B0; char c; char *q,*r;
 for(;*p&&*p!=_D_002E8EE4;p++){}
 if(*p){do{++p;c=*p;q=p;if(c==0||c=='e')break;}while(c!='E');r=q;while(r[-1]=='0')--r;if(r[-1]==_D_002E8EE4)r-=2;do{c=*p++;*++r=c;}while(c);}
 return *((double *)p)<_D_001DF1B0;
}
