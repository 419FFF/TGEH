/* _func_0013AD40: the closest attempt so far, 92.7% match, by codex-gpt-6-luna-medium-6; it belongs in src/auto/text_0013AD40.cpp */

void _func_0013AD40(void *p,void *arg) {
void _func_0011C3E0(void*);void _func_0011C3B0(void*,void*,void*);void _func_0013A120(float);extern int _D_001E8878;
void*old=*(void**)((char*)p+0x78);if(old){_func_0011C3E0((char*)p+0x7c);*(int*)((char*)p+0x78)=0;}
*(void**)((char*)p+0x78)=arg;if(arg)_func_0011C3B0(arg,(char*)p+0x7c,p);
if(!*((char*)p+0x1c)){int flags=*(int*)((char*)p+0x10);int mode=_D_001E8878;int updated=flags|0x40;*(int*)((char*)p+0x10)=updated;if(mode==8){void*q=*(void**)((char*)p+0x78);if(q){float factor=*(float*)((char*)p+0x6c);float v=*(float*)((char*)q+0x18)*factor;_func_0013A120(v);}else _func_0013A120(*(float*)((char*)p+0x6c));}}
}
