/* 8 functions from 0x000B0E80 to 0x000B1ABF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "crt_memcpy.h"

struct Pair_000B0F10 { int a, b; };
struct Handle_000B0F10 { int unk0; };
struct Obj_000B0F10 : Handle_000B0F10 { int func_000B0F10(); };

extern char D_00313B7C;

/* The check _func_000B1AC0 (the only caller of _func_000B0F40) makes each time: both were in one original
   file, where _func_000B0F40 is static and so takes its arguments in registers. */
int check_input_changed(int obj)
{
    extern int D_00313DAC;
    int _func_000B0F40(int, int *);
    int differs;
    int r = _func_000B0F40(obj, &differs);
    if (r == 0 && differs != 0)
        D_00313DAC = 300;
    return r;
}

extern int D_00313DAC, D_00313D88, D_00313B90, D_00313B54, D_00313B88, D_00313BA8;
int _func_00077180(...);
extern int D_00313DAC, D_00313BA8, D_00313B90, D_00313D88, D_00313B54, D_00313B88;
extern "C" int D_00313DAC;
extern "C" int D_00313D88;
extern "C" int D_00313B90;
extern "C" int D_00313B54;
extern "C" int D_00313B88;
extern "C" int D_00313BA8;
extern "C" void func_00077180(void);

/* Moves the game's mode state machine on for one event: the next state depends
   on the current state (D_00313DAC) and the event code given. */
void func_000B0FA0(int event)
{
  static int D_00313DAC, D_00313D88, D_00313B90, D_00313B54, D_00313B88, D_00313BA8;
  int _func_00077180(...);
  switch ((unsigned int)D_00313DAC) {
  case 3: case 29: case 40: case 41:
    switch (event) {
    case 0: D_00313DAC = 0x1e; break;
    case 1: D_00313DAC = 0x1c; break;
    }
    break;
  case 5:
    switch (event) {
    case 0: D_00313DAC = 0x1e; break;
    case 1: D_00313DAC = 0x1c; break;
    case 2: D_00313DAC = 0x2c; break;
    case 3: D_00313DAC = 0x1c; break;
    }
    break;
  case 9:
    switch (event) {
    case 3: D_00313DAC = 0x1c; break;
    case 7: D_00313DAC = 0x20; break;
    case 8: D_00313DAC = 0x1c; break;
    }
    break;
  case 12:
    switch (event) {
    case 4: D_00313DAC = 0xd; break;
    case 5: D_00313DAC = 0x2d; break;
    case 6: D_00313DAC = D_00313D88; break;
    case 1: D_00313DAC = 0x26; break;
    }
    break;
  case 13:
    switch (event) {
    case 1: D_00313DAC = 0x26; break;
    case 3: D_00313DAC = 0x22; break;
    case 6: D_00313DAC = D_00313D88; break;
    }
    break;
  case 47:
    switch (event) {
    case 3: D_00313DAC = 0x32; break;
    case 1: D_00313DAC = 0x26; break;
    case 6: D_00313DAC = D_00313D88; break;
    case 9: D_00313DAC = 0x259; break;
    }
    break;
  case 49:
    if (event == 3) D_00313DAC = 0xb;
    break;
  case 16: case 43:
    switch (event) {
    case 1: D_00313DAC = 0x26; break;
    case 3: D_00313DAC = 0x23; break;
    case 6: D_00313DAC = 0xc; break;
    }
    break;
  case 18:
    if (event == 3) {
      D_00313DAC = 0x26;
      D_00313B90 = 0;
    }
    break;
  case 21:
    switch (event) {
    case 1: D_00313DAC = 0x26; break;
    case 3: D_00313DAC = 0x24; break;
    case 6: D_00313DAC = D_00313D88; break;
    }
    break;
  case 19:
    if (D_00313B54 == 1) {
      if (event == 7) D_00313DAC = 0x1c;
    } else {
      switch (event) {
      case 1: D_00313DAC = 0x1c; break;
      case 0:
      case 3: D_00313DAC = D_00313B88; break;
      }
    }
    break;
  case 20:
    if (D_00313B54 == 1) {
      if (event == 7) D_00313DAC = 0x1c;
    } else {
      switch (event) {
      case 0: D_00313DAC = D_00313B88; break;
      case 1: D_00313DAC = 0x1c; break;
      }
    }
    break;
  case 24:
    switch (event) {
    case 1: D_00313DAC = 0x1c; break;
    case 3: D_00313DAC = 0x1c; break;
    case 5: D_00313DAC = 0x19; break;
    case 0: D_00313DAC = D_00313B88; break;
    }
    break;
  case 25:
    switch (event) {
    case 1: D_00313DAC = 0x1c; break;
    case 3: D_00313DAC = 0x21; break;
    }
    break;
  case 6: case 27:
    if (event == 3) {
      D_00313DAC = 0x1e;
      D_00313B90 = 0;
    }
    break;
  case 46:
    if (event == 3) D_00313DAC = D_00313B54 != 2 ? 0x32 : 0x1c;
    break;
  case 39:
    switch (event) {
    case 0: D_00313DAC = 7; break;
    case 1: D_00313DAC = 0x1c; break;
    }
    break;
  case 42:
    switch (event) {
    case 0: D_00313DAC = D_00313B88; break;
    case 1: D_00313DAC = 0x1c; break;
    }
    break;
  case 44:
    switch (event) {
    case 1: D_00313DAC = 2; break;
    case 3: D_00313DAC = 0x25; break;
    }
    break;
  case 11:
    D_00313DAC = 0x12f;
    break;
  case 15: case 23:
    switch (event) {
    case 0: break;
    }
    break;
  case 300:
    switch (event) {
    case 1: D_00313DAC = 0x1c; break;
    case 3: D_00313DAC = 0x1f; break;
    }
    break;
  case 400:
    switch (event) {
    case 1: D_00313DAC = 0x1e; break;
    case 5: D_00313BA8 = 0; D_00313DAC = 0x21; break;
    }
    break;
  case 401:
    switch (event) {
    case 1: D_00313DAC = 0x1e; break;
    case 5: D_00313BA8 = 1; D_00313DAC = 0x21; break;
    }
    break;
  case 301:
    switch (event) {
    case 1: D_00313DAC = 0x26; break;
    case 3: D_00313DAC = 0x32; break;
    case 6: D_00313DAC = D_00313D88; break;
    }
    break;
  case 303:
    D_00313DAC = 0xb;
    break;
  case 402:
    switch (event) {
    case 1: D_00313DAC = 0x1e; break;
    case 5: D_00313BA8 = 2; D_00313DAC = 0x21; break;
    }
    break;
  case 502:
    switch (event) {
    case 0: D_00313DAC = 0x21; break;
    case 1: D_00313DAC = 0x1c; break;
    }
    break;
  case 500:
    switch (event) {
    case 0: D_00313DAC = 0x20; break;
    case 1: D_00313DAC = 0x1c; break;
    }
    break;
  case 501:
    switch (event) {
    case 0: D_00313DAC = 0x25; break;
    case 1: D_00313DAC = 0x1c; break;
    }
    break;
  case 601:
    if (event == 3) {
      _func_00077180();
      D_00313DAC = 0x2f;
    }
    break;
  }
}
