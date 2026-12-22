/* _func_000A21A0: the closest attempt so far, 83.3% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000A1E60.cpp */

bool _func_000A21A0(int p){bool _func_00124F50(int);unsigned int i;bool seen=false;for(i=0;i<*(unsigned short*)(p+0xc);i++){int *a=*(int**)(p+0x10)+i*2;int x=*a;if(x){seen=true;switch(*(int*)(a[1]+0x14)){case 1:if(!_func_00124F50(x))return false;break;case 2:if(!_func_00124F50(x))return false;break;case 3:if(!_func_00124F50(x))return false;break;case 5:if(!_func_00124F50(x))return false;break;}}}return seen;}
