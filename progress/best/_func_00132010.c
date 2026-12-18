/* _func_00132010: the closest attempt so far, 88.9% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_00131EB0.cpp */

int func_00132010(int p,int *out)
{
 int func_001318D0(...); int func_00131850(...); int func_00148710(...); int func_00116A90(...); int func_00148740(...); int func_00148800(...); int func_00148B10(...);
 char local[256];
 func_001318D0(p,local); int obj=func_00131850(local); if(!obj)return 0;
 int v=func_00148710(*(int *)(obj+0x8c),local); if(!v)return 0;
 int alloc=func_00116A90(v,1,1); if(!alloc)return 0;
 int data=func_00148740(*(int *)(obj+0x8c),local);
 func_00148800(data,alloc,v); func_00148B10(data);
 if(out)*out=v;
 return alloc;
}
