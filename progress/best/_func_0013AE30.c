/* _func_0013AE30: the closest attempt so far, 95.5% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0013AD40.cpp */

void _func_0013AE30(void) {
extern int _D_00332B00,_D_00334C98,_D_00332B84;void _func_001AFA38(void);void _func_0013AF50(int);void _func_0013AF70(int);void _func_0013A960(void*);void _func_0013AB30(int,void*);void __stdcall _func_001AF9D9(int,int*);int __stdcall _func_001B0FA1(int);
int st;
_func_001AFA38();int *node=(int*)_D_00332B00;if(node){do{int *next=(int*)node[0];char *it=(char*)node[2];if(it[0x1d]==0||*(int*)(it+0x14)==1){_func_0013A960(it);}else{_func_0013AF50(_D_00334C98);_func_001AF9D9(*(int*)(it+0x88),&st);_func_0013AF70(_D_00334C98);if((st&1)==0)_func_0013AB30(*(int*)(it+0x24),it);else _func_0013A960(it);}node=next;}while(node);} _func_001B0FA1(_D_00332B84);
}
