/* 3 functions from 0x00071D50 to 0x000727EC, found by Ghidra. */
#include "common.h"
#include "string.h"

extern float func_001219C0(const char *);

/* This file's own static copy of func_000598D0 (text_00059610.cpp), folded by the linker. */
static __declspec(noinline) void func_000598D0(const char *a, const char *b, const char *c, const char *d,
                                               const char *all, float *out)
{
    out[0] = a ? func_001219C0(a) : 0.0f;
    out[1] = b ? func_001219C0(b) : 0.0f;
    out[2] = c ? func_001219C0(c) : 0.0f;
    out[3] = d ? func_001219C0(d) : 0.0f;
    if (c) out[2] = func_001219C0(" / ") + out[2];
    if (d) out[3] = func_001219C0(" / ") + out[3];
    out[4] = func_001219C0(all);
}

extern float _D_001D527C;
extern float _D_001D27B4;
extern float _D_001D27EC;
extern float _D_001D2E1C;
extern void func_00120F60(float);
extern void func_00120F70(float);
extern float func_00121A30(const char *);
extern float func_001219C0(const char *);
extern float _D_001D527C; extern float _D_001D27B4; extern float _D_001D27EC; extern float _D_001D2E1C; extern void func_00120F60(float); extern void func_00120F70(float); extern float func_00121A30(const char *); extern float func_001219C0(const char *); void func_00071D50(int param_1, char *param_2, char *param_3, char *param_4, float param_5, float param_6) { char buffer[512]; volatile char state=0; float a,b,c,d,e,f; func_00120F60(0.9f);func_00120F70(0.9f); a=param_1?func_00121A30((char *)param_1):0.0f; b=param_2?func_00121A30(param_2):0.0f; c=((_D_001D527C-a)+b)*_D_001D27B4+b+a; d=param_1?func_001219C0((char *)param_1):0.0f; e=param_2?func_001219C0(param_2):0.0f; f=param_3?func_001219C0(param_3):0.0f; buffer[0]=state;}

void func_00072400(int a0, int a1, int a2, int a3, int a4) {
    extern int D_002FA318;
    int func_000716D0(...);
    D_002FA318 = a4;
    func_000716D0(a0, a1, a2, a3);
}

#pragma optimize("t", on)
void func_00072430(void)
{
  int func_00133F30(...);
  int func_001378E0(...);
  int func_00137A20(...);
  extern float D_00332738;
  extern float D_0033273C;
  extern float D_00332740;
  int func_00137A70(...);
  int func_00137AB0(...);
  unsigned local[29];
  
  local[8] = 0;
  local[9] = 0;
  local[10] = 0;
  local[14] = 0;
  local[20] = 0;
  local[25] = 0;
  local[4] = 0;
  local[5] = 0;
  local[6] = 0;
  local[18] = 4;
  local[19] = 5;
  local[26] = 6;
  local[27] = 2;
  *(float*)&local[7] = 0.6f;
  *(float*)&local[0] = 0.1f;
  *(float*)&local[1] = 0.5f;
  *(float*)&local[2] = 0.8f;
  *(float*)&local[3] = 0.6f;
  func_00133F30(&local[8]);
  func_001378E0(8,3);
  func_00137A20();
  D_00332738 = 110.0f;
  D_0033273C = 110.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[4]);
  func_00137A20();
  D_00332738 = 110.0f;
  D_0033273C = 370.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[0]);
  func_00137A20();
  D_00332738 = 130.0f;
  D_0033273C = 90.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[4]);
  func_00137A20();
  D_00332738 = 110.0f;
  D_0033273C = 370.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[0]);
  func_00137A20();
  D_00332738 = 130.0f;
  D_0033273C = 390.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[0]);
  func_00137A20();
  D_00332738 = 130.0f;
  D_0033273C = 90.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[4]);
  func_00137A20();
  D_00332738 = 130.0f;
  D_0033273C = 90.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[4]);
  func_00137A20();
  D_00332738 = 130.0f;
  D_0033273C = 390.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[0]);
  func_00137A20();
  D_00332738 = 510.0f;
  D_0033273C = 90.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[4]);
  func_00137A20();
  D_00332738 = 130.0f;
  D_0033273C = 390.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[0]);
  func_00137A20();
  D_00332738 = 510.0f;
  D_0033273C = 390.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[0]);
  func_00137A20();
  D_00332738 = 510.0f;
  D_0033273C = 90.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[4]);
  func_00137A20();
  D_00332738 = 510.0f;
  D_0033273C = 90.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[4]);
  func_00137A20();
  D_00332738 = 510.0f;
  D_0033273C = 390.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[0]);
  func_00137A20();
  D_00332738 = 530.0f;
  D_0033273C = 110.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[4]);
  func_00137A20();
  D_00332738 = 510.0f;
  D_0033273C = 390.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[0]);
  func_00137A20();
  D_00332738 = 530.0f;
  D_0033273C = 370.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[0]);
  func_00137A20();
  D_00332738 = 530.0f;
  D_0033273C = 110.0f;
  D_00332740 = 0.5f;
  func_00137A70(&local[4]);
  func_00137AB0();
  return;
}
#pragma optimize("", on)
