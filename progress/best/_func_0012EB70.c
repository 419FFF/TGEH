/* _func_0012EB70: the closest attempt so far, 85.9% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_0012DFD0.cpp */

void func_0012EB70(float *out,float *v) {
    extern float __stdcall func_00131220(float);
    extern float D_001D27B8, D_001D27B0;
    float len=func_00131220(v[0]*v[0]+v[1]*v[1]+v[2]*v[2]);
    if(len==D_001D27B8) { out[0]=0; out[1]=0; out[2]=1; return; }
    float scale=D_001D27B0/len;
    out[0]=scale*v[0]; out[1]=scale*v[1]; out[2]=scale*v[2];
}
