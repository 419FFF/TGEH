/* 13 functions from 0x000A7270 to 0x000A81DF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#pragma optimize("p", on)

#pragma optimize("", on)

/* Shutdown step for the sprite and object cache: runs four cleanup calls, then for each cached
   object drops one reference (the count at +0x2a) and releases it, releases the pending
   object D_00312D74, and finally runs the last cleanup calls and the module teardown. */
void func_000A7890(void)
{
  int func_000A7030(...);
  int func_00105CC0(...);
  int func_000688D0(...);
  int func_00120DD0(...);
  extern undefined4 D_00312B08;
  extern undefined4 D_00312B10;
  int func_0011B990(...);
  extern undefined4 D_00312B20;
  extern undefined4 D_00312B24;
  extern undefined4 D_00312B28;
  extern undefined4 D_00312B2C;
  extern undefined4 D_00312B40;
  extern undefined4 D_00312B44;
  extern undefined4 D_00312B48;
  extern undefined4 D_00312B4C;
  extern undefined4 D_00312B70;
  extern undefined4 D_00312B74;
  extern undefined4 D_00312B78;
  extern undefined4 D_00312B7C;
  extern undefined4 D_00312D74;
  int func_000AFD00(...);
  extern undefined4 D_00312C30;
  int func_001317D0(...);
  extern undefined D_001D29C7;
  extern undefined D_001D78A0;
  int func_001167C0(...);
  int func_000716B0(...);
  func_000A7030();
  func_00105CC0();
  func_000688D0();
  func_000688D0();
  func_00120DD0(D_00312B08);
  func_000688D0();
  func_000688D0();
  *(short *)(D_00312B10 + 0x2a) = *(short *)(D_00312B10 + 0x2a) + -1;
  func_0011B990(D_00312B10);
  *(short *)(D_00312B20 + 0x2a) = *(short *)(D_00312B20 + 0x2a) + -1;
  func_0011B990(D_00312B20);
  *(short *)(D_00312B24 + 0x2a) = *(short *)(D_00312B24 + 0x2a) + -1;
  func_0011B990(D_00312B24);
  *(short *)(D_00312B28 + 0x2a) = *(short *)(D_00312B28 + 0x2a) + -1;
  func_0011B990(D_00312B28);
  *(short *)(D_00312B2C + 0x2a) = *(short *)(D_00312B2C + 0x2a) + -1;
  func_0011B990(D_00312B2C);
  *(short *)(D_00312B40 + 0x2a) = *(short *)(D_00312B40 + 0x2a) + -1;
  func_0011B990(D_00312B40);
  *(short *)(D_00312B44 + 0x2a) = *(short *)(D_00312B44 + 0x2a) + -1;
  func_0011B990(D_00312B44);
  *(short *)(D_00312B48 + 0x2a) = *(short *)(D_00312B48 + 0x2a) + -1;
  func_0011B990(D_00312B48);
  *(short *)(D_00312B4C + 0x2a) = *(short *)(D_00312B4C + 0x2a) + -1;
  func_0011B990(D_00312B4C);
  *(short *)(D_00312B70 + 0x2a) = *(short *)(D_00312B70 + 0x2a) + -1;
  func_0011B990(D_00312B70);
  *(short *)(D_00312B74 + 0x2a) = *(short *)(D_00312B74 + 0x2a) + -1;
  func_0011B990(D_00312B74);
  *(short *)(D_00312B78 + 0x2a) = *(short *)(D_00312B78 + 0x2a) + -1;
  func_0011B990(D_00312B78);
  *(short *)(D_00312B7C + 0x2a) = *(short *)(D_00312B7C + 0x2a) + -1;
  func_0011B990(D_00312B7C);
  func_0011B990(D_00312D74);
  D_00312D74 = 0;
  func_000688D0();
  func_000AFD00(D_00312C30);
  func_000688D0();
  func_001317D0(((undefined *)&D_001D29C7));
  func_000688D0();
  func_000688D0(1,((undefined *)&D_001D78A0),0x438);
  func_001167C0();
  func_000716B0(1);
  return;
}

void func_000A7A30(void)
{
    extern unsigned int D_00312D70, D_001E46B4, D_00312B0C, D_00312C3C, D_00312C38, D_00312D78;
    extern unsigned int D_00313B00;
    extern char D_00308153;
    extern float D_00312C48;
    int func_0013B380(...);
    int func_0011FE60(float);
    int func_0011FE30(...);
    int func_000B06B0(...);
    int menu_frame_update(...);
    int func_000A7030(...);
    int func_000716B0(...);
    func_000716B0(0);
    func_000A7030();
    D_00312D70 = func_0013B380(D_00313B00);
    func_0011FE60(0);
    while (D_00312C3C * D_001E46B4 <= D_00312B0C * D_00312D70) {
        func_0011FE30(D_00312C3C);
        D_00312D78 = func_000B06B0();
        if (D_00308153 == 0) menu_frame_update();
        D_00312C3C++;
        D_00312C38++;
        D_00312C48 = (float)(D_00312C38 / D_00312B0C);
    }
    func_0011FE60((float)((D_00312B0C * D_00312D70) % D_001E46B4) / (float)D_001E46B4);
}

void func_000A7B40(void)
{
  extern float D_00312D84, D_00312D80;
  D_00312D84 = 0.0f;
  D_00312D80 = 0.0f;
}

void func_000A7B60(void)
{
    extern char *D_00313B60;
    extern int D_00312D84;
    extern float D_00312D80;
    *(int *)(D_00313B60 + 0x10c) = 0;
    D_00312D84 = 0;
    D_00312D80 = 0.0f;
}

void _func_000A7B80(void)
{
 extern int D_00312D84, g_time, D_00312D88, D_00313B60, D_003080AC;
 extern float D_00312D80;
 if (D_00312D84 == 0) {
  D_00312D88 = g_time;
  D_00312D80 = 0.0f;
 }
 *(float *)(D_00313B60 + 0x10c) = -30.0f;
 D_00312D84 = 2;
 if (D_003080AC == 0) {
  D_00312D80 = 120.0f;
  D_00312D84 = 1;
 }
}

void func_000A7BE0(void)
{
    extern char *D_00313B60;
    extern int D_00312D84;
    D_00312D84 = 3;
    *(int *)(D_00313B60 + 0x10c) = 0;
}

void func_000A7C00(void)
{
  int func_000688D0(...);
  int render_disable_lights(...);
  int render_apply_material(int *);
  void draw_screen_quad(int, float, float, float, int, int, int *, float);
  extern float D_00312D80;
  extern int D_00312D84;
  extern float D_00312D88;
  extern float g_time;
  extern float D_001D5444;
  extern float D_001D5728;
  extern float D_001D27D0;
  extern float float_0_0;
  extern float D_001D4524;
  int local[25];

  if (D_00312D84 != 0) {
    func_000688D0();
    render_disable_lights();
    local[0] = 0;
    local[1] = 0;
    local[2] = 0;
    local[3] = 0;
    local[4] = 0;
    local[5] = 0;
    local[6] = 0;
    local[10] = 3;
    local[14] = 1;
    local[15] = 0;
    local[16] = 0;
    local[22] = 6;
    local[21] = 0;
    local[23] = 2;
    render_apply_material(&local[4]);
    draw_screen_quad(0, 0.0f, 640.0f, (D_00312D80 - D_001D5444), 0, 0, local, 1.0f);
    draw_screen_quad(0, (D_001D5728 - D_00312D80), 640.0f, 480.0f, 0, 0, local, 1.0f);
    if (D_00312D84 == 3) {
      D_00312D80 -= (g_time - D_00312D88) * D_001D27D0;
      if (D_00312D80 <= float_0_0) {
        D_00312D80 = 0.0f;
        D_00312D84 = 0;
      }
    } else if (D_00312D84 == 2) {
      D_00312D80 += (g_time - D_00312D88) * D_001D27D0;
      if (D_00312D80 >= D_001D4524) {
        D_00312D80 = 120.0f;
        D_00312D84 = 1;
      }
    }
    D_00312D88 = g_time;
  }
}

int func_000A7D70(void) {
    extern int D_00312D84;
    return D_00312D84;
}

void func_000A7D80(void)
{
  int remove_area_link_by_name(...);
  extern undefined g_areaNameCenter;
  extern undefined D_001D7948;
  extern undefined D_001D7934;
  extern undefined D_001D7928;
  int find_object_by_name(...);
  extern undefined D_001D7918;
  int object_activate(...);
  extern undefined D_001D7908;
  extern undefined D_001D78F8;
  extern undefined4 D_00312DA4;
  extern undefined4 D_00312D90;
  int func_00110300(...);
  extern undefined D_001D78EC;
  extern undefined4 D_00312D94;
  extern undefined D_001D78E0;
  extern undefined4 D_00312D98;
  extern undefined D_001D78D4;
  extern undefined4 D_00312D9C;
  extern undefined D_001D78C8;
  extern undefined4 D_00312DA0;
  extern undefined D_001D78BC;
  undefined4 uVar1;
  int iVar2;
  
  remove_area_link_by_name(((undefined *)&g_areaNameCenter),((undefined *)&D_001D7948));
  remove_area_link_by_name(((undefined *)&g_areaNameCenter),((undefined *)&D_001D7934));
  remove_area_link_by_name(((undefined *)&g_areaNameCenter),((undefined *)&D_001D7928));
  uVar1 = find_object_by_name(((undefined *)&D_001D7918));
  object_activate(uVar1);
  uVar1 = find_object_by_name(((undefined *)&D_001D7908));
  object_activate(uVar1);
  iVar2 = find_object_by_name(((undefined *)&D_001D78F8));
  D_00312DA4 = *(undefined4 *)(iVar2 + 0x2c);
  D_00312D90 = func_00110300(D_00312DA4,((undefined *)&D_001D78EC),0);
  D_00312D94 = func_00110300(D_00312DA4,((undefined *)&D_001D78E0),0);
  D_00312D98 = func_00110300(D_00312DA4,((undefined *)&D_001D78D4),0);
  D_00312D9C = func_00110300(D_00312DA4,((undefined *)&D_001D78C8),0);
  D_00312DA0 = func_00110300(D_00312DA4,((undefined *)&D_001D78BC),0);
  return;
}

void func_000A7E60(void)
{
  int remove_area_link_by_name(...);
  int find_area_by_name(...);
  int add_manual_area_link(...);
  extern undefined D_001D7928;
  extern undefined D_001D79A8;
  extern undefined D_001D799C;
  extern undefined D_001D72DC;
  extern undefined D_001D7990;
  extern undefined D_001D7988;
  extern undefined D_001D7980;
  extern undefined D_001D7974;
  extern undefined D_001D7968;
  extern undefined D_001D7960;
  extern undefined g_areaNameCSplitA;

  remove_area_link_by_name(((undefined *)&D_001D79A8), ((undefined *)&D_001D7928));
  remove_area_link_by_name(((undefined *)&D_001D79A8), ((undefined *)&D_001D799C));
  add_manual_area_link(find_area_by_name(((undefined *)&D_001D79A8)), find_area_by_name(((undefined *)&D_001D72DC)));
  add_manual_area_link(find_area_by_name(((undefined *)&D_001D79A8)), find_area_by_name(((undefined *)&D_001D7990)));
  add_manual_area_link(find_area_by_name(((undefined *)&D_001D79A8)), find_area_by_name(((undefined *)&D_001D7988)));
  remove_area_link_by_name(((undefined *)&D_001D7974), ((undefined *)&D_001D7980));
  remove_area_link_by_name(((undefined *)&D_001D7974), ((undefined *)&D_001D799C));
  add_manual_area_link(find_area_by_name(((undefined *)&D_001D7974)), find_area_by_name(((undefined *)&D_001D7968)));
  add_manual_area_link(find_area_by_name(((undefined *)&D_001D7974)), find_area_by_name(((undefined *)&D_001D7960)));
  add_manual_area_link(find_area_by_name(((undefined *)&D_001D7974)), find_area_by_name(((undefined *)&g_areaNameCSplitA)));
  add_manual_area_link(find_area_by_name(((undefined *)&D_001D7974)), find_area_by_name(((undefined *)&D_001D72DC)));
  add_manual_area_link(find_area_by_name(((undefined *)&D_001D7974)), find_area_by_name(((undefined *)&D_001D7988)));
}

// Links the hierarchy of this model's parts: each link pairs two part slots with add_manual_area_link after looking up
// each slot's record with find_area_by_name.
void func_000A7FB0(void)
{
  int remove_area_link_by_name(...);
  int find_area_by_name(...);
  int add_manual_area_link(...);
  extern char D_001D7928, D_001D79F8, g_areaNameCtoWestB, D_001D7990, D_001D7988, D_001D79E0, D_001D79D4, g_areaNameCtoWestA, D_001D7960, g_areaNameCSplitA, D_001D79BC, D_001D79B4, g_areaNameCenter, D_001D72DC;

  remove_area_link_by_name(&D_001D79F8, &D_001D7928);
  add_manual_area_link(find_area_by_name(&D_001D79F8), find_area_by_name(&g_areaNameCtoWestB));
  add_manual_area_link(find_area_by_name(&D_001D79F8), find_area_by_name(&D_001D7990));
  add_manual_area_link(find_area_by_name(&D_001D79F8), find_area_by_name(&D_001D7988));
  remove_area_link_by_name(&D_001D79D4, &D_001D79E0);
  add_manual_area_link(find_area_by_name(&D_001D79D4), find_area_by_name(&g_areaNameCtoWestA));
  add_manual_area_link(find_area_by_name(&D_001D79D4), find_area_by_name(&D_001D7960));
  add_manual_area_link(find_area_by_name(&D_001D79D4), find_area_by_name(&g_areaNameCSplitA));
  add_manual_area_link(find_area_by_name(&D_001D79D4), find_area_by_name(&D_001D7990));
  add_manual_area_link(find_area_by_name(&D_001D79D4), find_area_by_name(&D_001D7988));
  remove_area_link_by_name(&D_001D79BC, &D_001D79E0);
  remove_area_link_by_name(&D_001D79BC, &D_001D79B4);
  add_manual_area_link(find_area_by_name(&D_001D79BC), find_area_by_name(&g_areaNameCenter));
  add_manual_area_link(find_area_by_name(&D_001D79BC), find_area_by_name(&g_areaNameCtoWestA));
  add_manual_area_link(find_area_by_name(&D_001D79BC), find_area_by_name(&D_001D7960));
  add_manual_area_link(find_area_by_name(&D_001D79BC), find_area_by_name(&g_areaNameCSplitA));
  add_manual_area_link(find_area_by_name(&D_001D79BC), find_area_by_name(&D_001D7990));
  add_manual_area_link(find_area_by_name(&D_001D79BC), find_area_by_name(&D_001D7988));
  add_manual_area_link(find_area_by_name(&D_001D79B4), find_area_by_name(&D_001D72DC));
}

