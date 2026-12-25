/* _func_00068100: the closest attempt so far, 96.7% match, by permuter; it belongs in src/auto/text_00068100.cpp */

void func_00068100(int param_1)
{
  unsigned char func_000680B0(int);
  unsigned char func_00068090(int, int);
  void func_00067F50(int, int);
  void func_00067E60(int, int);
  void func_00067EF0(int, int);
  void func_00068050(int, int);
  void func_001393E0(int, int);
  extern unsigned char D_002F7EF8;
  extern unsigned long D_002F7EF9;
  struct Obj
  {
    int unk0;
    float t;
    int state;
    int unkC[2];
    int h14;
    int h18;
    int unk1C[6];
    unsigned char f34;
    unsigned char f35;
    int m38;
    int m3c;
  };
  Obj *s = (Obj *) param_1;
  if (func_000680B0(param_1))
  {
    switch (s->state)
    {
      case 1:
        s->t = 0.0f;
        func_00067F50(param_1, 0);
        if (D_002F7EF8)
      {
        func_00067F50(param_1, 1);
      }
        s->f34 = 0;
        if (D_002F7EF8)
      {
        s->f35 = 0;
      }
        s->state = 2;
        break;

      case 2:
        if (func_00068090(param_1, 0) && (!s->f34))
      {
        s->f34 = 1;
      }
        if ((D_002F7EF8 && func_00068090(param_1, 1)) && (!s->f35))
      {
        s->f35 = 1;
      }
        s->t = 0.0f;
        func_00067E60(param_1, 0);
        if (D_002F7EF8)
      {
        func_00067E60(param_1, 1);
      }
        if (s->f34 && ((!D_002F7EF8) || s->f35))
      {
        s->t = 0.0f;
        func_00067E60(param_1, 0);
        if (D_002F7EF8)
        {
          func_00067E60(param_1, 1);
        }
        func_00068050(param_1, 0);
        if (D_002F7EF8)
        {
          func_00068050(param_1, 1);
        }
        s->state = 3;
      }
        break;

      case 3:
        s->t = s->t + 0.032f;
        if (s->t > 1.0f)
      {
        s->t = 1.0f;
      }
        func_00067E60(param_1, 0);
        if (D_002F7EF8)
      {
        func_00067E60(param_1, 1);
      }
        if ((s->m38 == 0) || (s->m38 == 2))
      {
        func_001393E0(s->h14, D_002F7EF9);
      }
        if (D_002F7EF8 && ((s->m3c == 0) || (s->m3c == 2)))
      {
        func_001393E0(s->h18, D_002F7EF9);
      }
        break;

      case 4:
        s->t -= 0.032f;
        if (s->t <= 0.0f)
      {
        s->t = 0.0f;
      }
        func_00067E60(param_1, 0);
        if (D_002F7EF8)
      {
        func_00067E60(param_1, 1);
      }
        if (s->t == 0.0f)
      {
        func_00067EF0(param_1, 0);
        if (D_002F7EF8)
        {
          func_00067EF0(param_1, 1);
        }
        s->state = 0;
      }
        break;

    }

  }
}
