/* _func_000D2D70: the closest attempt so far, 48.9% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000D2040.cpp */

unsigned char func_000D2D70(void* p,int a,int b) {
 extern float _D_001D27B8,_D_001D27B0;
 *(char*)((char*)p+0xe0)=1;
 if (*(char*)((char*)p+a*8+0xe4)) {
   if (*(float*)((char*)p+a*8+0xe8) > _D_001D27B8) { *(float*)((char*)p+a*8+0xe8)-=_D_001D27B0; return 0; }
   *(char*)((char*)p+a*8+0xe4)=0; return 1;
 }
 if (*(char*)((char*)p+b*8+0xe4)) {
   if (*(float*)((char*)p+b*8+0xe8) > _D_001D27B8) { *(float*)((char*)p+b*8+0xe8)-=_D_001D27B0; return 0; }
   *(char*)((char*)p+b*8+0xe4)=0; return 1;
 }
 return 0;
}
