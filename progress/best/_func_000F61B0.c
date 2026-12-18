/* _func_000F61B0: the closest attempt so far, 68.2% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_000F5DE0.cpp */

void func_000F61B0(int param_1) { unsigned char *flag=(unsigned char*)(param_1+0xd0); *flag = (unsigned char)(*flag | 1); int *node=*(int**)(param_1+0x28); while(node) { func_000F61B0(node[0]); node=(int*)node[3]; } }
