/* _func_000482B0: the closest attempt so far, 28.2% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_000480E0.cpp */

int func_000482B0(unsigned int *p, void *ctx) {
  void func_0012E6D0(...); float func_0012E9D0(...);
  unsigned char local[12]; unsigned int best=0, i=1; float v, min;
  func_0012E6D0(local,ctx,p[1]); min=func_0012E9D0(local);
  if(p[0]<2) return 0;
  for (;i<p[0];++i) { func_0012E6D0(local,ctx,p[1]+i*16); v=func_0012E9D0(local); if(v<min){min=v;best=i;} }
  return best;
}
