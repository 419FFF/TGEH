/* _func_000875E0: the closest attempt so far, 97.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00087300.cpp */

void func_000875E0(void) {
 extern int D_001E3F98,D_002FDE60,D_002FDEC8,D_002FDE64;
 extern int func_0008C380(...),func_00087570(...);
 extern float func_00131230(float), func_00131250(float);
 extern float D_002FDDE0[],D_002FDDDC[];
 int cfg[10]; int i; float v;
 cfg[0]=D_001E3F98;cfg[1]=0x41200000;cfg[2]=0xffa061ff;cfg[3]=0xff7fb6f5;*(float*)&cfg[4]=0;cfg[5]=0x40000000;cfg[6]=12;
 *((char*)&cfg[7])=0;*((char*)&cfg[7]+1)=0;*((char*)&cfg[7]+2)=0;*((char*)&cfg[7]+3)=0;*((char*)&cfg[7]+4)=0;*((char*)&cfg[7]+5)=0;cfg[9]=1;
 D_002FDE60=func_0008C380(cfg);D_002FDEC8=0;D_002FDE64=0;
 for(i=0;i<16;i++){
  float t=i*0.0625f;
  v=t*6.2831855f;
  D_002FDDE0[i*2]=func_00131230(v)*15.0f;
  D_002FDDDC[(i+1)*2]=func_00131250(v)*15.0f;
 }
 func_00087570();
 return;
}
