/* _func_00082F00: the closest attempt so far, 94.6% match, by claude-sonnet-5-6-medium-4; it belongs in src/auto/text_00082CC0.cpp */

void func_00082F00(int param_1) {
extern int D_002FBB14, D_002FBB18, D_002FBB1C, D_003080F4;
int func_00110060(...),func_00110420(...),func_001105E0(...),func_00110000(...),func_000F8F40(...),func_00110480(...),func_0011E3A0(...),func_0011DED0(...),func_00090180(...);
float func_00131760(void);
extern float D_001D29E0,D_001D29D8,D_001D2C00,D_001D27EC,D_001D28C0,D_001D27B0;
__declspec(align(16)) float m[16];
float v[3];
int w[4];
int one=1;
if(D_002FBB14==0){
func_00110060(*(int*)(param_1+0x2c),m);
m[12]+=m[8]*130.0f;
m[13]+=m[9]*130.0f;
m[14]+=m[10]*130.0f;
{int *q=*(int**)(D_002FBB18+0x2c);
if(q)func_00110420(D_002FBB18,*q);}
func_001105E0(D_002FBB18,m,0);
func_00110000(D_002FBB18);
{int r=func_000F8F40(*(int*)(param_1+0x2c));
func_00110480(*(int*)(r+0xe0),D_002FBB18,8);}
func_0011E3A0(D_002FBB1C,&one);
func_0011DED0(D_002FBB1C);
v[0]=m[12];
v[1]=m[13]+10.0f;
w[0]=0;w[1]=0x3f800000;w[2]=0;w[3]=0x3f800000;
v[2]=m[14];
func_00090180(w,v,0x42a00000,0x3f19999a,0xffaae7ee,1);
int x=D_002FBB1C;
D_002FBB14=1;
switch(D_003080F4) { case 1: {
 double a=func_00131760()*D_001D29E0;
 float *dest=*(float**)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14);
 *dest=(float)(a+D_001D2C00);
 (*(float**)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14))[1]=1.0f;
 (*(float**)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14))[2]=func_00131760()*D_001D29E0+D_001D28C0;
 (*(float**)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14))[3]=(func_00131760()+D_001D27B0)*D_001D29E0;
 } break; case 2: case 10:
 (*(float**)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14))[0]=1.0f;
 (*(float**)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14))[1]=func_00131760()*D_001D29E0+D_001D29D8;
 (*(float**)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14))[2]=func_00131760()*D_001D29E0+D_001D27EC;
 (*(float**)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14))[3]=func_00131760()*D_001D2C00+D_001D29E0;
 break; default:
 (*(float**)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14))[0]=func_00131760()*D_001D2C00+D_001D27EC;
 (*(float**)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14))[1]=func_00131760()*D_001D2C00+D_001D27EC;
 (*(float**)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14))[2]=func_00131760()*D_001D2C00+D_001D27EC;
 (*(float**)(*(int*)(*(int*)(x+0x50)+0x2c)+0x14))[3]=func_00131760()*D_001D2C00+D_001D29E0;
 break; }
}
}
