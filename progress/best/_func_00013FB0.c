/* _func_00013FB0: the closest attempt so far, 64.5% match, by deep-permuter; it belongs in src/auto/text_00013B60.cpp */

void func_00013FB0(int param_1)
{
  int func_00115100(...);
  extern undefined D_001D29E4;
  int func_00047960(...);
  int func_00131310(...);
  int func_000A1D10(...);
  extern undefined D_0000FFFF;
  float func_00011D40(int);
  extern float D_001D280C;
  int func_000A22B0(...);
  int func_0004F290(...);
  int func_00056C00(...);
  int func_000A1F50(...);
  int func_001100A0(...);
  int func_000124E0(...);
  float func_0004EF90(...);
  float func_00012070(int, float);
  extern float D_001D29E0;
  extern float D_001D29DC;
  int func_000A2370(...);
  extern float D_001D29D8;
  int func_00047040(...);
  int func_0012ED20(void *, int, float);
  extern float D_001E461C;
  int func_0012E5F0(...);
  int func_00047260(...);
  int func_000471B0(...);
  int func_00045CC0(...);
  int func_00045D00(...);
  int func_00045C20(...);
  int func_00110060(...);
  extern undefined4 D_00307DF8;
  int func_00045F80(...);
  int func_00046F90(...);
  int func_0004ECA0(...);
  int func_0004F910(...);
  int func_0004ECC0(...);
  float func_00047510(...);
  int func_0004F1D0(...);
  int func_000204F0(...);
  int func_0007C3F0(...);
  extern float D_001D27B8;
  int func_0001E500(...);
  int func_00045AF0(...);
  int func_0012F120(...);
  int func_000475E0(...);
  int func_0004F0F0(...);
  int func_001105E0(...);
  int func_0004F310(...);
  int func_0007C4C0(...);
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  longdouble lVar9;
  float local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined1 local_68[12];
  undefined1 local_5c[12];
  __declspec(align(16)) float local_50[16];
  undefined1 local_20[28];
  piVar1 = *((int **) (param_1 + 0x110));
  if (piVar1[0x9e] == (-1))
  {
    iVar5 = func_00115100(*((undefined4 *) (param_1 + 0x98)), (undefined *) (&D_001D29E4));
    piVar1[0x9e] = iVar5;
  }
  if ((*piVar1) == 0)
  {
    switch (piVar1[0x27])
    {
      case 0x2f:
        _L00014079:
      *((undefined1 *) (piVar1 + 0x9f)) = 1;

        break;

      case 0x32:
        if ((((char) piVar1[0x9f]) == '\0') && ((uVar6 = func_00047960(param_1, piVar1 + 0x1c, piVar1[0x25], piVar1[0x22], 1, 0), (uVar6 & 0x10) != 0)))
      {
        if ((func_00131310() % 2) == 0)
        {
          if (piVar1)
          {
            func_000A1D10(piVar1[0x99], 1, 0, (undefined *) (&D_0000FFFF), 0x41c00000, 0x3e4ccccd);
            *piVar1 = 1;
          }
          else
          {
            func_000A1D10(piVar1[0x99], 1, 0, (undefined *) (&D_0000FFFF), 0x41c00000, 0x3e4ccccd);
            *piVar1 = 1;
          }
        }
        goto _L00014079;
      }
        break;

      case 0x3c:
        *piVar1 = 4;
        break;

      case 0x35:
        *piVar1 = 2;
        break;

      case 0x39:
        *piVar1 = 0xb;

    }

  }
  if ((*((char *) (param_1 + 0x174))) != '\0')
  {
    iVar5 = *piVar1;
    if ((iVar5 != 5) && (iVar5 != 4))
    {
      if ((*((int *) (param_1 + 0x178))) == 5)
      {
        if (((((iVar5 == 6) || (iVar5 == 7)) || (iVar5 == 2)) || (iVar5 == 3)) || (((iVar5 == 0) && (piVar1[0x27] != 0x2f)) && (piVar1[0x27] != 0x30)))
        {
          puVar2 = (undefined4 *) piVar1[6];
          func_000A22B0(param_1 + 100, 1, *puVar2, puVar2[1], puVar2[2], 0x3e4ccccd);
          *piVar1 = 0xc;
        }
        else
          if (((iVar5 == 0) || (iVar5 == 8)) || (iVar5 == 9))
        {
          goto LAB_00002600;
        }
        else
        {
          func_0004F290(param_1);
          *piVar1 = 8;
          piVar1[0x9b] = 0x3fc00000;
        }
      }
      else
      {
        if (!(func_00011D40(param_1) < D_001D280C))
        {
          goto LAB_00002600;
        }
        func_000A1D10(piVar1[0x9a], 1, 0, (undefined *) (&D_0000FFFF), 0x41c00000, 0x3d4ccccd);
        *piVar1 = 0xd;
      }
    }
    *((undefined1 *) (param_1 + 0x174)) = 0;
  }
  LAB_00002600:
  switch (*piVar1)
  {
    case 0xc:

    case 0xd:
      iVar5 = func_000A1F50(*((undefined4 *) (param_1 + 0x84)));
      if (iVar5 == 0)
    {
      cVar4 = func_0004F1D0(param_1);
      *piVar1 = 0;
      if (cVar4 != '\0')
      {
        piVar1[0x27] = 0x31;
        return;
      }
      piVar1[0x27] = 0x33;
      return;
    }
      break;

    case 1:
      iVar5 = func_000A1F50(piVar1[0x99]);
      if (iVar5 == 0)
    {
      puVar2 = (undefined4 *) piVar1[0x15];
      func_000A22B0(param_1 + 100, 2, *puVar2, puVar2[1], puVar2[2], 0x3e4ccccd);
      *piVar1 = 0;
      func_00056C00(param_1, piVar1 + 1);
    }
      break;

    case 2:
      puVar2 = (undefined4 *) piVar1[7];
      func_000A22B0(param_1 + 100, 1, *puVar2, puVar2[1], puVar2[2], 0x3e4ccccd);
      *piVar1 = 3;

    case 3:
      func_001100A0(*((undefined4 *) (param_1 + 0x2c)), &local_78);
      func_000124E0(param_1, local_78, *((undefined4 *) piVar1[0xc]), 0x41700000);
      local_7c = func_0004EF90(param_1);
      fVar3 = func_00012070(piVar1[0x57], local_7c);
      if (fVar3 > D_001D29E0)
    {
      *((float *) (piVar1 + 0x57)) = (*((float *) (piVar1 + 0x57))) + D_001D29E0;
    }
    else
      if (fVar3 < D_001D29DC)
    {
      *((float *) (piVar1 + 0x57)) = (*((float *) (piVar1 + 0x57))) - D_001D29E0;
    }
    else
    {
      *((float *) (piVar1 + 0x57)) = local_7c;
    }
      iVar5 = func_000A2370(param_1 + 100);
      if (iVar5 != 0)
    {
      break;
    }
      func_0004F290(param_1);
      *piVar1 = 6;
      goto LAB_00002c5c;

    case 4:
      puVar2 = (undefined4 *) piVar1[0x96];
      func_000A22B0(param_1 + 100, 1, *puVar2, puVar2[1], puVar2[2], 0);
      *piVar1 = 5;
      piVar1[0x9d] = 0;
      *((float *) (piVar1 + 0x58)) = ((*((float *) piVar1[0x16])) * (*((float *) (piVar1[0x1b] + 0x600)))) * D_001D29D8;
      *((undefined4 *) (piVar1[0x1b] + 0x600)) = 0;
      piVar1[0x27] = 0x3d;
      func_00047040(piVar1[0x1b]);

    case 5:
      func_001100A0(*((undefined4 *) (param_1 + 0x2c)), &local_78);
      func_000124E0(param_1, local_78, *((undefined4 *) piVar1[0xc]), 0x41700000);
      func_001100A0(*((undefined4 *) (param_1 + 0x2c)), &local_7c);
      func_0012ED20(local_68, ((int) local_7c) + 0x20, D_001E461C * (*((float *) (piVar1 + 0x58))));
      func_0012E5F0(&local_74, piVar1 + 0x4f, local_68);
      cVar4 = func_00047260(param_1, *((undefined4 *) (piVar1[0x1b] + 8)), &local_74, local_5c);
      if ((cVar4 == '\0') && ((cVar4 = func_000471B0(piVar1[0x1b], &local_74, 0), cVar4 != '\0')))
    {
      piVar1[0x4f] = local_74;
      piVar1[0x50] = local_70;
      piVar1[0x51] = local_6c;
    }
      iVar5 = func_000A2370(param_1 + 100);
      if (iVar5 != 0)
    {
      break;
    }
      iVar5 = piVar1[0x9d];
      piVar1[0x9d] = iVar5 + 1;
      if ((iVar5 + 1) != 4)
    {
      puVar2 = (undefined4 *) piVar1[0x96];
      func_000A22B0(param_1 + 100, 1, *puVar2, puVar2[1], puVar2[2], 0);
      break;
    }
      func_0004F290(param_1);
      *piVar1 = 8;
      goto LAB_00002c5c;

    case 6:
      *((undefined4 *) (piVar1[0x1b] + 0x600)) = 0;
      piVar1[0x55] = 0;
      piVar1[0x56] = 0x40400000;
      func_00045CC0(piVar1[0x1b], piVar1 + 0x4f);
      func_00045D00(piVar1[0x1b], piVar1 + 0x4f);
      func_00045C20(piVar1[0x1b], 1, 0);
      func_00110060(*((undefined4 *) (D_00307DF8 + 0x2c)), local_50);
      iVar5 = func_00045F80(piVar1[0x1b], local_20);
      if (iVar5 == 0)
    {
      func_00046F90(piVar1[0x1b], *((undefined4 *) piVar1[0x16]), D_001E461C, piVar1[0x23], 0x41200000, 0);
      *piVar1 = 7;
      goto _L00014609;
    }
      func_0004ECA0(param_1, piVar1 + 1);
      piVar1[0x27] = 0x33;
      *piVar1 = 0;
      func_00056C00(param_1, piVar1 + 1);
      break;

    case 7:
      _L00014609:
    fVar3 = D_001E461C + (*((float *) (piVar1 + 0x55)));

      *((float *) (piVar1 + 0x55)) = fVar3;
      if (fVar3 < (*((float *) (piVar1 + 0x56))))
    {
      iVar5 = func_000A2370(param_1 + 100);
      if (iVar5 == 0)
      {
        puVar2 = (undefined4 *) piVar1[0x15];
        func_000A22B0(param_1 + 100, 2, *puVar2, puVar2[1], puVar2[2], 0x3e4ccccd);
      }
      iVar5 = func_0004F910(param_1, piVar1 + 1, piVar1[0x1b]);
      if (iVar5 == 2)
      {
        func_00045CC0(piVar1[0x1b], piVar1 + 0x4f);
        func_00045D00(piVar1[0x1b], piVar1 + 0x4f);
        func_00045C20(piVar1[0x1b], 1, 0);
        func_00110060(*((undefined4 *) (D_00307DF8 + 0x2c)), local_50);
        iVar5 = func_00045F80(piVar1[0x1b], local_20);
        if (iVar5 != 0)
        {
          func_0004F290(param_1);
          func_0004ECA0(param_1, piVar1 + 1);
          piVar1[0x27] = 0x33;
          *piVar1 = 0;
          goto LAB_00002c3a;
        }
        func_00046F90(piVar1[0x1b], *((undefined4 *) piVar1[0x16]), D_001E461C, piVar1[0x23], 0x41200000, 0);
        func_0004ECC0(param_1, piVar1 + 1);
      }
      else
        if (iVar5 == 3)
      {
        piVar1[0x27] = 0x80;
        *piVar1 = 0;
        *((float *) (piVar1 + 0x4d)) = func_00047510(*((undefined4 *) (piVar1[0x1b] + 0x608)), *((undefined4 *) (piVar1[0x1b] + 0x610)));
        *((undefined1 *) (((int) piVar1) + 0x131)) = 1;
        func_0004ECC0(param_1, piVar1 + 1);
      }
      else
      {
        LAB_00002c3a:
        func_0004ECC0(param_1, piVar1 + 1);

      }
    }
    else
    {
      func_0004ECA0(param_1, piVar1 + 1);
      cVar4 = func_0004F1D0(param_1);
      *piVar1 = 0;
      piVar1[0x27] = ((-((uint) (cVar4 != '\0'))) & 0xfffffffe) + 0x33;
      func_00056C00(param_1, piVar1 + 1);
    }
      break;

    case 8:
      puVar2 = (undefined4 *) piVar1[0x97];
      func_000A22B0(param_1 + 100, 2, *puVar2, puVar2[1], puVar2[2], 0x3e4ccccd);
      func_000204F0();
      piVar1[0x9b] = 0x3fc00000;
      func_0007C3F0(0x3fc00000, 0xff00ff00, param_1, piVar1[0x9e]);
      *piVar1 = 9;

    case 9:
      fVar3 = (*((float *) (piVar1 + 0x9b))) - D_001E461C;
      *((float *) (piVar1 + 0x9b)) = fVar3;
      if (fVar3 > D_001D27B8)
    {
      break;
    }
      puVar2 = (undefined4 *) piVar1[0x98];
      func_000A22B0(param_1 + 100, 1, *puVar2, puVar2[1], puVar2[2], 0x3e4ccccd);
      func_0001E500();
      *piVar1 = 10;
      _L00014522:
    iVar5 = func_000A2370(param_1 + 100);

      if (iVar5 != 0)
    {
      break;
    }
      *piVar1 = 6;
      _L0001453C:
    iVar5 = func_000A2370(param_1 + 100);

      if (iVar5 != 0)
    {
      break;
    }
      *((undefined1 *) (param_1 + 0x175)) = 0;
      func_00045AF0(param_1, piVar1[0x15], 1);
      *piVar1 = 6;
      goto LAB_00002c5c;

    case 10:
      goto _L00014522;

    case 0xb:
      goto _L0001453C;

    case 0:
      func_00056C00(param_1, piVar1 + 1);
      break;

  }


  if ((*piVar1) != 0)
  {
    LAB_00002c5c:
    func_0012F120(local_50);

    local_74 = *((int *) (param_1 + 0xe8));
    local_6c = *((undefined4 *) (param_1 + 0xf0));
    local_70 = 0;
    if (((char) piVar1[0x26]) == '\0')
    {
      piVar7 = (int *) 0x0;
    }
    else
    {
      piVar7 = piVar1 + 0x52;
    }
    func_000475E0(local_50, &local_74, piVar1 + 0x4f, piVar1[0x57], piVar7);
    func_0004F0F0(param_1, local_50, piVar1 + 1);
    func_001105E0(*((undefined4 *) (param_1 + 0x2c)), local_50, 1);
    if ((*((char *) (param_1 + 0x174))) != '\0')
    {
      func_0004F310(param_1, piVar1 + 1);
      func_0007C4C0(param_1);
      func_0001E500();
      *piVar1 = 0;
    }
  }
  return;
}
