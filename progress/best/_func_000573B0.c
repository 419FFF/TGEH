/* _func_000573B0: the closest attempt so far, 85.6% match, by codex-gpt-6-luna-medium-4; it belongs in src/auto/text_00056D50.cpp */

void _func_000573B0(int p) {
 int *o=(int*)_func_00116A90(0x254,1,1);
 *(int**)(p+0x110)=o;
 _func_0004FA80(p,o);
 int *b=*(int**)(p+0x134);
 float twice=*(float*)(p+0x138)+*(float*)(p+0x138);
 float quotient=twice/(*(float*)((char*)b+0x74));
 o[0x1a]=_func_00048720(_D_00307D10,_func_0013E3F4(b,p));
 *o=0xb;
 _func_00056D50(p,o);
 *((char*)o+0x174)=1;
 _func_00048820(*(int*)(o[0x1a]+8),o+0x4e);
}
