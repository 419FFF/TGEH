/* _func_0010C726@12: the closest attempt so far, 96.1% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0010BA25.cpp */

void __stdcall func_0010C726(void *p,unsigned int a,unsigned int b) {
    struct Node { Node *next; unsigned int start; unsigned int len; };
    unsigned char *base=(unsigned char*)p;
    Node **link=(Node**)(base+0x38);
    Node *n;
    while ((n=*link)!=0) {
        if (a < n->start) {
            if (a+b == n->start) {
                n->len+=b;
                n->start=a;
                if (n->len > *(unsigned int*)(base+0x1c)) *(unsigned int*)(base+0x1c)=n->len;
                return;
            }
            break;
        }
        if (n->start+n->len == a) {
            b+=n->len;
            a=n->start;
            *link=n->next;
            func_0010C705(p,(unsigned int*)n);
            (*(int*)(base+0x34))--;
            if (b > *(unsigned int*)(base+0x1c)) *(unsigned int*)(base+0x1c)=b;
        } else {
            link=&n->next;
        }
    }
    n=(Node*)func_0010C5E5(p);
    if (n) {
        n->start=a;
        n->len=b;
        n->next=*link;
        *link=n;
        (*(int*)(base+0x34))++;
        if (b >= *(unsigned int*)(base+0x1c)) *(unsigned int*)(base+0x1c)=b;
    }
}
