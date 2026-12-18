/* _func_00132D50: the closest attempt so far, 87.2% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_00131EB0.cpp */

void func_00132D50(int a,int b) {
 extern int D_00331C84,D_00331C88,D_00331B84,D_00331B80;
 extern long double D_00331D60,D_0032923C;
 extern unsigned char D_00331BB2,D_003268B0;
 extern int D_00331B90;
 char func_00115E70(int,void*,int);
 D_00331C84=0; D_00331C88=0;
 if(a) {
  if(a!=D_00331B84 || D_00331D60!=D_0032923C || D_00331B80==0) {
   D_00331BB2=D_003268B0; D_00331C84=D_00331B80;
   if(!func_00115E70(a,&D_00331B90,0)) D_00331C84=0;
   else {D_00331B84=a; D_00331D60=D_0032923C;}
  }
 }
 if(b) {
  D_00331BB2=D_003268B0; D_00331C88=0;
  if(!func_00115E70(b,&D_00331B90,0)) D_00331C88=0;
 }
}
