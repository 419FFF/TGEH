/* _func_00139C70: the closest attempt so far, 77.4% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00138E80.cpp */

void func_00139C70(int v) { extern unsigned D_00334CA0; extern int D_00332B88[64],D_00332B84[64]; extern int __stdcall func_001AF9D9(int,int*); unsigned i; int st; unsigned n=D_00334CA0; for(i=0;i<n;i++)if(D_00332B88[i]==v)break; if(i!=n){ D_00332B88[i]=D_00332B84[n]; n--; D_00334CA0=n; D_00332B88[n]=v; } do func_001AF9D9(v,&st); while(st==1); }
