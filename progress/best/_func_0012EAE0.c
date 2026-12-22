/* _func_0012EAE0: the closest attempt so far, 96.9% match, by claude-opus-5-5-low-3; it belongs in src/auto/text_0012DFD0.cpp */

float func_0012EAE0(float *p) { extern float D_001D27B8; extern float D_001D27B0; float n; float func_00131220(float); n=func_00131220(p[3]*p[3]+p[2]*p[2]+p[1]*p[1]+p[0]*p[0]); float z=D_001D27B8; if(z==n){p[0]=0.0f;p[1]=0.0f;p[2]=0.0f;p[3]=1.0f;}else{float o=D_001D27B0/n;p[0]*=o;p[1]*=o;p[2]*=o;p[3]*=o;} return n; }
