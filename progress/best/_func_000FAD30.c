/* _func_000FAD30: the closest attempt so far, 82.7% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_000FA6A0.cpp */

extern char D_001D29C7; unsigned char _func_000FAD30(undefined4 param_1, int param_2) { unsigned char func_00063C20(...); void func_00101240(...); int func_000AFD10(...); if (!func_00063C20(param_1)) { char *str=*(char**)*(int**)(param_2+4); char *end=str; volatile int len; do { end++; } while(end[-1]); len=(int)end-(int)(str+1); if(!len) func_00101240(&D_001D29C7); else { int r=func_000AFD10(str,len); if(r) func_00101240(r); } } return 1; }
