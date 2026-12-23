/* 1 function from 0x000B1AC0 to 0x000B509C, found by Ghidra. */
#include "common.h"
#include <string.h>

struct Obj_000B0F10 {
    void func_000B0F10();
};

extern unsigned int D_00313DAC;
extern int D_00313B8C;
extern unsigned int D_00313D8C;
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
int func_00138BD0(void*, void*, int);
void func_0011B990(Obj_0011BF40*);
struct Params_00138E80 {
    int unk0;
    int pad[0x3f];
};
#pragma intrinsic(memcpy, memset, strcpy)
extern int D_00313B90;
extern unsigned int D_00313D70;
extern unsigned int D_00313D64;
extern char D_00313D68[];
extern char D_00313B7C[];
extern char D_00313BB8[][0x80];
extern int D_00313DB8[];
extern char D_00313D3C[][12];
extern unsigned int D_00313BA8;
extern int D_00313BB0;
extern int D_00313D84;
extern int D_00313DB0;
extern int D_00313DD0;
extern int D_00313B9C;
extern int D_00313BA0;
extern int D_00313BA4;
extern char D_00313DD8[];
extern char D_001D4E88[];
extern char D_001D8CDC[];
extern char D_001D8CE8[];
extern char D_001D8CF4[];
extern char D_001D8CAC[];
extern char D_001D8CBC[];
extern char D_001D8CCC[];
extern char D_001D8C7C[];
extern char D_001D8C8C[];
extern char D_001D8C9C[];
extern char D_001D8C40[];
extern char D_001D8C54[];
extern char D_001D8C68[];
extern char D_001D8C04[];
extern char D_001D8C18[];
extern char D_001D8C2C[];
extern char D_001D8BEC[];
extern char D_001D8BF4[];
extern char D_001D8BFC[];
extern char D_001D8BBC[];
extern char D_001D8BCC[];
extern char D_001D8BDC[];
/* Whether the unit's data differs from the loaded data. Its own code is in text_000B0E80.cpp;
   seeing it here gives the calls their register arguments. */
static __declspec(noinline) int func_000B0F40(Obj_000B0F10* obj, int* out)
{
    char* text;
    unsigned int count;
    int status;

    *out = 0;
    do {
        status = func_001387D0(obj, &text, &count);
    } while (status == 2);
    if (status != 0)
        return status;
    char* q = D_00313B7C;
    for (unsigned int n = count, i = 0; n > 0; n--, i++) {
        if (text[i] != q[i])
            *out = 1;
    }
    return 0;
}
void func_000B0AC0(int*);
int func_00138950(Obj_000B0F10*, char*, void**);
int func_00138AD0(void*, void*, int);
void func_0009F0C0(void*);
void func_0009F850(void*);
void func_0009F010(void);
void func_00138D60(void*);
int func_00138D90(void*, void*);
int func_001387F0(Obj_000B0F10*, char*);
int func_00138910(Obj_000B0F10*, char*);
int func_00138DC0(Obj_000B0F10*, int, int*, int*);
int func_0013E469(char*, const char*, ...);

/* The save slot's part of the loaded data. */
#define SAVE_SLOT(n) ((char*)D_00313BAC + (n) * 0x106c)

/* Opens the selected memory unit, again while it reports a change (2). */
#define OPEN_UNIT(obj, r)                      \
    obj = func_001387C0(D_00313D7C);           \
    r = func_00136F80(obj, D_00313D7C);        \
    while (r == 2) {                           \
        func_000688D0(obj);                    \
        obj = func_001387C0(D_00313D7C);       \
        r = func_00136F80(obj, D_00313D7C);    \
    }

/* Closes the unit and keeps the message on screen for `ms`. */
#define CLOSE_UNIT(obj, r, t, ms)                       \
    if (r == 0) {                                       \
        obj->func_000B0F10();                           \
    }                                                   \
    func_000688D0(obj);                                 \
    while (func_0013B380(D_00313B00) - t <= ms) {       \
        func_001008C0();                                \
        func_00100DA0();                                \
    }

/* The next state for each error. */
#define CASE_DAMAGED case 4: case 5: D_00313DAC = 0x29; break;
#define CASE_UNFORMATTED case 6: case 7: D_00313DAC = 5; break;
#define CASE_REMOVED                           \
    case 14: D_00313DAC = 0x1d; break;         \
    case 3: D_00313DAC = 0x28; break;          \
    case 13: D_00313DAC = 0x12c; break;
#define CASE_OTHER default: D_00313DAC = 0x13; break;
#define UNIT_ERROR(r)                          \
    switch (r) {                               \
    CASE_DAMAGED                               \
    CASE_UNFORMATTED                           \
    CASE_REMOVED                               \
    CASE_OTHER                                 \
    }
int func_000B1AC0(int arg)
{
  int b = 0;
  int new_var3;
  volatile unsigned int new_var2;
  int s = D_00313DAC;
  if ((((((((((s == 2) || (s == 4)) || (s == 10)) || (s == 0x1a)) || (s == 0xe)) || (new_var3 = s == 0x11)) || (s == 0x16)) || (s == 7)) || (s == 8)) || (s == 0x30))
  {
    b = 1;
  }
  D_00313B8C = 1;
  D_00313D8C = func_00136F80(0, b);
  D_00313D90 = 3;
  while (D_00313D8C == 2)
  {
    D_00313D8C = func_00136F80(0, b);
  }

  switch ((unsigned int) D_00313DAC)
  {
    case 1:
      if ((D_00313BB4 != 0) && (arg != 0))
    {
      D_00313BB4 = 0;
      D_00313DAC = 0x1e;
    }
      break;

    case 2:
      func_0013B380(D_00313B00);
      switch ((unsigned int) D_00313D8C)
    {
      case 4:

      case 5:
        if (D_00313D7C == (-1))
      {
        D_00313D7C = 0;
      }
        D_00313DAC = 0x29;
        break;

      default:
        if (D_00313D7C == (-1))
      {
        D_00313D7C = 0;
      }
        D_00313DAC = 0x1f;
        break;

      case 3:
        D_00313D7C = -1;
        D_00313DAC = 0x28;
        break;

    }

      break;

    case 4:
    {
      Obj_000B0F10 *obj;
      int r;
      void *buf;
      func_0013B380(D_00313B00);
      D_00313B88 = D_00313DAC;
      obj = func_001387C0(D_00313D7C);
      r = func_00136F80(obj, D_00313D7C);
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(D_00313D7C);
        r = func_00136F80(obj, D_00313D7C);
      }

      if (r == 0xd)
      {
        r = 0;
      }
      switch (r)
      {
        case 4:

        case 5:
          D_00313DAC = 0x29;
          break;

        case 6:

        case 7:
          D_00313DAC = 5;
          break;

        case 0:
          D_00313DAC = 0x26;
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

        default:
          D_00313DAC = 0x13;
          break;

      }

      if (((r == 0) || (r == 7)) || (r == 6))
      {
        if (func_001387D0(obj, &buf, &D_00313D60) == 0)
        {
          memcpy(&D_00313B94, buf, D_00313D60);
        }
        else
        {
          D_00313B94 = 0;
          D_00313B98 = 0;
        }
        if (r == 0)
        {
          obj->func_000B0F10();
        }
      }
      func_000688D0(obj);
      break;
    }

    case 5:
      if (D_002FA5B7)
    {
      D_00313DAC = 0x12f;
      D_002FA5B7 = 0;
    }
      break;

    case 7:
    {
      unsigned int t;
      Obj_000B0F10 *obj;
      int r;
      t = func_0013B380(D_00313B00);
      D_00313B88 = D_00313DAC;
      obj = func_001387C0(D_00313D7C);
      r = func_00136F80(obj, D_00313D7C);
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(D_00313D7C);
        r = func_00136F80(obj, D_00313D7C);
      }

      if (((r != 0) && (r != 7)) && (r != 6))
      {
        switch (r)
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

          default:
            D_00313DAC = 0x13;
            break;

        }

      }
      else
      {
        r = func_00136F80(obj);
        if (r != 0)
        {
          D_00313DAC = (r == 3) ? (0x28) : (0x1d);
        }
        else
        {
          D_00313DAC = 6;
        }
      }
      if (r == 0)
      {
        obj->func_000B0F10();
      }
      func_000688D0(obj);
      while ((func_0013B380(D_00313B00) - t) <= 0x2ee)
      {
        func_001008C0();
        func_00100DA0();
      }

      break;
    }

    case 8:
      func_000B16E0();
      break;

    case 9:
      if (D_002FA5B6)
    {
      D_00313DAC = 0x12f;
    }
      break;

    case 10:
    {
      unsigned int t;
      Obj_000B0F10 *obj;
      int r;
      void *buf;
      Obj_0011BF40 *res;
      int arr[0x40];
      t = func_0013B380(D_00313B00);
      D_00313B88 = 0x20;
      obj = func_001387C0(D_00313D7C);
      r = func_00136F80(obj, D_00313D7C);
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(D_00313D7C);
        r = func_00136F80(obj, D_00313D7C);
      }

      if (r != 0)
      {
        switch (r)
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
            D_00313DAC = 0x1d;
            break;

          case 3:

          case 8:
            D_00313DAC = 0x28;
            break;

          case 13:
            D_00313DAC = 0x12c;
            break;

          default:
            D_00313DAC = 0x13;
            break;

        }

      }
      else
      {
        memset(arr, 0, sizeof(arr));
        res = func_0011BF40(D_001E471C, 0);
        arr[0] = func_0011BDD0(res, 0);
        r = func_00138E80(obj, D_00313B78, 0x3144, &buf, arr);
        if (r != 0)
        {
          switch (r)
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
              D_00313DAC = 0x12c;
              break;

            case 1:

            case 7:
              D_00313DAC = 0x13;
              break;

            default:
              D_00313DAC = 0x13;
              break;

          }

        }
        else
        {
          memset(D_00313BAC, 0, 0x3144);
          r = func_00138BD0(buf, D_00313BAC, 0x3144);
          if (r != 0)
          {
            switch (r)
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
                D_00313DAC = 0x1d;
                break;

              case 3:

              case 8:
                D_00313DAC = 0x28;
                break;

              case 13:
                D_00313DAC = 0x12c;
                break;

              default:
                D_00313DAC = 0x13;
                break;

            }

          }
          else
          {
            D_00313DAC = 0x2e;
          }
        }
        res->unk2A--;
        func_0011B990(res);
        if (buf != 0)
        {
          if (r == 0)
          {
            func_00138D60(buf);
          }
        }
      }
      if (r == 0)
      {
        obj->func_000B0F10();
      }
      func_000688D0(obj);
      while ((func_0013B380(D_00313B00) - t) <= 0x1f4)
      {
        func_001008C0();
        func_00100DA0();
      }

      break;
    }

    case 11:
    {
      int r = (&D_00313D8C)[D_00313D7C];
      if (r != 0)
      {
        D_00313B88 = 0x1e;
        switch (r)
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
            D_00313DAC = 0x1d;
            break;

          case 3:
            D_00313DAC = 0x28;
            break;

          case 13:
            D_00313DAC = 0x12c;
            break;

          default:
            D_00313DAC = 0x13;
            break;

        }

      }
      break;
    }

    case 14:
    {
      unsigned int t;
      Obj_000B0F10 *obj;
      int r;
      int out;
      void *buf;
      t = func_0013B380(D_00313B00);
      D_00313B88 = D_00313DAC;
      obj = func_001387C0(D_00313D7C);
      r = func_00136F80(obj, D_00313D7C);
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(D_00313D7C);
        r = func_00136F80(obj, D_00313D7C);
      }

      if (r != 0)
      {
        switch (r)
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
            D_00313DAC = 0x1d;
            break;

          case 3:
            D_00313DAC = 0x28;
            break;

          case 13:
            D_00313DAC = 0x12c;
            break;

          default:
            D_00313DAC = 0x13;
            break;

        }

      }
      else
      {
        r = func_000B0F40(obj, &out);
        if (r != 0)
        {
          switch (r)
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
              D_00313DAC = 0x1d;
              break;

            case 3:
              D_00313DAC = 0x28;
              break;

            case 13:
              D_00313DAC = 0x12c;
              break;

            default:
              D_00313DAC = 0x13;
              break;

          }

        }
        else
          if (out != 0)
        {
          D_00313B88 = 0xe;
          D_00313DAC = 0x2a;
        }
        else
        {
          r = func_00138950(obj, (char *) D_00313B78, &buf);
          if (r != 0)
          {
            D_00313DAC = 0x13;
          }
          else
          {
            r = func_00138AD0(buf, D_00313BAC, 0x3144);
            func_000B0AC0(&out);
            if (((D_00313B90 != 0) && (r == 0)) && (out != D_00313B90))
            {
              D_00313DAC = 0xd;
            }
            if (r == 0)
            {
              r = func_001387D0(obj, &out, &D_00313D70);
              if (r != 0)
              {
                switch (r)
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
                    D_00313DAC = 0x1d;
                    break;

                  case 3:
                    D_00313DAC = 0x28;
                    break;

                  case 13:
                    D_00313DAC = 0x12c;
                    break;

                  default:
                    D_00313DAC = 0x13;
                    break;

                }

              }
              else
              {
                memcpy(D_00313D68, (void *) out, D_00313D70);
                D_00313BB0 = D_00313BA8;
                D_00313D84 = D_00313D7C;
                func_0009F0C0(((char *) D_00313BAC) + (D_00313BA8 * 0x106c));
                D_00313DAC = 0xf;
              }
            }
            else
            {
              switch (r)
              {
                case 6:

                case 7:
                  D_00313DAC = 5;
                  break;

                case 12:
                  D_00313DAC = 0x18;
                  break;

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

                default:
                  D_00313DAC = 0x13;
                  break;

              }

            }
          }
          func_00138D60(buf);
        }
      }
      if (r == 0)
      {
        obj->func_000B0F10();
      }
      func_000688D0(obj);
      while ((func_0013B380(D_00313B00) - t) <= 0x1f4)
      {
        func_001008C0();
        func_00100DA0();
      }

      break;
    }

    case 17:
    {
      unsigned int t;
      Obj_000B0F10 *obj;
      int r;
      int crc;
      int out;
      void *buf;
      t = func_0013B380(D_00313B00);
      D_00313B88 = D_00313DAC;
      obj = func_001387C0(D_00313D7C);
      r = func_00136F80(obj, D_00313D7C);
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(D_00313D7C);
        r = func_00136F80(obj, D_00313D7C);
      }

      if (r != 0)
      {
        switch (r)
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
            D_00313DAC = 0x1d;
            break;

          case 3:
            D_00313DAC = 0x28;
            break;

          case 13:
            D_00313DAC = 0x12c;
            break;

          default:
            D_00313DAC = 0x13;
            break;

        }

      }
      else
      {
        r = func_000B0F40(obj, &out);
        if (r != 0)
        {
          switch (r)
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
              D_00313DAC = 0x1d;
              break;

            case 3:
              D_00313DAC = 0x28;
              break;

            case 13:
              D_00313DAC = 0x12c;
              break;

            default:
              D_00313DAC = 0x13;
              break;

          }

        }
        else
          if (out != 0)
        {
          D_00313B88 = 0x11;
          D_00313DAC = 0x2a;
        }
        else
        {
          r = func_00138950(obj, (char *) D_00313B78, &buf);
          if (r != 0)
          {
            D_00313DAC = (r == 3) ? (0x28) : (0x13);
          }
          else
          {
            r = func_00138AD0(buf, D_00313BAC, 0x3144);
            func_000B0AC0(&crc);
            if (((D_00313B90 != 0) && (r == 0)) && (crc != D_00313B90))
            {
              D_00313DAC = 0xd;
            }
            if (r == 0)
            {
              memset(((char *) D_00313BAC) + (D_00313BA8 * 0x106c), 0, 0x106c);
              r = func_00138BD0(buf, D_00313BAC, 0x3144);
              if (r != 0)
              {
                switch (r)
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
                    D_00313DAC = 0x1d;
                    break;

                  case 3:
                    D_00313DAC = 0x28;
                    break;

                  case 13:
                    D_00313DAC = 0x12c;
                    break;

                  default:
                    D_00313DAC = 0x13;
                    break;

                }

              }
              else
              {
                if ((D_00313D84 == D_00313D7C) && (D_00313BB0 == D_00313BA8))
                {
                  D_00313D84 = -1;
                  D_00313BB0 = -1;
                }
                D_00313DAC = 0x12;
              }
            }
            else
            {
              switch (r)
              {
                case 12:
                  D_00313DAC = 0x18;
                  break;

                case 4:

                case 5:
                  D_00313DAC = 0x29;
                  break;

                case 6:

                case 7:
                  D_00313DAC = 5;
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

                default:
                  D_00313DAC = 0x13;
                  break;

              }

            }
          }
          func_00138D60(buf);
        }
      }
      if (r == 0)
      {
        obj->func_000B0F10();
      }
      func_000688D0(obj);
      while ((func_0013B380(D_00313B00) - t) <= 0x1f4)
      {
        func_001008C0();
        func_00100DA0();
      }

      break;
    }

    case 22:
    {
      unsigned int t;
      Obj_000B0F10 *obj;
      int r;
      int out;
      void *buf;
      t = func_0013B380(D_00313B00);
      D_00313B88 = D_00313DAC;
      obj = func_001387C0(D_00313D7C);
      r = func_00136F80(obj, D_00313D7C);
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(D_00313D7C);
        r = func_00136F80(obj, D_00313D7C);
      }

      if (r != 0)
      {
        switch (r)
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
            D_00313DAC = 0x1d;
            break;

          case 3:
            D_00313DAC = 0x28;
            break;

          case 13:
            D_00313DAC = 0x12c;
            break;

          default:
            D_00313DAC = 0x13;
            break;

        }

      }
      else
      {
        r = func_000B0F40(obj, &out);
        if (r != 0)
        {
          switch (r)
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
              D_00313DAC = 0x1d;
              break;

            case 3:
              D_00313DAC = 0x28;
              break;

            case 13:
              D_00313DAC = 0x12c;
              break;

            default:
              D_00313DAC = 0x13;
              break;

          }

        }
        else
          if (out != 0)
        {
          D_00313B88 = 0x16;
          D_00313DAC = 0x2a;
        }
        else
        {
          r = func_00138950(obj, (char *) D_00313B78, &buf);
          if (r != 0)
          {
            switch (r)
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
                D_00313DAC = 0x1d;
                break;

              case 3:
                D_00313DAC = 0x28;
                break;

              case 13:
                D_00313DAC = 0x12c;
                break;

              default:
                D_00313DAC = 0x13;
                break;

            }

          }
          else
          {
            r = func_00138AD0(buf, D_00313BAC, 0x3144);
            func_000B0AC0(&out);
            if (((D_00313B90 != 0) && (r == 0)) && (out != D_00313B90))
            {
              D_00313DAC = 0xd;
            }
            if (r == 0)
            {
              func_0009F010();
              func_0009F850(((char *) D_00313BAC) + (D_00313BA8 * 0x106c));
              r = func_00138BD0(buf, D_00313BAC, 0x3144);
              if (r != 0)
              {
                switch (r)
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
                    D_00313DAC = 0x1d;
                    break;

                  case 3:
                    D_00313DAC = 0x28;
                    break;

                  case 13:
                    D_00313DAC = 0x12c;
                    break;

                  default:
                    D_00313DAC = 0x13;
                    break;

                }

              }
              else
              {
                r = func_001387D0(obj, &out, &D_00313D70);
                if (r != 0)
                {
                  switch (r)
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
                      D_00313DAC = 0x1d;
                      break;

                    case 3:
                      D_00313DAC = 0x28;
                      break;

                    case 13:
                      D_00313DAC = 0x12c;
                      break;

                    default:
                      D_00313DAC = 0x13;
                      break;

                  }

                }
                else
                {
                  func_0009F0C0(((char *) D_00313BAC) + (D_00313BA8 * 0x106c));
                  D_00313BB0 = D_00313BA8;
                  memcpy(D_00313D68, (void *) out, D_00313D70);
                  D_00313D84 = D_00313D7C;
                  D_00313DAC = 0x17;
                  D_00313DB0 = 1;
                }
              }
            }
            else
            {
              switch (r)
              {
                case 12:
                  D_00313DAC = 0x18;
                  break;

                case 6:

                case 7:
                  D_00313DAC = 5;
                  break;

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

                default:
                  D_00313DAC = 0x13;
                  break;

              }

            }
          }
          func_00138D60(buf);
        }
      }
      if (r == 0)
      {
        obj->func_000B0F10();
      }
      func_000688D0(obj);
      while ((func_0013B380(D_00313B00) - t) <= 0x1f4)
      {
        func_001008C0();
        func_00100DA0();
      }

      break;
    }

    case 0x1a:
    {
      unsigned int t;
      Obj_000B0F10 *obj;
      int r;
      b = D_00313D7C;
      t = func_0013B380(D_00313B00);
      D_00313B88 = D_00313DAC;
      obj = func_001387C0(D_00313D7C);
      r = func_00136F80(obj, D_00313D7C);
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(b);
        r = func_00136F80(obj, D_00313D7C);
      }

      if (r != 0)
      {
        switch (r)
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
            D_00313DAC = 0x1d;
            break;

          case 3:
            D_00313DAC = 0x28;
            break;

          case 13:
            D_00313DAC = 0x12c;
            break;

          default:
            D_00313DAC = 0x13;
            break;

        }

      }
      else
      {
        r = func_00138910(obj, (char *) D_00313B78);
        if (r != 0)
        {
          switch (r)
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
              D_00313DAC = 0x1d;
              break;

            case 3:
              D_00313DAC = 0x28;
              break;

            case 13:
              D_00313DAC = 0x12c;
              break;

            default:
              D_00313DAC = 0x13;
              break;

          }

        }
        else
        {
          D_00313DAC = 0x1b;
        }
      }
      if (r == 0)
      {
        obj->func_000B0F10();
      }
      func_000688D0(obj);
      while ((func_0013B380(D_00313B00) - t) <= 0x1f4)
      {
        func_001008C0();
        func_00100DA0();
      }

      break;
    }

    case 0x1e:
      D_00313DAC = 0x64;
      break;

    case 0x1f:
      D_00313DAC = 0x65;
      break;

    case 0x26:
      D_00313DAC = 0x6c;
      break;

    case 0x20:
      D_00313DAC = 0x66;
      break;

    case 0x21:
      D_00313DAC = 0x67;
      break;

    case 0x22:
      D_00313DAC = 0x68;
      break;

    case 0x32:
      D_00313DAC = 0x6d;
      D_00313DD0 = 0x32;
      break;

    case 0x23:
      D_00313DAC = 0x69;
      break;

    case 0x24:
      D_00313DAC = 0x6a;
      break;

    case 0x25:
      D_00313DAC = 0x6b;
      break;

    case 0x2d:
    {
      unsigned int t;
      Obj_000B0F10 *obj;
      int r;
      t = func_0013B380(D_00313B00);
      D_00313B88 = D_00313DAC;
      obj = func_001387C0(b);
      r = func_00136F80(obj, b);
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(b);
        r = func_00136F80(obj, b);
      }

      if (r != 0)
      {
        switch (r)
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
            D_00313DAC = 0x1d;
            break;

          case 3:
            D_00313DAC = 0x28;
            break;

          case 13:
            D_00313DAC = 0x12c;
            break;

          default:
            D_00313DAC = 0x13;
            break;

        }

      }
      else
        if ((D_00313D84 == D_00313D7C) && (D_00313BB0 == D_00313BA8))
      {
        D_00313D84 = -1;
        D_00313BB0 = -1;
        D_00313DAC = 0x2b;
      }
      else
      {
        D_00313DAC = 0x10;
      }
      if (r == 0)
      {
        obj->func_000B0F10();
      }
      func_000688D0(obj);
      while ((func_0013B380(D_00313B00) - t) <= 0x1f4)
      {
        func_001008C0();
        func_00100DA0();
      }

      break;
    }

    case 0x30:
    {
      unsigned int t;
      Obj_000B0F10 *obj;
      int r;
      int out;
      void *buf;
      t = func_0013B380(D_00313B00);
      D_00313B88 = D_00313DAC;
      obj = func_001387C0(b);
      r = func_00136F80(obj, b);
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(b);
        r = func_00136F80(obj, D_00313D7C);
      }

      if (r != 0)
      {
        switch (r)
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
            D_00313DAC = 0x1d;
            break;

          case 3:
            D_00313DAC = 0x28;
            break;

          case 13:
            D_00313DAC = 0x12c;
            break;

          default:
            D_00313DAC = 0x13;
            break;

        }

      }
      else
      {
        r = func_000B0F40(obj, &out);
        if (r != 0)
        {
          switch (r)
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
              D_00313DAC = 0x1d;
              break;

            case 3:
              D_00313DAC = 0x28;
              break;

            case 13:
              D_00313DAC = 0x12c;
              break;

            default:
              D_00313DAC = 0x13;
              break;

          }

        }
        else
          if (out != 0)
        {
          D_00313DAC = 0x2a;
        }
        else
        {
          r = func_001387F0(obj, (char *) D_00313B78);
          if (r != 0)
          {
            switch (r)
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
                D_00313DAC = 0x1d;
                break;

              case 3:
                D_00313DAC = 0x28;
                break;

              case 13:
                D_00313DAC = 0x12c;
                break;

              case 9:
                D_00313DAC = 9;
                break;

              default:
                D_00313DAC = 0x13;
                break;

            }

          }
          else
          {
            r = func_00138950(obj, (char *) D_00313B78, &buf);
            if (r != 0)
            {
              switch (r)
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
                  D_00313DAC = 0x1d;
                  break;

                case 3:
                  D_00313DAC = 0x28;
                  break;

                case 13:
                  D_00313DAC = 0x12c;
                  break;

                default:
                  D_00313DAC = 0x13;
                  break;

              }

            }
            else
            {
              r = func_00138AD0(buf, D_00313BAC, 0x3144);
              func_000B0AC0(&out);
              if (((D_00313B90 != 0) && (r == 0)) && (out != D_00313B90))
              {
                r = 0xd;
              }
              if (r != 0)
              {
                switch (r)
                {
                  case 12:
                    D_00313DAC = 0x18;
                    break;

                  case 6:

                  case 7:
                    D_00313DAC = 5;
                    break;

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

                  default:
                    D_00313DAC = 0x13;
                    break;

                }

              }
              else
              {
                func_0009F850(((char *) D_00313BAC) + (D_00313BA8 * 0x106c));
                r = func_00138BD0(buf, D_00313BAC, 0x3144);
                if (r != 0)
                {
                  switch (r)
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
                      D_00313DAC = 0x1d;
                      break;

                    case 3:
                      D_00313DAC = 0x28;
                      break;

                    case 13:
                      D_00313DAC = 0x12c;
                      break;

                    default:
                      D_00313DAC = 0x13;
                      break;

                  }

                }
                else
                {
                  r = func_001387D0(obj, &out, &D_00313D70);
                  if (r != 0)
                  {
                    switch (r)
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
                        D_00313DAC = 0x1d;
                        break;

                      case 3:
                        D_00313DAC = 0x28;
                        break;

                      case 13:
                        D_00313DAC = 0x12c;
                        break;

                      default:
                        D_00313DAC = 0x13;
                        break;

                    }

                  }
                  else
                  {
                    D_00313D84 = D_00313D7C;
                    memcpy(D_00313D68, (void *) out, D_00313D70);
                    D_00313BB0 = D_00313BA8;
                    D_00313DAC = 0x31;
                  }
                }
              }
            }
            func_00138D60(buf);
          }
        }
      }
      if (r == 0)
      {
        obj->func_000B0F10();
      }
      func_000688D0(obj);
      while ((func_0013B380(D_00313B00) - t) <= 0x1f4)
      {
        func_001008C0();
        func_00100DA0();
      }

      break;
    }

    case 0x64:
      D_00313DAC = 2;
      break;

    case 0x65:
      D_00313DAC = 4;
      break;

    case 0x6c:
      D_00313DAC = 8;
      break;

    case 0x66:
      D_00313DAC = 0xa;
      break;

    case 0x67:
      D_00313DAC = 0xcc;
      break;

    case 0x68:
      D_00313DAC = 0xca;
      break;

    case 0x6d:
      if ((--D_00313DD0) <= 0)
    {
      D_00313DAC = 0x30;
    }
      break;
      D_00313DAC = 0x12c;

    case 0x69:
      D_00313DAC = 0x11;
      break;

    case 0x6a:
      D_00313DAC = 0xc9;
      break;

    case 0x6b:
      D_00313DAC = 7;
      break;

    case 0xc8:
    {
      unsigned int t;
      Obj_000B0F10 *obj;
      int r;
      int out;
      void *buf;
      unsigned int i;
      unsigned int j;
      char name[0x40];
      t = func_0013B380(D_00313B00);
      D_00313B88 = 0x1e;
      obj = func_001387C0(b);
      r = func_00136F80(obj, D_00313D7C);
      new_var2 = b;
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(new_var2);
        r = func_00136F80(obj, D_00313D7C);
      }

      if (r != 0)
      {
        switch (r)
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
            D_00313DAC = 0x1d;
            break;

          case 3:
            D_00313DAC = 0x28;
            break;

          case 13:
            D_00313DAC = 0x12c;
            break;

          default:
            D_00313DAC = 0x13;
            break;

        }

      }
      else
      {
        r = func_001387D0(obj, &out, &D_00313D64);
        if (r != 0)
        {
          switch (r)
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
              D_00313DAC = 0x1d;
              break;

            case 3:
              D_00313DAC = 0x28;
              break;

            case 13:
              D_00313DAC = 0x12c;
              break;

            default:
              D_00313DAC = 0x13;
              break;

          }

        }
        else
        {
          memcpy(D_00313B7C, (void *) out, D_00313D64);
          memset(D_00313BAC, 0, 0x3144);
          for (i = 0; i < 3; i++)
          {
            func_0013E469(name, D_001D4E88, D_00313DD8);
            r = func_001387F0(obj, name);
            strcpy(D_00313BB8[i], name);
            if (r == 9)
            {
              for (j = 0; j < 6; j++)
              {
                switch (j)
                {
                  case 0:
                    switch (i)
                  {
                    case 0:
                      func_0013E469(name, D_001D4E88, D_001D8CDC);
                      break;

                    case 1:
                      func_0013E469(name, D_001D4E88, D_001D8CE8);
                      break;

                    case 2:
                      func_0013E469(name, D_001D4E88, D_001D8CF4);
                      break;

                  }

                    break;

                  case 1:
                    switch (i)
                  {
                    case 0:
                      func_0013E469(name, D_001D4E88, D_001D8CAC);
                      break;

                    case 1:
                      func_0013E469(name, D_001D4E88, D_001D8CBC);
                      break;

                    case 2:
                      func_0013E469(name, D_001D4E88, D_001D8CCC);
                      break;

                  }

                    break;

                  case 2:
                    switch (i)
                  {
                    case 0:
                      func_0013E469(name, D_001D4E88, D_001D8C7C);
                      break;

                    case 1:
                      func_0013E469(name, D_001D4E88, D_001D8C8C);
                      break;

                    case 2:
                      func_0013E469(name, D_001D4E88, D_001D8C9C);
                      break;

                  }

                    break;

                  case 3:
                    switch (i)
                  {
                    case 0:
                      func_0013E469(name, D_001D4E88, D_001D8C40);
                      break;

                    case 1:
                      func_0013E469(name, D_001D4E88, D_001D8C54);
                      break;

                    case 2:
                      func_0013E469(name, D_001D4E88, D_001D8C68);
                      break;

                  }

                    break;

                  case 4:
                    switch (i)
                  {
                    case 0:
                      func_0013E469(name, D_001D4E88, D_001D8C04);
                      break;

                    case 1:
                      func_0013E469(name, D_001D4E88, D_001D8C18);
                      break;

                    case 2:
                      func_0013E469(name, D_001D4E88, D_001D8C2C);
                      break;

                  }

                    break;

                  case 5:
                    switch (i)
                  {
                    case 0:
                      func_0013E469(name, D_001D4E88, D_001D8BEC);
                      break;

                    case 1:
                      func_0013E469(name, D_001D4E88, D_001D8BF4);
                      break;

                    case 2:
                      func_0013E469(name, D_001D4E88, D_001D8BFC);
                      break;

                  }

                    break;

                  case 6:
                    switch (i)
                  {
                    case 0:
                      func_0013E469(name, D_001D4E88, D_001D8BBC);
                      break;

                    case 1:
                      func_0013E469(name, D_001D4E88, D_001D8BCC);
                      break;

                    case 2:
                      func_0013E469(name, D_001D4E88, D_001D8BDC);
                      break;

                  }

                    break;

                }

                r = func_001387F0(obj, name);
                if (r != 9)
                {
                  strcpy(D_00313BB8[i], name);
                  break;
                }
              }

            }
            D_00313DB8[i] = 0;
            if (r == 0)
            {
              r = func_00138950(obj, name, &buf);
              D_00313DB8[i] = r;
              if (r == 0)
              {
                r = func_00138AD0(buf, ((char *) D_00313BAC) + (i * 0x106c), 0x106c);
                D_00313DB8[i] = r;
                if (r == 0)
                {
                  r = func_00138D90(buf, D_00313D3C[i]);
                  D_00313DB8[i] = r;
                  if (r != 0)
                  {
                    D_00313DAC = 0x13;
                  }
                }
                else
                  if (r == 0xc)
                {
                  switch (i)
                  {
                    case 0:
                      if (D_00313B9C != 0)
                    {
                      D_00313DAC = 0x190;
                    }
                      break;

                    case 1:
                      if (D_00313BA0 != 0)
                    {
                      D_00313DAC = 0x191;
                    }
                      break;

                    case 2:
                      if (D_00313BA4 != 0)
                    {
                      D_00313DAC = 0x192;
                    }
                      break;

                  }

                }
                else
                {
                  D_00313DAC = 0x13;
                }
              }
              else
                if (r == 0xc)
              {
                switch (i)
                {
                  case 0:
                    if (D_00313B9C != 0)
                  {
                    D_00313DAC = 0x190;
                  }
                    break;

                  case 1:
                    if (D_00313BA0 != 0)
                  {
                    D_00313DAC = 0x191;
                  }
                    break;

                  case 2:
                    if (D_00313BA4 != 0)
                  {
                    D_00313DAC = 0x192;
                  }
                    break;

                }

              }
              else
              {
                D_00313DAC = 0x13;
              }
              func_00138D60(buf);
            }
            if (D_00313DAC != 0xc8)
            {
              break;
            }
          }

          if (i >= 3)
          {
            D_00313B9C = 1;
            D_00313BA0 = 1;
            D_00313BA4 = 1;
            D_00313DAC = 0xb;
          }
        }
      }
      if (r == 0)
      {
        obj->func_000B0F10();
      }
      func_000688D0(obj);
      while ((func_0013B380(D_00313B00) - t) <= 0x1f4)
      {
        func_001008C0();
        func_00100DA0();
      }

      break;
    }

    case 0x12e:
    {
      Obj_000B0F10 *obj;
      int r;
      int x;
      int arr[0x40];
      D_00313DAC = 9;
      obj = func_001387C0(0);
      r = func_00136F80(obj, 0);
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(0);
        r = func_00136F80(obj, 0);
      }

      if (r == 0)
      {
        memset(arr, 0, sizeof(arr));
        D_00313DAC = (func_00138DC0(obj, 0x3144, arr, &x) != 0xa) ? (9) : (0x14);
      }
      else
      {
        D_00313DAC = 9;
      }
      func_000688D0(obj);
      break;
    }

    case 0xca:
    {
      unsigned int t;
      Obj_000B0F10 *obj;
      int r;
      int out;
      void *buf;
      char name[0x40];
      t = func_0013B380(D_00313B00);
      D_00313B88 = D_00313DAC;
      obj = func_001387C0(new_var2);
      r = func_00136F80(obj, D_00313D7C);
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(new_var2);
        r = func_00136F80(obj, new_var2);
      }

      if (r != 0)
      {
        switch (r)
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
            D_00313DAC = 0x1d;
            break;

          case 3:
            D_00313DAC = 0x28;
            break;

          case 13:
            D_00313DAC = 0x12c;
            break;

          default:
            D_00313DAC = 0x13;
            break;

        }

      }
      else
      {
        r = func_000B0F40(obj, &out);
        if (r != 0)
        {
          switch (r)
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
              D_00313DAC = 0x1d;
              break;

            case 3:
              D_00313DAC = 0x28;
              break;

            case 13:
              D_00313DAC = 0x12c;
              break;

            default:
              D_00313DAC = 0x13;
              break;

          }

        }
        else
          if (out != 0)
        {
          D_00313B88 = 0xe;
          D_00313DAC = 0x2a;
        }
        else
        {
          func_0013E469(name, D_001D4E88, D_00313BB8[D_00313BA8]);
          r = func_00138950(obj, name, &buf);
          if (r != 0)
          {
            D_00313DAC = 0x13;
          }
          else
          {
            r = func_00138AD0(buf, ((char *) D_00313BAC) + (D_00313BA8 * 0x106c), 0x106c);
            if (r != 0)
            {
              switch (r)
              {
                case 12:
                  switch (D_00313BA8)
                {
                  case 0:
                    D_00313DAC = 0x190;
                    break;

                  case 1:
                    D_00313DAC = 0x191;
                    break;

                  case 2:
                    D_00313DAC = 0x192;
                    break;

                }

                  break;

                case 4:

                case 5:
                  D_00313DAC = 0x29;
                  break;

                case 6:

                case 7:
                  D_00313DAC = 5;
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

                default:
                  D_00313DAC = 0x13;
                  break;

              }

            }
            else
            {
              r = func_001387D0(obj, &out, &D_00313D70);
              if (r != 0)
              {
                switch (r)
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
                    D_00313DAC = 0x1d;
                    break;

                  case 3:
                    D_00313DAC = 0x28;
                    break;

                  case 13:
                    D_00313DAC = 0x12c;
                    break;

                  default:
                    D_00313DAC = 0x13;
                    break;

                }

              }
              else
              {
                memcpy(D_00313D68, (void *) out, D_00313D70);
                D_00313BB0 = D_00313BA8;
                D_00313D84 = D_00313D7C;
                func_0009F0C0(((char *) D_00313BAC) + (D_00313BA8 * 0x106c));
                D_00313DAC = 0xf;
              }
            }
          }
          func_00138D60(buf);
        }
      }
      if (r == 0)
      {
        obj->func_000B0F10();
      }
      func_000688D0(obj);
      while ((func_0013B380(D_00313B00) - t) <= 0x1f4)
      {
        func_001008C0();
        func_00100DA0();
      }

      break;
    }

    case 0xc9:
    {
      unsigned int t;
      Obj_000B0F10 *obj;
      int r;
      int out;
      void *buf;
      int flag;
      Obj_0011BF40 *res;
      char name[0x40];
      int arr[0x40];
      t = func_0013B380(D_00313B00);
      D_00313B88 = D_00313DAC;
      obj = func_001387C0(D_00313D7C);
      r = func_00136F80(obj, D_00313D7C);
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(new_var2);
        r = func_00136F80(obj, new_var2);
      }

      if (r != 0)
      {
        switch (r)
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
            D_00313DAC = 0x1d;
            break;

          case 3:
            D_00313DAC = 0x28;
            break;

          case 13:
            D_00313DAC = 0x12c;
            break;

          default:
            D_00313DAC = 0x13;
            break;

        }

      }
      else
      {
        r = func_000B0F40(obj, &out);
        if (r != 0)
        {
          switch (r)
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
              D_00313DAC = 0x1d;
              break;

            case 3:
              D_00313DAC = 0x28;
              break;

            case 13:
              D_00313DAC = 0x12c;
              break;

            default:
              D_00313DAC = 0x13;
              break;

          }

        }
        else
          if (out != 0)
        {
          D_00313B88 = 0x16;
          D_00313DAC = 0x2a;
        }
        else
        {
          flag = 0;
          func_0013E469(name, D_001D4E88, D_00313BB8[D_00313BA8]);
          if (func_001387F0(obj, name) == 9)
          {
            res = func_0011BF40(D_001E471C, 0);
            arr[0] = func_0011BDD0(res, 0);
            r = func_00138E80(obj, (int) name, 0x106c, &buf, arr);
            if (r != 0)
            {
              switch (r)
              {
                case 3:
                  D_00313DAC = 0x28;
                  break;

                case 10:
                  D_00313DAC = 0x14;
                  break;

                case 13:
                  D_00313DAC = 0x12c;
                  break;

                default:
                  D_00313DAC = 0x13;
                  break;

              }

              flag = 1;
            }
            func_00138D60(buf);
            res->unk2A--;
            func_0011B990(res);
          }
          if (!flag)
          {
            r = func_00138950(obj, name, &buf);
            if (r != 0)
            {
              switch (r)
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
                  D_00313DAC = 0x1d;
                  break;

                case 3:
                  D_00313DAC = 0x28;
                  break;

                case 13:
                  D_00313DAC = 0x12c;
                  break;

                default:
                  D_00313DAC = 0x13;
                  break;

              }

            }
            else
            {
              func_0009F010();
              func_0009F850(((char *) D_00313BAC) + (D_00313BA8 * 0x106c));
              r = func_00138BD0(buf, (int *) (((char *) D_00313BAC) + (D_00313BA8 * 0x106c)), 0x106c);
              if (r != 0)
              {
                switch (r)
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
                    D_00313DAC = 0x1d;
                    break;

                  case 3:
                    D_00313DAC = 0x28;
                    break;

                  case 13:
                    D_00313DAC = 0x12c;
                    break;

                  default:
                    D_00313DAC = 0x13;
                    break;

                }

              }
              else
              {
                r = func_001387D0(obj, &out, &D_00313D70);
                if (r != 0)
                {
                  switch (r)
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
                      D_00313DAC = 0x1d;
                      break;

                    case 3:
                      D_00313DAC = 0x28;
                      break;

                    case 13:
                      D_00313DAC = 0x12c;
                      break;

                    default:
                      D_00313DAC = 0x13;
                      break;

                  }

                }
                else
                {
                  func_0009F0C0(((char *) D_00313BAC) + (D_00313BA8 * 0x106c));
                  D_00313D84 = D_00313D7C;
                  memcpy(D_00313D68, (void *) out, D_00313D70);
                  D_00313BB0 = D_00313BA8;
                  D_00313DAC = 0x17;
                  D_00313DB0 = 1;
                }
              }
            }
            func_00138D60(buf);
          }
        }
      }
      if (r == 0)
      {
        obj->func_000B0F10();
      }
      func_000688D0(obj);
      while ((func_0013B380(D_00313B00) - t) <= 0x1f4)
      {
        func_001008C0();
        func_00100DA0();
      }

      break;
    }

    case 0x190:
      D_00313B9C = 0;
      break;

    case 0x191:
      D_00313BA0 = 0;
      break;

    case 0x192:
      D_00313BA4 = 0;
      break;

    case 0xcc:
    {
      unsigned int t;
      Obj_000B0F10 *obj;
      int r;
      int out;
      char name[0x40];
      t = func_0013B380(D_00313B00);
      D_00313B88 = D_00313DAC;
      obj = func_001387C0(new_var2);
      r = func_00136F80(obj, new_var2);
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(D_00313D7C);
        r = func_00136F80(obj, new_var2);
      }

      if (r != 0)
      {
        switch (r)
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
            D_00313DAC = 0x1d;
            break;

          case 3:
            D_00313DAC = 0x28;
            break;

          case 13:
            D_00313DAC = 0x12c;
            break;

          default:
            D_00313DAC = 0x13;
            break;

        }

      }
      else
      {
        r = func_000B0F40(obj, &out);
        if (r != 0)
        {
          switch (r)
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
              D_00313DAC = 0x1d;
              break;

            case 3:
              D_00313DAC = 0x28;
              break;

            case 13:
              D_00313DAC = 0x12c;
              break;

            default:
              D_00313DAC = 0x13;
              break;

          }

        }
        else
          if (out != 0)
        {
          D_00313B88 = 0x1a;
          D_00313DAC = 0x2a;
        }
        else
        {
          func_0013E469(name, D_001D4E88, D_00313BB8[D_00313BA8]);
          r = func_00138910(obj, name);
          if (r != 0)
          {
            switch (r)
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
                D_00313DAC = 0x1d;
                break;

              case 3:
                D_00313DAC = 0x28;
                break;

              case 13:
                D_00313DAC = 0x12c;
                break;

              default:
                D_00313DAC = 0x13;
                break;

            }

          }
          else
          {
            D_00313DAC = 0x1b;
          }
        }
      }
      if (r == 0)
      {
        obj->func_000B0F10();
      }
      func_000688D0(obj);
      while ((func_0013B380(D_00313B00) - t) <= 0x1f4)
      {
        func_001008C0();
        func_00100DA0();
      }

      break;
    }

    case 0xcb:
    {
      unsigned int t;
      Obj_000B0F10 *obj;
      int r;
      int out;
      void *buf;
      int flag;
      Obj_0011BF40 *res;
      char name[0x40];
      int arr[0x40];
      t = func_0013B380(D_00313B00);
      D_00313B88 = D_00313DAC;
      obj = func_001387C0(new_var2);
      r = func_00136F80(obj, D_00313D7C);
      while (r == 2)
      {
        func_000688D0(obj);
        obj = func_001387C0(new_var2);
        r = func_00136F80(obj, new_var2);
      }

      if (r != 0)
      {
        switch (r)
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
            D_00313DAC = 0x1d;
            break;

          case 3:
            D_00313DAC = 0x28;
            break;

          case 13:
            D_00313DAC = 0x12c;
            break;

          default:
            D_00313DAC = 0x13;
            break;

        }

      }
      else
      {
        flag = 0;
        func_0013E469(name, D_001D4E88, D_00313BB8[D_00313BA8]);
        if (func_001387F0(obj, name) == 9)
        {
          res = func_0011BF40(new_var2 = D_001E471C, 0);
          arr[0] = func_0011BDD0(res, 0);
          buf = 0;
          r = func_00138E80(obj, (int) name, 0x106c, &buf, arr);
          if (r != 0)
          {
            switch (r)
            {
              case 3:
                D_00313DAC = 0x28;
                break;

              case 10:
                D_00313DAC = 0x14;
                break;

              case 13:
                D_00313DAC = 0x12c;
                break;

              default:
                D_00313DAC = 0x13;
                break;

            }

            flag = 1;
          }
          func_00138D60(buf);
          res->unk2A--;
          func_0011B990(res);
        }
        if (!flag)
        {
          r = func_00138950(obj, name, &buf);
          if (r != 0)
          {
            switch (r)
            {
              case 12:
                switch (D_00313BA8)
              {
                case 0:
                  D_00313DAC = 0x190;
                  break;

                case 1:
                  D_00313DAC = 0x191;
                  break;

                case 2:
                  D_00313DAC = 0x192;
                  break;

              }

                break;

              case 4:

              case 5:
                D_00313DAC = 0x29;
                break;

              case 6:

              case 7:
                D_00313DAC = 5;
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

              default:
                D_00313DAC = 0x13;
                break;

            }

          }
          else
          {
            func_0009F850(((char *) D_00313BAC) + (D_00313BA8 * 0x106c));
            r = func_00138BD0(buf, (int *) (((char *) D_00313BAC) + (D_00313BA8 * 0x106c)), 0x106c);
            if (r != 0)
            {
              switch (r)
              {
                case 12:
                  switch (D_00313BA8)
                {
                  case 0:
                    D_00313DAC = 0x190;
                    break;

                  case 1:
                    D_00313DAC = 0x191;
                    break;

                  case 2:
                    D_00313DAC = 0x192;
                    break;

                }

                  break;

                case 4:

                case 5:
                  D_00313DAC = 0x29;
                  break;

                case 6:

                case 7:
                  D_00313DAC = 5;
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

                default:
                  D_00313DAC = 0x13;
                  break;

              }

            }
            else
            {
              r = func_001387D0(obj, &out, &D_00313D70);
              if (r != 0)
              {
                switch (r)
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
                    D_00313DAC = 0x1d;
                    break;

                  case 3:
                    D_00313DAC = 0x28;
                    break;

                  case 13:
                    D_00313DAC = 0x12c;
                    break;

                  default:
                    D_00313DAC = 0x13;
                    break;

                }

              }
              else
              {
                D_00313D84 = D_00313D7C;
                memcpy(D_00313D68, (void *) out, D_00313D70);
                D_00313BB0 = D_00313BA8;
                D_00313DAC = 0x31;
              }
            }
          }
          func_00138D60(buf);
        }
      }
      if (r == 0)
      {
        obj->func_000B0F10();
      }
      func_000688D0(obj);
      while ((func_0013B380(D_00313B00) - t) <= 0x1f4)
      {
        func_001008C0();
        func_00100DA0();
      }

      break;
    }

  }

  return D_00313DAC;
}
