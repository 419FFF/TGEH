/* _func_00132210: the closest attempt so far, 81.1% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00131EB0.cpp */

int func_00132210(char *o, int base)
{
  extern void __stdcall func_001649F2(int,int,int,int,int,int);
  extern void __stdcall func_0014E060(int,int);
  unsigned int i;
  int cur = base;
  i = (*(int *)(o + 0x18) & 0x40000) ? 3 : 0;
  for (; i < *(unsigned int *)(o + 0x4c); i++) {
    int e = *(int *)(o + 0x50) + i * 16;
    int start = cur;
    cur += *(unsigned short *)(o + 0x48) * *(int *)(e + 0xc);
    func_001649F2(0,0,0,0,e,0);
    func_0014E060(e,start);
  }
  return cur;
}
