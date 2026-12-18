/* _func_00073EC0: the closest attempt so far, 67.4% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_000737F0.cpp */

void func_00073EC0(void) {
 extern char D_0031151A,D_0031151B,D_003104B8[256],D_00311516,D_00311515;
 extern short D_00311518,D_00313A78,D_00313A7A;
 extern char D_00311514;
 extern int D_002FA548,D_002FA59C;
 void func_00103430(int); void func_0009F010(void);
 char save[32]; int i=0;
 char a=D_0031151A,b=D_0031151B;
 do { save[i]=D_003104B8[i]; } while(save[i++] != 0);
 func_00103430(D_002FA548); func_00103430(D_002FA59C); func_0009F010();
 i=0; do { D_003104B8[i]=save[i]; } while(save[i++] != 0);
 D_0031151A=a; D_0031151B=b;
 D_00311518=D_00311518; D_00311514=3;
 D_00313A78=a; D_00313A7A=b;
}
