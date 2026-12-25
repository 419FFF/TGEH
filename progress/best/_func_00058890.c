/* _func_00058890: the closest attempt so far, 97.6% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_00058610.cpp */

void func_00058890(float *out,float *in)
{
 float func_0012E840(float*,float*);
 float func_0012EA00(float*);
 float func_0012E910(float*);
 float func_00131260(float),func_00131230(float),func_00131250(float),func_00131210(float);
 struct V { float x,y; __forceinline void add(const V &a) { x+=a.x; y+=a.y; } };
 struct { CurveVec2 delta,radial,gap; } v;
 float distance=func_0012E840(in,in+2);
 float radius=in[4];
 if(distance<=radius*radius*4.0f){
  if(distance<0.01f){
   in[0]+=0.1f;in[1]+=0.1f;
   in[2]-=0.1f;in[3]-=0.1f;
  }
  in[4]*=0.75f;
  func_00058890(out,in);return;
 }
 out[2]=in[4];
 v.delta.x=in[0]-in[2];v.delta.y=in[1]-in[3];
 out[0]=in[2];out[1]=in[3];
 out[17]=in[0];out[18]=in[1];
 func_0012EA00(&v.delta.x);
 float *axis=in+5;
 float angle=func_000587D0(&v.delta.x,axis);
 float *dir;
 float inv;
 if(angle>=3.14159274f){
  out[10]=-axis[1];*(int*)(out+11)=*(int*)axis;
  dir=out+3;
  out[10]*=in[4];out[11]*=in[4];
  ((V*)(out+10))->add(*(V*)in);
  dir[0]=in[2]-out[10];out[4]=in[3]-out[11];
  inv=1.0f/func_0012E910(dir);
  dir[0]*=inv;out[4]*=inv;
  *(int*)(out+5)=*(int*)(dir+1);
  out[6]=-dir[0];
  out[9]=func_00131260(inv*in[4]);
  v.radial.x=in[0]-out[10];v.radial.y=in[1]-out[11];
  func_0012EA00(&v.radial.x);
  out[8]=func_000587D0(dir,&v.radial.x);
 }else{
  *(int*)(out+10)=*(int*)(axis+1);out[11]=-axis[0];
  dir=out+3;
  out[10]*=in[4];out[11]*=in[4];
  ((V*)(out+10))->add(*(V*)in);
  dir[0]=in[2]-out[10];out[4]=in[3]-out[11];
  inv=1.0f/func_0012E910(dir);
  dir[0]*=inv;out[4]*=inv;
  out[5]=-dir[1];
  *(int*)(out+6)=*(int*)dir;
  out[9]=func_00131260(inv*in[4]);
  v.radial.x=in[0]-out[10];v.radial.y=in[1]-out[11];
  func_0012EA00(&v.radial.x);
  out[8]=func_000587D0(&v.radial.x,dir);
 }
 float sine=func_00131230(out[9]);
 float cosine=func_00131250(out[9]);
 CurveVec2 p;
 p.x=(cosine*dir[0]+sine*out[5])*out[2];
 p.y=(cosine*out[4]+sine*out[6])*out[2];
 out[12]=p.x+out[10];
 out[13]=p.y+out[11];
 out[14]=cosine*out[5]-sine*dir[0];
 out[15]=cosine*out[6]-sine*out[4];
 float arc=func_00131210(out[9]-out[8])*out[2];
 v.gap.x=out[0]-out[12];v.gap.y=out[1]-out[13];
 float total=func_0012E910(&v.gap.x)+arc;
 out[7]=total;out[16]=arc/total;
}
