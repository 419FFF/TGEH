/* _func_00044020: the closest attempt so far, 84.8% match, by deep-permuter; it belongs in src/auto/text_00043710.cpp */

unsigned char _func_00044020(int param_1, int param_2, float *param_3)
{
  int func_000471B0(...);
  int func_00106070(...);
  int func_00106410(...);
  int func_0012E6D0(...);
  float func_00131210(int);
  extern float D_001D27B8;
  extern float D_001D27B0;
  extern float D_001D2D4C;
  int func_0012ECA0(...);
  int func_0012E590(...);
  int func_00106080(...);
  int func_00106340(...);
  float func_0012E940(...);
  char func_00106150(...);
  int func_00043A00(...);
  int func_00047040(...);
  float fVar1;
  float local_c;
  float local_10;
  float local_18[2];
  bool bVar2;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_20;
  int local_1c;
  char cVar3;
  cVar3 = func_000471B0(*((int *) (param_2 + 0x6c)), param_2 + 0x13c, 0);
  if (cVar3 != 0)
  {
    iVar7 = *((int *) (8 + (*((int *) (param_2 + 0x6c)))));
    iVar5 = func_00106070(*((int *) (iVar7 + 0x68)), (*((int *) (param_2 + 0x6c))) + 0x110);
    if (((*((unsigned char *) (iVar5 + (*((int *) (iVar7 + 0xc4)))))) & 0x40) != 0)
    {
      func_00106410(iVar7, param_3, &local_20);
      iVar5 = func_00106070(*((int *) (iVar7 + 0x68)), &local_20);
      if (((iVar5 < 0) || (iVar5 >= ((*((int *) (iVar7 + 0x6c))) * (*((int *) (iVar7 + 0x68)))))) || (((*((unsigned char *) (iVar5 + (*((int *) (iVar7 + 0xc4)))))) & 3) != 3))
      {
        iVar5 = 0;
        if (0 < (*((int *) (iVar7 + 0xf4))))
        {
          do
          {
            func_00106410(*((int *) ((*((int *) (iVar7 + 0xf8))) + (iVar5 * 4))), param_3, &local_20);
            if (((local_20 >= 0) && ((iVar6 = *((int *) ((*((int *) (iVar7 + 0xf8))) + (iVar5 * 4))), local_20 < (*((int *) (iVar6 + 0x68)))))) && ((local_1c >= 0) && (local_1c < (*((int *) (iVar6 + 0x6c))))))
            {
              iVar7 = *((int *) ((*((int *) (iVar7 + 0xf8))) + (iVar5 * 4)));
              break;
            }
            iVar5 = iVar5 + 1;
          }
          while (iVar5 < (*((int *) (iVar7 + 0xf4))));
        }
        iVar5 = *((int *) ((*((int *) (param_2 + 0x6c))) + 8));
        if (iVar5 != iVar7)
        {
          func_0012E6D0(local_18, iVar7 + 0xb0, iVar5 + 0xb0);
          bVar2 = false;
          while (1)
          {
            if (func_00131210(*((int *) (&local_18[0]))) <= func_00131210(*((int *) (&local_10))))
            {
              iVar5 = *((int *) (iVar7 + 0x68));
              local_c = D_001D27B8;
              fVar1 = D_001D27B0;
              if (local_10 <= D_001D27B8)
              {
                iVar5 = -iVar5;
                fVar1 = D_001D2D4C;
              }
            }
            else
            {
              fVar1 = D_001D27B8;
              if (local_18[0] <= D_001D27B8)
              {
                iVar5 = -1;
                local_c = D_001D2D4C;
              }
              else
              {
                local_c = D_001D27B0;
              }
            }
            param_3[1] = 0.0f;
            iVar5 = 1;
            *param_3 = local_c;
            param_3[2] = fVar1;
            func_0012ECA0(param_3, *((int *) ((*((int *) ((*((int *) (param_2 + 0x6c))) + 8))) + 0x74)));
            func_0012E590(param_3, param_2 + 0x13c);
            func_00106410(iVar7, param_3, &local_20);
            iVar6 = func_00106070(*((int *) (iVar7 + 0x68)), &local_20);
            if (((iVar6 < 0) || (iVar6 >= ((*((int *) (iVar7 + 0x6c))) * (*((int *) (iVar7 + 0x68)))))) || (((*((unsigned char *) (iVar6 + (*((int *) (iVar7 + 0xc4)))))) & 0x40) == 0))
            {
              iVar6 = iVar6 + iVar5;
            }
            if (((iVar6 >= 0) && (iVar6 < ((*((int *) (iVar7 + 0x6c))) * (*((int *) (iVar7 + 0x68)))))) && (((*((unsigned char *) (iVar6 + (*((int *) (iVar7 + 0xc4)))))) & 0x40) != 0))
            {
              float len;
              func_00106080(*((int *) (iVar7 + 0x68)), iVar6, &local_20);
              func_00106340(iVar7, &local_20, param_3);
              iVar5 = param_2 + 0x71c;
              func_0012E6D0(iVar5, param_3, param_2 + 0x13c);
              *((int *) (param_2 + 0x72c)) = (*((int *) (param_2 + 0x720)) = 0);
              len = func_0012E940(iVar5);
              *((float *) (param_2 + 0x728)) = len;
              func_0012ECA0(iVar5, D_001D27B0 / len);
              if ((*((char *) (param_2 + 0x130))) != (-1))
              {
                *((int *) (param_2 + 0x730)) = *((int *) ((*((int *) (param_2 + 0x6c))) + 8));
                *((char *) (param_2 + 0x734)) = *((char *) (param_2 + 0x130));
                *((char *) (param_2 + 0x130)) = func_00106150(iVar7, param_3, 1);
              }
              if ((*((int *) (param_2 + 0x25c))) != 0)
              {
                func_00043A00(param_3);
              }
              func_00047040(*((int *) (param_2 + 0x6c)));
              *((int *) ((*((int *) (param_2 + 0x6c))) + 8)) = iVar7;
              return 1;
            }
            if (bVar2)
            {
              break;
            }
            bVar2 = true;
            if (local_c == D_001D27B8)
            {
              local_10 = D_001D27B8;
            }
            else
            {
              local_18[0] = D_001D27B8;
            }
          }

        }
      }
    }
  }
  return 0;
}
