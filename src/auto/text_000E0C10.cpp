/* 9 functions from 0x000E08C0 to 0x000E132D, found by Ghidra. */
#include "common.h"

// Draws the on-screen message for the current state (states 3 to 8): the
// countdown, the fading title, the two-line choice prompt, and so on.
// Each case sets the text position and colour, then draws the localized string.
void draw_state_message(void)
{
  extern undefined4 D_00313AB8, D_00313EF4;
  extern float D_00313EF8, D_00313EFC;
  extern char D_00313F0C, D_00313EE8;
  extern char D_001DA8BC, D_001DBB00, D_001DBAEC, D_001DBAE8, D_001D9B80, D_001DBAE0, D_001DBAD8, D_001D53CC, D_001D5400, D_001D5404;
  int render_disable_lights(...);
  int func_00120E00(...);
  int func_00120EA0(...);
  int func_00120ED0(...);
  void func_00120E70(float, float, float, float);
  void func_00120F60(float);
  void func_00120F70(float);
  void func_00120F80(float, float);
  char func_000B5650(int);
  void func_00120E50(float, float);
  int floor_float_to_int(float);
  int func_00121990(...);
  int get_localized_string(...);
  float alpha;

  render_disable_lights();
  func_00120E00(D_00313AB8);
  func_00120EA0(1, 1, 0, 0);
  func_00120ED0(4, 5);
  func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
  func_00120F60(1.7f);
  func_00120F70(1.7f);
  func_00120F80(1.7f, 1.7f);
  alpha = 0.0f;
  switch (D_00313EF4) {
  case 3:
    if (D_00313EF8 > 2.0f) {
      if (func_000B5650(2))
        func_00120E50(320.0f, 184.0f);
      else
        func_00120E50(320.0f, 232.0f);
      func_00121990(&D_001DA8BC, floor_float_to_int(6.0f - D_00313EF8));
    }
    break;
  case 4:
    if (func_000B5650(2))
      func_00120E50(320.0f, 184.0f);
    else
      func_00120E50(320.0f, 232.0f);
    func_00121990(get_localized_string(&D_001DBB00));
    break;
  case 5: {
    float start = 7.0f;
    float length = 3.0f;
    float end = start + length;

    if (D_00313EFC > end)
      break;
    if (D_00313EFC > start + 2.67f)
      alpha = (end - D_00313EFC) * length;
    else if (D_00313EFC > start + 0.33f)
      alpha = (float)(floor_float_to_int((D_00313EFC - 0.33f) * 6.41025591f) & 1);
    else if (D_00313EFC > start)
      alpha = (D_00313EFC - start) * length;
    if (alpha > 0.01f) {
      float scale;

      func_00120E00(D_00313AB8);
      func_00120EA0(1, 1, 0, 0);
      func_00120ED0(4, 5);
      func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
      scale = alpha * 1.7f;
      func_00120F60(scale);
      func_00120F70(scale);
      func_00120F80(scale, scale);
      func_00120E50(320.0f, 232.0f);
      func_00121990(get_localized_string(&D_001DBAEC));
    }
    if (D_00313EFC < 3.0f) {
      func_00120E50(320.0f, 232.0f);
      func_00121990(&D_001DBAE8, floor_float_to_int(D_00313EFC + 0.999f));
    }
    break;
  }
  case 6:
    func_00120E50(320.0f, 232.0f);
    func_00121990(get_localized_string(&D_001D9B80));
    break;
  case 7:
    func_00120E50(320.0f, 232.0f);
    if (func_000B5650(8))
      func_00121990(get_localized_string(&D_001DBAE0));
    else
      func_00121990(get_localized_string(&D_001DBAD8));
    break;
  case 8:
    func_00120E50(320.0f, 176.0f);
    func_00121990(get_localized_string(&D_001D53CC));
    func_00120E50(320.0f, 232.0f);
    if (D_00313F0C) {
      if (D_00313EE8 & 1)
        func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
      else
        func_00120E70(0.5f, 0.5f, 0.5f, 1.0f);
      func_00121990(get_localized_string(&D_001D5400));
      func_00120E50(320.0f, 280.0f);
      func_00120E70(0.5f, 0.5f, 0.5f, 1.0f);
      func_00121990(get_localized_string(&D_001D5404));
    } else {
      func_00120E70(0.5f, 0.5f, 0.5f, 1.0f);
      func_00121990(get_localized_string(&D_001D5400));
      func_00120E50(320.0f, 280.0f);
      if (D_00313EE8 & 1)
        func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
      else
        func_00120E70(0.5f, 0.5f, 0.5f, 1.0f);
      func_00121990(get_localized_string(&D_001D5404));
    }
    break;
  }
}

void func_000E1070(void) {
 extern int D_001E556C; extern int D_00313AB8; extern char D_001DBAE8;
 int render_disable_lights(...); int func_00120E00(...); int func_00120EA0(...); int func_00120ED0(...);
 int func_00120E70(...); int func_00120F60(...); int func_00120F70(...); int func_00120F80(...);
 int func_00120E50(...); int func_00121990(...);
 if(D_001E556C==-1)return;
 render_disable_lights(); func_00120E00(D_00313AB8);
 func_00120EA0(1,1,0,0); func_00120ED0(4,5);
 func_00120E70(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
 func_00120F60(0x3fd9999a); func_00120F70(0x3fd9999a); func_00120F80(0x3fd9999a,0x3fd9999a);
 func_00120E50(0x43a00000,0x43680000);
 func_00121990(&D_001DBAE8,D_001E556C);
}

void func_000E1110(int a0) {
    extern int D_001E556C;
    D_001E556C = a0;
}

#pragma optimize("g", on)
#pragma optimize("a", on)
