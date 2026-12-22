/* _func_00139170: the closest attempt so far, 89.7% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00138E80.cpp */

void _func_00139170(void *p) {
extern int _D_00332AC0;
extern void __stdcall MmFreeContiguousMemory(void*);
void _func_00131D10(void*);
void _func_00116FB0(void*);
void _func_0011C3E0(void*);
void _func_0011C3B0(int*,void*,void*);
int *v;
if(!*(int*)((char*)p+0x90))return;
void*q=*(void**)((char*)p+0x9c);
if(q){(*(void(__stdcall**)(void*))(*(char**)q+4))(q);*(void**)((char*)p+0x9c)=0;v=(int*)((char*)p+0xa0);for(int i=0;i<3;i++){MmFreeContiguousMemory((void*)*v);*v++=0;}}
if(*(void**)((char*)p+0x94)){_func_00131D10(*(void**)((char*)p+0x94));*(void**)((char*)p+0x94)=0;}
if(*(void**)((char*)p+0xc)){_func_00116FB0(*(void**)((char*)p+0xc));*(void**)((char*)p+0xc)=0;}
_func_0011C3E0(p);_func_0011C3B0(&_D_00332AC0,p,p);*(int*)((char*)p+0x90)=0;
}
