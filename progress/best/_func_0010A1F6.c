/* _func_0010A1F6: the closest attempt so far, 98.5% match, by claude-opus-5-6-low-3; it belongs in src/auto/text_00109A69.cpp */

int __stdcall func_0010A1F6(int unused)
{
  extern void _func_0010B733(void);
  extern void _func_0010B1BB(void);
  extern void _func_0010B6A6(void);
  extern void _func_0010B64E(void);
  extern void _func_001099A0(int, int, int);
  extern int __stdcall _func_0010B145(int, int, int);
  extern unsigned int D_003252D4;
  struct TlsInfo { char active; int offset; };
  int block;
  TlsInfo *info;

  _func_0010B733();
  _func_0010B1BB();
  block = *(int *)(__readfsdword(0x20) + 0x250);
  if (block)
    info = *(TlsInfo **)(block + 0x24);
  else
    info = 0;
  if (info) {
    int *slots;
    int offset;
    _ReadWriteBarrier();
    block = __readfsdword(0x28);
    _ReadWriteBarrier();
    slots = (int *)__readfsdword(4);
    _ReadWriteBarrier();
    offset = slots[D_003252D4];
    offset -= *(int *)(block + 0x28);
    info->active = 1;
    offset += 8;
    info->offset = offset;
  }
  _func_0010B6A6();
  _func_0010B64E();
  _func_001099A0(0, 0, 0);
  _func_0010B145(1, 1, 0);
  return 0;
}
