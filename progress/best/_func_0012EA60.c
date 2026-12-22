/* _func_0012EA60: the closest attempt so far, 98.6% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0012DFD0.cpp */

float func_0012EA60(float *p) { extern float D_001D27B8; extern float D_001D27B0; float n; float r; float func_00131220(float); n=func_00131220(p[2]*p[2]+p[1]*p[1]+p[0]*p[0]); if(D_001D27B8==(double)n){p[0]=0.0f;p[1]=0.0f;p[2]=1.0f;}else{r=D_001D27B0/n;p[0]*=r;p[1]*=r;p[2]*=r;} return n; }
