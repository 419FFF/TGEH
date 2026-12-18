/* _func_00133C60: the closest attempt so far, 86.0% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_00132E10.cpp */

unsigned char _func_00133C60(float *out,int i) {
 extern unsigned char _D_00331D84[],_D_00331D88[],_D_00331D8C[]; extern float _D_001D290C;
 int n=i*12,x,y; int *p=(int*)out;
 if (_D_00331D84[n] == 0) return 0;
 x=*(int*)(_D_00331D88+n); if(x<0) out[0]=(float)x+_D_001D290C; else out[0]=(float)x;
 p[1]=0;p[2]=0;p[3]=0;p[4]=0;
 y=*(int*)(_D_00331D8C+n); if(y<0) out[5]=(float)y+_D_001D290C; else out[5]=(float)y;
 p[6]=0;p[7]=0;p[8]=0;p[9]=0;
 p[10]=0x3f800000;p[11]=0;p[12]=0;p[13]=0;p[14]=0x3f800000;p[15]=0; return 1;
}
