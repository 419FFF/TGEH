/* _func_00093E00: the closest attempt so far, 85.1% match, by codex-gpt-6.2-astra-medium-1; it belongs in src/auto/text_000934F0.cpp */

void func_00093E00(int param_1)
{
  extern undefined4 D_00306E78;
  extern undefined4 D_00306E68;
  extern undefined4 D_00306E74;
  int func_001383B0(...);
  int func_0012F120(...);
  int func_001364D0(...);
  int func_00133F30(...);
  int func_001100A0(...);
  extern undefined4 D_00313B60;
  int func_001378E0(...);
  int func_00136F80(...);
  extern float D_001D66D8;
  float func_00131230(float);
  extern float D_001D7180;
  extern float D_001D2BF4;
  float func_00131250(float);
  extern float D_001D2A2C;
  int func_001313C0(float);
  int func_00137A20(...);
  extern undefined4 D_00332738;
  extern undefined4 D_0033273C;
  extern undefined4 D_00332740;
  int func_00137A90(float,float);
  int func_00137AB0(...);
  __m128 aligned = _mm_setzero_ps();
  int matrix[16], state[21], frame;
  int second = D_00306E78;
  D_00306E68 = param_1;
  *(int *)(param_1+0x51c) = D_00306E74;
  *(int *)(param_1+0x520) = second;
  func_001383B0();
  func_0012F120(matrix);
  func_001364D0(matrix);
  memset(state, 0, sizeof(state));
  state[0]=1; state[1]=1;
  state[2]=*(int *)(D_00306E68+0x50c);
  state[6]=0;
  state[10]=1;
  state[11]=0; state[12]=0; state[18]=0;
  state[17]=1;
  state[19]=2;
  func_00133F30(state);
  func_001100A0(D_00313B60,&frame);
  func_001378E0(3,5);
  float phase=*(float *)(D_00306E68+0x51c);
  ushort *xs=*(ushort **)(D_00306E68+0x514);
  float *uv=*(float **)(D_00306E68+0x104);
  ushort *ys=*(ushort **)(D_00306E68+0x518);
  int *points=*(int **)(*(int *)(D_00306E68+0xf8)+0x14);
  for (unsigned group=0;group<*(unsigned *)(*(int *)(D_00306E68+0xf8)+8);++group){
    int index=func_00136F80(frame+0x30,group)+group*12;
    int *mesh=**(int ***)(D_00306E68+0xf8);
    ushort *indices=(ushort *)mesh[index+8];
    for(unsigned count=(unsigned)mesh[index+9]/3;count;--count){
      ushort a=*indices++, b=*indices++, c=*indices++;
      double xa=xs[a]+(double)phase;
      if(xa>D_001D66D8) xa-=D_001D66D8;
      volatile float ya=ys[a]+phase;
      if(ya>D_001D66D8) ya-=D_001D66D8;
      float ua=func_00131230(xa*(double)D_001D7180)*(double)D_001D2BF4;
      float va=func_00131250(ya*(double)D_001D7180)*(double)D_001D2BF4;
      ua=(ua+uv[a*2])*D_001D2A2C;
      va=(va+uv[a*2+1])*D_001D2A2C;
      double originU=(float)func_001313C0(ua), originV=(float)func_001313C0(va);
      double xb=xs[b]+(double)phase;
      if(xb>D_001D66D8) xb-=D_001D66D8;
      volatile float yb=ys[b]+phase;
      if(yb>D_001D66D8) yb-=D_001D66D8;
      float ub=func_00131230(xb*(double)D_001D7180)*(double)D_001D2BF4;
      float vb=func_00131250(yb*(double)D_001D7180)*(double)D_001D2BF4;
      ub=(ub+uv[b*2])*D_001D2A2C;
      vb=(vb+uv[b*2+1])*D_001D2A2C;

      double xc=xs[c]+(double)phase;
      if(xc>D_001D66D8) xc-=D_001D66D8;
      volatile float yc=ys[c]+phase;
      if(yc>D_001D66D8) yc-=D_001D66D8;
      float uc=func_00131230(xc*(double)D_001D7180)*(double)D_001D2BF4;
      float vc=func_00131250(yc*(double)D_001D7180)*(double)D_001D2BF4;
      uc=(uc+uv[c*2])*D_001D2A2C;
      vc=(vc+uv[c*2+1])*D_001D2A2C;

      uc=(double)uc-originU; vc=(double)vc-originV;
      {
        int *p=points+a*3;
        func_00137A20();
        D_00332738=p[0]; D_0033273C=p[1]; D_00332740=p[2];
        func_00137A90(ua-(double)originU,va-(double)originV);
      }
      {
        int *p=points+b*3;
        func_00137A20();
        D_00332738=p[0]; D_0033273C=p[1]; D_00332740=p[2];
        func_00137A90(ub-(double)originU,vb-(double)originV);
      }
      {
        int *p=points+c*3;
        func_00137A20();
        D_00332738=p[0]; D_0033273C=p[1]; D_00332740=p[2];
        func_00137A90(uc,vc);
      }
    }
  }
  func_00137AB0();
}
