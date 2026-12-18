/* _func_0008F380: the closest attempt so far, 90.1% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_0008E780.cpp */

void _func_0008F380(unsigned int *param) {
 extern unsigned int D_00302DA8; extern unsigned int D_00302A18[];
 int _func_00131310(...); float _func_00131760(...);
 extern float D_001D55C0,D_001D4F8C,D_001D2BF8;
 if(D_00302DA8<=32){
  float *item=(float*)((char*)D_00302A18+D_00302DA8*28);
  int n=_func_00131310()&0x80000001;
  if(n<0){n=(n-1|0xfffffffe)+1;n=-n;n=n?-1:0;}
  n+=23;
  *(int*)item=n;
  *(unsigned int*)(item+1)=param[0];*(unsigned int*)(item+2)=param[1];*(unsigned int*)(item+3)=param[2];*(int*)(item+4)=0;
  item[5]=_func_00131760()*D_001D55C0+D_001D4F8C;
  item[6]=_func_00131760()*2.0f+D_001D2BF8;
  ++D_00302DA8;
 }
}
