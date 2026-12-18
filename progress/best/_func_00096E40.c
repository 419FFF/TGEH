/* _func_00096E40: the closest attempt so far, 84.9% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_00096090.cpp */

void func_00096E40(int param_1) {
 extern int D_00307C10;
 int *p = *(int **)(*(int *)(param_1 + 0x2c) + 0x28);
 if (D_00307C10 == 0) {
  while (p) { func_00110760(*p); p=(int *)p[3]; }
 } else {
  while (p) {
   if (((char (__cdecl *)(int))D_00307C10)(*p)) func_00110330(*p,0);
   else func_00110760(*p);
   p=(int *)p[3];
  }
 }
}
