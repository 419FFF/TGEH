/* _func_00027950: the closest attempt so far, 66.1% match, by codex-gpt-6-luna-medium-6; it belongs in src/auto/text_00027950.cpp */

void func_00027950(int param_1,int param_2) { int func_001100A0(...); extern int D_00313B60; float *local[7]; float *m; float *a=(float*)param_1; float *b=(float*)param_2; longdouble v0,v1,v2; func_001100A0(D_00313B60,local); m=local[0];
v0=(longdouble)m[6]*a[0x12c/4]+(longdouble)m[2]*a[0x128/4]+(longdouble)m[10]*a[0x130/4]+m[14];
v1=(longdouble)m[4]*a[0x12c/4]+(longdouble)m[8]*a[0x130/4]+(longdouble)m[0]*a[0x128/4]+m[12];
v2=(longdouble)m[5]*a[0x12c/4]+(longdouble)m[1]*a[0x128/4]+(longdouble)m[9]*a[0x130/4]+m[13];
b[13]=(float)((v0-b[13])*a[0x11c/4]+b[13]); b[12]=(float)((v1-b[12])*a[0x11c/4]+b[12]); b[14]=(float)((v2-b[14])*a[0x11c/4]+b[14]); }
