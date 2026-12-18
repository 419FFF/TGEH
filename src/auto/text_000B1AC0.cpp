/* 1 function from 0x000B1AC0 to 0x000B509C, found by Ghidra. */
#include "common.h"
#include <string.h>

struct Obj_000B0F10 {
    void func_000B0F10();
};

extern int D_00313DAC;
extern int D_00313B8C;
extern int D_00313D8C;
extern int D_00313D90;
extern int D_00313BB4;
extern int D_00313B00;
extern int D_00313D7C;
extern int D_00313B88;
extern unsigned int D_00313D60;
extern int D_00313B94;
extern int D_00313B98;
extern char D_002FA5B7;
extern char D_002FA5B6;
int func_00136F80(...);
unsigned int func_0013B380(int);
Obj_000B0F10* func_001387C0(int);
int func_001387D0(Obj_000B0F10*, void*, unsigned int*);
void func_000688D0(Obj_000B0F10*);
void func_001008C0(void);
void func_00100DA0(void);
void func_000B16E0(void);
struct Obj_0011BF40 {
    char pad0[0x2a];
    short unk2A;
};
extern int D_001E471C;
extern int D_00313B78;
extern int* D_00313BAC;
Obj_0011BF40* func_0011BF40(int, int);
int func_0011BDD0(Obj_0011BF40*, int);
int func_00138E80(Obj_000B0F10*, int, int, void**, int*);
int func_00138BD0(void*, int*, int);
void func_0011B990(Obj_0011BF40*);
struct Params_00138E80 {
    int unk0;
    int pad[0x3f];
};
volatile unsigned char _func_000B1AC0(int arg)
{
  unsigned int new_var13;
  volatile long long new_var5;
  int zero = 0;
  int new_var21;
  int b = 0;
  volatile char pad;
  int new_var24;
  volatile long long new_var11;
  int s = D_00313DAC;
  Obj_000B0F10 *obj;
  int new_var3;
  int *new_var16;
  int new_var23;
  Obj_0011BF40 *res;
  volatile int new_var;
  int new_var12;
  int r;
  volatile int t;
  int new_var15;
  unsigned int *new_var22;
  void *buf;
  volatile int new_var9;
  int new_var25;
  int new_var8;
  unsigned int new_var6;
  unsigned long long new_var26;
  int new_var18;
  int new_var10;
  int new_var17;
  volatile long new_var19;
  volatile int new_var20;
  int *new_var4;
  Obj_000B0F10 *new_var14;
  int new_var7;
  volatile long long new_var2;
  new_var10 = (((((s == 2) || (s == 4)) || (s == 10)) || (s == 0x1a)) || ((s ^ 0) == 0xe)) || (s == 0x11);
  if (((((new_var10 || (s == 0x16)) || (s == 7)) || (s == 8)) || ((s & 0xFFFFFFFF) == 0x30)) != 0)
  {
    b = 1;
  }
  if (0)
  {
  }
  D_00313B8C = 1;
  new_var21 = 0;
  D_00313D8C = (new_var2 = func_00136F80(zero, b));
  new_var12 = 3;
  new_var2 = new_var2;
  zero = 2;
  new_var2 = new_var2;
  new_var2 = zero;
  while (new_var2)
  {
    D_00313D8C = func_00136F80(zero, b);
  }

  switch (D_00313DAC)
  {
    new_var13 = 0xFFFFu;
    case 1:
    {
      new_var2 = new_var21;
      D_00313BB4 = new_var2;
      D_00313D90 = new_var12;
      return D_00313DAC;
    }
      break;
      new_var25 = 0x12f;

    case 2:
      func_0013B380(D_00313B00);
      switch (D_00313D8C)
    {
      case 3:
        D_00313D7C = -(new_var12 = 1);
        D_00313DAC = 0x28;
        return D_00313DAC;

      case 4:

      case 5:
        if (D_00313D7C == (-1))
      {
        D_00313D7C = new_var2;
        D_00313DAC = 0x29;
        return D_00313DAC;
      }
        if (D_00313D7C || D_00313B00)
      {
        break;
      }
      else
      {
        break;
      }

      default:
        if (D_00313D7C == (-1))
      {
        D_00313D7C = new_var2;
        D_00313DAC = 0x1f;
        return D_00313DAC;
      }
        break;

    }

      break;
      new_var2 = 0x2ee;
      new_var26 = D_00313D7C;

    case 4:
      func_0013B380(new_var8 = D_00313B00);
      obj = func_001387C0(new_var26);
      D_00313B88 = D_00313DAC;
      pad = D_00313D7C;
      obj = func_001387C0(pad);
      r = func_00136F80(obj, D_00313D7C);
      buf = &D_00313B94;
      while (r == zero)
    {
      if (!(new_var2 || new_var17))
      {
        func_000688D0(obj);
        r = func_00136F80(obj, D_00313D7C);
      }
      else
      {
        func_000688D0(obj);
        r = func_00136F80(obj, D_00313D7C);
      }
    }

      if (r == 0xd)
    {
      r = new_var2;
    }
      switch (r)
    {
      case 4:

      case 5:
        D_00313DAC = 0x29;
        break;

      case 6:
        new_var17 = 0x13;

      case 7:
        D_00313DAC = 5;
        break;

      case 0:
        D_00313DAC = (new_var21, 0x26);
        break;

      case 14:
        D_00313DAC = 0x1d;
        func_000688D0(obj);
        return D_00313DAC;

      case 3:
        D_00313DAC = 0x28;
        func_000688D0(obj);
        return D_00313DAC;

      case 13:
        D_00313DAC = 0x12c;
        func_000688D0(obj);
        return D_00313DAC;

      default:
        D_00313DAC = new_var17;
        break;

    }

      new_var18 = 7;
      if (((r == new_var2) || (r == new_var18)) || (r == 6))
    {
      new_var12 = func_001387D0(obj, &buf, &D_00313D60);
      if (new_var12 == (new_var5 = new_var2))
      {
        memcpy(buf, buf, D_00313D60);
      }
      else
      {
        D_00313B94 = new_var2;
        D_00313B98 = new_var2;
      }
      new_var3 = r;
      if (new_var3 == new_var2)
      {
        obj->func_000B0F10();
      }
    }
      func_000688D0(obj);
      D_00313DAC = 0x1e;
      return D_00313DAC;
      new_var22 = &new_var13;
      new_var20 = *new_var22;

    case 5:
      if (D_002FA5B7)
    {
      if (obj)
      {
        ;
        D_002FA5B7 = new_var2;
        return new_var25;
      }
      else
      {
        D_00313DAC = 0x12f;
        D_002FA5B7 = new_var2;
        return D_00313DAC;
      }
    }
      break;

    case 7:
      t = func_0013B380(D_00313B00);
      D_00313B88 = D_00313DAC;
      do
    {
      obj = func_001387C0(D_00313D7C);
      r = func_00136F80(obj, D_00313D7C);
      while (r == zero)
      {
        if (1)
        {
          func_000688D0(obj);
          obj = func_001387C0(D_00313D7C);
          r = func_00136F80(obj, D_00313D7C);
        }
      }

      new_var15 = r == 6;
      new_var = 7;
    }
    while (new_var21);
      obj->func_000B0F10();
      if (((r == new_var2) || (r == new_var)) || new_var15)
    {
      r = func_00136F80(obj);
      new_var19 = new_var12;
      if (r == new_var19)
      {
        D_00313DAC = 6;
      }
      else
      {
        new_var19 = (new_var11 = new_var2);
        D_00313DAC = ((new_var6 = r) == new_var19) ? (0x28) : (0x1d);
      }
    }
    else
    {
      switch (new_var6)
      {
        case 4:

        case 5:
          D_00313DAC = 0x29;
          break;

        case 14:
          D_00313DAC = 0x1d;
          break;

        case 3:
          D_00313DAC = 0x28;
          break;

        case 13:
          D_00313DAC = 0x12c;
          break;
          if (new_var21)
        {
        }

        default:
          D_00313DAC = new_var17;
          break;

      }

    }
      func_000688D0(obj);
      new_var12 = t;
      break;
      if ((((func_0013B380(D_00313B00) - new_var12) - 1) - 1) >= (0x2ee - 1))
    {
    }
      do
    {
      func_001008C0();
      D_00313DAC = 0x29;
      func_00100DA0();
    }
    while ((func_0013B380(D_00313B00) - t) <= new_var11);
      return D_00313DAC;

    case 8:
      func_000B16E0();
      return D_00313DAC;
      new_var24 = new_var2;
      new_var24 = new_var24 && new_var2;

    case 9:
      if (D_002FA5B6)
    {
      D_00313DAC = new_var25;
      return D_00313DAC;
    }
      new_var18 = (((((D_00313B78 & (*new_var22)) & (*new_var22)) & (*new_var22)) & new_var20) & (*new_var22)) & (*new_var22);
      break;
      new_var = func_0013B380(new_var8);
      new_var4 = &D_00313B00;
      new_var9 = new_var18;
      new_var16 = new_var4;

    case 10:
      if (new_var24 && new_var2)
    {
    }
      t = new_var;
      obj = func_001387C0(D_00313D7C);
      D_00313B88 = 0x20;
      r = func_00136F80(obj, D_00313D7C);
      dummy_label_823624:
    ;

      ;
      ;
      ;
      ;
      ;
      ;
      ;
      ;
      ;
      ;
      ;
      ;
      ;
      ;
      ;
      while ((r == zero) != new_var21)
    {
      func_000688D0(obj);
      obj = func_001387C0(D_00313D7C);
      r = func_00136F80(obj, D_00313D7C);
    }

      switch (r)
    {
      new_var14 = obj;
      case 4:

      case 5:
        if (new_var11)
      {
      }
        break;

      case 6:

      case 7:
        D_00313DAC = 5;
        break;
        new_var6 = 0x12c;

      case 14:
        D_00313DAC = 0x1d;
        break;

      case 3:

      case 8:
        D_00313DAC = 0x28;
        break;

      case 13:
        D_00313DAC = new_var6;
        break;

      default:
        D_00313DAC = new_var17;
        break;

      case 0:
      {
        int arr[0x40] = {0};
        int r2;
        res = func_0011BF40(D_001E471C, new_var11);
        arr[new_var11] = func_0011BDD0(res, new_var11);
        r2 = func_00138E80(new_var14, new_var9 & (*new_var22), 0x3144, &buf, arr);
        if (((r2 & 0xFFFFFFFFu) & 0xFFFFFFFFu) == new_var11)
        {
          pad = 2;
          pad = pad * (1051 * 2);
          memset(D_00313BAC, new_var11, pad * 3);
          new_var19 = new_var11;
          r2 = func_00138BD0(buf, D_00313BAC, 0x3144);
          D_00313DAC = 0x2e;
          if (r2 == new_var19)
          {
            new_var2 = new_var2 == new_var2;
          }
          else
          {
            switch (r2 ^ 0)
            {
              case 4:

              case 5:
                D_00313DAC = 0x29;
                break;

              case 6:

              case 7:
                D_00313DAC = 5;
                break;

              case 14:
                do
              {
                D_00313DAC = 0x1d;
              }
              while (new_var21);
                break;

              case 3:

              case 8:
                D_00313DAC = 0x28;
                break;
              {
              }

              case 13:
                D_00313DAC = new_var6;
                break;

              default:
                D_00313DAC = new_var17;
                break;

            }

            if (!new_var2)
            {
            }
          }
        }
        else
        {
          switch (r2)
          {
            case 3:

            case 8:
              D_00313DAC = 0x28;
              break;

            case 10:
              D_00313DAC = 0x14;
              break;

            case 14:
              D_00313DAC = 0x1d;
              break;

            case 13:
              D_00313DAC = new_var6;
              break;

            default:
              D_00313DAC = new_var17;
              break;

          }

        }
        res->unk2A--;
        func_0011B990(res);
        break;
      }

    }

      new_var7 = t;
      new_var7 = new_var7;
      new_var7 = func_0013B380(*new_var16) - new_var7;
    {
      new_var11 = D_00313D7C;
      if (new_var11)
      {
        (*(obj = &(*obj))).func_000B0F10();
      }
      else
      {
        (*(obj = &(*obj))).func_000B0F10();
      }
    }
      func_000688D0(obj);
      if ((new_var7 + 1) > (0x1f4 + 1))
    {
      break;
    }
      do
    {
      func_001008C0();
      func_00100DA0();
    }
    while (((func_0013B380(D_00313B00) - t) <= 0x1f4) ^ (new_var21 & 0xFFFFFFFFFFFFFFFF));
      return (double) D_00313DAC;

  }

  return D_00313DAC;
}
