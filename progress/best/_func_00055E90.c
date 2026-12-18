/* _func_00055E90: the closest attempt so far, 38.0% match, by autopilot; it belongs in src/auto/text_00055E00.cpp */

void func_00055E90(int param_1, int param_2)
{
  int func_00047960(...);
  int func_000A22B0(...);
  int func_00131760(...);
  int func_0004FDE0(...);
  int func_00045D00(...);
  int func_00045CC0(...);
  int func_00045C20(...);
  int func_0004F660(...);
  int func_00046F90(...);
  extern undefined4 D_001E461C;
  int func_00131310(...);
  int func_0004F9B0(...);
  int func_000A2370(...);
  int func_000492F0(...);
  int func_0004ECC0(...);
  int func_00046730(...);
  int func_00047510(...);
  int func_00047040(...);
  int func_00012070(...);
  extern undefined4 D_001D27EC;
  extern undefined4 D_001D35A0;
  extern undefined4 D_001D359C;
  int func_0004FE30(...);
  int func_0004FEC0(...);
  int func_0004FF10(...);
  int func_0012F120(...);
  int func_000475E0(...);
  int func_0004F0F0(...);
  int func_001105E0(...);
  int func_0004F310(...);
  undefined4 *puVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longdouble lVar8;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [76];
  
  uVar4 = func_00047960(param_1,param_2 + 0x6c,0,*(undefined4 *)(param_2 + 0x84),0,0);
  switch(*(undefined4 *)(param_2 + 0x98)) {
  case 0x6f:
    *(undefined4 *)(*(int *)(param_2 + 0x68) + 0x600) = 0;
    puVar1 = *(undefined4 **)(param_2 + 4);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 0x98) = 0x70;
      func_000A22B0(param_1 + 100,2,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
      *(undefined4 *)(param_2 + 0x150) = 0;
      lVar8 = (longdouble)func_00131760();
      *(float *)(param_2 + 0x154) =
           (float)(lVar8 * (longdouble)*(float *)(param_2 + 0x78) +
                  (longdouble)*(float *)(param_2 + 0x7c));
      break;
    }
    goto LAB_00002242;
  case 0x70:
    if ((uVar4 & 3) != 0) {
      *(undefined1 *)(param_2 + 0x174) = 0;
      func_0004FDE0(local_70);
      iVar7 = param_2 + 0x138;
      func_00045D00(*(undefined4 *)(param_2 + 0x68),iVar7);
      func_00045CC0(*(undefined4 *)(param_2 + 0x68),iVar7);
      func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
      iVar7 = func_0004F660(param_1,param_2,iVar7,local_70);
      if (iVar7 == 0) {
        *(undefined4 *)(param_2 + 0x98) = 0x73;
        func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x54),
                       D_001E461C,*(undefined4 *)(param_2 + 0x88),0x3f000000,0);
        puVar1 = *(undefined4 **)(param_2 + 0x50);
        func_000A22B0(param_1 + 100,2,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
        break;
      }
    }
    *(undefined4 *)(*(int *)(param_2 + 0x68) + 0x600) = 0;
    if ((*(byte *)(param_1 + 0x10) & 0x20) == 0) {
      *(float *)(param_2 + 0x150) = D_001E461C + *(float *)(param_2 + 0x150);
    }
    if (*(float *)(param_2 + 0x150) <= *(float *)(param_2 + 0x154)) break;
    uVar5 = func_00131310();
    if (((uVar5 & 1) == 0) && (cVar3 = func_0004F9B0(param_1,param_2,uVar4), cVar3 != '\0')) {
      *(undefined4 *)(param_2 + 0x98) = 0x71;
      break;
    }
    if (*(char *)(param_2 + 0x174) != '\0') break;
LAB_00002242:
    *(undefined4 *)(param_2 + 0x98) = 0x74;
    break;
  case 0x71:
    if ((uVar4 & 3) != 0) {
      *(undefined1 *)(param_2 + 0x174) = 0;
      func_0004FDE0(local_70);
      iVar7 = param_2 + 0x138;
      func_00045D00(*(undefined4 *)(param_2 + 0x68),iVar7);
      func_00045CC0(*(undefined4 *)(param_2 + 0x68),iVar7);
      func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
      iVar7 = func_0004F660(param_1,param_2,iVar7,local_70);
      if (iVar7 == 0) {
        *(undefined4 *)(param_2 + 0x98) = 0x73;
        func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x54),
                       D_001E461C,*(undefined4 *)(param_2 + 0x88),0x3f000000,0);
        puVar1 = *(undefined4 **)(param_2 + 0x50);
        func_000A22B0(param_1 + 100,2,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
        break;
      }
    }
    iVar7 = func_000A2370(param_1 + 100);
    if (iVar7 == 0) {
      func_00131310();
      *(uint *)(param_2 + 0x98) = (-(uint)(*(char *)(param_2 + 0x174) != '\0') & 0xfffffffb) + 0x74;
    }
    break;
  case 0x72:
    *(undefined4 *)(*(int *)(param_2 + 0x68) + 0x600) = 0;
    iVar7 = param_2 + 0x138;
    func_00045D00(*(undefined4 *)(param_2 + 0x68),iVar7);
    func_00045CC0(*(undefined4 *)(param_2 + 0x68),iVar7);
    func_00045C20(*(undefined4 *)(param_2 + 0x68),1,1);
    func_0004FDE0(local_60);
    iVar7 = func_0004F660(param_1,param_2,iVar7,local_60);
    if (iVar7 != 0) goto LAB_00002242;
    func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x54),D_001E461C,
                   *(undefined4 *)(param_2 + 0x88),0x3f000000,0);
    *(undefined4 *)(param_2 + 0x98) = 0x73;
    goto LAB_00002526;
  case 0x73:
    iVar7 = param_2 + 0x138;
    iVar6 = func_000492F0(*(undefined4 *)(param_2 + 0x68),iVar7,param_2 + 0x158);
    if (0 < iVar6) {
      if (iVar6 < 3) {
        func_00045D00(*(undefined4 *)(param_2 + 0x68),iVar7);
        func_00045CC0(*(undefined4 *)(param_2 + 0x68),iVar7);
        func_00045C20(*(undefined4 *)(param_2 + 0x68),1,1);
        func_0004FDE0(local_70);
        iVar6 = func_0004F660(param_1,param_2,iVar7,local_70);
        if (iVar6 == 0) {
          func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x54),
                         D_001E461C,*(undefined4 *)(param_2 + 0x88),0x3f000000,0);
          func_0004ECC0(param_1,param_2);
          break;
        }
        iVar7 = func_00046730(*(undefined4 *)(param_2 + 0x68),iVar7);
        if (iVar7 == 0) {
          *(undefined4 *)(param_2 + 0x98) = 0x75;
          *(undefined4 *)(param_2 + 0x150) = 0;
          lVar8 = (longdouble)func_00131760();
          puVar1 = *(undefined4 **)(param_2 + 0x48);
          *(float *)(param_2 + 0x154) =
               (float)(lVar8 * (longdouble)*(float *)(param_2 + 0x78) +
                      (longdouble)*(float *)(param_2 + 0x7c));
          func_000A22B0(param_1 + 100,2,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
          func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x4c),
                         D_001E461C,*(undefined4 *)(param_2 + 0x88),0x41200000,0);
        }
      }
      else if (iVar6 == 3) {
        lVar8 = (longdouble)
                func_00047510(*(undefined4 *)(*(int *)(param_2 + 0x68) + 0x608),
                               *(undefined4 *)(*(int *)(param_2 + 0x68) + 0x610));
        *(float *)(param_2 + 0x130) = (float)lVar8;
        *(undefined1 *)(param_2 + 0x12d) = 1;
        *(undefined4 *)(param_2 + 0x98) = 0x80;
        func_0004ECC0(param_1,param_2);
        break;
      }
    }
    func_0004ECC0(param_1,param_2);
    break;
  case 0x74:
    *(undefined4 *)(*(int *)(param_2 + 0x68) + 0x600) = 0;
    iVar7 = param_2 + 0x138;
    func_00045CC0(*(undefined4 *)(param_2 + 0x68),iVar7);
    func_00045D00(*(undefined4 *)(param_2 + 0x68),iVar7);
    func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
    iVar7 = func_00046730(*(undefined4 *)(param_2 + 0x68),iVar7);
    if (iVar7 != 0) break;
    *(undefined4 *)(param_2 + 0x98) = 0x75;
    *(undefined4 *)(param_2 + 0x150) = 0;
    lVar8 = (longdouble)func_00131760();
    puVar1 = *(undefined4 **)(param_2 + 0x48);
    *(float *)(param_2 + 0x154) =
         (float)(lVar8 * (longdouble)*(float *)(param_2 + 0x78) +
                (longdouble)*(float *)(param_2 + 0x7c));
    func_000A22B0(param_1 + 100,2,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
    func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x4c),D_001E461C,
                   *(undefined4 *)(param_2 + 0x88),0x41200000,0);
  case 0x75:
    fVar2 = D_001E461C + *(float *)(param_2 + 0x150);
    *(float *)(param_2 + 0x150) = fVar2;
    if (*(float *)(param_2 + 0x154) < fVar2) {
      cVar3 = func_0004F9B0(param_1,param_2,uVar4);
      if (cVar3 != '\0') {
        *(undefined4 *)(param_2 + 0x98) = 0x71;
        break;
      }
      if (*(int *)(param_2 + 4) != 0) {
        *(undefined4 *)(param_2 + 0x98) = 0x6f;
      }
    }
    if ((uVar4 & 3) != 0) {
      func_0004FDE0(local_70);
      iVar7 = param_2 + 0x138;
      func_00045D00(*(undefined4 *)(param_2 + 0x68),iVar7);
      func_00045CC0(*(undefined4 *)(param_2 + 0x68),iVar7);
      func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
      iVar7 = func_0004F660(param_1,param_2,iVar7,local_70);
      if (iVar7 == 0) {
        *(undefined4 *)(param_2 + 0x98) = 0x73;
        func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x54),
                       D_001E461C,*(undefined4 *)(param_2 + 0x88),0x3f000000,0);
LAB_00002526:
        puVar1 = *(undefined4 **)(param_2 + 0x50);
        func_000A22B0(param_1 + 100,2,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
        break;
      }
    }
    if (((*(byte *)(param_1 + 0x10) & 0x20) == 0) || (*(int *)(param_2 + 4) == 0)) {
      iVar7 = param_2 + 0x138;
      iVar6 = func_000492F0(*(undefined4 *)(param_2 + 0x68),iVar7,param_2 + 0x158);
      if (0 < iVar6) {
        if (iVar6 < 3) {
          func_00045CC0(*(undefined4 *)(param_2 + 0x68),iVar7);
          func_00045D00(*(undefined4 *)(param_2 + 0x68),iVar7);
          func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
          iVar6 = func_00046730(*(undefined4 *)(param_2 + 0x68),iVar7);
          if (iVar6 == 0) {
            func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x4c),
                           D_001E461C,*(undefined4 *)(param_2 + 0x88),0x41200000,0);
          }
          else if (*(int *)(param_2 + 4) != 0) {
            *(undefined4 *)(param_2 + 0x98) = 0x6f;
          }
        }
        else if (iVar6 == 3) {
          lVar8 = (longdouble)
                  func_00047510(*(undefined4 *)(*(int *)(param_2 + 0x68) + 0x608),
                                 *(undefined4 *)(*(int *)(param_2 + 0x68) + 0x610));
          *(float *)(param_2 + 0x130) = (float)lVar8;
          *(undefined1 *)(param_2 + 0x12d) = 0;
          *(undefined4 *)(param_2 + 0x98) = 0x80;
        }
      }
      func_000492F0(*(undefined4 *)(param_2 + 0x68),iVar7,param_2 + 0x158);
      func_0004ECC0(param_1,param_2);
    }
    else {
      func_00047040(*(undefined4 *)(param_2 + 0x68));
      *(undefined4 *)(param_2 + 0x98) = 0x6f;
    }
    break;
  case 0x76:
    iVar7 = func_000A2370(param_1 + 100);
    if (iVar7 == 0) {
      *(undefined4 *)(param_2 + 0x98) = 0x72;
    }
    break;
  case 0x80:
    lVar8 = (longdouble)
            func_00012070(*(undefined4 *)(param_2 + 0x158),*(undefined4 *)(param_2 + 0x130));
    if (*(char *)(param_2 + 0x12d) == '\0') {
      lVar8 = lVar8 * (longdouble)D_001D27EC;
    }
    if (lVar8 <= (longdouble)D_001D35A0) {
      if ((longdouble)D_001D359C <= lVar8) {
        *(undefined4 *)(*(int *)(param_2 + 0x68) + 0x600) = 0;
        *(undefined4 *)(param_2 + 0x158) = *(undefined4 *)(param_2 + 0x130);
        *(uint *)(param_2 + 0x98) = (uint)(*(char *)(param_2 + 0x12d) == '\0') * 2 + 0x72;
      }
      else {
        *(float *)(param_2 + 0x158) = *(float *)(param_2 + 0x158) - D_001D35A0;
      }
    }
    else {
      *(float *)(param_2 + 0x158) = *(float *)(param_2 + 0x158) + D_001D35A0;
    }
    break;
  case 0x81:
    func_0004FE30(param_1,param_2);
    break;
  case 0x82:
    func_0004FEC0(param_1,param_2);
    break;
  case 0x83:
    func_0004FF10(param_1,param_2);
  }
  func_0012F120(local_50);
  local_7c = *(undefined4 *)(param_1 + 0xe8);
  local_74 = *(undefined4 *)(param_1 + 0xf0);
  local_78 = 0;
  func_000475E0(local_50,&local_7c,param_2 + 0x138,*(undefined4 *)(param_2 + 0x158),param_2 + 0x144
                );
  func_0004F0F0(param_1,local_50,param_2);
  func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_50,1);
  if (*(char *)(param_1 + 0x174) != '\0') {
    func_0004F310(param_1,param_2);
  }
  return;
}
