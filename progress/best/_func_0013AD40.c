/* _func_0013AD40: the closest attempt so far, 99.6% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0013AD40.cpp */

void _func_0013AD40(void *p,void *arg) {
void _func_0011C3E0(void*);void _func_0011C3B0(void*,void*,void*);void _func_0013A120(float);extern int _D_001E8878;
void*old=*(void**)((char*)p+0x78);if(old){_func_0011C3E0((char*)p+0x7c);*(int*)((char*)p+0x78)=0;}
*(void**)((char*)p+0x78)=arg;if(arg)_func_0011C3B0(arg,(char*)p+0x7c,p);
if(!*((char*)p+0x1c)){int flags=*(int*)((char*)p+0x10);int mode=_D_001E8878;flags|=0x40;*(int*)((char*)p+0x10)=flags;if(mode==8){void*q=*(void**)((char*)p+0x78);if(q){double d=*(float*)((char*)q+0x18);d*=*(float*)((char*)p+0x6c);_func_0013A120((float)d);}else _func_0013A120(*(float*)((char*)p+0x6c));}}
}
