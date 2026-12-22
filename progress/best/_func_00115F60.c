/* _func_00115F60: the closest attempt so far, 74.0% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_001154A0.cpp */

void _func_00115F60(char *p, char on) { extern double D_0032923C_d; extern float D_0032923C; extern float D_001D27B8; float *f = (float*)(p+0x24); if (on) { if (!(*f != D_001D27B8) && *(int*)(p+0x10)) { *(int*)f = *(int*)&D_0032923C; } } else if ((double)*f > (double)D_001D27B8 && *(int*)(p+0x10)) { *(float*)(p+0x20) = (float)(((double)D_0032923C - (double)*f) + (double)*(float*)(p+0x20)); *(int*)f = 0; } }
