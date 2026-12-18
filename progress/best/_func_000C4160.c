/* _func_000C4160: the closest attempt so far, 30.3% match, by autopilot; it belongs in src/auto/text_000C3BE0.cpp */

void func_000C4160(void)
{
  extern char D_003151A8;
  extern float D_001E461C;
  extern float D_00314F68;
  extern float D_001D27F8;
  int func_0012F120(...);
  int func_0012FE20(...);
  int func_0012F910(...);
  int func_001105E0(...);
  int func_00110330(...);
  float fVar1;
  float *pfVar2;
  undefined1 local_50 [48];
  float local_20;
  float local_1c;
  float local_18;
  
  pfVar2 = (float *)((undefined *)&D_003151A8);
  do {
    if (*(char *)(pfVar2 + -5) != '\0') {
      pfVar2[-4] = D_001E461C * pfVar2[-1] + pfVar2[-4];
      pfVar2[-3] = D_001E461C * *pfVar2 + pfVar2[-3];
      fVar1 = D_001E461C * pfVar2[1] + pfVar2[-2];
      pfVar2[-2] = fVar1;
      if (D_00314F68 - D_001D27F8 <= fVar1) {
        func_0012F120(local_50);
        func_0012FE20(local_50,0,0,0);
        local_20 = pfVar2[-4];
        local_1c = pfVar2[-3];
        local_18 = pfVar2[-2];
        func_0012F910(local_50,0x3f000000);
        func_001105E0(*(undefined4 *)((int)pfVar2[-6] + 0x2c),local_50,0);
      }
      else {
        *(undefined1 *)(pfVar2 + -5) = 0;
        func_00110330(*(undefined4 *)((int)pfVar2[-6] + 0x2c),0);
      }
    }
    pfVar2 = pfVar2 + 0xb;
  } while ((int)pfVar2 < 0x40c8);
  return;
}
