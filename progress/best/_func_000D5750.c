/* _func_000D5750: the closest attempt so far, 77.1% match, by autopilot; it belongs in src/auto/text_000D4920.cpp */

void func_000D5750(char param_1)
{
  extern int D_0031E4E0;
  extern int D_0031D530;
  extern int D_0031BD00;
  extern int D_001E5380;
  extern void func_0012E700(char*, int, int);
  extern int D_0031BBC0;
  extern void func_0012E620(int, char*, int);
  void func_000D5170(int param1, int param2);
  extern int D_0031BB90;
  extern int D_0031BB84;
  extern void func_00110000(int);
  undefined *puVar1;
  undefined1 local_10 [16];
  
  if (D_0031E4E0 == '\x03') {
    puVar1 = ((undefined *)&D_0031D530);
  }
  else {
    puVar1 = ((undefined *)&D_0031BD00) +
             ((int)*(char *)(*(int *)(((undefined *)&D_001E5380) + D_0031E4E0 * 4) + 6) + D_0031E4E0 * 0xe) *
             0x90;
  }
  func_0012E700((char*)(local_10), (int)(((undefined *)&D_0031BBC0)), (int)(puVar1));
  if (param_1 == '\x03') {
    puVar1 = ((undefined *)&D_0031D530);
  }
  else {
    puVar1 = ((undefined *)&D_0031BD00) +
             ((int)*(char *)(*(int *)(((undefined *)&D_001E5380) + param_1 * 4) + 6) + param_1 * 0xe) * 0x90;
  }
  func_0012E620((int)(((undefined *)&D_0031BBC0)), (char*)(local_10), (int)(puVar1));
  func_000D5170((int)(((undefined *)&D_0031BB90)), (int)(D_0031BB84));
  func_00110000((int)(D_0031BB84));
  D_0031E4E0 = param_1;
  return;
}
