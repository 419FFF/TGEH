/* _func_00131FD0: the closest attempt so far, 84.3% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_00131EB0.cpp */

int func_00131FD0(int p)
{
 extern int D_00331B70; int func_00148AF0(...); int __stdcall func_0010BF0E(int,int);
 int v; if(D_00331B70) return 0;
 v=*(int *)(p+8); if(v)return func_00148AF0(v);
 if(*(int *)(p+0x24)==-1) *(int *)(p+0x24)=func_0010BF0E(*(int *)(p+4),0);
 return *(int *)(p+0x14)>=*(int *)(p+0x24);
}
