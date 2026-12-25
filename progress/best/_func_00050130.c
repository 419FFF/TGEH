/* _func_00050130: the closest attempt so far, 71.0% match, by deep-permuter; it belongs in src/auto/text_0004F9B0.cpp */

void func_00050130(int param_1, int param_2)
{
  undefined4 *new_var2;
  int new_var;
  param_1 = (param_1 + 9) - 9;
  float func_00131760(...);
  int func_000A22B0(...);
  extern float D_001D27EC;
  int func_00045CC0(...);
  int func_00045D00(...);
  extern float D_001E461C;
  int func_0004F9B0(...);
  int func_00131310(...);
  int func_000A2370(...);
  int func_00045C20(...);
  int func_00046730(...);
  int func_00046F90(...);
  int func_000471B0(...);
  int func_0004F910(...);
  int func_0004ECC0(...);
  int func_00047510(...);
  int func_00047040(...);
  int func_001100A0(...);
  int func_00045E00(...);
  int func_0004F750(...);
  int func_00012070(...);
  extern float D_001D35A0;
  extern float D_001D359C;
  int func_0004FE30(...);
  int func_0004FF10(...);
  int func_0012F120(...);
  int func_000475E0(...);
  int func_0004F0F0(...);
  int func_001105E0(...);
  int func_0004F310(...);
  undefined4 *puVar1;
  double fVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float lVar7;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c[12];
  undefined1 local_50[76];
  switch (*((undefined4 *) (param_2 + 0x98)))
  {
    case 0x79:
      *((undefined4 *) ((*((int *) (param_2 + 0x68))) + 0x600)) = 0;
      *((undefined4 *) (param_2 + 0x150)) = 0;
      lVar7 = (float) func_00131760();
      puVar1 = *((undefined4 **) (param_2 + 4));
      *((float *) (param_2 + 0x154)) = (float) ((lVar7 * ((float) (*((float *) (param_2 + 0x78))))) + ((float) (*((float *) (param_2 + 0x7c)))));
      if (puVar1 == ((undefined4 *) 0x0))
    {
      puVar1 = *((undefined4 **) (param_2 + 0x48));
      *((undefined4 *) (param_2 + 0x98)) = 0x7c;
      local_68 = *puVar1;
      func_000A22B0(param_1 + 100, 2, local_68, puVar1[1], puVar1[2], 0x3e4ccccd);
    }
    else
    {
      *((undefined4 *) (param_2 + 0x98)) = 0x7a;
      func_000A22B0(param_1 + 100, 2, *puVar1, puVar1[1], puVar1[2], 0x3e4ccccd);
      *((float *) (param_2 + 0x154)) = D_001D27EC;
      *((float *) (param_2 + 0x154)) = (*((float *) (param_2 + 0x154))) * (*((float *) (param_2 + 0x154)));
      func_00045CC0(*((undefined4 *) (param_2 + 0x68)), param_2 + 0x138);
      func_00045D00(*((undefined4 *) (param_2 + 0x68)), param_2 + 0x138);
    }
      break;

    case 0x7a:
      if (((*((byte *) (param_1 + 0x10))) & 0x20) == 0)
    {
      *((float *) (param_2 + 0x158)) = (*((float *) (param_2 + 0x158))) - D_001D35A0;
      *((float *) (param_2 + 0x150)) = D_001E461C + (*((float *) (param_2 + 0x150)));
    }
      if ((*((float *) (param_2 + 0x150))) >= (*((float *) (param_2 + 0x154))))
    {
      uVar4 = func_00131310();
      if (((uVar4 & 1) == 0) && ((cVar3 = func_0004F9B0(param_1, param_2, 0), cVar3 != '\0')))
      {
        *((undefined4 *) (param_2 + 0x98)) = 0x7b;
      }
      else
      {
        puVar1 = *((undefined4 **) (param_2 + 0x48));
        *((undefined4 *) (param_2 + 0x98)) = 0x7c;
        func_000A22B0(param_1 + 100, 2, *puVar1, puVar1[1], puVar1[2], 0x3e4ccccd);
        *((undefined4 *) (param_2 + 0x150)) = 0;
        lVar7 = (float) func_00131760();
        *((float *) (param_2 + 0x154)) = (float) ((lVar7 * ((float) (*((float *) (param_2 + 0x78))))) + ((float) (*((float *) (param_2 + 0x7c)))));
      }
    }
      break;

    case 0x7b:
      iVar6 = func_000A2370(param_1 + 100);
      if (iVar6 == 0)
    {
      uVar4 = func_00131310();
      if (((uVar4 % 3) == 0) && ((*((int *) (param_2 + 4))) != 0))
      {
        *((undefined4 *) (param_2 + 0x98)) = 0x79;
      }
      else
      {
        puVar1 = *((undefined4 **) (param_2 + 0x48));
        *((undefined4 *) (param_2 + 0x98)) = 0x7c;
        func_000A22B0(param_1 + 100, 2, *puVar1, puVar1[1], puVar1[2], 0x3e4ccccd);
        *((undefined4 *) ((*((int *) (param_2 + 0x68))) + 0x600)) = 0;
      }
    }
      break;
      new_var2 = (undefined4 *) ((*((int *) ((param_2 + 0x68) & 0xFFFFFFFFu))) + 0x600);

    case 0x7c:
      *new_var2 = 0;
      iVar6 = param_2 + 0x138;
      func_00045CC0(*((undefined4 *) (param_2 + 0x68)), iVar6);
      func_00045D00(*((undefined4 *) (param_2 + 0x68)), iVar6);
      func_00045C20(*((undefined4 *) (param_2 + 0x68)), 1, 0);
      iVar6 = func_00046730(*((undefined4 *) (param_2 + 0x68)), iVar6);
      if (iVar6 != 0)
    {
      break;
    }
      *((undefined4 *) (param_2 + 0x98)) = 0x7d;
      *((undefined4 *) (param_2 + 0x150)) = 0;
      lVar7 = (float) func_00131760();
      puVar1 = *((undefined4 **) (param_2 + 0x48));
      *((float *) (param_2 + 0x154)) = (float) ((lVar7 * ((float) (*((float *) (param_2 + 0x78))))) + ((float) (*((float *) (param_2 + 0x7c)))));
      func_000A22B0(param_1 + 100, 2, *puVar1, puVar1[1], puVar1[2], 0x3e4ccccd);
      func_00046F90(*((undefined4 *) (param_2 + 0x68)), *(*((undefined4 **) (param_2 + 0x4c))), D_001E461C, *((undefined4 *) (param_2 + 0x88)), 0x41200000, 0);

    case 0x7d:
      fVar2 = D_001E461C + (*((float *) (param_2 + 0x150)));
      *((float *) (param_2 + 0x150)) = fVar2;
      if ((((*((float *) (param_2 + 0x154))) <= fVar2) && ((cVar3 = func_000471B0(*((undefined4 *) (param_2 + 0x68)), param_2 + 0x138, 0), cVar3 != '\0'))) && ((cVar3 = func_0004F9B0(param_1, param_2, 0), cVar3 != '\0')))
    {
      *((undefined4 *) (param_2 + 0x98)) = 0x7b;
      return;
    }
      if ((((*((byte *) (param_1 + 0x10))) & 0x20) == 0) || ((*((int *) (param_2 + 4))) == 0))
    {
      iVar6 = func_000A2370(param_1 + 100);
      if (iVar6 == 0)
      {
        puVar1 = *((undefined4 **) (param_2 + 0x48));
        func_000A22B0(param_1 + 100, 2, *puVar1, puVar1[1], puVar1[2], 0x3e4ccccd);
      }
      iVar6 = func_0004F910(param_1, param_2, *((undefined4 *) (param_2 + 0x68)));
      if (iVar6 == 2)
      {
        iVar6 = param_2 + 0x138;
        func_00045CC0(*((undefined4 *) (param_2 + 0x68)), iVar6);
        func_00045D00(*((undefined4 *) (param_2 + 0x68)), iVar6);
        func_00045C20(*((undefined4 *) (param_2 + 0x68)), 1, 0);
        iVar6 = func_00046730(*((undefined4 *) (param_2 + 0x68)), iVar6);
        if (iVar6 == 0)
        {
          new_var = param_2 + 0x88;
          func_00046F90(*((undefined4 *) (param_2 + 0x68)), *(*((undefined4 **) (param_2 + 0x4c))), D_001E461C, (*((float *) new_var)) * D_001D27EC, 0x41200000, 0);
          func_0004ECC0(param_1, param_2);
          break;
        }
        *((undefined4 *) (param_2 + 0x98)) = 0x79;
      }
      else
        if (iVar6 == 3)
      {
        *((undefined4 *) (param_2 + 0x98)) = 0x80;
        lVar7 = (float) func_00047510(*((undefined4 *) ((*((int *) (param_2 + 0x68))) + 0x608)), *((undefined4 *) ((*((int *) (param_2 + 0x68))) + 0x610)));
        *((float *) (param_2 + 0x130)) = (float) lVar7;
        func_0004ECC0(param_1, param_2);
        break;
      }
      func_0004ECC0(param_1, param_2);
    }
    else
    {
      func_00047040(*((undefined4 *) (param_2 + 0x68)));
      *((undefined4 *) (param_2 + 0x98)) = 0x79;
    }
      break;

    case 0x7e:
      iVar6 = func_000A2370(param_1 + 100);
      if (iVar6 == 0)
    {
      if (param_1 || param_2)
      {
        *new_var2 = 0;
        iVar6 = param_2;
        iVar6 = iVar6 + 0x138;
        func_00045CC0(*((undefined4 *) (param_2 + 0x68)), iVar6);
        func_00045C20(*((undefined4 *) (param_2 + 0x68)), 1, 0);
        func_00045D00(*((undefined4 *) (param_2 + 0x68)), iVar6);
        iVar5 = func_00046730(*((undefined4 *) (param_2 + 0x68)), local_5c);
      }
      else
      {
        *new_var2 = 0;
        iVar6 = param_2 + 0x138;
        func_00045CC0(*((undefined4 *) (param_2 + 0x68)), iVar6);
        func_00045C20(*((undefined4 *) (param_2 + 0x68)), 1, 0);
        func_00045D00(*((undefined4 *) (param_2 + 0x68)), iVar6);
        iVar5 = func_00046730(*((undefined4 *) (param_2 + 0x68)), local_5c);
      }
      if (iVar5 == 0)
      {
        *new_var2 = 0;
        *((undefined4 *) (param_2 + 0x150)) = 0;
        lVar7 = (float) func_00131760();
        *((float *) (param_2 + 0x154)) = (float) ((lVar7 * ((float) (*((float *) (param_2 + 0x78))))) + ((float) (*((float *) (param_2 + 0x7c)))));
        func_00046F90(*((undefined4 *) (param_2 + 0x68)), *(*((undefined4 **) (param_2 + 0x4c))), D_001E461C, (*((float *) (param_2 + 0x88))) * D_001D27EC, 0x41200000, 0);
        puVar1 = *((undefined4 **) (param_2 + 0x48));
        func_000A22B0(param_1 + 100, 2, *puVar1, puVar1[1], puVar1[2], 0x3e4ccccd);
        *((undefined4 *) (param_2 + 0x98)) = 0x7d;
      }
      else
      {
        func_001100A0(*((undefined4 *) (param_1 + 0x2c)), &local_6c);
        cVar3 = func_00045E00(*((undefined4 *) (param_2 + 0x68)), param_2 + 0x9c, iVar6, local_6c + 0x20, *(*((undefined4 **) (param_2 + 0x4c))), 0, *((undefined4 *) (param_2 + 0x88)), 0);
        if (cVar3 == '\0')
        {
          puVar1 = *((undefined4 **) (param_2 + 0x48));
          *((undefined4 *) (param_2 + 0x98)) = 0x7f;
          func_000A22B0(param_1 + 100, 2, *puVar1, puVar1[1], puVar1[2], 0x3e4ccccd);
        }
        else
        {
          *((undefined4 *) (param_2 + 0x98)) = 0x81;
        }
      }
    }

    case 0x7f:
      break;
      iVar6 = func_000A2370(param_1 + 100);
      if (iVar6 == 0)
    {
      puVar1 = *((undefined4 **) (param_2 + 0x48));
      func_000A22B0(param_1 + 100, 2, *puVar1, puVar1[1], puVar1[2], 0x3dcccccd);
    }
      cVar3 = func_0004F750(param_1, param_2);
      if (cVar3 == '\0')
    {
      break;
    }
      goto LAB_00002dbe;

    case 0x80:
      lVar7 = (float) func_00012070(*((undefined4 *) (param_2 + 0x158)), *((undefined4 *) (param_2 + 0x130)));
      if ((*((char *) (param_2 + 0x12d))) == '\0')
    {
      lVar7 = lVar7 * ((float) D_001D27EC);
    }
      if (((float) D_001D35A0) < lVar7)
    {
      *((float *) (param_2 + 0x158)) = (*((float *) (param_2 + 0x158))) + D_001D35A0;
      break;
    }
      if (lVar7 < ((float) D_001D359C))
    {
      *((float *) (param_2 + 0x158)) = (*((float *) (param_2 + 0x158))) - D_001D35A0;
      break;
    }
      *new_var2 = 0;
      *((undefined4 *) (param_2 + 0x158)) = *((undefined4 *) (param_2 + 0x130));
      LAB_00002dbe:
    *((undefined4 *) (param_2 + 0x98)) = 0x7c;

      break;

    case 0x81:
      func_0004FE30(param_1, param_2);
      break;

    case 0x82:
      func_0004FEC0(param_1, param_2);
      break;

    case 0x83:
      func_0004FF10(param_1, param_2);

  }

  func_0012F120(local_50);
  local_68 = *((undefined4 *) (param_1 + 0xe8));
  local_60 = *((undefined4 *) (param_1 + 0xf0));
  local_64 = 0;
  func_000475E0(local_50, &local_68, param_2 + 0x138, *((undefined4 *) (param_2 + 0x158)), param_2 + 0x144);
  func_0004F0F0(param_1, local_50, param_2);
  func_001105E0(*((undefined4 *) (param_1 + 0x2c)), local_50, 1);
  if ((*((char *) (param_1 + 0x174))) != '\0')
  {
    func_0004F310(param_1, param_2);
  }
  return;
}
