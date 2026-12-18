/* _func_000D1220: the closest attempt so far, 47.7% match, by autopilot; it belongs in src/auto/text_000D1220.cpp */

void func_000D1220(void)
{
  int func_000CABE0(...);
  extern char D_0031A954;
  extern char D_0031A9E0;
  int func_00110060(int, void *);
  extern int D_00318D10;
  extern int D_0031A9DC;
  extern int D_0031AA70;
  extern int D_0031AA74;
  extern int D_0031AA78;
  int func_0012F7A0(void *, void *);
  int func_000CAA90(void *);
  extern char D_0031AC84;
  extern int D_0031A9D0;
  extern float D_0031A9D8;
  char func_000CC5F0(void *);
  int func_001031C0(int, void *, int);
  extern int D_00318D14;
  extern char D_001DAB1C;
  int func_00103990(int);
  float func_000CD020(int, int, int);
  float func_0012E7B0(void *, void *);
  extern char D_00317268;
  extern float D_001D27F4;
  char cVar1;
  undefined4 uVar2;
  longdouble lVar3;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_50 [76];
  
  func_000CABE0();
  D_0031A954 = 1;
  if (D_0031A9E0 == '\0') {
    func_00110060((int)(*(undefined4 *)(D_00318D10 + 0x2c)), (void *)(local_50));
    if (D_0031A9DC == 0) {
      local_60 = D_0031AA70;
      local_5c = D_0031AA74;
      D_0031A9DC = 1;
      local_58 = D_0031AA78;
      func_0012F7A0((void *)(&local_60), (void *)(local_50));
      func_000CAA90((void *)(&local_60));
      D_0031AC84 = 1;
      D_0031A9D0 = 0;
      D_0031A9D8 = 0.0;
    }
    else if (D_0031A9DC == 1) {
      cVar1 = func_000CC5F0((void *)(&local_70));
      if (cVar1 == '\0') {
        D_0031AC84 = 1;
        uVar2 = func_001031C0((int)(D_00318D14), (void *)(((undefined *)&D_001DAB1C)), (int)(0));
        func_00103990((int)(uVar2));
        local_60 = D_0031AA70;
        local_5c = D_0031AA74;
        D_0031A9D8 = 0.0;
        local_58 = D_0031AA78;
        func_0012F7A0((void *)(&local_60), (void *)(local_50));
        func_000CAA90((void *)(&local_60));
        return;
      }
      lVar3 = (longdouble)func_000CD020((int)(local_70), (int)(local_6c), (int)(local_68));
      D_0031A9D8 = (float)lVar3;
      D_0031AC84 = 0;
      lVar3 = (longdouble)func_0012E7B0((void *)(&local_70), (void *)(((undefined *)&D_00317268)));
      if (lVar3 < (longdouble)D_001D27F4) {
        D_0031A9D8 = 0.99;
        D_0031A9E0 = 1;
        return;
      }
    }
  }
  return;
}
