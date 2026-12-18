/* _func_00106410: the closest attempt so far, 49.3% match, by codex-gpt-6-luna-medium-6; it belongs in src/auto/text_00106340.cpp */

void func_00106410(int p, float *in, int *out) { float v[4]; extern float D_001D27B0; extern float D_001D27EC; v[0]=in[0];v[1]=in[1];v[2]=in[2];v[3]=1.0f;func_0012F890(v,(char*)p+0x80);float scale=D_001D27B0/ *(float*)((char*)p+0x74);v[0]=(float)*(int*)((char*)p+0x68)*D_001D27EC-D_001D27EC+v[1]*scale;v[2]=(float)*(int*)((char*)p+0x6c)*D_001D27EC-D_001D27EC+v[3]*scale;out[0]=func_00131460(v[0]);out[1]=func_00131460(v[2]);}
