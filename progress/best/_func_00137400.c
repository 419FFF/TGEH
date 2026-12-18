/* _func_00137400: the closest attempt so far, 89.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00137090.cpp */

void func_00137400(void)
{
 extern unsigned char D_00332711; extern int D_00332714; extern int D_003326AC;
 extern float D_001E82E4[], D_001E8308[]; extern float D_001DF64C, D_001DF78C;
 extern char (*D_00332730)(void);
 extern int D_00332380, D_00332384, D_00332388, D_0033238C, D_00332458, D_00332490, D_00332488, D_00332508, D_003324A0, D_00332498, D_00332518;
 extern unsigned int D_00159EE8; extern int D_00159EF0, D_00159F28, D_00159F20, D_00159FA0, D_00159F38, D_00159F30, D_00159FB0;
 int func_0010BA93(void); void func_00136360(void); void *func_001373A0(void);
 void func_001360A0(...); void func_001383B0(void); int func_00157EC0(void); void func_0014AF70(void);
 void __stdcall func_0014BB30(int, int); void func_00088F10(...);
 unsigned int i; __declspec(align(8)) float v[4]; float w[4]; int base; int e = 0;
 if (D_00332711) {
  if (D_00332714 == func_0010BA93()) func_00136360();
 }
 __imp__RtlEnterCriticalSection(&D_003326AC);
 i = func_001371E0();
 v[3] = D_001E82E4[i] * D_001DF64C;
 v[0] = 1.0f;
 v[1] = (D_001E8308[i] + D_001E82E4[i]) * D_001DF64C;
 v[2] = 0;
 w[0] = 0; w[1] = 0; w[2] = 0; w[3] = 0;
 base = (int)func_001373A0();
 while (1) {
  func_001360A0(w, e);
  func_001383B0();
  if (func_00157EC0() == 0) func_0014AF70();
  if (D_00332730 != 0 && !D_00332730()) {
   if (D_00332380 != base + 0x20) { func_0014BB30(e, base + 0x20); D_00332380 = base + 0x20; }
   if (D_00332458 != 3) { D_00159EE8 |= 1; D_00159EF0 = 3; D_00332458 = 3; }
   if (D_00332384 != e) { func_0014BB30(e, 1); D_00332384 = e; }
   if (D_00332388 != e) { func_0014BB30(e, 2); D_00332388 = e; }
   if (D_0033238C != e) { func_0014BB30(e, 3); D_0033238C = e; }
   if (D_00332490 != 2) { D_00159EE8 |= 0x800; D_00159F28 = 2; D_00332490 = 2; }
   if (D_00332488 != 2) { D_00159EE8 |= 0x800; D_00159F20 = 2; D_00332488 = 2; }
   if (D_00332508 != 1) { D_00159EE8 |= 0x800; D_00159FA0 = 1; D_00332508 = 1; }
   if (D_003324A0 != 2) { D_00159EE8 |= 0x800; D_00159F38 = 2; D_003324A0 = 2; }
   if (D_00332498 != 2) { D_00159EE8 |= 0x800; D_00159F30 = 2; D_00332498 = 2; }
   if (D_00332518 != 1) { D_00159EE8 |= 0x800; D_00159FB0 = 1; D_00332518 = 1; }
   e = 0; func_00088F10(0xa0); e = 1; func_00088F10(0x3e); e = 0; func_00088F10(0x3f); func_00088F10(0x40);
   e = 0x207; func_00088F10(0x39); e = 0; func_00088F10(0x3b); func_00088F10(0x3c); func_00088F10(0x93);
   func_00137260(*(float *)&e, 207.0f, 640.0f, D_001E8308[i] + D_001DF78C, (int *)&v[2], (int *)&v[0]);
  }
  func_00136360();
 }
}
