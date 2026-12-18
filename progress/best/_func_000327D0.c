/* _func_000327D0: the closest attempt so far, 89.0% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_000326E0.cpp */

void func_000327D0(int p,int q) {
    extern int __cdecl func_0009C7A0(int,void*,int);
    extern void __cdecl func_000A22B0(int,int,int,int,int,unsigned int);
    extern float __cdecl func_0012E910(void*);
    extern void __cdecl func_0012EC80(void*,float);
    extern unsigned char D_001D3FF0;
    extern float D_001D27B0;
    extern unsigned int D_002EE848,D_002EE84C,D_002EE850,D_00307DB4,D_001E3A48;
    register int zero=0;
    unsigned int *r=(unsigned int*)func_0009C7A0(p,&D_001D3FF0,zero);
    func_000A22B0(p+0x64,2,r[0],r[1],r[2],0x3e4ccccd);
    register unsigned int *v=(unsigned int*)(q+0x310);
    *(unsigned int*)(q+0x314)=*(unsigned int*)(q+0xa0);
    v[0]=*(unsigned int*)(q+0x98);
    *(float*)(q+0x318)=func_0012E910(v);
    func_0012EC80(v,D_001D27B0/(*(float*)(q+0x318)));
    *(unsigned char*)(q+0x31c)=(unsigned char)zero;
    *(unsigned int*)(q+0x1e0)=zero;
    *(unsigned int*)(q+0x1e4)=0x3e4ccccd;
    *(unsigned int*)(q+0x134)=*(unsigned int*)(p+0xf4);
    *(unsigned int*)(q+0x138)=*(unsigned int*)(p+0xf8);
    *(unsigned int*)(q+0x13c)=*(unsigned int*)(p+0xfc);
    *(unsigned int*)(q+0x140)=D_002EE848;
    *(unsigned int*)(q+0x144)=D_002EE84C;
    *(unsigned int*)(q+0x148)=D_002EE850;
    *(unsigned char*)(q+0x1ae)=(unsigned char)zero;
    *(unsigned int*)(q+0x320)=zero;
    D_001E3A48=D_00307DB4;
}
