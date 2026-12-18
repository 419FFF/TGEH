/* _func_0013B380: the closest attempt so far, 67.3% match, by codex-gpt-6-luna-medium-3; it belongs in src/auto/text_0013AD40.cpp */

void _func_0013B380(int *p) {
 int __stdcall _func_00147220(int*);void __stdcall _func_0013F4D0(int,int,int,int);
 int a[2];
 if(!*((char*)p+0x20)){
  _func_00147220(a);
  unsigned int oldlo=*(unsigned int*)((char*)p+0x18);
  unsigned int oldhi=*(unsigned int*)((char*)p+0x1c);
  unsigned int newlo=(unsigned int)a[0],newhi=(unsigned int)a[1];
  unsigned int elapsedlo=newlo-*(unsigned int*)((char*)p+0x10);
  unsigned int borrow=(newlo<*(unsigned int*)((char*)p+0x10));
  unsigned int elapsedhi=newhi-*(unsigned int*)((char*)p+0x14)-borrow;
  unsigned int sum=oldlo+elapsedlo;
  unsigned int carry=(sum<oldlo);
  *(unsigned int*)((char*)p+0x18)=sum;
  *(unsigned int*)((char*)p+0x1c)=oldhi+elapsedhi+carry;
  *(unsigned int*)((char*)p+0x10)=newlo;*(unsigned int*)((char*)p+0x14)=newhi;
 }
 _func_0013F4D0(p[3],p[2],p[7],p[6]);
}
