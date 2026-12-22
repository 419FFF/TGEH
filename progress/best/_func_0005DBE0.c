/* _func_0005DBE0: the closest attempt so far, 99.8% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0005DB00.cpp */

void _func_0005DBE0(float *p) { void _func_0005DA90(float *); void func_0012E6D0(float *, void *, void *); extern float D_002EEF08[3]; extern float D_002EEE94[3]; float func_00131220(float); void func_0012E750(float *); float v[3]; float s; _func_0005DA90(v); func_0012E6D0(p, D_002EEF08, D_002EEE94); s = func_00131220((v[0] * v[0] - v[2] * v[2]) / (p[0] * p[0] + p[2] * p[2])); p[1] = v[1]; p[0] = s * p[0]; p[2] = s * p[2]; func_0012E750(p); }
