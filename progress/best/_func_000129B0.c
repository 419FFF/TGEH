/* _func_000129B0: the closest attempt so far, 85.8% match, by deep-permuter; it belongs in src/auto/text_00011E30.cpp */

void _func_000129B0(void)
{
  extern char _D_002EB02C;
  extern char _D_002EB02D;
  extern char _D_002EAF8C;
  extern char _D_002EB02E;
  extern int _D_00307DF8;
  extern int _D_00307CE8;
  extern int _D_00307DB8;
  extern int _D_00307DC0;
  extern int _D_00307DC4;
  extern int _D_00324AFC;
  extern float _D_002EB020;
  unsigned int *new_var;
  extern float _D_001D288C;
  extern void *_D_001E3624[];
  int func_001100A0(int, int *);
  int func_0012F5B0(void *, int, int);
  int func_0012E5F0(void *, void *, int);
  int func_001060F0(void);
  int func_000F8F40(int);
  char func_000F8580(int);
  int func_00049D90(void);
  int func_000F8FA0(int);
  unsigned int *puVar1;
  unsigned int *puVar2;
  int iVar3;
  int iVar6;
  int iVar7;
  int local_330;
  int local_334;
  bool bVar4;
  unsigned int uVar8;
  char *new_var2;
  unsigned int uVar9;
  unsigned int local_338;
  float local_32c[3];
  int aiStack_320[200];
  if (_D_002EB02C == 0)
  {
    func_001100A0(*((int *) (_D_00307DF8 + 0x2c)), &local_334);
    func_0012F5B0(local_32c, _D_00307DF8 + 0xe8, local_334);
    local_32c[2] -= *((float *) (_D_00307DF8 + 0xf8));
    func_0012E5F0(&_D_00307CE8, local_32c, local_334 + 0x30);
    _D_00307DB8 = 0;
    _D_002EB02D = 0;
    if (_D_002EAF8C != 0)
    {
      _D_002EAF8C = 0;
      func_000127A0();
    }
    _D_002EB020 = _D_001E461C + _D_002EB020;
    goto dummy_label_672150;
    dummy_label_672150:
    ;

    ;
    func_001060F0();
    for (iVar6 = 0; iVar6 != _D_00307DC4; iVar6++)
    {
      iVar7 = _D_00307DC0;
      if ((*((float *) ((iVar7 + 4) + (iVar6 * 8)))) > _D_001D288C)
      {
        *((float *) ((iVar7 + 4) + (iVar6 * 8))) = (*((float *) ((iVar7 + 4) + (iVar6 * 8)))) - _D_001E461C;
        if ((*((float *) ((_D_00307DC0 + 4) + (iVar6 * 8)))) < _D_001D27B8)
        {
          *((unsigned int *) ((_D_00307DC0 + 4) + (iVar6 * 8))) = 0xc0000000;
        }
        if (iVar7)
        {
        }
      }
    }

    _D_002EB02E = 0;
    _D_002EAF8C = 0;
    bVar4 = false;
    local_330 = func_000F8F40(*((int *) (_D_00307DF8 + 0x2c)));
    local_338 = 0;
    iVar7 = _D_00324AFC;
    new_var = &uVar8;
    if ((*((unsigned int *) (_D_00324AFC + 0xe4))) != 0)
    {
      new_var2 = (char *) _D_001E3624;
      if (local_330)
      {
      }
      do
      {
        if (1 < (*((unsigned int *) ((iVar7 + 0xec) + (local_338 * 8)))))
        {
          break;
        }
        iVar6 = *((int *) ((iVar7 + 0xe8) + (local_338 * 8)));
        char cVar5 = func_000F8580(*((int *) (iVar6 + 0xe0)));
        iVar7 = _D_00324AFC;
        if ((cVar5 != 0) && ((*((char *) (iVar6 + 0x28c))) != 0))
        {
          uVar8 = 0;
          _D_002EB02E = 1;
          for (puVar1 = *((unsigned int **) (iVar6 + 0x294)); puVar1 != 0; puVar1 = (unsigned int *) (*puVar1))
          {
            if (((*((unsigned char *) (puVar1[2] + 0x11))) & 0x10) == 0)
            {
              aiStack_320[*new_var] = puVar1[2];
              uVar8 = (*new_var) + 1;
            }
          }

          uVar9 = 0;
          if ((*new_var) != 0)
          {
            do
            {
              if (func_00012900(aiStack_320[uVar9]) != 0)
              {
                bVar4 = true;
              }
              uVar9 = uVar9 + 1;
            }
            while (uVar9 < (*new_var));
          }
          puVar1 = *((unsigned int **) (iVar6 + 0x2a0));
          iVar7 = _D_00324AFC;
          while (puVar1 != 0)
          {
            puVar2 = (unsigned int *) (*puVar1);
            uVar8 = puVar1[2];
            iVar3 = uVar8;
            if ((((iVar6 == iVar7) && ((*((char *) (iVar3 + 0x13))) == 4)) && ((*((int *) (iVar3 + 0x118))) == 1)) && (((*((int *) (iVar3 + 0x114))) == 0) || ((*((int *) (iVar3 + 0x114))) == 6)))
            {
              _D_002EB02E = 1;
            }
            puVar1 = puVar2;
            if ((*((void (**)(int)) (new_var2 + ((*((unsigned char *) (iVar3 + 0x15))) * 0xc)))) != 0)
            {
              (*((void (**)(int)) (new_var2 + ((*((unsigned char *) (iVar3 + 0x15))) * 0xc))))(iVar3);
              iVar7 = _D_00324AFC;
            }
          }

        }
        local_338 = local_338 + 1;
      }
      while (local_338 < (*((unsigned int *) (iVar7 + 0xe4))));
    }
    uVar8 = 0;
    do
    {
      if (uVar8 == 0)
      {
        puVar1 = *((unsigned int **) (iVar7 + 0x2a0));
      }
      else
      {
        puVar1 = *((unsigned int **) (iVar7 + 0x2d0));
      }
      while ((puVar1 != 0) && (_D_002EB02E == _D_002EAF8C))
      {
        iVar6 = puVar1[2];
        if ((((*((char *) (iVar6 + 0x13))) == 4) && ((*((int *) (iVar6 + 0x118))) == 1)) && (((*((int *) (iVar6 + 0x114))) == 0) || ((*((int *) (iVar6 + 0x114))) == 6)))
        {
          _D_002EB02E = 1;
        }
        puVar1 = (unsigned int *) (*puVar1);
      }

      uVar8 = uVar8 + 1;
    }
    while (uVar8 < 2);
    uVar8 = 0;
    do
    {
      if (((*((int *) (((char *) _D_002EAF90) + uVar8))) != 0) && (func_00012900(*((int *) (((char *) _D_002EAF90) + uVar8))) != 0))
      {
        bVar4 = true;
      }
      uVar8 = uVar8 + 4;
    }
    while (uVar8 < 0x28);
    func_00049D90();
    iVar7 = _D_00307DF8;
    if (bVar4)
    {
      func_000F8F40(*((int *) (_D_00307DF8 + 0x2c)));
      if ((*((void (**)(int)) (new_var2 + ((*((unsigned char *) (iVar7 + 0x15))) * 0xc)))) != 0)
      {
        (*((void (**)(int)) (new_var2 + ((*((unsigned char *) (iVar7 + 0x15))) * 0xc))))(iVar7);
      }
    }
    if ((*(*((int **) ((*((int *) (_D_00307DF8 + 0x2c))) + 0x2c)))) != (*((int *) (local_330 + 0xe0))))
    {
      func_000F8FA0(_D_00307DF8);
    }
  }
}
