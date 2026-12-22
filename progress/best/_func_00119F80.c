/* _func_00119F80: the closest attempt so far, 87.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_001191E0.cpp */

void func_00119F80(int *p, unsigned int *v)
{
 int func_00117100(...); int func_00116A90(...); int func_00117130(...); float func_0013E9E0(...);
 extern float D_001D27B8, D_001D27B0;
 unsigned int i;
 if (p[0x2b]==0) { func_00117100(); *(int *)(*p+0x18)=func_00116A90(*(int *)(*p+0xc)<<4,1,1); func_00117130(); }
 for (i=0;i<4;i++) {
  float a=func_0013E9E0(v[i]);
  *(float *)(*(int *)(*p+0x18)+(i+p[0x2b]*4)*4)=a;
  if ((double)*(float *)(*(int *)(*p+0x18)+(i+p[0x2b]*4)*4) < (double)D_001D27B8) *(float *)(*(int *)(*p+0x18)+(i+p[0x2b]*4)*4)=0.0f;
  if ((double)*(float *)(*(int *)(*p+0x18)+(i+p[0x2b]*4)*4) > (double)D_001D27B0) *(float *)(*(int *)(*p+0x18)+(i+p[0x2b]*4)*4)=1.0f;
 }
}
