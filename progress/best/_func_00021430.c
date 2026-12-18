/* _func_00021430: the closest attempt so far, 76.4% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_00021430.cpp */

void func_00021430(int param_1, char param_2)
{
 int func_001105E0(...),func_00110000(...),func_00110330(...),func_00131760(...);
 extern float D_001D27B8;
 float *p=*(float **)(param_1+0x110);
 if (!param_2) { func_001105E0(*(int*)(param_1+0x2c),(int)(p+4),1);func_00110000(*(int*)(param_1+0x2c)); }
 if ((double)p[0x2a]>(double)D_001D27B8) {
  if (*((char*)p+0xbc)) func_00110330(*(int*)(param_1+0x2c),0);
  *p=0; p[0x2b]=(float)((double)func_00131760()*(double)p[0x2a]+(double)p[0x29]); return;
 }
 if ((double)p[0x29]>(double)D_001D27B8) {
  if (*((char*)p+0xbc)) func_00110330(*(int*)(param_1+0x2c),0);
  p[0x2b]=p[0x29]; *p=0; return;
 }
 *(int*)p=1; *(int*)((char*)p+0xac)=0;
}
