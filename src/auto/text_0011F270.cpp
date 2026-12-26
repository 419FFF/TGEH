/* 19 functions from 0x0011EE40 to 0x0011FE22, found by Ghidra. */
#include "common.h"
struct V3f { int x, y, z; };
#include "ghidra.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void func_0011F270(int *s, float t, float *pos, float *dir)
{

 int func_001313C0(float);
 int count=*s;
 if(!*(char*)(s+2)) {
   if(t<0.0f) t=0;
   if(t>(float)(count-1)) t=(float)(count-1);
 }
 int i=func_001313C0(t);
 t=t-(float)i;
 int n=i;
 int a=n-1,b=n+1,c=n+2;
 if(!*(char*)(s+2)) {
 if(a<0)a=0;
 if(b>count-1)b=count-1;
 if(c>count-1)c=count-1;
 }else{
 a%=*(int volatile*)&count;int copy=n;i=copy%count;b%=count;c%=count;
 if(a<0)a+=count;if(i<0)i+=count;if(b<0)b+=count;if(c<0)c+=count;
 }
 if(pos){
 int j=*(int volatile*)&i;int bb=b*4;float *p=(float*)*(int volatile*)&s[1];int aa=a*4,cc=c*4,ii=j*4;
 float t2=t*t,t3=t*t2;
 float w[2];
 float &wa=w[0],&wb=w[1];
 wa=(t3+t3)-t2*3.0f+1.0f;
 wb=t2*3.0f-(t3+t3);
 float wc=t3-(t2+t2)+t;
 float wd=t3-t2;
 float x=((p[bb+0]-p[aa+0])*wc+(p[cc+0]-p[ii+0])*wd)*0.5f+wb*p[bb+0];
 pos[0]=x+wa*p[ii+0];
pos[1]=((((float*)s[1])[bb+1]-((float*)s[1])[aa+1])*wc+(((float*)s[1])[cc+1]-((float*)s[1])[ii+1])*wd)*0.5f+wb*((float*)s[1])[bb+1]+wa*((float*)s[1])[ii+1];
pos[2]=((((float*)s[1])[bb+2]-((float*)s[1])[aa+2])*wc+(((float*)s[1])[cc+2]-((float*)s[1])[ii+2])*wd)*0.5f+wa*((float*)s[1])[ii+2]+wb*((float*)s[1])[bb+2];
 _ReadWriteBarrier();
 pos[3]=0;
 }
 if(dir){
 float t2=t*t;
 float k=6.0f*t2;
 float wa=k-t*6.0f;
 float wb=t*6.0f-k;
 float wc=t2*3.0f-t*4.0f+1.0f;
 float wd=t2*3.0f-(t+t);
 int j=*(int volatile*)&i;int bb=b*4;float *p=(float*)*(int volatile*)&s[1];int aa=a*4,cc=c*4,ii=j*4;
 float x=((p[bb+0]-p[aa+0])*wc+(p[cc+0]-p[ii+0])*wd)*0.5f+wa*p[ii+0];
 dir[0]=x+wb*p[bb+0];
dir[1]=((((float*)s[1])[bb+1]-((float*)s[1])[aa+1])*wc+(((float*)s[1])[cc+1]-((float*)s[1])[ii+1])*wd)*0.5f+wb*((float*)s[1])[bb+1]+wa*((float*)s[1])[ii+1];
float z=((((float*)s[1])[bb+2]-((float*)s[1])[aa+2])*wc+(((float*)s[1])[cc+2]-((float*)s[1])[ii+2])*wd)*0.5f+wa*((float*)s[1])[ii+2];
 dir[2]=z+wb*((float*)s[1])[bb+2];
 _ReadWriteBarrier();
 dir[3]=0;
 }
}
