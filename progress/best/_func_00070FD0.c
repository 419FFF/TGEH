/* _func_00070FD0: the closest attempt so far, 80.3% match, by autopilot; it belongs in src/auto/text_00070FD0.cpp */

void func_00070FD0(void)
{
  int func_0011BDD0(...);
  extern int D_00312D74;
  int func_00133F30(...);
  extern int D_002FA320;
  extern char D_002FA338;
  int func_0011E4A0(...);
  extern float D_001D31C8;
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54 [6];
  undefined4 local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar3 = local_54;
  for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_54[0] = 1;
  local_54[1] = 1;
  iVar1 = 0;
  local_64 = 0x3f800000;
  local_60 = 0x3f800000;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54[2] = func_0011BDD0(D_00312D74,0);
  local_3c = 3;
  local_2c = 4;
  local_28 = 5;
  local_24 = 0;
  local_c = 6;
  local_10 = 0;
  local_8 = 2;
  func_00133F30(local_54);
  if (0 < D_002FA320) {
    pfVar2 = (float *)((undefined *)&D_002FA338);
    do {
      switch(*(undefined1 *)(pfVar2 + -4)) {
      case 0x41:
      case 0x61:
        local_74 = 0;
        local_6c = 0x3f000000;
        break;
      case 0x42:
      case 0x62:
        local_74 = 0x3f000000;
        local_6c = 0x3f800000;
        break;
      default:
        goto _L000710BC;
      }
      local_70 = 0x3e800000;
      local_68 = 0x3f000000;
_L000710BC:
      func_0011E4A0(pfVar2[-3],pfVar2[-2],pfVar2[-1],*pfVar2 + D_001D31C8,&local_74,&local_6c,
                     &local_64,0x3f800000);
      iVar1 = iVar1 + 1;
      pfVar2 = pfVar2 + 5;
    } while (iVar1 < D_002FA320);
  }
  *(short *)(D_00312D74 + 0x2a) = *(short *)(D_00312D74 + 0x2a) + -1;
  return;
}
