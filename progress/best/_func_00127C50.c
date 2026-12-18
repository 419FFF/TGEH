/* _func_00127C50: the closest attempt so far, 90.5% match, by codex-gpt-6-luna-medium-10; it belongs in src/auto/text_00127310.cpp */

int _func_00127C50(unsigned int *p){unsigned int n,a,b;int sum;if(!(*p&0x10000)){p[0xb]=1;return p[10]*p[9];}n=p[0xb];a=p[9];b=p[10];sum=0;while(n>0){sum+=a*b;a>>=1;b>>=1;n--;}return sum;}
