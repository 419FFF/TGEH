/* 41 functions from 0x00100A60 to 0x00101A0D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Str7_101270 { char c[7]; };
struct Str5_101270 { char c[5]; };

void func_00100A60(int a0) {
    extern int D_001E5ED0;
    D_001E5ED0 = a0;
}

int func_00100A70(void) {
    extern int D_001E5ED0;
    return D_001E5ED0;
}

extern "C" char * __cdecl strcat(char *, const char *);
char *__cdecl _func_00100A80(char *s)
{
  extern char D_00324C00[];
  extern int D_001E5ED0;
  char *d = D_00324C00;
  int off = d - s;
  char c;
  do { c = *s; s[off] = c; s++; } while (c);
  if (D_001E5ED0 == 1) strcat(D_00324C00, "_eng");
  else if (D_001E5ED0 == 2) strcat(D_00324C00, "_fre");
  else if (D_001E5ED0 == 3) strcat(D_00324C00, "_ita");
  else if (D_001E5ED0 == 4) strcat(D_00324C00, "_ger");
  else if (D_001E5ED0 == 5) strcat(D_00324C00, "_spa");
  return D_00324C00;
}
#pragma intrinsic(strcat)
void _func_00100B90(void) { extern unsigned char D_001E5EC8; int _func_0013ACC0(...); int _func_000688D0(...); int _func_00128830(...); if(D_001E5EC8){ _func_0013ACC0(0x3c23d70a); _func_000688D0(3,0x3e4ccccd,0x40,0x40); _func_00128830(0x19); } }

void _func_00100BC0(float v) { extern unsigned char D_001E5EC8; extern float D_00324D04, D_001D3330; if(D_001E5EC8) { double d = v; D_00324D04=(float)(d*D_001D3330); } }

void _func_00100BE0(float v) { extern unsigned char D_001E5EC8; extern float D_001D3330, D_00324D10; extern unsigned int D_00324D0C; if(D_001E5EC8){ double d = v; D_00324D0C = *(unsigned int *)&v; D_00324D10 = (float)(d * D_001D3330); } }

void func_00100C10(unsigned int param_1) {
    extern unsigned char D_001E5EC8;
    extern unsigned int D_00324D08;
    if (D_001E5EC8 != 0) {
        D_00324D08 = param_1;
    }
}

void _func_00100C30(float value)
{
  extern unsigned char D_001E5EC8;
  extern volatile float float_0_0, float_1_0, D_00324D14;
  if (D_001E5EC8)
  {
    if (value < *(float *)&float_0_0)
      value = *(float *)&float_0_0;
    else if (value > *(float *)&float_1_0)
      value = *(float *)&float_1_0;
    *(float *)&D_00324D14 = value;
  }
}

float _func_00100C80(void) {
  extern volatile float D_001D27B8;
    extern unsigned char D_001E5EC8;
    extern volatile float float_0_0;
    extern volatile float D_00324D14;
    if (D_001E5EC8 == 0) goto other;
    return D_00324D14;
other:
    return D_001D27B8;
}

void func_00100CA0(float value)
{
  extern unsigned char D_001E5EC8;
  extern volatile float float_0_0, float_1_0, D_00324D18;
  if (D_001E5EC8)
  {
    if (value < *(float *)&float_0_0)
      value = *(float *)&float_0_0;
    else if (value > *(float *)&float_1_0)
      value = *(float *)&float_1_0;
    *(float *)&D_00324D18 = value;
  }
}

float _func_00100CF0(void) {
  extern volatile float D_001D27B8;
    extern unsigned char D_001E5EC8;
    extern volatile float float_0_0;
    extern volatile float D_00324D18;
    if (D_001E5EC8 == 0) goto other;
    return D_00324D18;
other:
    return D_001D27B8;
}

#pragma optimize("g", on)
void func_00100D10(float value)
{
  extern unsigned char D_001E5EC8;
  extern volatile float float_0_0, float_1_0, D_00324D20;
  if (D_001E5EC8)
  {
    if (value < *(float *)&float_0_0)
      value = *(float *)&float_0_0;
    else if (value > *(float *)&float_1_0)
      value = *(float *)&float_1_0;
    *(float *)&D_00324D20 = value;
  }
}
#pragma optimize("", on)
float _func_00100D60(void) {
  extern volatile float D_001D27B8;
    extern unsigned char D_001E5EC8;
    extern volatile float float_0_0;
    extern volatile float D_00324D20;
    if (D_001E5EC8 == 0) goto other;
    return D_00324D20;
other:
    return D_001D27B8;
}

char func_00100D80(void) {
    extern char D_001E5EC8;
    return D_001E5EC8;
}

char func_00100D90(void) {
    extern char D_001E5EC9;
    return D_001E5EC9;
}

