/* _func_000DA2A0: the closest attempt so far, 90.0% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_000D9430.cpp */

unsigned char func_000DA2A0(char *p) { extern float D_001D27F4,D_001D3ADC; extern float func_00131210(float); extern void func_0012FE20(...); extern int func_000D5170(...); float f=(*(float *)(p+0x130)-*(float *)(p+0x12c))*D_001D27F4; if(func_00131210(f)>D_001D3ADC) { f=f+*(float *)(p+0x12c); *(float *)(p+0x12c)=f; func_0012FE20(p+0xa0,0,0,f); func_000D5170(p+0xa0,*(int *)(p+0x94)); return 0; } return 1; }
