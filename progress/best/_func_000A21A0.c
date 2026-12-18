/* _func_000A21A0: the closest attempt so far, 70.9% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_000A16A0.cpp */

unsigned char _func_000A21A0(int p){int _func_00124F50(int);unsigned int i=0;unsigned char seen=0;unsigned short n=*(unsigned short*)(p+0xc);if(n==0)return 0;do{int *a=*(int**)(p+0x10)+i*2;int x=*a;if(x){int t=*(int*)(a[1]+0x14)-1;seen=1;switch(t){case 0:if(!_func_00124F50(x))return 0;break;case 1:if(!_func_00124F50(x))return 0;break;case 2:if(!_func_00124F50(x))return 0;break;case 4:if(!_func_00124F50(x))return 0;break;}}++i;}while(i<n);return seen;}
