/* _func_000CAA90: the closest attempt so far, 90.0% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_000CAA90.cpp */

void func_000CAA90(float *param_1)
{
 int func_00110300(...),func_00110060(...),func_0012F890(...);
 extern int D_00318D10,D_00313B60;
 extern float D_001D27B0,D_001DA9EC,D_001D2800,D_0031AA10,D_0031AA0C;
 float fVar1,fVar2,local_60,local_5c,local_58;
 char local_50[76];
 func_00110300(*(int *)(D_00318D10+0x2c),0x1da9f0,0x18);
 {
  int p=D_00313B60;
  func_00110060(p,local_50);
  fVar1=*(float *)(p+0xe4); fVar2=*(float *)(p+0xe8);
 }
 local_60=param_1[0]; local_5c=param_1[1]; local_58=param_1[2];
 func_0012F890(&local_60,local_50);
 D_0031AA10=(float)(((double)local_5c*((double)D_001D27B0/local_58)*fVar2)-D_001D27B0)*D_001DA9EC;
 D_0031AA0C=(float)((((double)D_001D27B0/local_58)*local_60*fVar1)+D_001D27B0)*D_001D2800;
}
