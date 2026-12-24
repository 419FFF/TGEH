/* 1 function from 0x0006C850 to 0x0006D791, found by Ghidra. */
#include "common.h"
#include <string.h>

typedef unsigned int uint;
typedef unsigned int undefined4;
typedef unsigned char undefined1;
typedef unsigned char undefined;
typedef unsigned char byte;
typedef long double longdouble;

void func_0006C850(uint *param_1, int *param_2)
{
  int func_00011CB0(...);
  int func_0012E590(...);
  int func_0006B690(...);
  int func_0012F7A0(...);
  int func_00069AC0(...);
  int func_00069C00(...);
  extern float D_001D57AC;
  int func_00069D30(...);
  extern float D_001D2808;
  extern float D_001D4270;
  int func_00069E60(...);
  int func_000459C0(...);
  extern float D_002F82F4;
  float func_00131250(...);
  extern float D_001D4F88;
  extern float D_002EEA40;
  extern float D_002EEA44;
  extern float D_002EEA48;
  extern undefined D_0032F720;
  extern undefined4 D_0032F724;
  extern undefined D_0032F728;
  extern undefined4 D_0032F72C;
  extern undefined D_0032F730;
  extern undefined4 D_0032F710;
  extern undefined4 D_00313B1C;
  extern undefined4 D_0032F718;
  extern undefined4 D_0032F71C;
  extern undefined4 D_0032F714;
  extern undefined4 D_0032F73C;
  extern undefined4 D_0032F738;
  extern undefined4 D_0032F734;
  extern undefined4 D_0032F740;
  int func_00112FA0(...);
  extern float D_001D286C;
  int func_00110060(...);
  int func_000660C0(...);
  int func_0012F610(...);
  int func_0012E6D0(...);
  int func_0012EE00(...);
  int func_0012EA60(...);
  float func_00131210(...);
  extern float D_001D314C;
  float func_0012E8C0(...);
  extern float D_001D37FC;
  int func_0012F420(...);
  int func_0012F250(...);
  int func_00112250(...);
  extern float D_001D27EC;
  char func_0006AC50(...);
  extern float D_001D27B8;
  int func_0006A1C0(...);
  int func_00069990(...);
  undefined4 *puVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  byte bVar10;
  longdouble lVar11;
  float local_498;
  float local_494;
  float local_490;
  uint local_48c;
  int local_488;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_468;
  float local_464;
  float local_460;
  float local_458;
  float local_454;
  float local_450;
  float local_448;
  float local_444;
  float local_440;
  float local_43c;
  undefined4 local_438;
  float local_434;
  undefined4 local_430;
  uint local_428;
  float local_424;
  uint local_420;
  uint local_41c;
  int local_418;
  float local_414;
  int local_410;
  int local_408;
  float local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  int local_3d0;
  float local_3cc;
  int local_3c8;
  undefined4 local_3c4;
  undefined4 local_3b4;
  float local_3b0;
  undefined4 local_3ac;
  int local_3a8;
  float local_3a4;
  int local_3a0;
  undefined4 *local_39c;
  float local_398;
  float local_394;
  float local_390;
  int local_38c;
  uint local_388;
  float local_384;
  uint local_380;
  int local_37c;
  float local_378;
  uint local_374;
  uint *local_370;
  uint local_36c;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  float local_31c;
  undefined4 local_314;
  undefined1 local_310 [48];
  float local_2e0;
  float local_2dc;
  float local_2d8;
  undefined1 local_2cc [12];
  uint local_2c0;
  uint local_2bc;
  uint local_2b8 [17];
  float local_274;
  int aiStack_268 [50];
  float afStack_1a0 [50];
  uint auStack_d8 [53];
  
  bVar10 = 0;
  iVar6 = *param_2;
  func_00011CB0(&local_350,iVar6);
  func_0012E590(iVar6 + 0x30,param_2 + 1);
  if ((*param_1 & 4) != 0) {
    func_00011CB0(&local_400,*param_2);
    cVar4 = func_0006B690(&local_400,&local_350,param_2[0xb],param_1 + 7,param_1 + 10,param_2[4],
                           local_310,0x41a00000,&local_48c,&local_494);
    if ((cVar4 != '\0') && ((local_494 == 0.0 || (*(char *)((int)local_494 + 0x13) != '\"')))) {
      func_00011CB0(param_1 + 0x14,local_310);
      func_00011CB0(*param_2,local_310);
      param_1[0x10] = param_1[0x10] | 1;
      param_1[0x4d] = local_48c;
      param_1[0x4e] = (uint)local_494;
      return;
    }
  }
  if ((*param_1 & 0x40) != 0) {
    local_468 = (float)param_2[8];
    local_464 = (float)param_2[9] + (float)param_2[6];
    local_460 = (float)param_2[10];
    func_0012F7A0(&local_468,*param_2);
    local_474 = (float)param_2[6] + (float)param_2[6];
    local_454 = local_464 + local_474;
    local_458 = local_468;
    local_450 = local_460;
    local_478 = local_468;
    local_474 = local_464 - local_474;
    local_470 = local_460;
    cVar4 = func_00069AC0(&local_458,&local_478,param_2[0xb],&local_438);
    if (cVar4 == '\0') {
      cVar4 = func_00069C00(&local_458,&local_478,param_2[0xb],&local_438);
      if (cVar4 == '\0') goto LAB_000021b7;
      fVar2 = local_434 - *(float *)(*param_2 + 0x34);
      uVar5 = param_1[0x10] | 0x400;
    }
    else {
      fVar2 = local_434 - *(float *)(*param_2 + 0x34);
      uVar5 = param_1[0x10] | 0x80;
    }
    param_1[0x25] = (uint)fVar2;
    param_1[0x10] = uVar5;
  }
LAB_000021b7:
  if ((*param_1 & 0x100) != 0) {
    local_468 = (float)param_2[8];
    local_464 = (float)param_2[9];
    local_460 = (float)param_2[10];
    func_0012F7A0(&local_468,*param_2);
    local_464 = local_464 + (float)param_2[6];
    local_458 = local_468;
    local_454 = local_464 + (float)param_2[6];
    local_450 = local_460;
    local_478 = 0.0;
    local_470 = 0.0;
    local_474 = (float)param_2[6] * D_001D57AC;
    func_0012E590(&local_478,&local_458);
    cVar4 = func_00069D30(&local_458,&local_478,param_2[0xb],&local_438);
    if (cVar4 != '\0') {
      param_1[0x25] = (uint)local_434;
      fVar2 = (float)param_2[6] * D_001D2808 + (local_434 - local_454);
      param_1[0x24] = (uint)fVar2;
      if (D_001D4270 < fVar2) {
        param_1[0x10] = param_1[0x10] | 0x200;
      }
    }
  }
  if ((*param_1 & 1) != 0) {
    local_418 = param_2[8];
    local_414 = (float)param_2[9];
    local_410 = param_2[10];
    func_0012F7A0(&local_418,*param_2);
    local_434 = -(float)param_2[6];
    local_438 = 0;
    local_430 = 0;
    func_0012E590(&local_438,&local_418);
    local_414 = local_414 - (float)param_2[2];
    cVar4 = func_00069E60(&local_418,&local_438,param_2[0xb],&local_2c0,0);
    if (cVar4 != '\0') {
      if (local_2bc == 0) {
        param_1[0x3b] = local_2c0;
        param_1[0x3a] = 0;
        fVar2 = (local_274 - (float)param_2[9]) + (float)param_2[6];
        if (fVar2 - local_31c < (float)param_1[4]) {
          *(float *)(*param_2 + 0x34) = fVar2;
          param_1[0x10] = param_1[0x10] | 2;
        }
      }
      else {
        func_000459C0();
        local_494 = local_3b0;
        if ((*param_1 & 0x20) == 0) {
          local_498 = D_002F82F4;
        }
        else {
          local_498 = (float)param_1[0x50];
        }
        if (((*param_1 & 0x200) != 0) ||
           (lVar11 = (longdouble)func_00131250(local_498), lVar11 < (longdouble)local_494)) {
          puVar7 = local_2b8;
          puVar8 = param_1 + 0x2a;
          for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + (uint)bVar10 * -2 + 1;
            puVar8 = puVar8 + (uint)bVar10 * -2 + 1;
          }
          param_1[0x3b] = local_2c0;
          param_1[0x3a] = local_2bc;
          *(float *)(*param_2 + 0x34) = (local_274 - (float)param_2[9]) + (float)param_2[6];
          param_1[0x10] = param_1[0x10] | 2;
        }
      }
    }
    local_480 = (float)param_2[0xc];
    local_484 = (float)param_1[5] * D_001D4F88;
    local_458 = (float)param_2[8];
    local_450 = (float)param_2[10];
    local_47c = (float)param_1[6] * D_001D4F88;
    local_454 = (float)param_2[9] - ((float)param_2[6] - (float)param_2[0xc]);
    func_00011CB0(local_310,*param_2);
    func_0012F7A0(&local_458,local_310);
    local_2e0 = local_458;
    local_2dc = local_454;
    local_2d8 = local_450;
    func_00011CB0(0x3fc0,local_310);
    D_002EEA40 = local_484;
    D_002EEA44 = local_480;
    D_002EEA48 = local_47c;
    if ((param_1[0x10] & 0x100) != 0) {
      param_1[0x10] = param_1[0x10] - 0x100;
    }
    D_0032F720 = 1;
    D_0032F724 = 0;
    D_0032F728 = 0;
    D_0032F72C = 0;
    D_0032F730 = 0;
    D_0032F710 = D_00313B1C;
    D_0032F718 = 1000;
    D_0032F71C = 0x40;
    D_0032F714 = 0;
    D_0032F73C = 0;
    D_0032F738 = 0;
    D_0032F734 = 0;
    D_0032F740 = 0;
    local_3b4 = 0;
    local_3ac = 0;
    uVar5 = 0;
    local_48c = 0;
    local_3b0 = -1.0;
    fVar2 = D_002F82F4;
    if ((*param_1 & 0x20) != 0) {
      fVar2 = (float)param_1[0x50];
    }
    func_00112FA0(&local_3b4,D_001D286C - fVar2);
    local_490 = 0.0;
    local_488 = 0;
    uVar3 = local_48c;
    if (*(int *)(param_2[0xb] + 0x96c) != 0) {
      local_498 = 0.0;
      do {
        local_494 = *(float *)(param_2[0xb] + 8 + (int)local_498);
        iVar6 = param_2[0xb] + (int)local_498;
        if (*(int *)(iVar6 + 4) == 0) {
LAB_00002652:
          if ((int)local_490 < D_0032F714) {
            afStack_1a0[uVar5] = local_494;
            auStack_d8[uVar5] = *(uint *)(param_2[0xb] + 4 + (int)local_498);
            iVar6 = D_0032F714 - (int)local_490;
            local_490 = (float)D_0032F714;
            aiStack_268[uVar5] = iVar6;
            uVar5 = uVar5 + 1;
          }
        }
        else if ((local_494 == 0.0) ||
                (((((*(char *)((int)local_494 + 0x14) != '\x03' &&
                    (cVar4 = *(char *)((int)local_494 + 0x13), cVar4 != '\f')) && (cVar4 != 'B')) &&
                  ((cVar4 != '!' && (cVar4 != '$')))) && (cVar4 != '\r')))) {
          func_00110060(*(undefined4 *)(iVar6 + 4),&local_350);
          func_000660C0(*(undefined4 *)(param_2[0xb] + 4 + (int)local_498),local_310,&local_484,
                         &local_350,0);
          goto LAB_00002652;
        }
        local_488 = local_488 + 1;
        local_498 = (float)((int)local_498 + 0xc);
        uVar3 = uVar5;
      } while (local_488 != *(int *)(param_2[0xb] + 0x96c));
    }
    local_48c = uVar3;
    iVar6 = param_2[4];
    local_428 = *(uint *)(iVar6 + 0x48);
    local_494 = D_0032F710;
    local_424 = *(float *)(iVar6 + 0x4c);
    local_420 = *(uint *)(iVar6 + 0x50);
    local_490 = 3.4028235e+38;
    func_0012F610(&local_428,*param_2);
    iVar6 = param_2[4];
    local_478 = *(float *)(iVar6 + 0x48);
    local_474 = *(float *)(iVar6 + 0x4c);
    local_470 = *(float *)(iVar6 + 0x50);
    func_0012F7A0(&local_478,*param_2);
    local_498 = 0.0;
    iVar6 = 0;
    if (uVar5 != 0) {
      do {
        local_408 = aiStack_268[(int)local_498] + iVar6;
        local_488 = iVar6;
        if (iVar6 != local_408) {
          iVar6 = iVar6 * 0x40 + (int)local_494;
          do {
            func_0012E6D0(&local_468,iVar6 + 0x10,iVar6);
            func_0012E6D0(local_2cc,iVar6 + 0x20,iVar6);
            func_0012EE00(&local_448,&local_468,local_2cc);
            func_0012EA60(&local_448);
            lVar11 = (longdouble)func_00131210(local_444);
            if ((longdouble)D_001D314C < lVar11) {
              lVar11 = (longdouble)func_0012E8C0(&local_448,iVar6);
              local_43c = (float)lVar11;
              local_404 = (((local_43c - local_478 * local_448) - local_470 * local_440) / local_444
                          + *(float *)(param_2[4] + 0x58)) - local_424;
              lVar11 = (longdouble)func_00131210(*(float *)(*param_2 + 0x34) - local_404);
              if (lVar11 < (longdouble)local_490) {
                local_490 = (float)lVar11;
                local_3a4 = local_404;
                local_3a8 = local_488;
                local_41c = (uint)local_498;
              }
            }
            local_488 = local_488 + 1;
            iVar6 = iVar6 + 0x40;
            uVar5 = local_48c;
          } while (local_488 != local_408);
        }
        local_498 = (float)((int)local_498 + 1);
        iVar6 = local_408;
      } while (local_498 != (float)uVar5);
      if (local_490 < D_001D37FC) {
        *(float *)(*param_2 + 0x34) = local_3a4;
        param_1[0x10] = param_1[0x10] | 0x100;
        puVar7 = (uint *)(local_3a8 * 0x40 + (int)local_494);
        puVar8 = param_1 + 0x2a;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + (uint)bVar10 * -2 + 1;
          puVar8 = puVar8 + (uint)bVar10 * -2 + 1;
        }
        uVar5 = auStack_d8[local_41c];
        param_1[0x3b] = (uint)afStack_1a0[local_41c];
        param_1[0x3a] = uVar5;
      }
    }
    D_0032F724 = 0;
    D_0032F72C = 0;
    D_0032F710 = 0.0;
    D_0032F718 = 0;
    D_0032F71C = 0;
    D_0032F714 = 0;
    D_0032F720 = 0;
    D_0032F728 = 0;
    D_0032F730 = 0;
    D_0032F73C = 0;
    D_0032F738 = 0;
    D_0032F734 = 0;
    D_0032F740 = 0;
    if ((local_490 == D_001D37FC) && (local_48c = 0, *(int *)(param_2[0xb] + 0x96c) != 0)) {
      local_498 = 0.0;
      do {
        uVar5 = *(uint *)(param_2[0xb] + 8 + (int)local_498);
        local_41c = uVar5;
        if ((uVar5 != 0) && (*(char *)(uVar5 + 0x14) == '\x02')) {
          func_00110060(*(undefined4 *)(uVar5 + 0x2c),&local_350);
          local_3fc = local_34c;
          local_3f8 = local_348;
          local_400 = local_350;
          local_3f0 = local_340;
          local_3ec = local_33c;
          local_3f4 = local_344;
          local_3e4 = local_334;
          local_3e0 = local_330;
          local_3e8 = local_338;
          local_3d8 = local_328;
          local_3d0 = *(int *)(uVar5 + 0xe8);
          local_3d4 = local_324;
          local_3cc = *(float *)(uVar5 + 0xec);
          local_3dc = local_32c;
          local_3c4 = local_314;
          local_3c8 = *(int *)(uVar5 + 0xf0);
          func_0012F7A0(&local_3d0,&local_350);
          local_494 = local_3cc + *(float *)(uVar5 + 0xf8);
          func_0012F420(&local_400);
          func_0012F250(&local_3a0,local_310,&local_400);
          if ((local_494 - *(float *)(*param_2 + 0x34) < local_480 + local_480) &&
             (cVar4 = func_00112250(uVar5 + 0xf4,&local_3a0,&local_484), cVar4 != '\0')) {
            *(float *)(*param_2 + 0x34) = local_494;
            param_1[0x10] = param_1[0x10] | 0x100;
            puVar7 = param_1 + 0x2a;
            for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar7 = 0;
              puVar7 = puVar7 + (uint)bVar10 * -2 + 1;
            }
            param_1[0x3b] = local_41c;
            param_1[0x3a] = 0;
          }
        }
        local_498 = (float)((int)local_498 + 0xc);
        local_48c = local_48c + 1;
      } while (local_48c != *(uint *)(param_2[0xb] + 0x96c));
    }
  }
  if ((*param_1 & 0x10) != 0) {
    puVar1 = (undefined4 *)*param_2;
    local_400 = *puVar1;
    local_3fc = puVar1[1];
    local_3f8 = puVar1[2];
    local_3f4 = puVar1[3];
    local_3f0 = puVar1[4];
    local_3ec = puVar1[5];
    local_3e8 = puVar1[6];
    local_3e4 = puVar1[7];
    local_3e0 = puVar1[8];
    local_3dc = puVar1[9];
    local_3d8 = puVar1[10];
    local_3d4 = puVar1[0xb];
    local_3d0 = puVar1[0xc];
    local_3cc = (float)puVar1[0xd];
    local_3c8 = puVar1[0xe];
    local_3c4 = puVar1[0xf];
    iVar6 = param_2[4];
    local_418 = *(int *)(iVar6 + 0x48);
    local_414 = *(float *)(iVar6 + 0x4c);
    local_410 = *(int *)(iVar6 + 0x50);
    func_0012F7A0(&local_418,puVar1);
    local_3d0 = local_418;
    iVar6 = param_2[4];
    local_414 = local_414 + (float)param_2[0xc] * D_001D27EC;
    local_3c8 = local_410;
    local_484 = *(float *)(iVar6 + 0x54);
    local_47c = *(float *)(iVar6 + 0x5c);
    local_480 = *(float *)(iVar6 + 0x58) - (float)param_2[0xc] * D_001D27EC;
    local_378 = D_002F82F4;
    if ((*param_1 & 0x20) != 0) {
      local_378 = (float)param_1[0x50];
    }
    piVar9 = &local_3a0;
    for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar9 = 0;
      piVar9 = piVar9 + (uint)bVar10 * -2 + 1;
    }
    local_3a0 = param_2[0xf];
    local_39c = &local_400;
    local_37c = param_2[0xd];
    local_38c = param_2[0xb];
    local_374 = param_1[0x52];
    local_370 = param_1 + 0x3c;
    local_380 = 0;
    local_384 = 0.0;
    local_388 = 0;
    local_3cc = local_414;
    local_398 = local_484;
    local_394 = local_480;
    local_390 = local_47c;
    cVar4 = func_0006AC50(&local_3a0);
    local_428 = local_388;
    local_424 = local_384;
    local_420 = local_380;
    param_1[0x4c] = local_36c;
    if ((cVar4 == '\0') || ((local_384 < D_001D27B8 && ((param_1[0x10] & 2) != 0)))) {
      *(undefined1 *)(param_2 + 0xe) = 1;
    }
    else {
      func_0012E590(*param_2 + 0x30,&local_428);
      param_1[0x10] = param_1[0x10] | 0x40;
      param_1[0x27] = local_428;
      param_1[0x28] = (uint)local_424;
      param_1[0x29] = local_420;
    }
    if (param_1[0x52] != 0) {
      func_0006A1C0(param_2[0xf],&local_400,&local_484,param_2[0xb],param_1[0x52]);
    }
  }
  if ((*param_1 & 2) != 0) {
    local_448 = (float)param_2[8];
    local_444 = (float)param_2[9];
    local_440 = (float)param_2[10];
    func_0012F7A0(&local_448,*param_2);
    local_444 = local_444 + (float)param_2[6];
    local_478 = local_448;
    local_474 = local_444 + (float)param_2[6];
    local_470 = local_440;
    local_438 = 0;
    local_430 = 0;
    local_434 = (float)param_2[6] * D_001D57AC;
    func_0012E590(&local_438,&local_478);
    uVar5 = func_00069990(&local_478,&local_438,param_2[0xb],&local_458);
    if (uVar5 != 0) {
      param_1[0x25] = (uint)local_454;
      fVar2 = (float)param_2[6] * D_001D2808 + (local_454 - local_474);
      param_1[0x24] = (uint)fVar2;
      if (D_001D27B8 < fVar2) {
        param_1[0x10] = param_1[0x10] | 0x10;
      }
      param_1[0x26] = uVar5;
    }
  }
  return;
}
