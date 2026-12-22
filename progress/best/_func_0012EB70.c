/* _func_0012EB70: the closest attempt so far, 98.6% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0012DFD0.cpp */

float func_0012EB70(float *out,float *v) { extern float D_001D27B8; extern float D_001D27B0; float n; float r; float func_00131220(float); n=func_00131220(v[2]*v[2]+v[1]*v[1]+v[0]*v[0]); if(D_001D27B8==(double)n){out[0]=0.0f;out[1]=0.0f;out[2]=1.0f;}else{r=D_001D27B0/n;out[0]=r*v[0];out[1]=r*v[1];out[2]=r*v[2];} return n; }
