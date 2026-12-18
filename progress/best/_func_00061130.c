/* _func_00061130: the closest attempt so far, 97.8% match, by claude-opus-medium-1; it belongs in src/auto/text_00060AD0.cpp */

void func_00061130(void) {
 extern float D_002EF000,D_002EF004,D_00307DB4,D_002EF010,D_002EF014,D_002EF018,D_002EF01C,D_002EF020,D_002EF024;
 extern unsigned int D_002EEF80;
 extern int D_002EEFFC,D_002EF008,D_002EF00C,D_002EF028,D_00313B60,D_002EEFF0,D_002EEFD8,D_002EEFDC,D_002EEFE0,D_002EEFE4;
 extern Entry61 D_002EEFF8[];
 int func_00060ED0(...),func_001100A0(...),func_0012F7A0(...),func_0012E590(...),func_00110060(...),func_00130620(...),func_001105E0(...),func_00110000(...);
 int func_0012ECA0(void*,float); int func_0011F270(int,float,void*,int);
 float func_00131230(float); char func_000B56A0(void);
 int p; float t; Vec60 a,b,c; __declspec(align(16)) float m[16];
 if(D_002EF004+D_002EF000<D_00307DB4 && D_002EEF80>1){
  unsigned int i;
  D_002EEF80--;
  for(i=0;i<D_002EEF80;i++) D_002EEFF8[i]=D_002EEFF8[i+1];
  func_00060ED0();
 }
 func_001100A0(D_00313B60,&p);
 D_002EEFD8=*(int*)(p+0x30); D_002EEFDC=*(int*)(p+0x34); D_002EEFE0=*(int*)(p+0x38); D_002EEFE4=*(int*)(p+0x3c);
 func_001100A0(*(int*)(D_002EF008+0x2c),&p);
 a.x=*(float*)(D_002EF008+0x40); a.y=*(float*)(D_002EF008+0x44); a.z=*(float*)(D_002EF008+0x48);
 a.y+=*(float*)(D_002EF008+0x34)*0.5f; a.w=1.0f;
 func_0012F7A0(&a,p);
 if(D_002EF014>0.0f){
  func_001100A0(*(int*)(D_002EF00C+0x2c),&p);
  b.x=*(float*)(D_002EF00C+0x40); b.y=*(float*)(D_002EF00C+0x44); b.z=*(float*)(D_002EF00C+0x48);
  b.y+=*(float*)(D_002EF00C+0x34)*0.5f; b.w=1.0f;
  func_0012F7A0(&b,p);
  float f=(D_00307DB4-D_002EF010)/D_002EF014;
  if(f>1.0f) f=1.0f;
  float s=func_00131230(f*1.5707964f-1.5707964f);
  t=1.0f-s*s;
  func_0012ECA0(&a,1.0f-t);
  func_0012ECA0(&b,t);
  func_0012E590(&a,&b);
 }
 if(func_000B56A0()) D_002EF000=D_00307DB4-D_002EF004-0.04f;
 if(0.0f==D_002EF004) t=0.0f;
 else t=(float)(unsigned int)(*(int*)(D_002EEFF8[0].a+4)-1)*((D_00307DB4-D_002EF000)/D_002EF004);
 func_0011F270(D_002EEFF8[0].a+4,t,&c,0);
 c.w=1.0f;
 func_00110060(*(int*)(D_002EEFFC+0x2c),m);
 func_0012F7A0(&c,m);
 func_00130620(m,&c,&a,0);
 m[12]=c.x; m[13]=c.y; m[14]=c.z;
 m[3]=0; m[7]=0; m[11]=0; m[15]=1.0f;
 func_001105E0(D_00313B60,m,1);
 float g;
 if(0.0f==D_002EF024) g=D_002EF018;
 else {
  float f=(D_00307DB4-D_002EF020)/D_002EF024;
  if(f<0.0f) f=0.0f; else if(f>1.0f) f=1.0f;
  g=(1.0f-f)*D_002EF018+D_002EF01C*f;
 }
 m[0]=g;
 func_001105E0(D_002EEFF0,m,0);
 if(D_002EF028){ func_00110000(D_00313B60); func_00110000(D_002EEFF0); D_002EF028=0; }
}
