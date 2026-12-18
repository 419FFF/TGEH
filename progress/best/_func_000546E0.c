/* _func_000546E0: the closest attempt so far, 68.4% match, by autopilot; it belongs in src/auto/text_00054550.cpp */

void func_000546E0(int param_1, int param_2)
{
  int func_00110060(...);
  extern undefined4 D_00307DF8;
  int func_00047960(...);
  int func_000A22B0(...);
  int func_00131760(...);
  int func_00047260(...);
  int func_00045D00(...);
  int func_00045CC0(...);
  int func_00045C20(...);
  int func_0004F660(...);
  extern undefined4 D_001E461C;
  int func_0004F9B0(...);
  int func_000A2370(...);
  int func_00046F90(...);
  int func_0004F910(...);
  int func_0004ECC0(...);
  int func_00047510(...);
  int func_00012070(...);
  extern undefined4 D_001D35A0;
  extern undefined4 D_001D359C;
  int func_00131210(...);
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
  int iVar5;
  longdouble lVar6;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 local_9c [12];
  undefined1 local_90 [48];
  undefined1 local_60 [16];
  undefined1 local_50 [76];
  
  func_00110060(*(undefined4 *)(D_00307DF8 + 0x2c),local_90);
  uVar4 = func_00047960(param_1,param_2 + 0x6c,*(undefined4 *)(param_2 + 0x90),
                         *(undefined4 *)(param_2 + 0x84),0,0);
  switch(*(undefined4 *)(param_2 + 0x98)) {
  case 0x57:
    puVar1 = *(undefined4 **)(param_2 + 4);
    func_000A22B0(param_1 + 100,2,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
    *(undefined4 *)(param_2 + 0x98) = 0x58;
    *(undefined4 *)(param_2 + 0x150) = 0;
    lVar6 = (longdouble)func_00131760();
    *(float *)(param_2 + 0x154) =
         (float)(lVar6 * (longdouble)*(float *)(param_2 + 0x78) +
                (longdouble)*(float *)(param_2 + 0x7c));
    *(undefined4 *)(*(int *)(param_2 + 0x68) + 0x600) = 0;
    break;
  case 0x58:
    if ((uVar4 & 3) != 0) {
      iVar5 = param_2 + 0x138;
      cVar3 = func_00047260(param_1,*(undefined4 *)(*(int *)(param_2 + 0x68) + 8),iVar5,local_9c);
      if (cVar3 == '\0') {
        func_00045D00(*(undefined4 *)(param_2 + 0x68),iVar5);
        func_00045CC0(*(undefined4 *)(param_2 + 0x68),iVar5);
        func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
        iVar5 = func_0004F660(param_1,param_2,iVar5,local_60);
        if (iVar5 == 0) {
          *(undefined4 *)(param_2 + 0x98) = 0x5a;
          break;
        }
      }
    }
    fVar2 = D_001E461C + *(float *)(param_2 + 0x150);
    *(float *)(param_2 + 0x150) = fVar2;
    if (*(float *)(param_2 + 0x154) < fVar2) {
      cVar3 = func_0004F9B0(param_1,param_2,uVar4);
      if (cVar3 == '\0') {
        *(undefined4 *)(param_2 + 0x150) = 0;
      }
      else {
        *(undefined4 *)(param_2 + 0x98) = 0x59;
      }
    }
    break;
  case 0x59:
    iVar5 = func_000A2370(param_1 + 100);
    if (iVar5 == 0) {
      *(undefined4 *)(param_2 + 0x98) = 0x57;
    }
    if ((uVar4 & 3) != 0) {
      iVar5 = param_2 + 0x138;
      cVar3 = func_00047260(param_1,*(undefined4 *)(*(int *)(param_2 + 0x68) + 8),iVar5,local_9c);
      if (cVar3 == '\0') {
        func_00045D00(*(undefined4 *)(param_2 + 0x68),iVar5);
        func_00045CC0(*(undefined4 *)(param_2 + 0x68),iVar5);
        func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
        iVar5 = func_0004F660(param_1,param_2,iVar5,local_60);
        if (iVar5 == 0) {
          *(undefined4 *)(param_2 + 0x98) = 0x5a;
        }
      }
    }
    break;
  case 0x5a:
    iVar5 = param_2 + 0x138;
    func_00045D00(*(undefined4 *)(param_2 + 0x68),iVar5);
    func_00045CC0(*(undefined4 *)(param_2 + 0x68),iVar5);
    func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
    iVar5 = func_0004F660(param_1,param_2,iVar5,local_60);
    if (iVar5 == 0) {
      puVar1 = *(undefined4 **)(param_2 + 0x50);
      func_000A22B0(param_1 + 100,2,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
      *(undefined4 *)(param_2 + 0x98) = 0x5b;
      func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x54),D_001E461C,
                     *(undefined4 *)(param_2 + 0x88),0x3f000000,0);
    }
    else {
      *(undefined4 *)(param_2 + 0x98) = 0x57;
    }
    break;
  case 0x5b:
    iVar5 = func_0004F910(param_1,param_2,*(undefined4 *)(param_2 + 0x68));
    if (0 < iVar5) {
      if (iVar5 < 3) {
        iVar5 = param_2 + 0x138;
        func_00045D00(*(undefined4 *)(param_2 + 0x68),iVar5);
        func_00045CC0(*(undefined4 *)(param_2 + 0x68),iVar5);
        func_00045C20(*(undefined4 *)(param_2 + 0x68),1,0);
        iVar5 = func_0004F660(param_1,param_2,iVar5,local_60);
        if (iVar5 == 0) {
          func_00046F90(*(undefined4 *)(param_2 + 0x68),**(undefined4 **)(param_2 + 0x54),
                         D_001E461C,*(undefined4 *)(param_2 + 0x88),0x3f000000,0);
          func_0004ECC0(param_1,param_2);
          break;
        }
        *(undefined4 *)(param_2 + 0x98) = 0x57;
      }
      else if (iVar5 == 3) {
        *(undefined4 *)(param_2 + 0x98) = 0x80;
        lVar6 = (longdouble)
                func_00047510(*(undefined4 *)(*(int *)(param_2 + 0x68) + 0x608),
                               *(undefined4 *)(*(int *)(param_2 + 0x68) + 0x610));
        *(float *)(param_2 + 0x130) = (float)lVar6;
        *(undefined1 *)(param_2 + 0x12d) = 1;
        func_0004ECC0(param_1,param_2);
        break;
      }
    }
    func_0004ECC0(param_1,param_2);
    break;
  case 0x5c:
    iVar5 = func_000A2370(param_1 + 100);
    if (iVar5 != 0) break;
    puVar1 = *(undefined4 **)(param_2 + 0x20);
    if (puVar1 != (undefined4 *)0x0) {
      func_000A22B0(param_1 + 100,1,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
      *(undefined4 *)(param_2 + 0x98) = 0x5d;
      break;
    }
    goto LAB_00002616;
  case 0x5d:
    iVar5 = func_000A2370(param_1 + 100);
    if (iVar5 != 0) break;
LAB_00002616:
    puVar1 = *(undefined4 **)(param_2 + 4);
    func_000A22B0(param_1 + 100,1,*puVar1,puVar1[1],puVar1[2],0x3e4ccccd);
    *(undefined4 *)(param_2 + 0x98) = 0x5a;
    *(undefined1 *)(param_1 + 0x175) = 0;
    break;
  case 0x80:
    lVar6 = (longdouble)
            func_00012070(*(undefined4 *)(param_2 + 0x158),*(undefined4 *)(param_2 + 0x130));
    if (lVar6 <= (longdouble)D_001D35A0) {
      if ((longdouble)D_001D359C <= lVar6) {
        *(undefined4 *)(*(int *)(param_2 + 0x68) + 0x600) = 0;
        func_00131210(*(float *)(param_2 + 0x158) - *(float *)(param_2 + 0x130));
        *(undefined4 *)(param_2 + 0x158) = *(undefined4 *)(param_2 + 0x130);
        *(uint *)(param_2 + 0x98) = (-(uint)(*(char *)(param_2 + 0x12d) != '\0') & 3) + 0x57;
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
  local_a8 = *(undefined4 *)(param_1 + 0xe8);
  local_a0 = *(undefined4 *)(param_1 + 0xf0);
  local_a4 = 0;
  func_000475E0(local_50,&local_a8,param_2 + 0x138,*(undefined4 *)(param_2 + 0x158),param_2 + 0x144
                );
  func_0004F0F0(param_1,local_50,param_2);
  func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_50,1);
  if (*(char *)(param_1 + 0x174) != '\0') {
    func_0004F310(param_1,param_2);
  }
  return;
}
