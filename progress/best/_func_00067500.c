/* _func_00067500: the closest attempt so far, 83.9% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00067500.cpp */

void func_00067500(void) {
 extern float D_001D27B0,D_00329234,D_002F77A4,D_002F7780,D_001D27B8;
 void func_00066C20();
 extern char *D_002F77AC;
 extern int D_002F77A8,D_00313A74,D_002F77A0;
 extern char *D_002F779C;
 extern char D_001D572C,D_002F778C;
 extern float D_001D2B64,D_001D5728,D_002F7794;
 void func_001383B0(); int func_0011BDD0(...); void func_00133F30(...); void func_0011E4A0(...); void func_000688D0();
 void func_00120E00(...); void func_00120EA0(...); void func_00120ED0(...); void func_00120F60(...); void func_00120F70(...); void func_00120F80(...);
 float func_00121A30(...); void func_00120E70(...); void func_00120E50(...); void func_00121990(...);
 int state[21]; int pos[2],uv[2]; int color[4];
 if(D_002F77AC) {
 func_001383B0();
  memset(state,0,sizeof(state));
 state[0]=1;state[1]=1;state[2]=func_0011BDD0(D_002F77AC,0);
 state[6]=3;state[10]=2;state[11]=0;state[12]=0;state[18]=6;state[17]=0;state[19]=2;
 func_00133F30(state);
 color[0]=0;color[1]=0;color[2]=0;color[3]=0x3f800000;
 pos[0]=0;pos[1]=0;uv[0]=0x3f800000;uv[1]=0x3f800000;
 func_0011E4A0(0,0,0x44200000,0x43f00000,pos,uv,color,0x3f800000);
 --*(short*)(D_002F77AC+0x2a);func_000688D0();
 if(D_002F77A8==6 || D_002F77A8==5) func_00066C20();
 else {
 func_00120E00(D_00313A74);func_00120EA0(1,1,1,0);func_00120ED0(4,5);
 func_00120F60(0x3f800000);func_00120F70(0x3f800000);func_00120F80(0x40000000,0x40000000);
 volatile float step=func_00121A30(&D_001D572C)+D_001D2B64;
 volatile float base=((double)D_001D27B0-D_00329234)*D_002F77A4+(double)D_00329234*D_002F7780;
 for(int i=0;i<D_002F77A0;i++){
 float y=(double)i*step+base;
 if(!((double)y<=D_001D27B8)){
 if(D_002F779C[i*8+4]){
 func_00120E70(0x3f800000,0x3ecccccd,0x3ecccccd,0x3f800000);func_00120F60(0x3f800000);func_00120F70(0x3f800000);
 }else{
 func_00120E70(0x3f800000,0x3f800000,0x3f800000,0x3f800000);func_00120F60(0x3f4ccccd);func_00120F70(0x3f4ccccd);
 }
 func_00120E50(0x43a00000,y);func_00121990(*(int*)(D_002F779C+i*8));
 }
 if(!((double)y<=D_001D5728))break;
 }
 if((double)D_002F77A0*step+base<D_001D27B8)D_002F778C=1;
 }
 if((double)D_002F7794<D_001D27B0){
 state[0]=0;state[1]=0;state[2]=0;state[6]=0;state[10]=4;state[11]=5;
 func_00133F30(state);*(float*)&color[3]=(double)D_001D27B0-D_002F7794;
 func_0011E4A0(0,0,0x44200000,0x43f00000,pos,uv,color,0x3f800000);
 }
 }
}
