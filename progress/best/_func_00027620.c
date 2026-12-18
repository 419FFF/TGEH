/* _func_00027620: the closest attempt so far, 61.7% match, by codex-gpt-6-luna-medium-4; it belongs in src/auto/text_00026990.cpp */

extern float D_001D27B0,D_001D37B4,D_001D2A28,D_001D37B0,D_001D37AC,D_001D2B64; extern int func_00131230(int); void func_00027620(int a,float *p){ if(*(char*)(a+0x124)){ long double angle=func_00131230(*(int*)(a+0x11c)); float sx=(float)(((long double)D_001D27B0-angle)*D_001D37B4+D_001D2A28); float sy=(float)(angle*D_001D37B0+D_001D37AC); p[0]*=sx;p[1]*=sy;p[2]*=sx;p[4]*=sx;p[5]*=sy;p[6]*=sx;p[8]*=sx;p[9]*=sy;p[10]*=sx;p[13]+=(float)(angle*D_001D2B64); } }
