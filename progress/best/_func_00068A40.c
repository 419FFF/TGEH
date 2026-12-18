/* _func_00068A40: the closest attempt so far, 78.0% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_00067B40.cpp */

void func_00068A40(int param_1) { extern int D_002F82F0; extern int D_002F7F08[256]; extern int D_002F7F04[256]; void func_00116FB0(int); int i; if(D_002F82F0!=0) { i=0; if(0<D_002F82F0) { while(*(int*)D_002F7F08[i]!=param_1) { ++i; if(D_002F82F0<=i)return; } if(*(int*)(D_002F7F08[i]+4)!=0) func_00116FB0(*(int*)(D_002F7F08[i]+4)); func_00116FB0(D_002F7F08[i]); D_002F7F08[i]=D_002F7F04[D_002F82F0]; D_002F7F04[D_002F82F0]=0; --D_002F82F0; } } }
