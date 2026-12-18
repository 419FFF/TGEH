/* _func_000D2ED0: the closest attempt so far, 51.9% match, by codex-gpt-6-luna-medium-3; it belongs in src/auto/text_000D2040.cpp */

void func_000D2ED0(void* obj,void* out) {
 extern char _D_0031AF24[],_D_0031B0A4[],_D_0031AF14[];
 extern float _D_001D29FC,_D_001DABB0,_D_001D27B8,_D_001DABAC,_D_001DABA8;
 int _func_0009A8A0(...); void _func_0012FE20(...);
 char *p=_D_0031AF24; int i=0;
 while (*p != 0) { p += 0x18; ++i; if (p >= _D_0031B0A4) break; }
 _D_0031AF24[i*0x18]=1; *(char*)((char*)obj+4)=5; *(int*)((char*)obj+0x3c)=0;
 float v=(float)_func_0009A8A0()*_D_001D29FC-_D_001DABB0; *(float*)((char*)obj+0x38)=v;
 if (v >= _D_001D27B8) v += _D_001DABA8; else v += _D_001DABAC;
 *(float*)((char*)obj+0x38)=v;
 _func_0012FE20(out,0,0);
 for(int j=0;j<4;j++)((int*)out)[12+j]=((int*)(_D_0031AF14+i*0x18))[j];
}
