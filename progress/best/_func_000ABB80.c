/* _func_000ABB80: the closest attempt so far, 89.2% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_000AB6E0.cpp */

void __cdecl _func_000ABB80(void)
{
  extern int _D_00313B60, _D_00313460[];
  extern float _D_001D286C;
  extern void __cdecl _func_001100A0(int, void *);
  extern float __cdecl _func_00131610(float, float);
  extern void __cdecl _func_0012F120(void *);
  extern void __cdecl _func_0012FE20(void *, int, float, int);
  extern void __cdecl _func_0012E650(void *, int);
  extern void __cdecl _func_0012F2E0(void *, void *);
  extern void __cdecl _func_0012E590(void *, int);
  extern void __cdecl _func_001105E0(int, void *, int);
  int *context; unsigned char frame[0x80];
  _func_001100A0(_D_00313B60,&context);
  float value=_func_00131610(*(float*)((char*)context+0x20),*(float*)((char*)context+0x28))+_D_001D286C;
  _func_0012F120(frame+0x60); _func_0012FE20(frame+0x6c,0,value,0);
  for (int i=0;i<0x38;i+=4) {
    _func_0012F120(frame+0x10);
    _func_0012E650(frame+0x48,*(int*)((char*)_D_00313460+i));
    _func_0012F2E0(frame+0x5c,frame+0x20);
    _func_0012E590(frame+0x58,*(int*)((char*)_D_00313460+i));
    _func_001105E0(*(int*)((char*)_D_00313460+i),frame+0x30,0);
  }
}
