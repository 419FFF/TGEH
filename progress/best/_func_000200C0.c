/* _func_000200C0: the closest attempt so far, 90.5% match, by deep-permuter; it belongs in src/auto/text_0001F520.cpp */

void func_000200C0(int param_1)
{
  __m128 dummy = _mm_setzero_ps();
  int matrix[16];
  int first[3];
  int second[2];
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  float fVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  longdouble lVar9;
  iVar1 = *((int *) (param_1 + 0x110));
  cVar6 = _func_0007D5B0(param_1);
  bVar3 = false;
  if ((cVar6 != '\0') && ((*((char *) (iVar1 + 0x321))) == '\0'))
  {
    bVar3 = true;
  }
  *((char *) (iVar1 + 0x321)) = cVar6;
  if (bVar3)
  {
    uVar7 = _func_00131310();
    _func_00103990(*((undefined4 *) ((iVar1 + 0x324) + ((uVar7 % 3) * 4))), 0);
  }
  int *damage = (int *) (param_1 + 0x150);
  if (((*((char *) (param_1 + 0x174))) != '\0') && (((*((int *) ((*((int *) (iVar1 + 0x70))) + 0x604))) != 0) || ((cVar6 = _func_000471B0(*((int *) (iVar1 + 0x70)), iVar1 + 0x140, 1), (cVar6 != '\0') & 0xFFFFFFFFFFFFFFFFu))))
  {
    _func_000120B0(damage, 0x3f800000, 0, 0);
    {
      matrix[2] = *damage;
      matrix[3] = damage[1];
      matrix[4] = damage[2];
      matrix[0] = *((undefined4 *) (param_1 + 0x160));
      matrix[7] = 0;
      matrix[6] = 0;
      matrix[5] = 0;
      matrix[1] = param_1;
      (*_D_002EAF80)(&matrix[0]);
    }
    puVar2 = *((undefined4 **) (iVar1 + 0x24));
    if (puVar2 != ((undefined4 *) 0x0))
    {
      *((undefined4 *) (iVar1 + 4)) = 2;
      _func_000A22B0(param_1 + 100, 1, *puVar2, puVar2[1], puVar2[2], 0x3e4ccccd);
    }
  }
  *(((char *) damage) + 0x24) = 0;
  switch (*((undefined4 *) (iVar1 + 4)))
  {
    case 2:
      iVar8 = _func_000A2370(param_1 + 100);
      if (iVar8 == 0)
    {
      iVar8 = _func_0009CC90(param_1, (undefined *) (&_D_001D2940)) + 0x54;
      *((undefined4 *) (iVar1 + 0x74)) = *((undefined4 *) iVar8);
      *((undefined4 *) (iVar1 + 0x78)) = *((undefined4 *) (iVar8 + 4));
      *((undefined4 *) (iVar1 + 0x7c)) = *((undefined4 *) (iVar8 + 8));
      *((undefined4 *) (iVar1 + 0x260)) = 0;
      *((undefined4 *) (iVar1 + 0x270)) = 0;
      *((undefined4 *) (iVar1 + 8)) = 8;
      _func_00056D50(param_1, (undefined4 *) (iVar1 + 8));
      *((int *) (iVar1 + 0x58)) = iVar1 + 0x274;
      *((int *) (iVar1 + 0x5c)) = iVar1 + 0x284;
      *((undefined4 *) (iVar1 + 4)) = 1;
      return;
    }
      break;

    case 0:
      *((undefined4 *) (iVar1 + 8)) = 8;
      _func_00056D50(param_1, (undefined4 *) (iVar1 + 8));
      if (_D_00313B54 == 8)
    {
      *((int *) (iVar1 + 0x58)) = iVar1 + 0x274;
      *((int *) (iVar1 + 0x5c)) = iVar1 + 0x284;
    }
    else
    {
      *((int *) (iVar1 + 0x58)) = iVar1 + 0x294;
      *((int *) (iVar1 + 0x5c)) = iVar1 + 0x2a4;
    }
      *((undefined4 *) (iVar1 + 4)) = 1;

    case 1:
      if (((*((int *) (iVar1 + 0x270))) != (-0x40800000)) && ((fVar4 = ((double) _D_001E461C) + (*((float *) (iVar1 + 0x270))), *((float *) (iVar1 + 0x270)) = fVar4, _D_001D2808 < fVar4)))
    {
      *((undefined4 *) (iVar1 + 0x270)) = 0xbf800000;
      *((undefined4 *) (iVar1 + 0x260)) = 0x3f800000;
      if (_D_00313B54 != 8)
      {
        *((int *) (iVar1 + 0x58)) = iVar1 + 0x294;
        *((int *) (iVar1 + 0x5c)) = iVar1 + 0x2a4;
      }
    }
      uVar5 = _D_00307CF8;
      _D_00307CF8 = 1;
      _func_00056C00(param_1, iVar1 + 8);
      _D_00307CF8 = uVar5;
      first[0] = *((undefined4 *) (iVar1 + 0x140));
      first[1] = *((undefined4 *) (iVar1 + 0x148));
      second[0] = *(*((undefined4 **) ((*((int *) (iVar1 + 0x25c))) + 4)));
      second[1] = *((undefined4 *) ((*((int *) ((*((int *) (iVar1 + 0x25c))) + 4))) + 8));
      lVar9 = (longdouble) _func_0012E840(&first[0], &second[0]);
      _D_001D2808 += 0;
      if (lVar9 < ((longdouble) _D_001D322C))
    {
      *((undefined4 *) (iVar1 + 4)) = 3;
      return;
    }
      break;

    case 3:
      *((undefined4 *) (iVar1 + 4)) = 4;
      _func_00047DA0(iVar1 + 0x2b4, *((int **) (iVar1 + 0x25c)), 0x42480000, (*(*((int **) (iVar1 + 0x25c)))) + (-1), *(*((undefined4 **) (iVar1 + 0x54))), iVar1 + 0x140);
      _func_000A22B0(param_1 + 100, 2, *((undefined4 *) (iVar1 + 0x294)), *((undefined4 *) (iVar1 + 0x298)), *((undefined4 *) (iVar1 + 0x29c)), 0x3e4ccccd);

    case 4:
      puVar2 = (undefined4 *) (iVar1 + 8);
      cVar6 = _func_0004F7D0(param_1, puVar2, iVar1 + 0x2b4);
      if (cVar6 != '\0')
    {
      *((undefined4 *) (iVar1 + 4)) = 5;
      *puVar2 = 0;
      _func_00056D50(param_1, puVar2);
      *((undefined1 *) (iVar1 + 800)) = 1;
    }
      _func_0012F120(&matrix[0]);
      first[0] = *((undefined4 *) (param_1 + 0xe8));
      first[2] = *((undefined4 *) (param_1 + 0xf0));
      first[1] = 0;
      _func_000475E0(&matrix[0], &first[0], iVar1 + 0x140, *((undefined4 *) (iVar1 + 0x160)), iVar1 + 0x14c);
      _func_0004F0F0(param_1, &matrix[0], puVar2);
      _func_001105E0(*((undefined4 *) (param_1 + 0x2c)), &matrix[0], 1);
      return;

    case 5:
      _func_00056C00(param_1, iVar1 + 8);

  }

  return;
}
