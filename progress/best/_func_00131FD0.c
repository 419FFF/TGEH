/* _func_00131FD0: the closest attempt so far, 91.4% match, by claude-opus-5-5-low-3; it belongs in src/auto/text_00131EB0.cpp */

bool func_00131FD0(int p)
{
 extern int D_00331B70; bool func_00148AF0(...); int __stdcall func_0010BF0E(int,int);
 int v; if(!D_00331B70){
 v=*(int *)(p+8); if(v)return func_00148AF0(v);
 if(*(int *)(p+0x24)==-1) *(int *)(p+0x24)=func_0010BF0E(*(int *)(p+4),0);
 return (bool)(*(int *)(p+0x14)>=*(int *)(p+0x24));}
 return false;
}
