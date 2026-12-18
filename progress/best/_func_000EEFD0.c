/* _func_000EEFD0: the closest attempt so far, 33.5% match, by autopilot; it belongs in src/auto/text_000EEDB0.cpp */

void func_000EEFD0(void)
{
  int func_0009F820(...);
  extern undefined D_00324670;
  extern undefined D_0032466C;
  extern undefined D_0032466D;
  extern undefined D_00324692;
  extern undefined D_0032466E;
  extern undefined D_0032466F;
  extern undefined D_00324675;
  extern undefined D_00324672;
  extern undefined D_00324673;
  extern undefined D_00324674;
  extern undefined D_0032467A;
  extern undefined D_00324691;
  extern undefined D_00324677;
  extern undefined D_00324678;
  extern undefined D_00324679;
  extern undefined D_0032467F;
  extern undefined D_0032467B;
  extern undefined D_0032467C;
  extern undefined D_0032467D;
  extern undefined D_0032467E;
  extern undefined D_00324684;
  extern undefined D_00324681;
  extern undefined D_00324682;
  extern undefined D_00324683;
  extern undefined D_00324689;
  extern undefined D_00324685;
  extern undefined D_00324686;
  extern undefined D_00324687;
  extern undefined D_00324688;
  extern undefined D_0032468E;
  extern undefined D_0032468B;
  extern undefined D_0032468C;
  extern undefined D_0032468D;
  extern undefined D_00324693;
  extern undefined D_0032468F;
  extern undefined D_00324690;
  extern undefined D_00324671;
  extern undefined D_00324676;
  extern undefined D_00324680;
  extern undefined D_0032468A;
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  local_14 = 0;
  local_1c = 1;
  local_18 = 2;
  local_10 = 3;
  local_4 = 4;
  local_8 = 5;
  local_20 = 6;
  local_c = 7;
  uVar5 = func_0009F820();
  if ((uVar5 & 0x200) == 0) {
    local_20 = 0xffffffff;
  }
  cVar1 = func_0009F820();
  if (-1 < cVar1) {
    local_4 = 0xffffffff;
  }
  uVar5 = func_0009F820();
  if ((uVar5 & 0x100) == 0) {
    local_1c = 0xffffffff;
  }
  uVar5 = func_0009F820();
  if ((uVar5 & 0x40) == 0) {
    local_18 = 0xffffffff;
  }
  uVar5 = func_0009F820();
  if ((uVar5 & 8) == 0) {
    local_8 = 0xffffffff;
  }
  bVar2 = func_0009F820();
  if ((bVar2 & 1) == 0) {
    local_c = 0xffffffff;
  }
  uVar5 = func_0009F820();
  if ((uVar5 & 2) == 0) {
    local_10 = 0xffffffff;
  }
  uVar5 = func_0009F820();
  if ((uVar5 & 4) == 0) {
    local_14 = 0xffffffff;
  }
  D_00324670 = 0x15;
  uVar5 = local_10;
  if (0x7fffffff < local_10) {
    uVar5 = (byte)(((int)local_c < 0) - 1) & local_c;
  }
  D_0032466C = (char)uVar5;
  bVar2 = (byte)local_c;
  D_0032466D = bVar2;
  if ((int)local_c < 0) {
    D_0032466D = ((int)local_10 < 0) - 1U & (byte)local_10;
  }
  bVar6 = (byte)local_8;
  D_00324692 = (byte)local_18;
  D_0032466E = D_00324692;
  if (((int)local_18 < 0) && (D_0032466E = bVar6, (int)local_8 < 0)) {
    D_0032466E = ((int)local_1c < 0) - 1U & (byte)local_1c;
  }
  uVar5 = local_20;
  if (((int)local_20 < 0) && (uVar5 = local_1c, (int)local_1c < 0)) {
    uVar5 = (byte)(((int)local_8 < 0) - 1) & local_8;
  }
  D_0032466F = (char)uVar5;
  D_00324675 = 0x13;
  bVar3 = (byte)local_20;
  D_00324672 = bVar3;
  if ((int)local_20 < 0) {
    D_00324672 = 1;
  }
  bVar4 = (byte)local_14;
  D_00324673 = bVar4;
  if ((int)local_14 < 0) {
    if ((int)local_10 < 0) {
      D_00324673 = D_00324692;
      if ((int)local_18 < 0) {
        D_00324673 = 1;
      }
    }
    else {
      D_00324673 = (byte)local_10;
    }
  }
  D_00324674 = bVar6;
  if ((((int)local_8 < 0) && (D_00324674 = D_00324692, (int)local_18 < 0)) &&
     (D_00324674 = bVar4, (int)local_14 < 0)) {
    D_00324674 = 1;
  }
  D_0032467A = 0xb;
  D_00324691 = (byte)local_4;
  D_00324677 = D_00324691;
  if (0x7fffffff < local_4) {
    D_00324677 = 2;
  }
  D_00324678 = bVar6;
  if ((int)local_8 < 0) {
    if ((int)local_1c < 0) {
      D_00324678 = bVar4;
      if ((int)local_14 < 0) {
        D_00324678 = 2;
      }
    }
    else {
      D_00324678 = (byte)local_1c;
    }
  }
  D_00324679 = bVar4;
  if ((int)local_14 < 0) {
    if ((int)local_10 < 0) {
      if ((int)local_1c < 0) {
        D_00324679 = 2;
      }
      else {
        D_00324679 = (byte)local_1c;
      }
    }
    else {
      D_00324679 = (byte)local_10;
    }
  }
  D_0032467F = 0x16;
  D_0032467B = bVar2;
  if (((int)local_c < 0) && (D_0032467B = bVar4, (int)local_14 < 0)) {
    D_0032467B = 3;
  }
  D_0032467C = bVar4;
  if (((int)local_14 < 0) && (D_0032467C = bVar2, 0x7fffffff < local_c)) {
    D_0032467C = 3;
  }
  D_0032467D = D_00324691;
  if ((((int)local_4 < 0) && (D_0032467D = bVar6, (int)local_8 < 0)) &&
     (D_0032467D = bVar3, (int)local_20 < 0)) {
    D_0032467D = 3;
  }
  if ((int)local_1c < 0) {
    D_0032467E = bVar6;
    if (((int)local_8 < 0) && (D_0032467E = D_00324692, (int)local_18 < 0)) {
      D_0032467E = 3;
    }
  }
  else {
    D_0032467E = (byte)local_1c;
  }
  D_00324684 = 10;
  D_00324681 = D_00324692;
  if ((int)local_18 < 0) {
    D_00324681 = 4;
  }
  D_00324682 = bVar6;
  D_00324683 = bVar2;
  if (((int)local_8 < 0) && (D_00324682 = bVar3, (int)local_20 < 0)) {
    D_00324682 = bVar2;
    if (0x7fffffff < local_c) {
      D_00324682 = 4;
      goto LAB_000025dc;
    }
  }
  else {
LAB_000025dc:
    if ((((int)local_c < 0) && (D_00324683 = bVar3, (int)local_20 < 0)) &&
       (D_00324683 = bVar6, 0x7fffffff < local_8)) {
      D_00324683 = 4;
    }
  }
  D_00324689 = 0x12;
  D_00324685 = bVar3;
  if (((int)local_20 < 0) && (D_00324685 = D_00324691, 0x7fffffff < local_4)) {
    D_00324685 = 5;
  }
  if ((int)local_1c < 0) {
    D_00324686 = D_00324692;
    if ((int)local_18 < 0) {
      D_00324686 = 5;
    }
  }
  else {
    D_00324686 = (byte)local_1c;
  }
  D_00324687 = bVar3;
  if ((int)local_20 < 0) {
    if ((int)local_1c < 0) {
      D_00324687 = bVar2;
      if (0x7fffffff < local_c) {
        D_00324687 = 5;
      }
    }
    else {
      D_00324687 = (byte)local_1c;
    }
  }
  D_00324688 = D_00324691;
  if ((((int)local_4 < 0) && (D_00324688 = bVar2, (int)local_c < 0)) &&
     (D_00324688 = bVar3, (int)local_20 < 0)) {
    D_00324688 = 5;
  }
  D_0032468E = 0xc;
  if ((int)local_1c < 0) {
    D_0032468B = 6;
  }
  else {
    D_0032468B = (byte)local_1c;
  }
  D_0032468C = bVar2;
  D_0032468D = bVar6;
  if (((int)local_c < 0) && (D_0032468C = D_00324691, (int)local_4 < 0)) {
    D_0032468C = bVar6;
    if (0x7fffffff < local_8) {
      D_0032468C = 6;
      goto LAB_00002738;
    }
  }
  else {
LAB_00002738:
    if ((((int)local_8 < 0) && (D_0032468D = D_00324691, (int)local_4 < 0)) &&
       (D_0032468D = bVar2, 0x7fffffff < local_c)) {
      D_0032468D = 6;
    }
  }
  D_00324693 = 0x11;
  D_0032468F = bVar4;
  D_00324690 = (byte)local_10;
  if ((int)local_14 < 0) {
    D_0032468F = (byte)local_10;
    if (local_10 < 0x80000000) goto LAB_000027b0;
    D_0032468F = 7;
  }
  if (((int)local_10 < 0) && (D_00324690 = bVar4, 0x7fffffff < local_14)) {
    D_00324690 = 7;
  }
LAB_000027b0:
  if ((((int)local_4 < 0) && (D_00324691 = bVar6, (int)local_8 < 0)) &&
     (D_00324691 = bVar3, 0x7fffffff < local_20)) {
    D_00324691 = 7;
  }
  if (-1 < (int)local_1c) {
    D_00324692 = (byte)local_1c;
    D_00324671 = D_00324672;
    D_00324676 = D_00324677;
    D_00324680 = D_00324681;
    D_0032468A = D_0032468B;
    return;
  }
  if (-1 < (int)local_8) {
    D_00324692 = bVar6;
    D_00324671 = D_00324672;
    D_00324676 = D_00324677;
    D_00324680 = D_00324681;
    D_0032468A = D_0032468B;
    return;
  }
  if (0x7fffffff < local_18) {
    D_00324692 = 7;
  }
  D_00324671 = D_00324672;
  D_00324676 = D_00324677;
  D_00324680 = D_00324681;
  D_0032468A = D_0032468B;
  return;
}
