/* _func_00018EB0: the closest attempt so far, 88.4% match, by deep-permuter; it belongs in src/auto/text_000188E0.cpp */

void func_00018EB0(int param_1)
{
  int func_00056D50(...);
  int func_00056C00(...);
  int func_001100A0(...);
  extern float D_001D2CEC;
  extern float D_001D27EC;
  extern float D_001D27B8;
  extern float D_001D29E0;
  extern float D_001E461C;
  extern char D_001D2CC4[];
  extern int D_00307DF8;
  extern int D_00307D04;
  int func_000A22B0(...);
  float func_000A2310(...);
  int new_var;
  int func_000A2370(...);
  int func_000A22D0(...);
  int func_00045D00(...);
  int func_00045C20(...);
  int func_000463C0(...);
  int func_00046F90(...);
  int func_001156D0(...);
  int func_0012F120(...);
  int func_00068DA0(...);
  int func_00116800(...);
  int func_001155F0(...);
  int func_00116820(...);
  int func_00018A40(...);
  int func_0012F7A0(...);
  float func_0012EA60(...);
  int func_0012F6D0(...);
  int func_00110060(...);
  int *func_0009C7A0(...);
  char func_00011D20(...);
  float func_00018D90(...);
  int *puVar1;
  int *puVar5;
  int *piVar6;
  float fVar2;
  bool bVar3;
  int iVar7;
  int uVar9;
  int uVar10;
  int uVar11;
  float local_6c[3];
  int local_70;
  float local_74;
  __declspec(align(16)) Vec4_18EB0 v;
  __declspec(align(16)) char local_50[64];
  puVar1 = *((int **) (param_1 + 0x110));
  bVar3 = false;
  switch (*puVar1)
  {
    case 0:
      puVar1[0x20] = 2;
      func_00056D50(param_1, puVar1 + 0x20);
      break;

    case 1:
      func_00056C00(param_1, puVar1 + 0x20);
      if (puVar1[0x46] != 0x17)
    {
      goto done;
    }
      v.x = *((float *) (D_00307DF8 + 0xe8));
      v.y = *((float *) (D_00307DF8 + 0xec));
      v.z = *((float *) (D_00307DF8 + 0xf0));
      v.w = *((float *) (D_00307DF8 + 0xf4));
      func_001100A0(*((int *) (D_00307DF8 + 0x2c)), &local_70);
      func_0012F7A0(&v, local_70);
      local_6c[0] = v.x - (*((float *) (&puVar1[0x6e])));
      local_6c[1] = 0.0f;
      local_6c[2] = v.z - (*((float *) (&puVar1[0x70])));
      if (!(((local_6c[0] * local_6c[0]) + (local_6c[2] * local_6c[2])) < D_001D2CEC))
    {
      goto done;
    }
      func_0012EA60(local_6c);
      func_001100A0(*((int *) (param_1 + 0x2c)), &local_6c[0]);
      func_0012F6D0(local_6c, *((int *) (&local_6c[0])));
      if (!(local_6c[2] > D_001D27EC))
    {
      goto done;
    }
      puVar5 = func_0009C7A0(param_1, D_001D2CC4, 0);
      uVar11 = puVar5[2];
      uVar10 = puVar5[1];
      uVar9 = *puVar5;
      goto L28c1;

    case 2:
      if (func_00011D20(param_1) != 0)
    {
      func_000A22D0(param_1 + 100);
      break;
    }
    {
      bVar3 = true;
      if ((*((char *) (&puVar1[0xb7]))) != 0)
      {
        if ((*((float *) (&puVar1[0xb6]))) <= func_000A2310(param_1 + 100))
        {
          *((char *) (&puVar1[0xb7])) = 0;
          iVar7 = 0;
          piVar6 = puVar1 + 0xb9;
          do
          {
            if ((*piVar6) == 0)
            {
              puVar1[(iVar7 * 5) + 0xb9] = 1;
              break;
            }
            iVar7++;
            piVar6 += 5;
          }
          while (iVar7 < 3);
        }
      }
      else
      {
        bVar3 = false;
      }
      if (func_000A2370(param_1 + 100) != 0)
      {
        goto done;
      }
      puVar5 = (int *) puVar1[0x21];
      *puVar1 = 3;
      new_var = 2;
      func_000A22B0(param_1 + 100, new_var, puVar5[0], puVar5[1], puVar5[2], 0x3e4ccccd);
      puVar1[199] = 0;
      v = *((Vec4_18EB0 *) (D_00307DF8 + 0xe8));
      func_001100A0(*((int *) (D_00307DF8 + 0x2c)), &local_70);
      func_0012F7A0(&v, local_70);
      local_6c[0] = v.x - (*((float *) (&puVar1[0x6e])));
      local_6c[1] = 0.0f;
      local_6c[2] = v.z - (*((float *) (&puVar1[0x70])));
      if (!(((local_6c[0] * local_6c[0]) + (local_6c[2] * local_6c[2])) < D_001D2CEC))
      {
        goto done;
      }
      func_0012EA60(local_6c);
      func_001100A0(*((int *) (param_1 + 0x2c)), &local_74);
      func_0012F6D0(local_6c, *((int *) (&local_74)));
      if (!(local_6c[new_var] > D_001D27EC))
      {
        goto done;
      }
      puVar5 = func_0009C7A0(param_1, D_001D2CC4, 0);
      uVar11 = puVar5[new_var];
      uVar10 = puVar5[1];
      uVar9 = *puVar5;
      L28c1:
      func_000A22B0(param_1 + 100, 1, uVar9, uVar10, uVar11, 0x3e4ccccd);

      *puVar1 = new_var;
      *((char *) (&puVar1[0xb7])) = 1;
      goto done;
    }

    case 3:
      if (func_00011D20(param_1) != 0)
    {
      func_000A22D0(param_1 + 100);
      *puVar1 = 1;
    }
      fVar2 = D_001E461C + (*((float *) (&puVar1[199])));
      *((float *) (&puVar1[199])) = fVar2;
      if (!(fVar2 > D_001D27EC))
    {
      goto done;
    }
      *puVar1 = 1;
    {
      func_00110060(*((int *) (D_00307DF8 + 0x2c)), local_50);
      func_00045D00(puVar1[0x3a], puVar1 + 0x6e);
      func_00045C20(puVar1[0x3a], 1, 0);
      if (func_000463C0(puVar1[0x3a], local_50 + 0x30, puVar1[0x3d]) == 0)
      {
        puVar5 = (int *) puVar1[0x34];
        func_000A22B0(param_1 + 100, 2, puVar5[0], puVar5[1], puVar5[2], 0x3e4ccccd);
        func_00046F90(puVar1[0x3a], *((int *) puVar1[0x35]), *((int *) (&D_001E461C)), puVar1[0x42], 0, 0);
        puVar1[0x46] = 0x17;
      }
      else
      {
        puVar1[0x46] = 0x11;
      }
    }
      break;

    default:
      goto done;

  }

  *puVar1 = 1;
  done:
  if (puVar1[0x46] == 0x83)
  {
    *puVar1 = 4;
  }

  if (bVar3)
  {
    local_74 = func_00018D90(param_1);
    *((char *) (&puVar1[0xcb])) = 0;
  }
  else
  {
    local_74 = 0.0f;
  }
  if ((*((char *) (&puVar1[0xcb]))) == 0)
  {
    if (((*((float *) (&puVar1[200]))) == D_001D27B8) && (!bVar3))
    {
      *((char *) (&puVar1[0xcb])) = 1;
      func_001156D0(*((int *) (param_1 + 0x98)));
    }
    if ((*((char *) (&puVar1[0xcb]))) == 0)
    {
      if (((*((float *) (&puVar1[200]))) + D_001D29E0) < local_74)
      {
        *((float *) (&puVar1[200])) = (*((float *) (&puVar1[200]))) + D_001D29E0;
      }
      else
        if (((*((float *) (&puVar1[200]))) - D_001D29E0) > local_74)
      {
        *((float *) (&puVar1[200])) = (*((float *) (&puVar1[200]))) - D_001D29E0;
      }
      else
      {
        *((float *) (&puVar1[200])) = local_74;
      }
      func_0012F120(local_50);
      v.x = 0.0f;
      *((int *) (&v.y)) = 0x3f800000;
      v.z = 0.0f;
      v.w = *((float *) (&puVar1[200]));
      func_00068DA0(local_50, &v, 0);
      func_00116800(D_00307D04);
      func_001155F0(*((int *) (param_1 + 0x98)), puVar1[0xca], local_50);
      func_00116820();
    }
  }
  iVar7 = 0;
  do
  {
    func_00018A40(param_1, puVar1, iVar7);
    iVar7++;
  }
  while (iVar7 != 3);
}
