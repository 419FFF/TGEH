/* 15 functions from 0x000ECF20 to 0x000EDF00, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

static __declspec(noinline) void func_000ED300(int texture, float x, float y, float w, float h)
{
  void render_apply_material(int *);
  void draw_screen_quad(float, float, float, float, float *, float *, float *, float);
  void func_000688D0(void);
  float uv0[2], uv1[2], color[4];
  int state[21];
  color[0] = 1.0f;
  color[1] = 1.0f;
  color[2] = 1.0f;
  color[3] = 1.0f;
  uv0[0] = 0.0f;
  uv0[1] = 0.0f;
  uv1[0] = 1.0f;
  uv1[1] = 1.0f;
  state[0] = 2;
  state[1] = 2;
  state[2] = texture;
  state[6] = 3;
  state[10] = 1;
  state[11] = 1;
  state[12] = 0;
  state[18] = 6;
  state[17] = 0;
  state[19] = 2;
  render_apply_material(state);
  draw_screen_quad(x, y, x + w, y + h, uv0, uv1, color, 1.0f);
  func_000688D0();
}

static __declspec(noinline) void func_000ED3F0(float x, float y, float w, float h, int *textures)
{
  float hw = w * 0.5f;
  float hh = h * 0.5f;
  func_000ED300(textures[0], x, y, hw, hh);
  func_000ED300(textures[1], hw + x, y, hw, hh);
  func_000ED300(textures[2], x, hh + y, hw, hh);
  func_000ED300(textures[3], hw + x, hh + y, hw, hh);
}

void func_000ED480(void)
{
  extern char D_001D29C7, D_001D5CC4, D_001D788C, D_001DC9E4, D_001DC9CC, D_001DC9B4, D_001DC99C, D_001DC984;
  extern int D_003245F0, D_003245CC, D_003245AC, D_003245D0, D_003245B0, D_003245D4, D_003245B4, D_003245D8, D_003245B8;
  extern int D_003245A8, D_003245EC, D_00313B00, D_003245A4;
  int func_000688D0(...), func_00131780(...), set_asset_path(...), func_00120BF0(...);
  int func_0011BF40(...), func_0011BDD0(...), func_0013B380(...), func_0006E860(...), func_0006E9B0(...);
  func_000688D0();
  func_00131780(&D_001D5CC4, &D_001D29C7);
  func_000688D0();
  func_000688D0();
  set_asset_path(&D_001D788C);
  D_003245F0 = func_00120BF0(&D_001DC9E4);
  set_asset_path(&D_001D29C7);
  func_000688D0();
  func_000688D0();
  D_003245CC = func_0011BF40(&D_001DC9CC, 0);
  D_003245AC = func_0011BDD0(D_003245CC, 0);
  D_003245D0 = func_0011BF40(&D_001DC9B4, 0);
  D_003245B0 = func_0011BDD0(D_003245D0, 0);
  D_003245D4 = func_0011BF40(&D_001DC99C, 0);
  D_003245B4 = func_0011BDD0(D_003245D4, 0);
  D_003245D8 = func_0011BF40(&D_001DC984, 0);
  D_003245B8 = func_0011BDD0(D_003245D8, 0);
  func_000688D0();
  D_003245A8 = 0;
  D_003245EC = func_0013B380(D_00313B00);
  D_003245A4 = 0;
  func_0006E860();
  func_0006E9B0();
  func_0006E860();
}

void func_000ED590(void)
{
  int func_000688D0(...);
  int func_00120DD0(...);
  extern undefined4 D_003245F0;
  extern undefined4 D_003245CC;
  int func_0011B990(...);
  extern undefined4 D_003245D0;
  extern undefined4 D_003245D4;
  extern undefined4 D_003245D8;
  int func_001317D0(...);
  extern undefined D_001D29C7;
  func_000688D0();
  func_000688D0();
  func_00120DD0(D_003245F0);
  func_000688D0();
  func_000688D0();
  *(short *)(D_003245CC + 0x2a) = *(short *)(D_003245CC + 0x2a) + -1;
  func_0011B990(D_003245CC);
  *(short *)(D_003245D0 + 0x2a) = *(short *)(D_003245D0 + 0x2a) + -1;
  func_0011B990(D_003245D0);
  *(short *)(D_003245D4 + 0x2a) = *(short *)(D_003245D4 + 0x2a) + -1;
  func_0011B990(D_003245D4);
  *(short *)(D_003245D8 + 0x2a) = *(short *)(D_003245D8 + 0x2a) + -1;
  func_0011B990(D_003245D8);
  func_000688D0();
  func_000688D0();
  func_001317D0(((undefined *)&D_001D29C7));
  func_000688D0();
  return;
}

void _func_000ED620(void)
{
  int _func_00120B80(...), _func_000B06B0(...), _func_0006E960(...), _func_00120BA0(...), _func_0006E8C0(...), _func_0006E860(...), _func_0006E870(...);
  char _func_0006E880(...), _func_0006E890(...);
  unsigned int _func_0013B380(...);
  extern int D_003245A4, D_003245A8, D_00313AF8, D_00313A94, D_00313B00, D_00313A70, D_003245AC;
  extern unsigned int D_003245EC;
  int iVar2;
  float color[4];

  color[0] = 0.0f;
  color[1] = 0.0f;
  color[2] = 0.0f;
  color[3] = 1.0f;
  _func_00120B80(color, 0);
  if (D_003245A4 == 0) {
    func_000ED3F0(0.0f, 0.0f, 640.0f, 480.0f, &D_003245AC);
    iVar2 = _func_000B06B0();
    if (*(short *)(*(int *)(iVar2 + 0x10) + 0x10 + D_00313AF8 * 0x18) != 0 ||
        *(short *)(*(int *)(iVar2 + 0x10) + 0x10 + D_00313A94 * 0x18) != 0 ||
        _func_0013B380(D_00313B00) - D_003245EC > 0x1d4c)
      D_003245A8 = 1;
  }
  _func_0006E960();
  _func_00120BA0();
  if (_func_0006E880() == 1) {
    iVar2 = D_003245A8;
    D_003245EC = _func_0013B380(D_00313B00);
    D_003245A4 = iVar2;
    if (iVar2 == 1)
      D_00313A70 = 2;
    else
      _func_0006E860();
  } else if (_func_0006E890() == 0 && D_003245A8 != D_003245A4) {
    _func_0006E870();
  }
  _func_0006E8C0();
}

#pragma optimize("p", on)
