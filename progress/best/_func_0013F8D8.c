/* _func_0013F8D8: the closest attempt so far, 88.0% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0013F028.cpp */

void _func_0013F8D8(int *node) { extern int func_00142880(void); extern void func_00142ACC(void); int *p; int *q; if(node==*(int**)(func_00142880()+0x84)){*(int*)(func_00142880()+0x84)=node[1];return;} p=*(int**)(func_00142880()+0x84); do { q=(int*)p[1]; if(node==q){p[1]=node[1];return;} p=q; } while(p[1]!=0); func_00142ACC(); }
