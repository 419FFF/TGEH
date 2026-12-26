/* 7 functions from 0x00014A30 to 0x000156D0, found by Ghidra. */
#include "common.h"
#include "thrown.h"

#pragma optimize("y", on)
float func_00014A30(int origin,int basis,float* direction,float angle,float* output,float gravity)
{
 float func_00131210(float);float func_00131220(float);float func_00131610(float,float);float func_00131300(float);
 void func_0012ED20(float*,float*,float); int func_0012E590(...),func_0012E6D0(...);
 extern float D_001D280C,D_001D27B8,D_001D29FC,D_001D29F8,D_001D29E0,D_001D29F4,D_001D27B0;
 float ratio,h,t=0.0f,tangent,y;
 float delta[3],scaled[3];
 bool still=func_00131210(direction[0])<=D_001D280C && func_00131210(direction[1])<=D_001D280C && func_00131210(direction[2])<=D_001D280C;
 int i;
 double speed;
 for(i=0;i<5;++i) {
  func_0012ED20(scaled,direction,t);
  func_0012E590(scaled,basis);
  func_0012E6D0(delta,scaled,origin);
  h=func_00131220(delta[0]*delta[0]+delta[2]*delta[2]);
  if(D_001D27B8==h){
   ratio=func_00131220(D_001D29F4/gravity);
   speed=D_001D27B8;tangent=0.0f;break;
  }
  y=delta[1];
  ratio=func_00131610(y,h)+(double)angle;
  if(ratio>D_001D29FC)ratio=1.39626348f;
  else if(ratio<D_001D29F8)ratio=-1.39626348f;
  tangent=func_00131300(ratio);
  ratio=gravity/((y-tangent*h)*2.0f);
  if(ratio>D_001D27B8)speed=func_00131220(ratio)*(double)h;
  else speed=h;
  ratio=h/speed;
  if(still || ratio-t<=D_001D29E0)break;
  t=ratio;
 }
 float inv=D_001D27B0/ratio;
 output[0]=inv*delta[0];output[1]=tangent*speed;output[2]=inv*delta[2];
 return ratio;
}
