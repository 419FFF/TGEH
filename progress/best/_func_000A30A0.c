/* _func_000A30A0: the closest attempt so far, 31.2% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_000A2AA0.cpp */

void func_000A30A0(int *p,float x) { extern float D_001D27B8,D_001D27B0; int func_000A2F20(...); float f; if(x<D_001D27B8) f=D_001D27B8; else if(D_001D27B0<x) f=D_001D27B0; else f=x; if(p[0]==1) { f=D_001D27B0-f; p[7]=0; p[9]=0x3f800000; p[10]=0x3f800000; p[8]=*(int*)&f; } else if(p[0]==0) {p[9]=*(int*)&f;p[7]=0;p[8]=0;p[10]=0x3f800000;} func_000A2F20(p+1); func_000A2F20(p+11); }
