/* _func_00073F90: the closest attempt so far, 71.8% match, by codex-gpt-6-luna-medium-8; it belongs in src/auto/text_000737F0.cpp */

void _func_00073F90(int param_1)
{
  extern char D_0031151A, D_0031151B, D_003104B8[256];
  extern char D_00311516, D_00311515, D_00311514, D_002FA5B4;
  extern short D_00311518;
  extern int D_002FA548, D_002FA59C, D_002FA5C0, D_00313A70;
  void _func_00103430(int); void _func_0009F010(void); int _func_00071140(void);
  if (param_1 == -1) {
    char save[32]; int i=0;
    char a=D_0031151A, b=D_0031151B;
    char d=D_00311516, e=D_00311515;
    short f=D_00311518;
    do { save[i]=D_003104B8[i]; } while(save[i++]!=0);
    D_002FA5C0=0;
    _func_00103430(D_002FA548);
    _func_00103430(D_002FA59C);
    _func_0009F010();
    i=0; do { D_003104B8[i]=save[i]; } while(save[i++]!=0);
    D_00311518=f; D_00311515=e; D_0031151A=a; D_0031151B=b; D_00311516=d;
    D_00311514=3; D_002FA5B4=1;
    return;
  }
  if(param_1==-3 && _func_00071140()==0xb) D_00313A70=3;
}
