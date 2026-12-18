/* _func_00139F00: the closest attempt so far, 59.4% match, by codex-gpt-6-luna-medium-8; it belongs in src/auto/text_00139D80.cpp */

int *_func_00139F00(unsigned char *p)
{
    int _func_0013AF50(...); void _func_0013AF70(...); int _func_00116A90(...);
    _func_0013AF50(_D_00334C98);
    unsigned int size=*(unsigned int *)(p+0x20);
    int *out=(int *)_func_00116A90(size+0x40,0x20,1);
    out[2]=size; out[0]=(int)(out+0x10); out[3]=*(int *)(p+8); out[0xc]=0;
    unsigned char *dst=(unsigned char *)(out+0x10); unsigned char *src=*(unsigned char **)(p+0x24);
    for(unsigned int i=0;i<size;i++) dst[i]=src[i];
    if ((*p&2)!=0) { *(unsigned char *)(out+1)=1; out[0xe]=*(int *)(p+0x14); out[0xf]=*(int *)(p+0x18); }
    else { *(unsigned char *)(out+1)=0; if (*(int *)(p+0x18)==0) { out[0xe]=0; out[0xf]=(size+1)&~1; } else { out[0xe]=(*(int *)(p+0x14)* *(int *)(p+0x10)* *(int *)(p+4))>>3; out[0xf]=(*(int *)(p+0x18)* *(int *)(p+0x10)* *(int *)(p+4))>>3; } }
    _func_0013AF70(_D_00334C98); return out;
}
