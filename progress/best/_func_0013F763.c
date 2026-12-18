/* _func_0013F763: the closest attempt so far, 56.4% match, by codex-gpt-6-luna-low-2; it belongs in src/auto/text_0013F028.cpp */

int _func_0013F763(int *a, int *b, int c) {
 if (*(int*)((char*)b+8) != _D_002E8F08) { *(int*)((char*)a+4) |= 8; return 1; }
 if (*(int*)((char*)a+4)&0x66) { *(int*)((char*)b+0x24)=1; return 1; }
 func_001427DE(a,*(int*)((char*)b+0x10),c,0,*(int*)((char*)b+0xc),*(int*)((char*)b+0x14),*(int*)((char*)b+0x18),1);
 if (!*(int*)((char*)b+0x24)) { extern void __stdcall func_0013F5D9(void*,void*); func_0013F5D9(b,a); extern int func_0013F69C(...); int x; func_0013F69C(0x123,&x,0,0,0,0,0); }
 return 1;
}
