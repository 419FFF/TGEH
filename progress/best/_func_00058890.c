/* _func_00058890: the closest attempt so far, 88.4% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00058610.cpp */

void func_00058890(float *out,float *in)
{
 float func_0012E840(float*,float*);
 float func_0012EA00(float*);
 float func_0012E910(float*);
 float func_00131260(float),func_00131230(float),func_00131250(float),func_00131210(float);
 extern const float D_001D2A2C,D_001D314C,D_001D29E0,D_001D28E0,D_001D286C,D_001D27B0;
 float delta[2],radial[2],gap[2];
 double distance=func_0012E840(in,in+2);
 if(distance<=(double)in[4]*in[4]*D_001D2A2C){
  if(distance<D_001D314C){
   in[0]=(double)in[0]+D_001D29E0;in[1]=(double)in[1]+D_001D29E0;
   in[2]=(double)in[2]-D_001D29E0;in[3]=(double)in[3]-D_001D29E0;
  }
  in[4]=(double)in[4]*D_001D28E0;
  func_00058890(out,in);return;
 }
 *(int*)(out+2)=*(int*)(in+4);
 delta[0]=(double)in[0]-in[2];delta[1]=(double)in[1]-in[3];
 *(int*)(out+0)=*(int*)(in+2);*(int*)(out+1)=*(int*)(in+3);
 *(int*)(out+17)=*(int*)(in+0);*(int*)(out+18)=*(int*)(in+1);
 func_0012EA00(delta);
 float *axis=in+5;
 double angle=func_000587D0(delta,axis);
 float *dir;
 if(angle>=D_001D286C){
  out[10]=-(double)axis[1];*(int*)(out+11)=*(int*)axis;
  dir=out+3;
  out[10]=(double)out[10]*in[4];out[11]=(double)out[11]*in[4];
  out[10]=(double)out[10]+in[0];out[11]=(double)in[1]+out[11];
  dir[0]=(double)in[2]-out[10];out[4]=(double)in[3]-out[11];
  float inv=1.0f/func_0012E910(dir);
  dir[0]=(double)inv*dir[0];out[4]=(double)inv*out[4];
  *(int*)(out+5)=*(int*)(dir+1);out[6]=-(double)dir[0];
  out[9]=func_00131260((float)(inv*in[4]));
  radial[0]=(double)in[0]-out[10];radial[1]=(double)in[1]-out[11];
  func_0012EA00(radial);
  out[8]=func_000587D0(dir,radial);
 }else{
  *(int*)(out+10)=*(int*)(axis+1);out[11]=-(double)axis[0];
  dir=out+3;
  out[10]=(double)out[10]*in[4];out[11]=(double)out[11]*in[4];
  out[10]=(double)out[10]+in[0];out[11]=(double)in[1]+out[11];
  dir[0]=(double)in[2]-out[10];out[4]=(double)in[3]-out[11];
  float inv=1.0f/func_0012E910(dir);
  dir[0]=(double)inv*dir[0];out[4]=(double)inv*out[4];
  out[5]=-(double)dir[1];*(int*)(out+6)=*(int*)(dir+0);
  out[9]=func_00131260((float)(inv*in[4]));
  radial[0]=(double)in[0]-out[10];radial[1]=(double)in[1]-out[11];
  func_0012EA00(radial);
  out[8]=func_000587D0(radial,dir);
 }
 float sine=func_00131230(out[9]);
 float cosine=func_00131250(out[9]);
 float x=((double)cosine*dir[0]+(double)sine*out[5])*out[2];
 float y=((double)cosine*out[4]+(double)sine*out[6])*out[2];
 out[12]=x+out[10];
 out[13]=y+out[11];
 out[14]=(double)cosine*out[5]-(double)sine*dir[0];
 out[15]=(double)cosine*out[6]-(double)sine*out[4];
 float arc=(double)func_00131210((float)((double)out[9]-out[8]))*out[2];
 gap[0]=(double)out[0]-out[12];gap[1]=(double)out[1]-out[13];
 double total=(double)func_0012E910(gap)+arc;
 out[7]=total;out[16]=(double)arc/total;
}
