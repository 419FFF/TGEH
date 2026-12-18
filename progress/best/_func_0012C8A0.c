/* _func_0012C8A0: the closest attempt so far, 22.2% match, by autopilot; it belongs in src/auto/text_0012C8A0.cpp */

void func_0012C8A0(int *param_1)
{
  extern undefined D_003319A0;
  extern undefined D_00331964;
  int func_0012BA40(...);
  int func_0012B750(...);
  int func_0012BC90(...);
  int func_0012B700(...);
  int func_0012B930(...);
  int func_0012BE70(...);
  int func_0012BB70(...);
  int func_0012BCF0(...);
  int func_0012B800(...);
  int func_0012BD40(...);
  int *piVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte bVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined *local_18;
  undefined *local_14;
  int local_10;
  byte local_8 [8];
  
  local_8[0] = 0;
  local_8[1] = 0;
  local_8[2] = 0;
  local_8[3] = 0;
  local_8[4] = 0;
  local_8[5] = 0;
  iVar2 = *param_1 + (uint)*(byte *)(param_1[0x52] + 0x2c + (int)param_1) * 8;
  if ((iVar2 != 0) && (local_10 = 0, 0 < (short)param_1[6])) {
    do {
      iVar11 = *(int *)(iVar2 + 4);
      pbVar14 = *(byte **)(iVar11 + 4 + local_10 * 8);
      pbVar13 = local_8;
      if (pbVar14 != (byte *)0x0) {
        uVar8 = *(uint *)(iVar11 + local_10 * 8);
        uVar7 = 0;
        if (uVar8 != 0) {
          pbVar10 = pbVar14;
          do {
            if ((uint)*pbVar10 == param_1[0x51]) {
              pbVar13 = pbVar14 + uVar7 * 6;
              break;
            }
            uVar7 = uVar7 + 1;
            pbVar10 = pbVar10 + 6;
          } while (uVar7 < uVar8);
        }
      }
      uVar8 = (uint)*(byte *)(local_10 * 200 + 0x62 + param_1[2]);
      pbVar14 = (byte *)(local_10 * 200 + param_1[2]);
      if ((int)uVar8 < (int)(short)param_1[9]) {
        local_18 = (undefined *)(uVar8 * 0x130 + param_1[1]);
        if ((*(int *)(local_18 + 0x18) <= (int)(uint)(byte)local_18[*pbVar14 + 0x20]) ||
           (local_14 = (undefined *)
                       ((uint)(byte)local_18[*pbVar14 + 0x20] * 0x38 + *(int *)(local_18 + 0x1c)),
           local_14 == (undefined *)0x0)) goto LAB_000020e7;
      }
      else {
        local_18 = ((undefined *)&D_003319A0);
LAB_000020e7:
        local_14 = ((undefined *)&D_00331964);
      }
      bVar12 = pbVar13[5];
      bVar3 = pbVar13[4];
      bVar5 = bVar12 & 0xf;
      pbVar14[0x14] = 0;
      pbVar14[0x15] = 0;
      pbVar14[0x16] = 0;
      pbVar14[0x17] = 0;
      pbVar14[0x18] = 0;
      pbVar14[0x19] = 0;
      pbVar14[0x1a] = 0;
      pbVar14[0x1b] = 0;
      pbVar14[2] = 0;
      bVar12 = bVar12 >> 4;
      if (((local_18[0x128] & 1) != 0) && (pbVar14[0x38] == 0)) {
        func_0012BA40(pbVar14,pbVar14 + 0x28,pbVar14 + 0x24,local_18[0x128],local_18[0x120],
                       local_18 + 0x80,local_18[0x124],local_18[0x123],local_18[0x122],
                       pbVar14 + 0x30,pbVar14 + 0x2c,pbVar14 + 0x38,pbVar14 + 0x34,2);
      }
      if (((local_18[0x129] & 1) != 0) && (pbVar14[0x50] == 0)) {
        func_0012BA40(pbVar14,pbVar14 + 0x40,pbVar14 + 0x3c,local_18[0x129],local_18[0x121],
                       local_18 + 0xd0,local_18[0x127],local_18[0x126],local_18[0x125],
                       pbVar14 + 0x48,pbVar14 + 0x44,pbVar14 + 0x50,pbVar14 + 0x4c,4);
      }
      if (pbVar14[0x61] != 0) {
        pbVar10 = pbVar14 + 0x54;
        *(uint *)pbVar10 = *(int *)pbVar10 - (uint)*(ushort *)(local_18 + 0x12e);
        if (*(int *)pbVar10 < 0) {
          pbVar14[0x54] = 0;
          pbVar14[0x55] = 0;
          pbVar14[0x56] = 0;
          pbVar14[0x57] = 0;
        }
        pbVar14[2] = pbVar14[2] | 2;
      }
      bVar6 = pbVar13[3];
      uVar8 = (uint)bVar6;
      switch(bVar6 >> 4) {
      case 6:
        iVar11 = *(int *)(pbVar14 + 0xc) - (uVar8 & 0xf);
        *(int *)(pbVar14 + 0xc) = iVar11;
        if (iVar11 < 0) {
          pbVar14[0xc] = 0;
          pbVar14[0xd] = 0;
          pbVar14[0xe] = 0;
          pbVar14[0xf] = 0;
        }
        bVar6 = pbVar14[2] | 2;
        break;
      case 7:
        iVar11 = *(int *)(pbVar14 + 0xc) + (uVar8 & 0xf);
        *(int *)(pbVar14 + 0xc) = iVar11;
        if (0x40 < iVar11) {
          pbVar14[0xc] = 0x40;
          pbVar14[0xd] = 0;
          pbVar14[0xe] = 0;
          pbVar14[0xf] = 0;
        }
        pbVar14[2] = pbVar14[2] | 2;
        goto LAB_000022f0;
      default:
        goto _L0012CB8B;
      case 0xb:
        pbVar14[0x83] = bVar6 & 0xf;
        func_0012B750(pbVar14);
        bVar6 = pbVar14[0x81] + pbVar14[0x82];
        pbVar14[0x81] = bVar6;
        if ('\x1f' < (char)bVar6) {
          pbVar14[0x81] = bVar6 - 0x40;
        }
        goto _L0012CB8B;
      case 0xd:
        *(uint *)(pbVar14 + 0x10) = *(int *)(pbVar14 + 0x10) - (uVar8 & 0xf);
        bVar6 = pbVar14[2] | 4;
        break;
      case 0xe:
        *(uint *)(pbVar14 + 0x10) = *(int *)(pbVar14 + 0x10) + (uVar8 & 0xf);
        bVar6 = pbVar14[2] | 4;
        break;
      case 0xf:
        iVar11 = *(int *)(pbVar14 + 8);
        iVar9 = *(int *)(pbVar14 + 0x7c);
        if (iVar11 < iVar9) {
          iVar11 = iVar11 + (uint)pbVar14[0x80] * 4;
          *(int *)(pbVar14 + 8) = iVar11;
          if (iVar9 < iVar11) {
LAB_000022e0:
            *(int *)(pbVar14 + 8) = iVar9;
          }
        }
        else if ((iVar9 < iVar11) &&
                (iVar11 = iVar11 + (uint)pbVar14[0x80] * -4, *(int *)(pbVar14 + 8) = iVar11,
                iVar11 < iVar9)) goto LAB_000022e0;
        bVar6 = pbVar14[2] | 1;
      }
      pbVar14[2] = bVar6;
_L0012CB8B:
LAB_000022f0:
      switch(bVar3) {
      case 0:
        if (pbVar13[5] != 0) {
          if (param_1[0x4e] % 3 == 1) {
            bVar5 = bVar12;
            if ((*(byte *)((int)param_1 + 0x26) & 1) == 0) {
LAB_00002373:
              cVar4 = local_14[0x2d];
              bVar12 = pbVar14[99];
              iVar11 = func_0012BC90((uint)bVar5 + (uint)bVar12,(int)cVar4);
              iVar9 = func_0012BC90((uint)bVar12,(int)cVar4);
              *(int *)(pbVar14 + 0x18) = iVar11 - iVar9;
              goto LAB_00002399;
            }
            *(uint *)(pbVar14 + 0x18) = (uint)bVar12 << 6;
            pbVar14[2] = pbVar14[2] | 1;
          }
          else if (param_1[0x4e] % 3 == 2) {
            if ((*(byte *)((int)param_1 + 0x26) & 1) == 0) goto LAB_00002373;
            *(uint *)(pbVar14 + 0x18) = (uint)bVar5 << 6;
            pbVar14[2] = pbVar14[2] | 1;
          }
          else {
LAB_00002399:
            pbVar14[2] = pbVar14[2] | 1;
          }
        }
        break;
      case 1:
        iVar11 = *(int *)(pbVar14 + 8) + (uint)pbVar14[0x75] * -4;
        pbVar14[0x18] = 0;
        pbVar14[0x19] = 0;
        pbVar14[0x1a] = 0;
        pbVar14[0x1b] = 0;
        *(int *)(pbVar14 + 8) = iVar11;
        if (iVar11 < 0x38) {
          pbVar14[8] = 0x38;
          pbVar14[9] = 0;
          pbVar14[10] = 0;
          pbVar14[0xb] = 0;
        }
        pbVar14[2] = pbVar14[2] | 1;
        break;
      case 2:
        pbVar14[0x18] = 0;
        pbVar14[0x19] = 0;
        pbVar14[0x1a] = 0;
        pbVar14[0x1b] = 0;
        *(uint *)(pbVar14 + 8) = *(int *)(pbVar14 + 8) + (uint)pbVar14[0x74] * 4;
        pbVar14[2] = pbVar14[2] | 1;
        break;
      case 3:
        pbVar14[0x18] = 0;
        pbVar14[0x19] = 0;
        pbVar14[0x1a] = 0;
        pbVar14[0x1b] = 0;
        func_0012B700(pbVar14);
        break;
      case 4:
        func_0012B750(pbVar14);
        bVar12 = pbVar14[0x81] + pbVar14[0x82];
        pbVar14[0x81] = bVar12;
        if ('\x1f' < (char)bVar12) {
          pbVar14[0x81] = bVar12 - 0x40;
        }
        break;
      case 5:
        pbVar14[0x18] = 0;
        pbVar14[0x19] = 0;
        pbVar14[0x1a] = 0;
        pbVar14[0x1b] = 0;
        func_0012B700(pbVar14);
        bVar12 = pbVar14[0x78];
        if (bVar12 >> 4 == 0) {
          if ((bVar12 & 0xf) != 0) {
            pbVar13 = pbVar14 + 0xc;
            *(uint *)pbVar13 = *(int *)pbVar13 - (uint)(bVar12 & 0xf);
            if (*(int *)pbVar13 < 0) {
              pbVar14[0xc] = 0;
              pbVar14[0xd] = 0;
              pbVar14[0xe] = 0;
              pbVar14[0xf] = 0;
              pbVar14[2] = pbVar14[2] | 2;
              break;
            }
          }
        }
        else {
LAB_00002454:
          *(uint *)(pbVar14 + 0xc) = *(int *)(pbVar14 + 0xc) + (uint)(bVar12 >> 4);
LAB_0000245f:
          if (0x40 < *(int *)(pbVar14 + 0xc)) {
            pbVar14[0xc] = 0x40;
            pbVar14[0xd] = 0;
            pbVar14[0xe] = 0;
            pbVar14[0xf] = 0;
            pbVar14[2] = pbVar14[2] | 2;
            break;
          }
        }
        goto LAB_00002523;
      case 6:
        func_0012B750(pbVar14);
        bVar12 = pbVar14[0x81] + pbVar14[0x82];
        pbVar14[0x81] = bVar12;
        if ('\x1f' < (char)bVar12) {
          pbVar14[0x81] = bVar12 - 0x40;
        }
        bVar12 = pbVar14[0x78];
        if (bVar12 >> 4 != 0) goto LAB_00002454;
        if ((bVar12 & 0xf) != 0) {
          iVar11 = *(int *)(pbVar14 + 0xc) - (uint)(bVar12 & 0xf);
LAB_00002517:
          *(int *)(pbVar14 + 0xc) = iVar11;
          if (iVar11 < 0) {
            pbVar14[0xc] = 0;
            pbVar14[0xd] = 0;
            pbVar14[0xe] = 0;
            pbVar14[0xf] = 0;
          }
        }
        goto LAB_00002523;
      case 7:
        func_0012B930(pbVar14);
        break;
      case 10:
        bVar12 = pbVar14[0x78];
        if (bVar12 >> 4 != 0) {
          *(uint *)(pbVar14 + 0xc) = *(int *)(pbVar14 + 0xc) + (uint)(bVar12 >> 4);
          goto LAB_0000245f;
        }
        if ((bVar12 & 0xf) != 0) {
          iVar11 = *(int *)(pbVar14 + 0xc) - (uint)(bVar12 & 0xf);
          goto LAB_00002517;
        }
LAB_00002523:
        pbVar14[2] = pbVar14[2] | 2;
        break;
      case 0xe:
        if (bVar12 == 9) {
          if ((bVar5 != 0) && (param_1[0x4e] % (int)(uint)bVar5 == 0)) {
            pbVar14[2] = pbVar14[2] | 0xb;
          }
        }
        else if (bVar12 == 0xc) {
          if (param_1[0x4e] == (uint)bVar5) {
            pbVar14[0xc] = 0;
            pbVar14[0xd] = 0;
            pbVar14[0xe] = 0;
            pbVar14[0xf] = 0;
            pbVar14[2] = pbVar14[2] | 2;
          }
        }
        else if (bVar12 == 0xd) {
          if (param_1[0x4e] == (uint)bVar5) {
            func_0012BE70(pbVar14,local_14);
            *(undefined4 *)(pbVar14 + 8) = *(undefined4 *)(pbVar14 + 100);
            pbVar14[2] = pbVar14[2] | 1;
            if (pbVar13[3] != 0) {
              func_0012BB70(pbVar14,pbVar13[3]);
            }
            pbVar14[2] = pbVar14[2] | 8;
          }
          else {
            pbVar14[2] = pbVar14[2] & 0xf0;
          }
        }
        break;
      case 0x11:
        bVar12 = *(byte *)(param_1 + 0x4d);
        if (bVar12 >> 4 == 0) {
          if ((bVar12 & 0xf) != 0) {
            piVar1 = param_1 + 0x4c;
            *piVar1 = *piVar1 - (uint)(bVar12 & 0xf);
            if (*piVar1 < 0) {
              param_1[0x4c] = 0;
            }
          }
        }
        else {
          iVar11 = param_1[0x4c] + (uint)(bVar12 >> 4);
          param_1[0x4c] = iVar11;
          if (0x40 < iVar11) {
            param_1[0x4c] = 0x40;
          }
        }
        break;
      case 0x19:
        bVar12 = pbVar14[0x79];
        if (bVar12 >> 4 == 0) {
          if ((bVar12 & 0xf) != 0) {
            pbVar13 = pbVar14 + 0x10;
            *(uint *)pbVar13 = *(int *)pbVar13 - (uint)(bVar12 & 0xf);
            if (*(int *)pbVar13 < 0) {
              pbVar14[0x10] = 0;
              pbVar14[0x11] = 0;
              pbVar14[0x12] = 0;
              pbVar14[0x13] = 0;
            }
          }
        }
        else {
          iVar11 = *(int *)(pbVar14 + 0x10) + (uint)(bVar12 >> 4);
          *(int *)(pbVar14 + 0x10) = iVar11;
          if (0xff < iVar11) {
            pbVar14[0x10] = 0xff;
            pbVar14[0x11] = 0;
            pbVar14[0x12] = 0;
            pbVar14[0x13] = 0;
            pbVar14[2] = pbVar14[2] | 4;
            break;
          }
        }
        pbVar14[2] = pbVar14[2] | 4;
        break;
      case 0x1b:
        if ((pbVar14[0x7b] == 0) || (param_1[0x4e] % (int)(uint)pbVar14[0x7b] != 0)) break;
        if (pbVar14[0x7a] != 0) {
          switch(pbVar14[0x7a]) {
          case 1:
            iVar11 = *(int *)(pbVar14 + 0xc) + -1;
            break;
          case 2:
            iVar11 = *(int *)(pbVar14 + 0xc) + -2;
            break;
          case 3:
            iVar11 = *(int *)(pbVar14 + 0xc) + -4;
            break;
          case 4:
            iVar11 = *(int *)(pbVar14 + 0xc) + -8;
            break;
          case 5:
            iVar11 = *(int *)(pbVar14 + 0xc) + -0x10;
            break;
          case 6:
            iVar11 = (*(int *)(pbVar14 + 0xc) << 1) / 3;
            break;
          case 7:
            iVar11 = *(int *)(pbVar14 + 0xc) >> 1;
            break;
          default:
            goto _L0012CF4C;
          case 9:
            iVar11 = *(int *)(pbVar14 + 0xc) + 1;
            break;
          case 10:
            iVar11 = *(int *)(pbVar14 + 0xc) + 2;
            break;
          case 0xb:
            iVar11 = *(int *)(pbVar14 + 0xc) + 4;
            break;
          case 0xc:
            iVar11 = *(int *)(pbVar14 + 0xc) + 8;
            break;
          case 0xd:
            iVar11 = *(int *)(pbVar14 + 0xc) + 0x10;
            break;
          case 0xe:
            iVar11 = (*(int *)(pbVar14 + 0xc) * 3) / 2;
            break;
          case 0xf:
            iVar11 = *(int *)(pbVar14 + 0xc) << 1;
          }
          *(int *)(pbVar14 + 0xc) = iVar11;
_L0012CF4C:
          if (0x40 < *(int *)(pbVar14 + 0xc)) {
            pbVar14[0xc] = 0x40;
            pbVar14[0xd] = 0;
            pbVar14[0xe] = 0;
            pbVar14[0xf] = 0;
          }
          if (*(int *)(pbVar14 + 0xc) < 0) {
            pbVar14[0xc] = 0;
            pbVar14[0xd] = 0;
            pbVar14[0xe] = 0;
            pbVar14[0xf] = 0;
          }
          pbVar14[2] = pbVar14[2] | 2;
        }
        pbVar14[2] = pbVar14[2] | 8;
        break;
      case 0x1d:
        func_0012BCF0(pbVar14);
      }
      func_0012B800(pbVar14,local_18);
      func_0012BD40(pbVar14,local_14,param_1);
      local_10 = local_10 + 1;
    } while (local_10 < (short)param_1[6]);
  }
  return;
}
