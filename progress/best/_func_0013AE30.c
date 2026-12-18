/* _func_0013AE30: the closest attempt so far, 87.1% match, by codex-gpt-6-luna-medium-6; it belongs in src/auto/text_0013AD40.cpp */

void _func_0013AE30(void) {
extern int _D_00332B00,_D_00334C98,_D_00332B84;void _func_001AFA38(void);void _func_0013AF50(int);void _func_0013AF70(int);void _func_0013A960(void*);void _func_0013AB30(int);void __stdcall _func_001AF9D9(int,int);int __stdcall _func_001B0FA1(int);
_func_001AFA38();int *list=(int*)_D_00332B00;if(list){int *node=list;do{int *next=(int*)node[0];int *it=(int*)node[2];if(it[0x1d/4]==0||it[0x14/4]==1){_func_0013A960(it);}else{_func_0013AF50(_D_00334C98);_func_001AF9D9(it[0x88/4],0);_func_0013AF70(_D_00334C98);if((*(unsigned char*)((char*)list+0x10)&1)==0)_func_0013AB30(it[0x24/4]);else _func_0013A960(it);}node=next;}while(node);} _func_001B0FA1(_D_00332B84);
}
