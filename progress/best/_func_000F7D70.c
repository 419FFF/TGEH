/* _func_000F7D70: the closest attempt so far, 70.5% match, by codex-gpt-6-luna-medium-9; it belongs in src/auto/text_000F7790.cpp */

void func_000F7D70(int param_1, int param_2, unsigned int param_3) {
  unsigned int n=*(unsigned int*)(param_1+0xe4);
  for(unsigned int i=0;i<n;i++) {
    int *p=(int*)(param_1+0xe8+i*8);
    if(p[0]==param_2) { if((unsigned int)p[1]>=param_3) return; p[1]=param_3; return; }
  }
  *(int*)(param_1+0xe8+n*8)=param_2;
  *(unsigned int*)(param_1+0xec+n*8)=param_3;
  *(unsigned int*)(param_1+0xe4)=n+1;
}
