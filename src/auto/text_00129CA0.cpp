/* 1 function from 0x00129CA0 to 0x0012AD91, found by Ghidra. */
#include "common.h"

int _func_00117100(void);
int _func_00116A90(int, int, int);
float _func_00131210(int);
float _func_0012E940(int);
#include <math.h>
#include <string.h>

void func_00117100(void);
void func_00117130(void);
void *func_00116A90(unsigned int, int, int);
void func_00116FB0(void *);
float func_00131210(float);
float func_0012E940(float *);
float func_0012EA60(float *);
short func_00131460(float);
extern float D_001DF668, D_001DF71C, D_001D72C0, D_001D27B0, D_001DF718;
extern double D_001DF710;

struct Key9 { short v[9]; };
struct Key3 { short v[3]; };
struct Vec3 { float v[3]; };
struct Track {
    unsigned char bits;
    unsigned char flags;
    unsigned short numRot;
    unsigned short numScale;
    unsigned short numTrans;
    float *consts;
    void *rot;
    void *scale;
    void *trans;
    unsigned char *rotIdx;
    unsigned char *scaleIdx;
    unsigned char *transIdx;
};
void _func_00129CA0(int a,int b,char c) {
 int i,j,k; int *src=(int*)b; volatile float lo[9],hi[3]; volatile int pad[45]; int n2;
 _func_00117100(); n2=a+a;
 int x=_func_00116A90(n2,1,1),y=_func_00116A90(n2,1,1),z=_func_00116A90(n2,1,1),q;
 if(!c)q=_func_00116A90(a*18,1,1);else q=_func_00116A90(a*6,1,1);
 for(j=0;j<9;j++)lo[j]=0.0f; for(j=0;j<3;j++)hi[j]=0.0f;
 for(i=0;i<a;i++,src+=16) {
  if(!c)for(j=0;j<3;j++)for(k=0;k<3;k++){int idx=j*4+k;float v=_func_00131210(src[idx]);if(v<=lo[j*3+k])lo[j*3+k]=_func_00131210(src[idx]);}
  for(j=0;j<3;j++){float v=_func_00131210(src[12+j]);if(v<=hi[j])hi[j]=_func_00131210(src[12+j]);}
  pad[i%45]=src[0];
 }
 volatile int keep=x+y+z+q+pad[0];
}
