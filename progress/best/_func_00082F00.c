/* _func_00082F00: the closest attempt so far, 89.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00082CC0.cpp */

void func_00082F00(int param_1) {
extern int D_002FBB14, D_002FBB18, D_002FBB1C, D_003080F4;
extern float D_001D2E1C, D_001D31C8;
int func_00110060(...),func_00110420(...),func_001105E0(...),func_00110000(...),func_000F8F40(...),func_00110480(...),func_0011E3A0(...),func_0011DED0(...),func_00090180(...);
float func_00131760(void);
extern float D_001D29E0,D_001D29D8,D_001D2C00,D_001D27EC,D_001D28C0,D_001D27B0;
__declspec(align(16)) float m[16];
float v[3];
int w[4];
int one=1;
int *pp;
int iVar2;
long double d;
if(D_002FBB14==0){
func_00110060(*(int*)(param_1+0x2c),m);
m[12]=(double)m[10]*D_001D2E1C+m[12];
m[13]=(double)m[9]*D_001D2E1C+m[13];
m[14]=(double)m[10]*D_001D2E1C+m[14];
{int *q=*(int**)(D_002FBB18+0x2c);
if(q)func_00110420(D_002FBB18,*q);}
func_001105E0(D_002FBB18,m,0);
func_00110000(D_002FBB18);
{int r=func_000F8F40(*(int*)(param_1+0x2c));
func_00110480(*(int*)(r+0xe0),D_002FBB18,8);}
func_0011E3A0(D_002FBB1C,&one);
func_0011DED0(D_002FBB1C);
*(int*)&v[0]=*(int*)&m[12];
v[1]=(double)m[13]+D_001D31C8;
w[0]=0;w[1]=0x3f800000;w[2]=0;w[3]=0x3f800000;
*(int*)&v[2]=*(int*)&m[14];
func_00090180(w,v,0x42a00000,0x3f19999a,0xffaae7ee,1);
iVar2=D_002FBB1C;
D_002FBB14=1;
switch(D_003080F4){
case 1:
pp=(int*)(iVar2+0x50);
*(float *)*(int*)(*(int*)(*pp+0x2c)+0x14)=func_00131760()*(double)D_001D29E0+D_001D2C00;
*(int *)(*(int*)(*(int*)(*pp+0x2c)+0x14)+4)=0x3f800000;
*(float *)(*(int*)(*(int*)(*pp+0x2c)+0x14)+8)=func_00131760()*(double)D_001D29E0+D_001D28C0;
*(float *)(*(int*)(*(int*)(*pp+0x2c)+0x14)+12)=(func_00131760()+(double)D_001D27B0)*D_001D29E0;
return;
case 2: case 10:
  pp=(int*)(iVar2+0x50);
  *(int *)*(int*)(*(int*)(*pp+0x2c)+0x14)=0x3f800000;
  *(float *)(*(int*)(*(int*)(*pp+0x2c)+0x14)+4)=func_00131760()*(double)D_001D29E0+D_001D29D8;
  d=func_00131760()*(double)D_001D29E0;
  break;
default:
  pp=(int*)(iVar2+0x50);
  *(float *)*(int*)(*(int*)(*pp+0x2c)+0x14)=func_00131760()*(double)D_001D2C00+D_001D27EC;
  *(float *)(*(int*)(*(int*)(*pp+0x2c)+0x14)+4)=func_00131760()*(double)D_001D2C00+D_001D27EC;
  d=func_00131760()*(double)D_001D2C00;
}
 *(float *)(*(int*)(*(int*)(*pp+0x2c)+0x14)+8)=d+D_001D27EC;
 *(float *)(*(int*)(*(int*)(*pp+0x2c)+0x14)+12)=func_00131760()*(double)D_001D2C00+D_001D29E0;
}
}
