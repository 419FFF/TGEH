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
 int n=func_001313C0(t);
 if(n) _ReadWriteBarrier(); else _ReadWriteBarrier();
 if(n) _ReadWriteBarrier(); else _ReadWriteBarrier();
 t=t-(float)n;
 int i;
 int a=n-1,b=n+1,c=n+2;
 if(!*(char*)(s+2)) {
 if(a<0)a=0;
 if(b>count-1)b=count-1;
 if(c>count-1)c=count-1;
 }else{
 a%=count;i=n%count;b%=count;c%=count;
 if(a<0)a+=count;if(i<0)i+=count;if(b<0)b+=count;if(c<0)c+=count;
 }
 if(pos){
 int bb=b*4,ii=i*4,aa=a*4,cc=c*4;
 float t2=t*t,t3=t*t2;
 float wa=(t3+t3)-t2*3.0f+1.0f;
 float wb=t2*3.0f-(t3+t3);
 float wc=t3-(t2+t2)+t;
 float wd=t3-t2;
 pos[0]=((((float*)s[1])[bb+0]-((float*)s[1])[aa+0])*wc+(((float*)s[1])[cc+0]-((float*)s[1])[ii+0])*wd)*0.5f+wb*((float*)s[1])[bb+0]+wa*((float*)s[1])[ii+0];
pos[1]=((((float*)s[1])[bb+1]-((float*)s[1])[aa+1])*wc+(((float*)s[1])[cc+1]-((float*)s[1])[ii+1])*wd)*0.5f+wb*((float*)s[1])[bb+1]+wa*((float*)s[1])[ii+1];
pos[2]=((((float*)s[1])[bb+2]-((float*)s[1])[aa+2])*wc+(((float*)s[1])[cc+2]-((float*)s[1])[ii+2])*wd)*0.5f+wa*((float*)s[1])[ii+2]+wb*((float*)s[1])[bb+2];
 pos[3]=0;
 }
 if(dir){
 int bb=b*4,ii=i*4,aa=a*4,cc=c*4;
 float t2=t*t;
 float k=6.0f*t2;
 float wa=k-t*6.0f;
 float wb=t*6.0f-k;
 float wc=t2*3.0f-t*4.0f+1.0f;
 float wd=t2*3.0f-(t+t);
 dir[0]=((((float*)s[1])[bb+0]-((float*)s[1])[aa+0])*wc+(((float*)s[1])[cc+0]-((float*)s[1])[ii+0])*wd)*0.5f+wb*((float*)s[1])[bb+0]+wa*((float*)s[1])[ii+0];
dir[1]=((((float*)s[1])[bb+1]-((float*)s[1])[aa+1])*wc+(((float*)s[1])[cc+1]-((float*)s[1])[ii+1])*wd)*0.5f+wb*((float*)s[1])[bb+1]+wa*((float*)s[1])[ii+1];
dir[2]=((((float*)s[1])[bb+2]-((float*)s[1])[aa+2])*wc+(((float*)s[1])[cc+2]-((float*)s[1])[ii+2])*wd)*0.5f+wb*((float*)s[1])[bb+2]+wa*((float*)s[1])[ii+2];
 dir[3]=0;
 }
}
