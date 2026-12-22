/* _func_00132280: the closest attempt so far, 75.3% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00131EB0.cpp */

void func_00132280(float *src, unsigned int n, int a) {
 int __stdcall func_0014E420(int, int);
 unsigned int *out=(unsigned int *)func_0014E420(a,0);
 for (unsigned int i=0;i<n;i++,src+=3) {
  unsigned int v=(unsigned int)(src[1]*2047.0f)&0x7ff;
  v=(v|((unsigned int)(src[2]*1023.0f)<<11))<<11;
  out[i]=v|((unsigned int)(src[0]*2047.0f)&0x7ff);
 }
}
