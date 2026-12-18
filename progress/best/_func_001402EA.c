/* _func_001402EA: the closest attempt so far, 45.8% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_00140018.cpp */

void _func_001402EA(int input,int *out,unsigned int arg) {
 extern void _func_00144D4A(void *,unsigned int);
 extern void _func_00144D77(void *);
 int local[2];
 if(input) {
   _func_00144D4A(local,arg);
   out[0]=local[0]; out[1]=local[1];
 } else {
   _func_00144D77(&input);
   *out=input;
 }
}
