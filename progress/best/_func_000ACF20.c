/* _func_000ACF20: the closest attempt so far, 88.0% match, by codex-gpt-6-luna-medium-6; it belongs in src/auto/text_000AC230.cpp */

void func_000ACF20(void) {
 int func_001006C0(...); int func_000AC9C0(void); int func_00110330(...);
 extern int D_003138FC,D_00313880,D_00313818,D_00313800,D_003138B4,D_003138E8,D_00324AFC;
 extern unsigned char *D_00313900;
 func_001006C0(D_003138FC); func_000AC9C0();
 if (--D_00313880 == 0) { D_00313818 = (D_00313818 == 0); D_00313880=0x78;
   if (D_00313818) { func_00110330(D_00313800,1); func_00110330(D_003138B4,0); }
   else { func_00110330(D_00313800,D_00313818); func_00110330(D_003138B4,1); }
 }
 if (D_00324AFC == D_003138E8) { D_00313900[0x20] |= 1; return; }
 D_00313900[0x20] &= 0xfe;
}
