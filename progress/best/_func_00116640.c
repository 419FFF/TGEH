/* _func_00116640: the closest attempt so far, 95.0% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00116490.cpp */

void _func_00116640(int x){extern int _func_00116A90(int,int,int); int* s=(int*)x; unsigned int c=s[2]; unsigned int n=5000; if(c<n){n=*(volatile unsigned int*)&c;} s[0xdc/4]+=n;int* p=(int*)_func_00116A90(n*20,1,1);unsigned int b;for(b=0;b<n-1;b++)p[b*5]=(int)&p[(b+1)*5];p[b*5]=0;int* node=(int*)s[0xb4/4];while(*node)node=(int*)*node;*node=(int)p;s[5+s[3]]=n;s[25+s[3]]=(int)p;s[3]++;}
