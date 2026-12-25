/* _func_00133F30: the closest attempt so far, 85.1% match, by deep-permuter; it belongs in src/auto/text_00133F30.cpp */

void _func_00133F30(S_00133F30 *p)
{
  volatile unsigned int new_var6;
  volatile unsigned int n;
  int new_var8;
  int new_var9;
  char new_var2;
  int (*new_var10)[4];
  int new_var5;
  unsigned int k;
  unsigned long long new_var3;
  unsigned int m;
  int new_var7;
  unsigned int i;
  int value;
  int new_var4;
  int new_var;
  RtlEnterCriticalSection(&_D_003326AC);
  switch (p->unk_0x00)
  {
    case 16:
      n = 3;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 0, 2);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 7);
      func_00133F30_SetState(2, 2, 1);
      func_00133F30_SetState(2, 3, 0);
      func_00133F30_SetState(2, 0, 4);
      break;
      new_var7 = p->unk_0x08[1];

    case 0:
      n = 1;
      if (p->unk_0x04 != 0)
    {
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
    }
    else
    {
      _func_00133DD0(0, 0, 0);
      _func_00133AB0(0);
    }
      _func_00133AB0(1);
      func_00133F30_SetState(0, 2, 0);
      func_00133F30_SetState(0, 0, 2);
      break;
      n = 1;

    case 1:
      n = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133AB0(1);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 0, 2);
      break;

    case 2:
      n = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133AB0(1);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      break;

    case 3:
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133AB0(1);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 7);
      break;

    case 4:

    case 15:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, new_var7, p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 0, 2);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 4);
      break;

    case 5:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133AB0(1);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 4);
      func_00133F30_SetState(1, 0, 7);
      break;

    case 6:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 7);
      break;
      new_var3 = p->unk_0x08[1];

    case 7:

    case 24:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 4);
      break;

    case 10:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      func_00133F30_SetState(0, 2, 2);
      func_00133F30_SetState(0, 3, 0);
      func_00133F30_SetState(0, 0, 4);
      func_00133F30_SetState(1, 2, 1);
      func_00133F30_SetState(1, 3, 2);
      func_00133F30_SetState(1, 0, 12);
      break;
      new_var8 = p->unk_0x18[1];

    case 8:
      n = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133AB0(1);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 15, 0);
      _func_001339F0(0, 12, 5);
      break;
      new_var9 = 1;

    case 9:
      n = 1;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133AB0(1);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 15, 0);
      _func_001339F0(0, 12, 6);
      break;

    case 11:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], new_var8);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 12, 2);
      _func_001339F0(1, 14, 1);
      _func_001339F0(1, 15, 2);
      _func_001339F0(1, 12, 7);
      break;

    case 12:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 12, 2);
      _func_001339F0(1, 14, 1);
      _func_001339F0(1, 15, 2);
      _func_001339F0(1, 12, 5);
      break;

    case 23:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 15, 0);
      _func_001339F0(0, 12, 7);
      _func_001339F0(1, 14, 1);
      _func_001339F0(1, 15, 2);
      _func_001339F0(1, 12, 5);
      break;

    new_var10 = &p->unk_0x08;
    case 13:
      n = 4;
      _func_00133DD0(0, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      _func_00133DD0(2, k = p->unk_0x08[2], p->unk_0x18[2]);
      _func_00133DD0(3, (*new_var10)[3], p->unk_0x18[3]);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 15, 0);
      _func_001339F0(0, 12, 4);
      _func_001339F0(1, 14, 1);
      p->unk_0x50 = p->unk_0x50;
      _func_001339F0(1, 15, 2);
      _func_001339F0(1, 12, 12);
      _func_001339F0(2, 14, 2);
      _func_001339F0(2, 15, 1);
      _func_001339F0(2, 12, 4);
      _func_001339F0(3, 12, 4);
      _func_001339F0(3, 14, 1);
      _func_001339F0(3, 15, 2);
      break;
      value = 0;

    case 14:
      n = 3;
      _func_00133DD0(value, p->unk_0x08[value], p->unk_0x18[value]);
      _func_00133DD0(1, p->unk_0x08[1], p->unk_0x18[1]);
      _func_00133DD0(2, k, p->unk_0x18[2]);
      _func_001339F0(value, 14, 2);
      _func_001339F0(value, 15, value);
      new_var5 = value;
      _func_001339F0(new_var5, 12, 4);
      _func_001339F0(1, 14, 1);
      _func_001339F0(1, 12, 2);
      _func_001339F0(2, 14, 2);
      _func_001339F0(2, 15, 1);
      _func_001339F0(2, 12, 13);
      break;

    case 22:
      new_var5 = p->unk_0x18[1];
      n = 4;
      _func_00133DD0(value, p->unk_0x08[0], p->unk_0x18[0]);
      _func_00133DD0(new_var9, new_var3, new_var5);
      _func_00133DD0(2, p->unk_0x08[2], p->unk_0x18[2]);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 12, 2);
      _func_001339F0(1, 14, 1);
      _func_001339F0(1, 15, 2);
      _func_001339F0(1, 12, 2);
      _func_001339F0(2, 14, 1);
      _func_001339F0(2, 15, 2);
      _func_001339F0(2, 12, 13);
      _func_001339F0(3, 14, 1);
      _func_001339F0(3, 15, 0);
      _func_001339F0(3, 12, 4);
      break;

    case 20:
      n = 2;
      _func_00133DD0(0, p->unk_0x08[0] & 0xFFFFu, p->unk_0x18[0]);
      _func_00133DD0(1, p->unk_0x08[1], new_var5);
      _func_001339F0(0, 14, 2);
      _func_001339F0(0, 15, 0);
      _func_001339F0(0, 12, 5);
      _func_001339F0(1, 14, 1);
      _func_001339F0(1, 15, 2);
      _func_001339F0(1, 12, 7);
      break;

  }

  switch (p->unk_0x04)
  {
    case 14:
      m = 2;
      _func_001339F0(0, 18, 0);
      _func_001339F0(0, 16, 2);
      _func_001339F0(1, 18, 2);
      _func_001339F0(1, 16, 2);
      break;

    case 22:
      m = 3;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      _func_001339F0(0, 16, 2);
      _func_001339F0(1, 18, 18);
      _func_001339F0(1, 19, 2);
      _func_001339F0(1, 16, 2);
      _func_001339F0(2, 18, 1);
      _func_001339F0(2, 16, 2);
      break;

    case 0:
      m = 1;
      _func_001339F0(0, 18, 0);
      _func_001339F0(0, 16, 2);
      break;

    case 1:
      m = 1;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 16, 2);
      break;

    case 2:

    case 15:
      m = 1;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      _func_001339F0(0, 16, 4);
      break;

    case 3:
      m = 1;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      new_var2 = 16;
      _func_001339F0(0, 16, 7);
      break;

    case 4:
      m = 2;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, new_var2, 2);
      _func_001339F0(1, 18, 1);
      _func_001339F0(1, 19, 2);
      _func_001339F0(1, 16, 4);
      break;

    case 5:
      m = 2;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      _func_001339F0(0, 16, 4);
      _func_001339F0(1, 18, 1);
      _func_001339F0(1, 19, 4);
      _func_001339F0(1, 16, 7);
      break;

    case 6:
      m = 2;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      _func_001339F0(0, 16, 4);
      _func_001339F0(1, 18, 1);
      _func_001339F0(1, 19, 2);
      _func_001339F0(1, 16, 7);
      break;

    case 7:

    case 24:
      m = 2;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      _func_001339F0(0, 16, 4);
      _func_001339F0(1, 18, 1);
      _func_001339F0(1, 19, 2);
      _func_001339F0(1, 16, 4);
      break;

    case 8:
      m = 1;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      _func_001339F0(0, 16, 5);
      break;

    case 9:
      m = 1;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 19, 0);
      _func_001339F0(0, 16, 6);
      break;

    case 11:
      m = 2;
      _func_001339F0(0, 18, 2);
      _func_001339F0(0, 16, 2);
      _func_001339F0(1, 18, 1);
      _func_001339F0(1, 19, 2);
      _func_001339F0(1, 16, 7);
      break;

    default:
      m = n;
      break;

  }

  k = n;
  if (k < m)
  {
    for (i = k; i < m; i++)
    {
      func_00133F30_SetState(i, 0, 2);
      func_00133F30_SetState(i, 2, 1);
    }

    k = m;
    n = k;
  }
  else
    if (m < k)
  {
    for (i = m; i < k; i++)
    {
      func_00133F30_SetState(i, 4, 2);
      func_00133F30_SetState(i, 6, 1);
    }

  }
  if (k < 4)
  {
    _func_001339F0(n, 12, 1);
  }
  switch (p->unk_0x28)
  {
    case 0:
      value = 0;
      break;

    case 1:
      value = 1;
      break;

    case 2:
      value = 0x300;
      break;
      _func_001339F0(2, 19, 2);

    case 3:
      value = 0x301;
      break;

    case 4:
      value = 0x302;
 do { } while (0);
      break;

    case 5:
      value = 0x303;
      break;

    case 6:
      value = 0x306;
      break;

    case 8:
      value = 0x304;
      break;

    case 9:
      value = 0x305;
      break;

    case 7:
      value = 0x307;
      break;

    case 10:
      value = 0x8003;
      break;

    case 11:
      value = 0x8004;
      break;

    default:
      goto skip_3e;

  }

  _func_00088F10(0x3E, value);
  skip_3e:
  switch (p->unk_0x2C)
  {
    case 0:
      value = 0;
      break;

    case 1:
      value = 1;
      break;

    case 2:
      value = 0x300;
      break;

    case 3:
      value = 0x301;
      break;

    case 4:
      value = 0x302;
      break;

    case 5:
      value = 0x303;
      break;

    case 6:
      value = 0x306;
      break;
      new_var6 = 0x8003;

    case 7:
      value = 0x307;
      break;

    case 8:
      value = 0x304;
      break;

    case 9:
      value = 0x305;
      break;

    case 10:
      value = new_var6;
      break;

    case 11:
      value = 0x8004;
      break;

    default:
      goto skip_3f;

  }


  _func_00088F10(0x3F, value);
  skip_3f:
  if ((p->unk_0x28 == 10) || (p->unk_0x28 == 11))
  {
    value = (((unsigned int) (p->unk_0x50 * 255.0)) << 24) | 0xFFFFFF;
    _func_00088F10(0x4B, value);
  }

  if (p->unk_0x44 != 0)
  {
    value = 1;
  }
  else
  {
    value = 0;
  }
  _func_00088F10(0x40, value);
  switch (p->unk_0x48)
  {
    case 1:
      value = 0x204;
      break;

    case 3:
      value = 0x201;
      break;

    case 2:
      value = 0x206;
      break;

    case 0:
      value = 0x203;
      break;

    case 4:
      break;
      value = 0x202;

    case 5:
      value = 0x200;
      break;

    case 6:
      value = 0x207;
      break;

    default:
      goto skip_39;

  }

  _func_00088F10(0x39, value);
  skip_39:
  if ((p->unk_0x48 == 6) && (p->unk_0x44 == 0))
  {
    value = 0;
  }
  else
  {
    value = 1;
  }

  new_var4 = value;
  _func_00088F10(0x8F, new_var4);
  if (p->unk_0x2C != 0)
  {
    value = 1;
  }
  else
  {
    value = 0;
  }
  _func_00088F10(0x3B, value);
  if (p->unk_0x30 != 0)
  {
    _func_00088F10(0x3C, 1);
    _func_00088F10(0x3A, 0x204);
    _func_00088F10(0x3D, 0x80);
  }
  else
  {
    _func_00088F10(0x3C, 0);
  }
  switch (p->unk_0x4C)
  {
    case 0:
      value = (new_var = 0x901);
      if (_D_00329330 != 0)
    {
      value = 0x900;
    }
      _func_00088F10(0x93, value);
      break;

    case 1:
      if (_D_00329330 == 0)
    {
      value = 0x900;
    }
    else
    {
      value = new_var;
    }
      _func_00088F10(0x93, value);
      break;

    case 2:
      _func_00088F10(0x93, 0);
      break;

  }

  RtlLeaveCriticalSection(&_D_003326AC);
}
