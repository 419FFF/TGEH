/* _func_000D52C0: the closest attempt so far, 69.7% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_000D4920.cpp */

void func_000D52C0(int *param_1,unsigned int param_2,int param_3)
{
 int func_00110300(...); int func_00110060(...); int func_0012F730(...); int func_00011CB0(...); int func_0013E469(...);
 extern char D_001DAE24; int storage[80];
 int obj=func_00110300(*(int *)(*param_1+0x2c),param_2,0x18);
 if(obj) { int scratch[4]; *(int *)(param_3+4)=obj; func_00110060(obj,storage); func_00110060(obj,param_3+0x10); func_0012F730(scratch,obj,param_3+0x10); *(int *)(param_3+0x40)=scratch[0]; *(int *)(param_3+0x44)=scratch[1]; *(int *)(param_3+0x48)=scratch[2]; func_00011CB0(param_3+0x50,param_3+0x10); }
 else { char error[268]; func_0013E469(error,&D_001DAE24,param_2); }
}
