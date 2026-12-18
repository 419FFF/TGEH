/* _func_000ACE50: the closest attempt so far, 78.1% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_000AC230.cpp */

void func_000ACE50(void *arg) {
    extern float D_001D27B8, D_001D85C0;
    extern float D_003138EC[4];
    extern unsigned int *D_00313804[4];
    extern int D_00313904, D_00307DF8, D_003138E0, D_00313814;
    extern float __cdecl func_0012E870(void*,void*);
    extern void __cdecl func_00103960(int,int,int);
    unsigned int i;
    unsigned int local[3];
    for(i=0;i<4;i++) {
        if((long double)D_001D27B8==(long double)D_003138EC[i]) {
            unsigned int *p=D_00313804[i];
            local[0]=p[2];
            ((float*)local)[1]=*(float*)(p+3)-*(float*)(*(unsigned int**)p+5);
            local[2]=p[4];
            if(func_0012E870(arg,local)<D_001D85C0) {
                if(D_00313904) {
                    func_00103960(D_00313904,D_00307DF8,0);
                    D_003138E0=0; D_00313814=0;
                }
                *(unsigned char*)(*(unsigned int**)D_00313804[i]+0xd0)|=4;
                D_003138EC[i]=0x3a83126f;
            }
        }
    }
}
