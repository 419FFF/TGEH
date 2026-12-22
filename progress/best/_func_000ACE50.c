/* _func_000ACE50: the closest attempt so far, 94.7% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000AC230.cpp */

void func_000ACE50(void *arg) {
    struct V3 { float x, y, z; };
    extern float D_001D27B8, D_001D85C0;
    extern float D_003138EC[4];
    extern unsigned int *D_00313804[4];
    extern int D_00313904, D_00307DF8;
    extern float D_003138E0, D_00313814;
    extern float __cdecl func_0012E870(void*,void*);
    extern void __cdecl func_00103960(int,int,int);
    unsigned int i;
    for(i=0;i<4;i++) {
        if((double)D_001D27B8==D_003138EC[i]) {
            unsigned int *p=D_00313804[i];
            V3 v;
            v.x=((float*)p)[2];
            v.y=((float*)p)[3];
            v.z=((float*)p)[4];
            v.y-=*(float*)(*(char**)p+0x14);
            if(func_0012E870(arg,&v)<D_001D85C0) {
                if(D_00313904) {
                    func_00103960(D_00313904,D_00307DF8,0);
                    D_003138E0=0.0f; D_00313814=0.0f;
                }
                *(*(unsigned char**)D_00313804[i]+0xd0)|=4;
                D_003138EC[i]=0.001f;
            }
        }
    }
}
