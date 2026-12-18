/* _func_00063700: the closest attempt so far, 73.9% match, by codex-gpt-6-luna-medium-3; it belongs in src/auto/text_000630D0.cpp */

void _func_00063700(void) {
 extern int D_002F7308, D_002EF6F4;
 int func_00116FB0(...), func_00068A40(...);
 int outer=0;
 int *record=&D_002EF6F4;
 if (D_002F7308 > 0) {
  do {
   int inner=0;
   if (record[0] > 0) {
    int *entry=record-0x3c;
    do { func_00116FB0(*entry); ++inner; ++entry; } while(inner < record[0]);
   }
   int *object=(int *)record[-0x7b];
   if(object) { func_00068A40(object[0]); func_00116FB0(object); }
   record[-0x7b]=0;
   record[-0x3e]=0;
   ++outer;
   record += 0x7e;
  } while(outer < D_002F7308);
 }
}
