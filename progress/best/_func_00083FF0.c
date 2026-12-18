/* _func_00083FF0: the closest attempt so far, 60.3% match, by codex-gpt-6-luna-medium-8; it belongs in src/auto/text_00083B30.cpp */

void func_00083FF0(int p) {
 extern volatile int D_002FBBDC[], D_002FBBE0[], D_002FBBE4[], D_002FBBE8[];
 int func_00110760(int);
 int i=*(int*)(p+0xe0), n;
 if (i != -1) {
   --D_002FBBDC[i*5];
   n=D_002FBBDC[i*5];
   if (!n) {
     if (i != 4 && i != 0x18) {
       func_00110760(D_002FBBE0[i*5]);
       func_00110760(D_002FBBE4[i*5]);
     }
     func_00110760(D_002FBBE8[i*5]);
   }
 }
}
