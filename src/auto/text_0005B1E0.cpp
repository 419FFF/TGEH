/* 3 functions from 0x0005B1E0 to 0x0005C0EB, found by Ghidra. */
#include "common.h"

extern unsigned int D_003268B0;
extern void _func_00110060(void *, void *);
extern void _func_0012F730(void *, void *, void *);
extern float _func_0012E870(void *, int);
extern void _func_00117100(void);
extern int _func_00116E50(int, int, int, int);
extern void _func_00117130(void);
#pragma optimize("y", on)
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
static __forceinline void draw_message_box(void);
void func_0005B1E0(void)
{
  int func_000B0E60(void);
  extern int D_00313B54;
  extern int D_001E3AA0;
  extern int D_002EEBC8;
  void func_001383B0(void);
  void func_0012F120(float *);
  void func_001364D0(float *);
  void func_00133F30(int *);
  void func_001378E0(int, int);
  void func_00137A20(void);
  extern float D_00332738;
  extern float D_0033273C;
  extern float D_00332740;
  void func_00137A70(float *);
  void func_00137AB0(void);
  void func_000688D0(void);
  void func_00120E00(int);
  extern int D_00313AB8;
  void func_00120EA0(int, int, int, int);
  void func_00120ED0(int, int);
  void func_00120E20(float, float, float, float);
  void func_00120E70(float, float, float, float);
  extern int D_002EEBC4;
  char *get_localized_string(char *);
  char *func_000AFDF0(char *);
  void func_00059980(char *, char *, char *, int);
  void func_0005A040(char *, char *, char *, int, float, float);
  int func_0013E469(char *, const char *, ...);
  void func_00120F60(float);
  void func_00120F70(float);
  void func_00120E50(float, float);
  void func_00121990(char *);
  extern float D_002FA028;
  extern int D_00313B6C;
  extern char D_001D5404, D_001D5400, D_001D53F4, D_001D53E4, D_001D53DC, D_001D29C7;
  extern char D_001D53D4, D_001D53CC, D_001D53C8, D_001D53B4, D_001D53A4, D_001D5390;
  extern char D_001D5378, D_001D5364, D_001D5350, D_001D533C, D_001D5328, D_001D5310;
  extern char D_001D5308, D_001D52FC, D_001D52E8, D_001D52D4, D_001D52C8, D_001D5270;
  unsigned int id;
  int saved;
  char *a;
  char *b;
  float pulse;
  float c0[4];
  float c1[4];
  int info[22];
  char buf[512];
  __declspec(align(16)) float m[16];

  id = func_000B0E60();
  if (D_00313B54 == 1 && (id == 0x1e || id == 100 || id == 2))
    return;
  if (D_001E3AA0 != id)
  {
    saved = D_002EEBC8;
    D_002EEBC8 = 0xf0f0f0f0;
  }
  func_001383B0();
  func_0012F120(m);
  func_001364D0(m);
  info[0] = 0;
  info[1] = 0;
  info[2] = 0;
  info[6] = 0;
  info[10] = 4;
  info[11] = 5;
  info[12] = 0;
  info[18] = 6;
  info[17] = 0;
  info[19] = 2;
  c0[0] = 0.0f;
  c0[1] = 0.0f;
  c0[2] = 0.0f;
  c0[3] = 0.6f;
  c1[0] = 0.1f;
  c1[1] = 0.5f;
  c1[2] = 0.8f;
  c1[3] = 0.6f;
  func_00133F30(info);
  func_001378E0(8, 3);
  func_00137A20(); D_00332738 = 110.0f; D_0033273C = 110.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 110.0f; D_0033273C = 370.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 130.0f; D_0033273C = 90.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 110.0f; D_0033273C = 370.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 130.0f; D_0033273C = 390.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 130.0f; D_0033273C = 90.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 130.0f; D_0033273C = 90.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 130.0f; D_0033273C = 390.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 510.0f; D_0033273C = 90.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 130.0f; D_0033273C = 390.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 510.0f; D_0033273C = 390.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 510.0f; D_0033273C = 90.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 510.0f; D_0033273C = 90.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 510.0f; D_0033273C = 390.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 530.0f; D_0033273C = 110.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 510.0f; D_0033273C = 390.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 530.0f; D_0033273C = 370.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 530.0f; D_0033273C = 110.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137AB0();
  func_000688D0();
  func_00120E00(D_00313AB8);
  func_00120EA0(1, 1, 1, 0);
  func_00120ED0(4, 5);
  func_00120E20(130.0f, 110.0f, 380.0f, 260.0f);
  func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
  if (D_002EEBC4 == 0x10)
  {
    func_00059980(get_localized_string(&D_001D53F4), get_localized_string(&D_001D5400), get_localized_string(&D_001D5404), 0);
  }
  else if (D_002EEBC4 == 0x11 && id == 0xb)
  {
    func_0013E469(buf, get_localized_string(&D_001D53E4));
    a = get_localized_string(&D_001D53DC);
    func_00059980(buf, a, 0, 0);
  }
  else
  {
    switch (id)
    {
    case 3:
      func_0013E469(buf, &D_001D29C7);
      func_00059980(buf, get_localized_string(&D_001D53CC), get_localized_string(&D_001D53D4), 0);
      break;
    case 5:
      func_0013E469(buf, &D_001D29C7);
      break;
    case 6:
      func_0013E469(buf, &D_001D29C7);
      func_00059980(buf, get_localized_string(&D_001D53C8), 0, 0);
      break;
    case 9:
      func_0013E469(buf, get_localized_string(&D_001D53B4));
      a = get_localized_string(&D_001D5400);
      b = get_localized_string(&D_001D5404);
      func_00059980(buf, a, b, 0);
      break;
    case 0x1c:
      if (D_002EEBC8 == 0)
      {
        func_00120F60(0.75f);
        pulse = D_002FA028 + 1.0f;
        func_00120F70((pulse + 0.5f) * 0.75f);
      }
      else
      {
        func_00120F60(0.75f);
        func_00120F70(0.75f);
      }
      func_00120E50(190.0f, 110.0f);
      func_00120EA0(1, 1, 1, 0);
      func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
      func_00121990(get_localized_string(&D_001D53A4));
      if (D_002EEBC8 == 1)
      {
        func_00120F60(0.75f);
        pulse = D_002FA028 + 1.0f;
        func_00120F70((pulse + 0.5f) * 0.75f);
      }
      else
      {
        func_00120F60(0.75f);
        func_00120F70(0.75f);
      }
      func_00120E50(190.0f, 150.0f);
      func_00120EA0(1, 1, 1, 0);
      func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
      func_00121990(get_localized_string(&D_001D5390));
      break;
    case 0x19:
      func_0013E469(buf, get_localized_string(&D_001D5378));
      func_00059980(buf, get_localized_string(&D_001D5400), get_localized_string(&D_001D5404), 0);
      break;
    case 0x1b:
      func_0013E469(buf, get_localized_string(&D_001D5364));
      a = get_localized_string(&D_001D53DC);
      func_00059980(buf, a, 0, 0);
      break;
    case 0x2e:
      func_0013E469(buf, get_localized_string(&D_001D5350));
      a = get_localized_string(&D_001D53DC);
      func_00059980(buf, a, 0, 0);
      break;
    case 0x27:
      func_0013E469(buf, &D_001D5270);
      func_00059980(buf, get_localized_string(&D_001D53CC), get_localized_string(&D_001D53D4), 0);
      break;
    case 0x2d:
      func_0013E469(buf, get_localized_string(&D_001D52FC));
      func_00059980(buf, 0, 0, 0);
      break;
    case 0x13:
      func_0013E469(buf, get_localized_string(&D_001D533C));
      a = get_localized_string(&D_001D53CC);
      b = get_localized_string(&D_001D53D4);
      func_00059980(buf, a, b, 0);
      break;
    case 0x14:
      strcpy(buf, func_000AFDF0(&D_001D5328));
      a = get_localized_string(&D_001D53CC);
      b = get_localized_string(&D_001D53D4);
      switch (D_00313B6C)
      {
      case 0:
        func_00059980(buf, a, b, 0);
        break;
      case 2:
        func_0005A040(buf, a, b, 0, 40.0f, 330.0f);
        break;
      case 1:
        func_0005A040(buf, a, b, 0, 30.0f, 250.0f);
        break;
      case 4:
        func_0005A040(buf, a, b, 0, 20.0f, 250.0f);
        break;
      case 3:
        func_0005A040(buf, a, b, 0, 35.0f, 250.0f);
        break;
      }
      break;
    case 0x18:
      func_0013E469(buf, get_localized_string(&D_001D5310));
      a = get_localized_string(&D_001D5308);
      func_00059980(buf, a, 0, 0);
      break;
    case 0x28:
      func_0013E469(buf, &D_001D5270);
      func_00059980(buf, 0, 0, 0);
      break;
    case 0x29:
      func_0013E469(buf, &D_001D5270);
      a = get_localized_string(&D_001D53CC);
      b = get_localized_string(&D_001D53D4);
      func_00059980(buf, a, b, 0);
      break;
    case 0x1d:
    case 0x2a:
      func_0013E469(buf, &D_001D5270);
      a = get_localized_string(&D_001D53CC);
      b = get_localized_string(&D_001D53D4);
      func_00059980(buf, a, b, 0);
      break;
    case 0x2c:
      func_0013E469(buf, &D_001D5270);
      func_00059980(buf, get_localized_string(&D_001D5400), get_localized_string(&D_001D5404), 0);
      break;
    case 2:
    case 0x1e:
    case 100:
      func_0013E469(buf, get_localized_string(&D_001D52FC));
      func_00059980(buf, 0, 0, 0);
      break;
    case 7:
    case 0x25:
    case 0x6b:
      func_0013E469(buf, &D_001D5270);
      func_00059980(buf, 0, 0, 0);
      break;
    case 0x6c:
      func_0013E469(buf, get_localized_string(&D_001D52FC));
      func_00059980(buf, 0, 0, 0);
      break;
    case 10:
    case 0x20:
    case 0x66:
      func_0013E469(buf, get_localized_string(&D_001D52E8));
      func_00059980(buf, 0, 0, 0);
      break;
    case 0x1a:
    case 0x21:
    case 0x67:
    case 0xcc:
      func_0013E469(buf, get_localized_string(&D_001D52D4));
      func_00059980(buf, 0, 0, 0);
      break;
    case 4:
    case 8:
    case 0xe:
    case 0x1f:
    case 0x22:
    case 0x26:
    case 0x65:
    case 0x68:
    case 200:
    case 0xca:
      func_0013E469(buf, get_localized_string(&D_001D52FC));
      func_00059980(buf, 0, 0, 0);
      break;
    case 300:
      func_00059980(buf, a, b, 0);
      break;
    case 0x30:
    case 0x32:
    case 0x6d:
    case 0xcb:
      func_0013E469(buf, get_localized_string(&D_001D52C8));
      func_00059980(buf, 0, 0, 0);
      break;
    }
  }
  if (D_001E3AA0 != id)
    D_002EEBC8 = saved;
  D_001E3AA0 = id;
}

static __forceinline void draw_message_box(void)
{
  int func_000B0E60(void);
  extern int D_00313B54;
  extern int D_001E3AA0;
  extern int D_002EEBC8;
  void func_001383B0(void);
  void func_0012F120(float *);
  void func_001364D0(float *);
  void func_00133F30(int *);
  void func_001378E0(int, int);
  void func_00137A20(void);
  extern float D_00332738;
  extern float D_0033273C;
  extern float D_00332740;
  void func_00137A70(float *);
  void func_00137AB0(void);
  void func_000688D0(void);
  void func_00120E00(int);
  extern int D_00313AB8;
  void func_00120EA0(int, int, int, int);
  void func_00120ED0(int, int);
  void func_00120E20(float, float, float, float);
  void func_00120E70(float, float, float, float);
  extern int D_002EEBC4;
  char *get_localized_string(char *);
  char *func_000AFDF0(char *);
  void func_00059980(char *, char *, char *, int);
  void func_0005A040(char *, char *, char *, int, float, float);
  int func_0013E469(char *, const char *, ...);
  void func_00120F60(float);
  void func_00120F70(float);
  void func_00120E50(float, float);
  void func_00121990(char *);
  extern float D_002FA028;
  extern int D_00313B6C;
  extern char D_001D5404, D_001D5400, D_001D53F4, D_001D53E4, D_001D53DC, D_001D29C7;
  extern char D_001D53D4, D_001D53CC, D_001D53C8, D_001D53B4, D_001D53A4, D_001D5390;
  extern char D_001D5378, D_001D5364, D_001D5350, D_001D533C, D_001D5328, D_001D5310;
  extern char D_001D5308, D_001D52FC, D_001D52E8, D_001D52D4, D_001D52C8, D_001D5270;
  unsigned int id;
  int saved;
  char *a;
  char *b;
  float c0[4];
  float c1[4];
  int info[22];
  char buf[512];
  __declspec(align(16)) float m[16];

  id = func_000B0E60();
  if (D_00313B54 == 1 && (id == 0x1e || id == 100 || id == 2))
    return;
  if (D_001E3AA0 != id)
  {
    saved = D_002EEBC8;
    D_002EEBC8 = 0xf0f0f0f0;
  }
  func_001383B0();
  func_0012F120(m);
  func_001364D0(m);
  info[0] = 0;
  info[1] = 0;
  info[2] = 0;
  info[6] = 0;
  info[10] = 4;
  info[11] = 5;
  info[12] = 0;
  info[18] = 6;
  info[17] = 0;
  info[19] = 2;
  c0[0] = 0.0f;
  c0[1] = 0.0f;
  c0[2] = 0.0f;
  c0[3] = 0.6f;
  c1[0] = 0.1f;
  c1[1] = 0.5f;
  c1[2] = 0.8f;
  c1[3] = 0.6f;
  func_00133F30(info);
  func_001378E0(8, 3);
  func_00137A20(); D_00332738 = 110.0f; D_0033273C = 110.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 110.0f; D_0033273C = 370.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 130.0f; D_0033273C = 90.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 110.0f; D_0033273C = 370.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 130.0f; D_0033273C = 390.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 130.0f; D_0033273C = 90.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 130.0f; D_0033273C = 90.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 130.0f; D_0033273C = 390.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 510.0f; D_0033273C = 90.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 130.0f; D_0033273C = 390.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 510.0f; D_0033273C = 390.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 510.0f; D_0033273C = 90.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 510.0f; D_0033273C = 90.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 510.0f; D_0033273C = 390.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 530.0f; D_0033273C = 110.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137A20(); D_00332738 = 510.0f; D_0033273C = 390.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 530.0f; D_0033273C = 370.0f; D_00332740 = 0.5f; func_00137A70(c1);
  func_00137A20(); D_00332738 = 530.0f; D_0033273C = 110.0f; D_00332740 = 0.5f; func_00137A70(c0);
  func_00137AB0();
  func_000688D0();
  func_00120E00(D_00313AB8);
  func_00120EA0(1, 1, 1, 0);
  func_00120ED0(4, 5);
  func_00120E20(130.0f, 110.0f, 380.0f, 260.0f);
  func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
  if (D_002EEBC4 == 0x10)
  {
    func_00059980(get_localized_string(&D_001D53F4), get_localized_string(&D_001D5400), get_localized_string(&D_001D5404), 0);
  }
  else if (D_002EEBC4 == 0x11 && id == 0xb)
  {
    func_0013E469(buf, get_localized_string(&D_001D53E4));
    a = get_localized_string(&D_001D53DC);
    func_00059980(buf, a, 0, 0);
  }
  else
  {
    switch (id)
    {
    case 3:
      func_0013E469(buf, &D_001D29C7);
      func_00059980(buf, get_localized_string(&D_001D53CC), get_localized_string(&D_001D53D4), 0);
      break;
    case 5:
      func_0013E469(buf, &D_001D29C7);
      break;
    case 6:
      func_0013E469(buf, &D_001D29C7);
      func_00059980(buf, get_localized_string(&D_001D53C8), 0, 0);
      break;
    case 9:
      func_0013E469(buf, get_localized_string(&D_001D53B4));
      a = get_localized_string(&D_001D5400);
      b = get_localized_string(&D_001D5404);
      func_00059980(buf, a, b, 0);
      break;
    case 0x1c:
      if (D_002EEBC8 == 0)
      {
        func_00120F60(0.75f);
        func_00120F70((D_002FA028 + 1.0f + 0.5f) * 0.75f);
      }
      else
      {
        func_00120F60(0.75f);
        func_00120F70(0.75f);
      }
      func_00120E50(190.0f, 110.0f);
      func_00120EA0(1, 1, 1, 0);
      func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
      func_00121990(get_localized_string(&D_001D53A4));
      if (D_002EEBC8 == 1)
      {
        func_00120F60(0.75f);
        func_00120F70((D_002FA028 + 1.0f + 0.5f) * 0.75f);
      }
      else
      {
        func_00120F60(0.75f);
        func_00120F70(0.75f);
      }
      func_00120E50(190.0f, 150.0f);
      func_00120EA0(1, 1, 1, 0);
      func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
      func_00121990(get_localized_string(&D_001D5390));
      break;
    case 0x19:
      func_0013E469(buf, get_localized_string(&D_001D5378));
      func_00059980(buf, get_localized_string(&D_001D5400), get_localized_string(&D_001D5404), 0);
      break;
    case 0x1b:
      func_0013E469(buf, get_localized_string(&D_001D5364));
      a = get_localized_string(&D_001D53DC);
      func_00059980(buf, a, 0, 0);
      break;
    case 0x2e:
      func_0013E469(buf, get_localized_string(&D_001D5350));
      a = get_localized_string(&D_001D53DC);
      func_00059980(buf, a, 0, 0);
      break;
    case 0x27:
      func_0013E469(buf, &D_001D5270);
      func_00059980(buf, get_localized_string(&D_001D53CC), get_localized_string(&D_001D53D4), 0);
      break;
    case 0x13:
      func_0013E469(buf, get_localized_string(&D_001D533C));
      a = get_localized_string(&D_001D53CC);
      b = get_localized_string(&D_001D53D4);
      func_00059980(buf, a, b, 0);
      break;
    case 0x14:
      strcpy(buf, func_000AFDF0(&D_001D5328));
      a = get_localized_string(&D_001D53CC);
      b = get_localized_string(&D_001D53D4);
      switch (D_00313B6C)
      {
      case 0:
        func_00059980(buf, a, b, 0);
        break;
      case 2:
        func_0005A040(buf, a, b, 0, 40.0f, 330.0f);
        break;
      case 1:
        func_0005A040(buf, a, b, 0, 30.0f, 250.0f);
        break;
      case 4:
        func_0005A040(buf, a, b, 0, 20.0f, 250.0f);
        break;
      case 3:
        func_0005A040(buf, a, b, 0, 35.0f, 250.0f);
        break;
      }
      break;
    case 0x18:
      func_0013E469(buf, get_localized_string(&D_001D5310));
      a = get_localized_string(&D_001D5308);
      func_00059980(buf, a, 0, 0);
      break;
    case 0x28:
      func_0013E469(buf, &D_001D5270);
      func_00059980(buf, 0, 0, 0);
      break;
    case 0x29:
      func_0013E469(buf, &D_001D5270);
      a = get_localized_string(&D_001D53CC);
      b = get_localized_string(&D_001D53D4);
      func_00059980(buf, a, b, 0);
      break;
    case 0x1d:
    case 0x2a:
      func_0013E469(buf, &D_001D5270);
      a = get_localized_string(&D_001D53CC);
      b = get_localized_string(&D_001D53D4);
      func_00059980(buf, a, b, 0);
      break;
    case 0x2c:
      func_0013E469(buf, &D_001D5270);
      func_00059980(buf, get_localized_string(&D_001D5400), get_localized_string(&D_001D5404), 0);
      break;
    case 2:
    case 0x1e:
    case 100:
      func_0013E469(buf, get_localized_string(&D_001D52FC));
      func_00059980(buf, 0, 0, 0);
      break;
    case 7:
    case 0x25:
    case 0x6b:
      func_0013E469(buf, &D_001D5270);
      func_00059980(buf, 0, 0, 0);
      break;
    case 10:
    case 0x20:
    case 0x66:
      func_0013E469(buf, get_localized_string(&D_001D52E8));
      func_00059980(buf, 0, 0, 0);
      break;
    case 0x1a:
    case 0x21:
    case 0x67:
    case 0xcc:
      func_0013E469(buf, get_localized_string(&D_001D52D4));
      func_00059980(buf, 0, 0, 0);
      break;
    case 4:
    case 8:
    case 0xe:
    case 0x1f:
    case 0x22:
    case 0x26:
    case 0x2d:
    case 0x65:
    case 0x68:
    case 0x6c:
    case 200:
    case 0xca:
      func_0013E469(buf, get_localized_string(&D_001D52FC));
      func_00059980(buf, 0, 0, 0);
      break;
    case 300:
      func_00059980(buf, a, b, 0);
      break;
    case 0x30:
    case 0x32:
    case 0x6d:
    case 0xcb:
      func_0013E469(buf, get_localized_string(&D_001D52C8));
      func_00059980(buf, 0, 0, 0);
      break;
    }
  }
  if (D_001E3AA0 != id)
    D_002EEBC8 = saved;
  D_001E3AA0 = id;
}

void _func_0005BEF0(int param_1, int param_2, int param_3, float param_4)
{
    __declspec(align(16)) float v[4];
    float m[16];
    unsigned int *p;
    if (*(unsigned char *)(param_2 + 0x22) == D_003268B0 && !(*(unsigned char *)(param_2 + 0x20) & 1)) {
        _func_00110060((void *)param_2, m);
        _func_0012F730(v, (void *)param_2, m);
        float radius = param_4 + *(float *)(param_2 + 0xd8);
        if (_func_0012E870(v, param_3) <= radius * radius) {
            if (!(*(unsigned char *)(param_1 + 0x10) & 0x1f)) {
                _func_00117100();
                *(int *)(param_1 + 0x14) = _func_00116E50(*(int *)(param_1 + 0x14), *(int *)(param_1 + 0x10) * 4 + 0x80, 1, 0);
                _func_00117130();
            }
            *(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10) * 4) = param_2;
            ++*(int *)(param_1 + 0x10);
        }
    }
    for (p = *(unsigned int **)(param_2 + 0x28); p; p = (unsigned int *)p[3]) {
        if (!(*(unsigned char *)((char *)p + 6) & 0x18))
            _func_0005BEF0(param_1, (int)p[0], param_3, param_4);
    }
}
void __cdecl _func_0005BFE0(int param_1, int param_2, int param_3, int param_4)
{
  int _func_0005BEF0(...);
  extern int g_player;
  int iVar1;
  int *puVar2;
  int iVar3;
  int *piVar4;
  unsigned int local_10;
  unsigned int local_c;

  local_c = 0;
  if (local_c < *(unsigned int *)(param_2 + 0xe4)) {
    piVar4 = (int *)(param_2 + 0xe8);
    do {
      if (2 < (unsigned int)piVar4[1]) {
        return;
      }
      iVar1 = *piVar4;
      if ((piVar4[1] != 2) || (*(char *)(iVar1 + 0x28e) != '\0')) {
        _func_0005BEF0(param_1,*(int *)(iVar1 + 0xe0),param_3,param_4);
        local_10 = 0;
        do {
          if (local_10 == 0) {
            puVar2 = *(int **)(iVar1 + 0x294);
          }
          else {
            puVar2 = *(int **)(iVar1 + 0x2b8);
          }
          for (; puVar2 != 0; puVar2 = (int *)*puVar2) {
            iVar3 = puVar2[2];
            if (((((*(unsigned char *)(iVar3 + 0x10) & 2) == 0) && (iVar3 != g_player)) &&
                (*(char *)(iVar3 + 0x13) != '\f')) &&
               ((*(char *)(iVar3 + 0x13) != 'B' && (*(char *)(iVar3 + 0x14) == '\x01')))) {
              _func_0005BEF0(param_1,*(int *)(iVar3 + 0x2c),param_3,param_4);
            }
          }
          local_10 = local_10 + 1;
        } while (local_10 < 2);
      }
      local_c = local_c + 1;
      piVar4 = piVar4 + 2;
    } while (local_c < *(unsigned int *)(param_2 + 0xe4));
  }
  return;
}
#pragma optimize("", on)
