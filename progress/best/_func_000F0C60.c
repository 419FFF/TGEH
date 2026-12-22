/* _func_000F0C60: the closest attempt so far, 95.9% match, by deep-permuter; it belongs in src/auto/text_000F0C60.cpp */

void func_000F0C60(void)
{
  float new_var2;
  unsigned short new_var3;
  __m128 dummy = _mm_setzero_ps();
  struct Name
  {
    int a;
    int b;
    int c;
    char d;
  } name;
  float m[16];
  float f;
  unsigned int i;
  unsigned int lvl;
  unsigned int len;
  int new_var;
  int id;
  if (D_002EEC00 == 6)
  {
    return;
  }
  if (D_002EECA0 == 6)
  {
    return;
  }
  for (i = 0; i < 3; i++)
  {
    switch (i)
    {
      case 0:
        f = D_00313A78;
        break;

      case 1:
        f = D_00313A7A;
        break;

      case 2:
        f = D_00313A7C;
        break;

    }

    f *= 0.1f;
    func_0012F120(m);
    m[12] = -((f * 290.0f) - D_001DCDF4);
    func_0010FF70(D_00324698[i], m);
  }

  func_000688D0();
  func_00120B60(D_003246F0, 0);
  func_000688D0();
  new_var = 1;
  func_001383B0();
  switch (D_00324694)
  {
    case 2:
      func_00120E70(1.0f, 87 / 255.0f, 36 / 255.0f, 1.0f);
      func_000EDAE0(RECT(D_001E5C70, D_001E5C72, D_001E5C74, D_001E5C76), 0.9f, func_000AFD10(D_001DCDE4));
      func_000EDAE0(RECT(D_001E5C78, D_001E5C7A, D_001E5C7C, D_001E5C7E), 0.9f, func_000AFD10(D_001DCDD4));
      func_000EDAE0(RECT(D_001E5C80, D_001E5C82, D_001E5C84, D_001E5C86), 0.9f, func_000AFD10(D_001D86B8));
      new_var2 = 375.0f;
      func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
      func_000EDAE0(110.0f, new_var2, 527.0f, 418.0f, 1.0f, func_000AFD10(D_001DCDC8));
      break;

    case 12:
      func_00120E70(1.0f, 190 / 255.0f, 70 / 255.0f, 1.0f);
      func_000EDAE0(RECT(D_001E5C88, D_001E5C8A, D_001E5C8C, D_001E5C8E), 0.8f, func_000AFD10(D_001DCDBC));
      func_000EDAE0(RECT(D_001E5C90, D_001E5C92, D_001E5C94, D_001E5C96), 0.8f, func_000AFD10(D_001DCDB0));
      func_000EDAE0(RECT(D_001E5C98, D_001E5C9A, D_001E5C9C, D_001E5C9E), 0.8f, func_000AFD10(D_001DCDA0));
      break;

    case 3:
      func_00120E70(236 / 255.0f, 231 / 255.0f, 215 / 255.0f, 1.0f);
      func_000EDAE0(RECT(D_001E5CA0, D_001E5CA2, D_001E5CA4, D_001E5CA6), 1.0f, func_000AFD10(D_001DCD94));
      id = 14;
      func_000EDBC0(RECT(D_001E5CA8, D_001E5CAA, D_001E5CAC, D_001E5CAE), 0);
      len = func_0013E9DB(func_000AFD10(D_001DCD84));
      lvl = (D_0031077C >> 8) & 0x1ff;
      if (lvl < len)
    {
      func_000EDAE0(RECT(D_001E5CB0, D_001E5CB2, D_001E5CB4, D_001E5CB6), 0.7f, D_001DCCCC, func_000AFD10(D_001DCD74));
    }
    else
    {
      func_000EDAE0(RECT(D_001E5CB0, D_001E5CB2, D_001E5CB4, D_001E5CB6), 0.7f, D_001DCCCC, func_000AFD10(D_001DCD64));
    }
      func_000EDAE0(RECT(D_001E5CB8, D_001E5CBA, D_001E5CBC, D_001E5CBE), 0.7f, D_001DA8BC, lvl);
      id = 4;
      if (D_00310776 & new_var)
    {
      func_000EDBC0(RECT(D_001E5D08, D_001E5D0A, D_001E5D0C, D_001E5D0E), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5D08, D_001E5D0A, D_001E5D0C, D_001E5D0E), 1);
    }
      id = 4;
      if (D_00310776 & 2)
    {
      func_000EDBC0(RECT(D_001E5D10, D_001E5D12, D_001E5D14, D_001E5D16), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5D10, D_001E5D12, D_001E5D14, D_001E5D16), 1);
    }
      if (D_00310774 & 4)
    {
      func_00120E70(236 / 255.0f, 231 / 255.0f, 215 / 255.0f, 1.0f);
    }
    else
    {
      func_00120E70(236 / 255.0f, 231 / 255.0f, 215 / 255.0f, 0.3f);
    }
      func_000EDAE0(RECT(D_001E5CC0, D_001E5CC2, D_001E5CC4, D_001E5CC6), 0.7f, func_000AFD10(D_001DCD54));
      id = 4;
      if (D_00310776 & 4)
    {
      func_000EDBC0(RECT(D_001E5D18, D_001E5D1A, D_001E5D1C, D_001E5D1E), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5D18, D_001E5D1A, D_001E5D1C, D_001E5D1E), 1);
    }
      if (D_00310774 & 8)
    {
      func_00120E70(236 / 255.0f, 231 / 255.0f, 215 / 255.0f, 1.0f);
    }
    else
    {
      func_00120E70(236 / 255.0f, 231 / 255.0f, 215 / 255.0f, 0.3f);
    }
      id = 25;
      func_000EDBC0(RECT(D_001E5D28, D_001E5D2A, D_001E5D2C, D_001E5D2E), 0);
      func_000EDAE0(RECT(D_001E5CC8, D_001E5CCA, D_001E5CCC, D_001E5CCE), 0.7f, D_001DCD50);
      id = 4;
      if (D_00310776 & 8)
    {
      func_000EDBC0(RECT(D_001E5D20, D_001E5D22, D_001E5D24, D_001E5D26), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5D20, D_001E5D22, D_001E5D24, D_001E5D26), 1);
    }
      id = 25;
      if (D_00310778 & 2)
    {
      func_000EDBC0(RECT(D_001E5D00, D_001E5D02, D_001E5D04, D_001E5D06), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5D00, D_001E5D02, D_001E5D04, D_001E5D06), 1);
    }
      id = 0;
      if (D_00310778 & 1)
    {
      func_000EDBC0(RECT(D_001E5CD8, D_001E5CDA, D_001E5CDC, D_001E5CDE), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5CD8, D_001E5CDA, D_001E5CDC, D_001E5CDE), 1);
    }
      id = 1;
      if (D_0031077C & 8)
    {
      func_000EDBC0(RECT(D_001E5CE0, D_001E5CE2, D_001E5CE4, D_001E5CE6), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5CE0, D_001E5CE2, D_001E5CE4, D_001E5CE6), 1);
    }
      id = 2;
      if (D_0031077C & 4)
    {
      func_000EDBC0(RECT(D_001E5CE8, D_001E5CEA, D_001E5CEC, D_001E5CEE), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5CE8, D_001E5CEA, D_001E5CEC, D_001E5CEE), 1);
    }
      id = 3;
      if (D_0031077C & 2)
    {
      func_000EDBC0(RECT(D_001E5CF0, D_001E5CF2, D_001E5CF4, D_001E5CF6), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5CF0, D_001E5CF2, D_001E5CF4, D_001E5CF6), 1);
    }
      id = 15;
      if (D_00310776 & 0x80)
    {
      func_000EDBC0(RECT(D_001E5CF8, D_001E5CFA, D_001E5CFC, D_001E5CFE), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5CF8, D_001E5CFA, D_001E5CFC, D_001E5CFE), 1);
    }
      break;

    case 4:
      D_00324608 = 0x3f800000;
      D_00324644 = 0x3f78f8f9;
      D_00324618 = 0x3eb8b8b9;
      func_000EDAE0(RECT(D_001E5CA0, D_001E5CA2, D_001E5CA4, D_001E5CA6), 1.0f, func_000AFD10(D_001DCD44));
      name.a = D_001DCD34;
      name.b = D_001DCD38;
      name.c = D_001DCD3C;
      name.d = D_001DCD40;
      func_000F03A0(1, &name);
      id = 13;
      func_000EDBC0(RECT(D_001E5D30, D_001E5D32, D_001E5D34, D_001E5D36), 0);
      break;

    case 5:
      D_00324608 = 0x3f0d8d8e;
      D_00324644 = 0x3f46c6c7;
      D_00324618 = 0x3e7cfcfd;
      func_000EDAE0(RECT(D_001E5CA0, D_001E5CA2, D_001E5CA4, D_001E5CA6), 1.0f, func_000AFD10(D_001DCD28));
      name.a = *((int *) D_001DCD84);
      name.b = D_001DCD88;
      name.c = D_001DCD8C;
      name.d = D_001DCD90;
      func_000F03A0(2, &name);
      id = 24;
      func_000EDBC0(RECT(D_001E5D48, D_001E5D4A, D_001E5D4C, D_001E5D4E), 0);
      break;

    case 6:
      D_00324608 = 0x3f69e9ea;
      D_00324644 = 0x3f66e6e7;
      D_00324618 = 0x3f65e5e6;
      func_000EDAE0(RECT(D_001E5CA0, D_001E5CA2, D_001E5CA4, D_001E5CA6), 1.0f, func_000AFD10(D_001DCD1C));
      name.a = D_001DCD0C;
      name.b = D_001DCD10;
      name.c = D_001DCD14;
      name.d = D_001DCD18;
      func_000F03A0(3, &name);
      id = 23;
      func_000EDBC0(RECT(D_001E5D50, D_001E5D52, D_001E5D54, D_001E5D56), 0);
      break;

    case 7:
      D_00324608 = 0x3eb4b4b5;
      D_00324644 = 0x3f52d2d3;
      D_00324618 = 0x3ec2c2c3;
      if (D_00313B6C != 3)
    {
      func_000EDAE0(RECT(D_001E5CA0, D_001E5CA2, D_001E5CA4, D_001E5CA6), 1.0f, func_000AFD10(D_001DCD00));
    }
    else
    {
      func_000EDAE0(RECT(D_001E5CA0, D_001E5CA2, D_001E5CA4, D_001E5CA6), 0.9f, func_000AFD10(D_001DCD00));
    }
      name.a = D_001DCCF0;
      name.b = D_001DCCF4;
      name.c = D_001DCCF8;
      name.d = D_001DCCFC;
      func_000F03A0(4, &name);
      id = 16;
      func_000EDBC0(RECT(D_001E5D58, D_001E5D5A, D_001E5D5C, D_001E5D5E), 0);
      break;

    case 8:
      D_00324608 = 0;
      D_00324644 = 0x3f3fbfc0;
      D_00324618 = 0x3f73f3f4;
      func_000EDAE0(RECT(D_001E5CA0, D_001E5CA2, D_001E5CA4, D_001E5CA6), 1.0f, func_000AFD10(D_001DCCE4));
      name.a = D_001DCCD4;
      name.b = D_001DCCD8;
      name.c = D_001DCCDC;
      name.d = D_001DCCE0;
      func_000F03A0(5, &name);
      id = 20;
      func_000EDBC0(RECT(D_001E5D58, D_001E5D5A, D_001E5D5C, D_001E5D5E), 0);
      break;

    case 9:

    case 14:
      func_000ED920();
      func_00120E70(147 / 255.0f, 85 / 255.0f, 188 / 255.0f, D_00324640);
      id = 7;
      func_000EDBC0(RECT(D_001E5D68, D_001E5D6A, D_001E5D6C, D_001E5D6E), 0);
      id = 6;
      if (func_0009F820() & 0x10)
    {
      func_000EDBC0(RECT(D_001E5D70, D_001E5D72, D_001E5D74, D_001E5D76), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5D70, D_001E5D72, D_001E5D74, D_001E5D76), 1);
    }
      id = 8;
      if (func_0009F820() & 0x20)
    {
      func_000EDBC0(RECT(D_001E5D78, D_001E5D7A, D_001E5D7C, D_001E5D7E), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5D78, D_001E5D7A, D_001E5D7C, D_001E5D7E), 1);
    }
      id = 12;
      if ((D_00324694 == 14) && (D_003246EC == id))
    {
      func_000EDD30(RECT(D_001E5D80, D_001E5D82, D_001E5D84, D_001E5D86));
    }
    else
      if (func_0009F820() & 0x200)
    {
      func_000EDBC0(RECT(D_001E5D80, D_001E5D82, D_001E5D84, D_001E5D86), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5D80, D_001E5D82, D_001E5D84, D_001E5D86), 1);
    }
      id = 10;
      if ((D_00324694 == 14) && (D_003246EC == id))
    {
      func_000EDD30(RECT(D_001E5D88, D_001E5D8A, D_001E5D8C, D_001E5D8E));
    }
    else
      if (func_0009F820() & 0x80)
    {
      func_000EDBC0(RECT(D_001E5D88, D_001E5D8A, D_001E5D8C, D_001E5D8E), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5D88, D_001E5D8A, D_001E5D8C, D_001E5D8E), 1);
    }
      new_var3 = D_001E5DAE;
      id = 19;
      if ((D_00324694 == 14) && (D_003246EC == id))
    {
      func_000EDD30(RECT(D_001E5D90, D_001E5D92, D_001E5D94, D_001E5D96));
    }
    else
      if (func_0009F820() & 0x100)
    {
      func_000EDBC0(RECT(D_001E5D90, D_001E5D92, D_001E5D94, D_001E5D96), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5D90, D_001E5D92, D_001E5D94, D_001E5D96), 1);
    }
      id = 11;
      if ((D_00324694 == 14) && (D_003246EC == id))
    {
      func_000EDD30(RECT(D_001E5D98, D_001E5D9A, D_001E5D9C, D_001E5D9E));
    }
    else
      if (func_0009F820() & 0x40)
    {
      func_000EDBC0(RECT(D_001E5D98, D_001E5D9A, D_001E5D9C, D_001E5D9E), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5D98, D_001E5D9A, D_001E5D9C, D_001E5D9E), 1);
    }
      id = 18;
      if ((D_00324694 == 14) && (D_003246EC == id))
    {
      func_000EDD30(RECT(D_001E5DA0, D_001E5DA2, D_001E5DA4, D_001E5DA6));
    }
    else
      if (func_0009F820() & 8)
    {
      func_000EDBC0(RECT(D_001E5DA0, D_001E5DA2, D_001E5DA4, D_001E5DA6), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5DA0, D_001E5DA2, D_001E5DA4, D_001E5DA6), 1);
    }
      id = 17;
      if ((D_00324694 == 14) && (D_003246EC == id))
    {
      func_000EDD30(RECT(D_001E5DA8, D_001E5DAA, D_001E5DAC, new_var3));
    }
    else
      if (func_0009F820() & 1)
    {
      func_000EDBC0(RECT(D_001E5DA8, D_001E5DAA, D_001E5DAC, D_001E5DAE), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5DA8, D_001E5DAA, D_001E5DAC, new_var3), 1);
    }
      id = 22;
      if ((D_00324694 == 14) && (D_003246EC == id))
    {
      func_000EDD30(RECT(D_001E5DB0, D_001E5DB2, D_001E5DB4, D_001E5DB6));
    }
    else
      if (func_0009F820() & 2)
    {
      func_000EDBC0(RECT(D_001E5DB0, D_001E5DB2, D_001E5DB4, D_001E5DB6), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5DB0, D_001E5DB2, D_001E5DB4, D_001E5DB6), 1);
    }
      id = 21;
      if ((D_00324694 == 14) && (D_003246EC == id))
    {
      func_000EDD30(RECT(D_001E5DC8, D_001E5DCA, D_001E5DCC, D_001E5DCE));
    }
    else
      if (func_0009F820() & 4)
    {
      func_000EDBC0(RECT(D_001E5DC8, D_001E5DCA, D_001E5DCC, D_001E5DCE), 0);
    }
    else
    {
      func_000EDBC0(RECT(D_001E5DC8, D_001E5DCA, D_001E5DCC, D_001E5DCE), 1);
    }
      break;

  }

  func_00120F60(1.0f);
  func_00120F70(1.0f);
  func_00120E00(D_00313A74);
}
