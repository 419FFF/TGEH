/* _func_00058610: the closest attempt so far, 98.2% match, by opencode-grok-4.7-1; it belongs in src/auto/text_00058610.cpp */

void func_00058610(int edi)
{
  extern char D_0000FFFF;
  extern char D_001D5218;
  extern char D_001D2CA0;
  extern float D_001D2F24;
  extern char D_001D3CC4;
  int func_000A1D10(int, int, int, int, int, int);
  void __fastcall func_000204F0(int);
  void func_0006B5A0(int, int);
  int func_00115100(int, int);
  void func_0007C3F0(float, int, int, int);
  int func_000A1F50(int);
  void __fastcall func_0001E500(int);
  void func_000A22B0(int, int, int, int, int, int);
  void func_00056C00(int, int);
  void func_0004F310(int, int);
  void func_0007C4C0(int);
  int *esi = *(int **)(edi + 0x110);
  unsigned short w;
  long double fv;
  int *p;
  switch (*esi) {
  case 1:
    func_000A1D10(esi[0x96], 1, 0, (int)&D_0000FFFF, 0x41c00000, 0);
    func_000204F0(edi);
    func_0006B5A0(edi, (int)&D_001D5218);
    if (esi[0x97] == -1) {
      esi[0x97] = func_00115100(*(int *)(*(int *)(esi[0x96] + 0x18) + 0x34), (int)&D_001D2CA0);
    }
    w = *(unsigned short *)(*(int *)(*(int *)(esi[0x96] + 0x10)) + 0x1a);
    fv = (long double)w * (long double)D_001D2F24;
    func_0007C3F0((float)fv, 0xff00ff00, edi, esi[0x97]);
    *esi = 2;
  case 2:
    if (func_000A1F50(esi[0x96]) == 0) {
      func_0001E500(edi);
      *esi = 0;
      func_0006B5A0(edi, (int)&D_001D3CC4);
      p = (int *)esi[0x15];
      func_000A22B0(edi + 0x64, 2, p[0], p[1], p[2], 0);
    } else {
      if (*(char *)(edi + 0x174) != 0) {
        func_0004F310(edi, (int)(esi + 1));
        *esi = 0;
        func_0007C4C0(edi);
        func_0001E500(edi);
        func_0006B5A0(edi, (int)&D_001D3CC4);
      }
      return;
    }
  case 0:
    if (esi[0x27] != 0x6a) {
      func_00056C00(edi, (int)(esi + 1));
      return;
    }
    func_00056C00(edi, (int)(esi + 1));
    if (esi[0x27] != 0x6a) {
      *esi = 1;
    }
    return;
  default:
    return;
  }
}
