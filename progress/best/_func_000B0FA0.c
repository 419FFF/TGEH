/* _func_000B0FA0: the closest attempt so far, 9.6% match, by codex-gpt-6-luna-medium-3; it belongs in src/auto/text_000B0E80.cpp */

void _func_000B0FA0(int param_1)
{
  int func_00077180(...);
  bool bVar1;
  
  if (300 < D_00313DAC) {
    if (D_00313DAC < 0x193) {
      if (D_00313DAC == 0x192) {
        if (param_1 == 1) {
          D_00313DAC = 0x1e;
          return;
        }
        if (param_1 != 5) {
          return;
        }
        D_00313DAC = 0x21;
        D_00313BA8 = 2;
        return;
      }
      switch(D_00313DAC) {
      case 0x12d:
        if (param_1 == 1) {
          D_00313DAC = 0x26;
          return;
        }
        if (param_1 == 3) {
          D_00313DAC = 0x32;
          return;
        }
        break;
      default:
        return;
      case 0x12f:
        goto _L000B10BA;
      case 400:
        if (param_1 == 1) {
          D_00313DAC = 0x1e;
          return;
        }
        if (param_1 != 5) {
          return;
        }
        D_00313BA8 = 0;
        D_00313DAC = 0x21;
        return;
      case 0x191:
        if (param_1 == 1) {
          D_00313DAC = 0x1e;
          return;
        }
        if (param_1 != 5) {
          return;
        }
        D_00313BA8 = 1;
        D_00313DAC = 0x21;
        return;
      }
      goto LAB_000024b5;
    }
    switch(D_00313DAC) {
    case 500:
      goto joined_r0x0000251a;
    case 0x1f5:
      if (param_1 == 0) {
        D_00313DAC = 0x25;
        return;
      }
      break;
    case 0x1f6:
      if (param_1 == 0) {
        D_00313DAC = 0x21;
        return;
      }
      break;
    default:
      goto _L000B13E2;
    case 0x259:
      if (param_1 == 3) {
        func_00077180();
        D_00313DAC = 0x2f;
      }
      goto _L000B13E2;
    }
    goto LAB_0000252f;
  }
  if (D_00313DAC == 300) {
    if (param_1 == 1) {
      D_00313DAC = 0x1c;
      return;
    }
    if (param_1 != 3) {
      return;
    }
    D_00313DAC = 0x1f;
    return;
  }
  switch(D_00313DAC) {
  case 3:
  case 0x1d:
  case 0x28:
  case 0x29:
    if (param_1 == 0) {
_L000B0FDD:
      D_00313DAC = 0x1e;
      return;
    }
    goto LAB_0000252f;
  case 5:
    switch(param_1) {
    case 0:
      goto _L000B0FDD;
    case 1:
    case 3:
      goto _L000B13C1;
    case 2:
      D_00313DAC = 0x2c;
      return;
    default:
      break;
    }
  case 6:
  case 0x1b:
    if (param_1 == 3) {
      D_00313DAC = 0x1e;
      D_00313B90 = 0;
      return;
    }
    break;
  case 9:
    if (param_1 == 3) {
      D_00313DAC = 0x1c;
      return;
    }
    param_1 = param_1 + -7;
joined_r0x0000251a:
    if (param_1 == 0) {
      D_00313DAC = 0x20;
      return;
    }
    goto LAB_0000252f;
  case 0xb:
    D_00313DAC = 0x12f;
    return;
  case 0xc:
    switch(param_1) {
    case 1:
_L000B108E:
      D_00313DAC = 0x26;
      return;
    case 4:
      D_00313DAC = 0xd;
      return;
    case 5:
      D_00313DAC = 0x2d;
      return;
    case 6:
      D_00313DAC = D_00313D88;
      return;
    }
    break;
  case 0xd:
    if (param_1 == 1) {
      D_00313DAC = 0x26;
      return;
    }
    if (param_1 == 3) {
      D_00313DAC = 0x22;
      return;
    }
LAB_000024b5:
    if (param_1 == 6) {
      D_00313DAC = D_00313D88;
      return;
    }
    break;
  case 0x10:
  case 0x2b:
    if (param_1 == 1) {
      D_00313DAC = 0x26;
      return;
    }
    if (param_1 == 3) {
      D_00313DAC = 0x23;
      return;
    }
    if (param_1 == 6) {
      D_00313DAC = 0xc;
      return;
    }
    break;
  case 0x12:
    if (param_1 == 3) {
      D_00313DAC = 0x26;
      D_00313B90 = 0;
      return;
    }
    break;
  case 0x13:
    if (D_00313B54 != 1) {
      if (param_1 != 0) {
        if (param_1 == 1) {
          D_00313DAC = 0x1c;
          return;
        }
        if (param_1 != 3) {
          return;
        }
      }
      D_00313DAC = D_00313B88;
      return;
    }
    bVar1 = param_1 == 7;
    goto LAB_00002530;
  case 0x14:
    if (D_00313B54 != 1) goto joined_r0x000023c1;
    bVar1 = param_1 == 7;
    goto LAB_00002530;
  case 0x15:
    if (param_1 == 1) {
      D_00313DAC = 0x26;
      return;
    }
    if (param_1 == 3) {
      D_00313DAC = 0x24;
      return;
    }
    if (param_1 == 6) {
      D_00313DAC = D_00313D88;
      return;
    }
    break;
  case 0x18:
    switch(param_1) {
    case 0:
      D_00313DAC = D_00313B88;
      return;
    case 1:
    case 3:
      goto _L000B13C1;
    case 5:
      D_00313DAC = 0x19;
      return;
    }
    break;
  case 0x19:
    if (param_1 == 1) {
      D_00313DAC = 0x1c;
      return;
    }
    if (param_1 == 3) {
      D_00313DAC = 0x21;
      return;
    }
    break;
  case 0x27:
    if (param_1 == 0) {
      D_00313DAC = 7;
      return;
    }
    goto LAB_0000252f;
  case 0x2a:
joined_r0x000023c1:
    if (param_1 == 0) {
      D_00313DAC = D_00313B88;
      return;
    }
LAB_0000252f:
    bVar1 = param_1 == 1;
LAB_00002530:
    if (bVar1) {
_L000B13C1:
      D_00313DAC = 0x1c;
      return;
    }
    break;
  case 0x2c:
    if (param_1 == 1) {
      D_00313DAC = 2;
      return;
    }
    if (param_1 == 3) {
      D_00313DAC = 0x25;
      return;
    }
    break;
  case 0x2e:
    if (param_1 == 3) {
      D_00313DAC = ((D_00313B54 == 2) - 1 & 0x16) + 0x1c;
      return;
    }
    break;
  case 0x2f:
    switch(param_1) {
    case 1:
      goto _L000B108E;
    case 3:
      D_00313DAC = 0x32;
      return;
    case 6:
      D_00313DAC = D_00313D88;
      return;
    case 9:
      D_00313DAC = 0x259;
      return;
    }
    break;
  case 0x31:
    if (param_1 == 3) {
_L000B10BA:
      D_00313DAC = 0xb;
      return;
    }
  }
_L000B13E2:
  return;
}
