/* _func_0010C726@12: the closest attempt so far, 38.2% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_0010BA25.cpp */

void __stdcall func_0010C726(void *p,unsigned int a,unsigned int b) {
    unsigned char *base=(unsigned char*)p;
    unsigned int *link=(unsigned int*)(base+0x38);
    unsigned int *n;
    unsigned int end=a+b;
    while ((n=(unsigned int*)*link)!=0) {
        unsigned int start=n[1], len=n[2];
        if (start > a) break;
        if (start+len == a) {
            n[2]+=b;
            if (n[2] > *(unsigned int*)(base+0x1c)) *(unsigned int*)(base+0x1c)=n[2];
            return;
        }
        link=n;
    }
    if (end > *(unsigned int*)(base+0x1c)) *(unsigned int*)(base+0x1c)=end;
}
