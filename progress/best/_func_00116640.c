/* _func_00116640: the closest attempt so far, 77.3% match, by codex-gpt-6-luna-medium-4; it belongs in src/auto/text_00116490.cpp */

void _func_00116640(int x){extern int _func_00116A90(int,int,int); int* s=(int*)x; unsigned int v=s[2]; int n=5000; if(v<(unsigned)n)n=v; int old=s[0xdc/4];old+=n;s[0xdc/4]=old;int* p=(int*)_func_00116A90(n*20,1,1);int i=n-1, b=0; if(i>0){int* q=p;b=i;do{--i; q[0]=(int)(q+5);q+=5;}while(i);}p[b*5]=0;int* node=(int*)s[0xb4/4];while(*node)node=(int*)*node;*node=(int)p;int k=s[3];s[5+k]=n;s[25+k]=(int)p;s[3]=k+1;}
