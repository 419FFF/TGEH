/* _func_0013FBB7: the closest attempt so far, 50.4% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_0013F028.cpp */

void func_0013FBB7(void) { extern unsigned int D_0037C404,D_0037C400; extern int func_0014394F(...),func_00143780(...); unsigned int n=func_0014394F(D_0037C404); if(n < D_0037C400+4-D_0037C404) { unsigned int sz=n<0x800?n:0x800; int p=func_00143780(D_0037C404,sz+n); if(!p) { p=func_00143780(D_0037C404,n+0x10); if(!p)return; } D_0037C400=p+((D_0037C400-D_0037C404)>>2)*4; D_0037C404=p; } *(int*)D_0037C400=0; D_0037C400+=4; }
