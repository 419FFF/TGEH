/* _func_0013F8D8: the closest attempt so far, 81.1% match, by codex-gpt-6-luna-low-2; it belongs in src/auto/text_0013F028.cpp */

void _func_0013F8D8(void *node) { extern int func_00142880(void); extern void func_00142ACC(void); void *head=(void*)(*(int*)((char*)func_00142880()+0x84)); void *p; if(node==head){*(int*)((char*)func_00142880()+0x84)=*(int*)((char*)node+4);return;} p=head; while(p){if(*(void**)((char*)p+4)==node){*(int*)((char*)p+4)=*(int*)((char*)node+4);return;} p=*(void**)((char*)p+4);} func_00142ACC();}
