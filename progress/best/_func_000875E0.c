/* _func_000875E0: the closest attempt so far, 58.5% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_00087300.cpp */

void func_000875E0(void) {
 extern int D_001E3F98,D_002FDE60,D_002FDEC8,D_002FDE64,D_001D6744,D_001D2868,D_001D411C;
 extern int func_0008C380(...),func_00131230(...),func_00131250(...),func_00087570(...);
 extern float D_002FDDE0,D_002FDDDC;
 float v; int i; int cfg[14];
 cfg[0]=D_001E3F98;cfg[1]=0x41200000;cfg[2]=0xffa061ff;cfg[3]=0xff7fb6f5;cfg[4]=0;cfg[5]=0x40000000;cfg[6]=12;
 *((char*)&cfg[7])=0;*((char*)&cfg[7]+1)=0;*((char*)&cfg[7]+2)=0;*((char*)&cfg[7]+3)=0;*((char*)&cfg[7]+4)=0;*((char*)&cfg[7]+5)=0;cfg[9]=1;
 D_002FDE60=func_0008C380(cfg);D_002FDEC8=0;D_002FDE64=0;
 for(i=0;i<16;i++){v=(float)i*(float)D_001D6744*(float)D_001D2868;
 *(float*)((char*)&D_002FDDE0+i*8)=(float)func_00131230(v)*(float)D_001D411C;
 *(float*)((char*)&D_002FDDDC+(i+1)*8)=(float)func_00131250(v)*(float)D_001D411C;}
 func_00087570();
}
