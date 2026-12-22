/* _func_0013D750: the closest attempt so far, 67.7% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0013CB60.cpp */

void func_0013D750(int p,char *buf){unsigned int n=*(unsigned short*)(p+0x48)<<2;unsigned char *obj=*(unsigned char**)(p+0x24);unsigned char table[0x42];unsigned int i;memset(table,0xff,0x42);unsigned int count=*(unsigned int*)(obj+4);for(i=0;i<count;i++)table[obj[8+i]]=(unsigned char)i;for(i=0;i<n;i++)buf[i]=table[buf[i]];}
