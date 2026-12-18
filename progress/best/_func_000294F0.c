/* _func_000294F0: the closest attempt so far, 14.8% match, by codex-gpt-6-luna-high-3; it belongs in src/auto/text_00028DB0.cpp */

void func_000294F0(int param_1) {
int func_0007E470(...); int func_000A1D10(...); int func_0009C7A0(...); int func_00115100(...); int func_00091110(...); int func_00047960(...); int func_000912B0(...); int func_000A1F50(...);
extern volatile int D_002EAF80; extern char D_001D387C,D_001D3870;
int *p=(int *)(param_1+0x110);
if (*(int *)(param_1+0x60)==0) func_0007E470(param_1);
switch(*p) {case 4: { int ret=func_00047960(param_1,(char*)p+0x60,0,0,0x30,0); if(ret&2){func_000A1D10(p[7],1,0x1d,0x27,0x41c00000,0x3dcccccd); *p=4; func_000912B0(param_1); if(func_000A1F50(p[7])) break;} break;} case 0: func_000A1D10(p[7],1,9,0x1c,0x41400000,0); if(p[0x20]==-1) {int x=func_0009C7A0(param_1,&D_001D387C,1);p[0x20]=func_00115100(*(int*)x,*(int *)(param_1+0x98));} if(p[0x21]==-1)p[0x21]=func_00115100(&D_001D3870,*(int *)(param_1+0x98)); *p=1; int val=0; if (!*((unsigned char*)p+0x88)) val=0x42a00000; func_00091110(param_1,p[0x21],val);break;} if(D_002EAF80){} }
