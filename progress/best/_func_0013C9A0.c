/* _func_0013C9A0: the closest attempt so far, 16.3% match, by codex-gpt-6-luna-medium-7; it belongs in src/auto/text_0013BB90.cpp */

int _func_0013C9A0(void)
{
    extern int _D_00335028;
    extern short _D_00334F58;
    extern int __stdcall _func_001CD409(int);
    extern int __stdcall _func_001CD102(int,int,int,int);
    extern int __stdcall _func_001CD164(int,int);
    unsigned int mask=_func_001CD409(0x1cc34c);
    int i=0;
    for(;i<4;i++) {
        int *dst=&_D_00335028+i*0x22;
        short *state=(short*)((char*)&_D_00334F58+i*0x16);
        int j;
        for(j=0;j<0x22;j++) dst[j-0x1e]=0;
        state[0]=state[1]=state[2]=state[3]=state[4]=state[5]=0;
        if(mask&(1u<<i)) {
            int v=_func_001CD102(0x1cc34c,i,0,0);
            *dst=v;
            _func_001CD164((int)(dst-7),v);
        }
    }
    return 0;
}
