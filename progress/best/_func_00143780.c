/* _func_00143780: the closest attempt so far, 84.3% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00143780.cpp */

void * func_00143780(void *a, unsigned int n) { extern int _D_0037C090,_D_0037BCBC; extern void *_func_001439FB(unsigned int); extern void _func_001436BF(void*),_func_00143691(int),_func_00143827(void); extern int _func_001461CF(unsigned int); extern int _func_0010C459(void); extern void * __stdcall _func_0010E40E(int,int,void*,unsigned int);
  void * volatile x; int found;
  if(!a) return _func_001439FB(n);
  if(!n){_func_001436BF(a);return 0;}
  if(_D_0037C090==3){
    for(;;){
      x=0;
      if(n<=0xffffffe0){
        _func_00143691(4);
        __try{ found=0; } __finally { _func_00143827(); }
        if(found) return x;
        if(!n)n=1;
        n=(n+15)&0xfffffff0;
        x=_func_0010E40E(_func_0010C459(),0,a,n);
      }
      if(x||!_D_0037BCBC) return x;
      if(!_func_001461CF(n)) return 0;
    }
  }
  return 0;
}
