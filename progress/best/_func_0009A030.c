/* _func_0009A030: the closest attempt so far, 92.3% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_000990F0.cpp */

void func_0009A030(void)
{
    int base=D_00324AFC;
    int count=*(int *)(base+0xe4);
    register int i=0;
    register int offset=0xe8;
    if(count) {
        do {
            int *container=*(int **)(offset+base);
            int *node=*(int **)((char *)container+0x294);
            while(node) {
                int obj=*(int *)(node+2);
                char kind=*(char *)(obj+0x12);
                int check=0;
                if(kind==1) check=obj+0x170;
                else if(kind==11) check=obj+0x120;
                if(*(char *)(obj+0x13)=='4') check=*(int *)(obj+0x15c);
                if(check && ((*(unsigned char *)(check+3)&1)!=0) && ((*(unsigned char *)(check+3)&8)==0))
                    func_00110330(*(int *)(obj+0x2c),1);
                node=*(int **)node;
            }
            base=D_00324AFC;
            count=*(int *)(base+0xe4);
            ++i;
            offset+=8;
        } while(i!=count);
    }
}
