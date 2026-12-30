/* 11 functions from 0x000AD0E0 to 0x000AE07E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include "string.h"
__declspec(align(16)) struct M760 { float f[16]; };
/* One parsed config line: its name (pooled string), type (1 plain, 2 amend), kind
   (0 number, 1 string, 2 vector, 3 range) and up to four values. */
struct ConfigItem { char *name; short type; short kind; union { int i; float f; } v[4]; };
/* The table the parser appends to: items[0..count). */
struct ConfigItemList { int pad0; unsigned short count; short pad6; ConfigItem *items; };

// One step of the "leave level / quit" confirmation drawn by exit_prompt_draw. D_00313910 is its
// state: 0 starts it, 1 takes the player's choice (D_00313914) from the pad, 2 and 3 close the
// prompt, 4 runs the transition and returns 1 once the exit has been chosen.
char _func_000AD0E0(void)
{
  extern int D_00307D08, D_00313B38, D_00313B10, D_00313AC0, D_00313910, D_00313ABC, D_00313A94, D_00313B58, g_exitPromptKind, D_00313A70;
  extern unsigned int D_00313914;
  extern float D_0031391C, frame_time;
  extern char D_001D52B0, D_001D5280, D_001D5298;
  int sound_find_by_path(...);
  int sound_play(...);
  int func_0009A160(...);
  int func_000B57F0(...);
  int func_000AD000(...);
  int func_0005A770(...);
  int func_00065550(...);
  int keyframe_path_update(...);
  int func_00064F30(...);
  int items;
  int left, right;

  items = *(int *)(D_00307D08 + 0x10);
  left = 0;
  right = 0;
  if ((*(short *)(items + 0x10 + D_00313B38 * 0x18) != 0) ||
      (*(short *)(items + 0x10 + D_00313B10 * 0x18) == -1)) {
    left = 1;
  }
  if ((*(short *)(items + 0x10 + D_00313AC0 * 0x18) != 0) ||
      (*(short *)(items + 0x10 + D_00313B10 * 0x18) == 1)) {
    right = 1;
  }
  switch (D_00313910) {
  case 0:
    D_00313910 = 1;
    D_00313914 = 1;
    break;
  case 1:
    if (left && D_00313914 > 0) {
      sound_play(sound_find_by_path(&D_001D52B0), 0);
      D_00313914 = D_00313914 - 1;
    }
    if (right && D_00313914 < 1) {
      sound_play(sound_find_by_path(&D_001D52B0), 0);
      D_00313914 = D_00313914 + 1;
    }
    items = *(int *)(D_00307D08 + 0x10);
    if (*(short *)(items + 0x10 + D_00313ABC * 0x18) == 0 &&
        *(short *)(items + 0x10 + D_00313A94 * 0x18) == 0) {
      if (*(short *)(items + 0x10 + D_00313B58 * 0x18) != 0) {
        sound_play(sound_find_by_path(&D_001D5298), 0);
        func_0009A160();
        return 0;
      }
    } else {
      if (D_00313914) {
        sound_play(sound_find_by_path(&D_001D5298), 0);
        func_0009A160();
        return 0;
      }
      sound_play(sound_find_by_path(&D_001D5280), 0);
      D_00313910 = 2;
      return 0;
    }
    return 0;
  case 2:
    if (g_exitPromptKind == 10) {
      func_000AD000(func_000B57F0());
      return 0;
    }
    func_0005A770();
    D_00313910 = 3;
    return 0;
  case 3:
    func_00065550();
    D_00313910 = 4;
    *(int *)&D_0031391C = 0;
    return 0;
  case 4:
    D_0031391C = (float)((double)frame_time + (double)D_0031391C);
    keyframe_path_update();
    if (func_00064F30() != 0) {
      D_00313A70 = g_exitPromptKind;
      return 1;
    }
  }
  return 0;
}

/* Draws the prompt box: the title in the centre, then up to three items separated by " / " on one line beneath it, each item in the highlight colour when its index matches D_00313914. */
void prompt_draw_text(const char *title, const char *first, const char *second, const char *third)
{
    extern int D_00313914;
    extern char D_001D4E88;
    void func_00120F60(float), func_00120F70(float), func_00120EA0(int, int, int, int);
    void func_00120E50(float, float), func_00121990(const char *, ...), func_0006F4D0(int);
    float func_00121A30(const char *, ...), func_001219C0(const char *, ...);
    char line[512];
    float width[5];
    float height[4];
    first = *(const char *volatile *)&first;
    second = *(const char *volatile *)&second;

    func_00120F60(0.9f);
    func_00120F70(0.9f);
    if (title)
        height[0] = func_00121A30(title);
    else
        height[0] = 0.0f;
    if (first)
        height[1] = func_00121A30(first);
    else
        height[1] = 0.0f;
    height[2] = (260.0f - height[0] + height[1]) / 3.0f;
    height[3] = height[0] + height[1] + height[2];
    if (title)
        width[0] = func_001219C0(title);
    else
        width[0] = 0.0f;
    if (first)
        width[1] = func_001219C0(first);
    else
        width[1] = 0.0f;
    if (second)
        width[2] = func_001219C0(second);
    else
        width[2] = 0.0f;
    if (third)
        width[3] = func_001219C0(third);
    else
        width[3] = 0.0f;

    if (first)
        strcpy(line, first);
    if (second) {
        strcat(line, " / ");
        strcat(line, second);
        width[2] += func_001219C0(" / ");
    }
    if (third) {
        strcat(line, " / ");
        strcat(line, third);
        width[3] += func_001219C0(" / ");
    }
    width[4] = func_001219C0(line);

    func_00120EA0(1, 1, 1, 0);
    if (!first && !second && !third)
        func_00120E50(190.0f, 240.0f);
    else
        func_00120E50(190.0f, 240.0f - height[3] * 0.5f + height[0] * 0.5f);
    func_00121990(title);

    if (first) {
        func_00120EA0(0, 1, 1, 0);
        func_00120E50(190.0f - width[4] * 0.5f, 240.0f + height[3] * 0.5f - height[1] * 0.5f);
        if (D_00313914 == 0)
            func_0006F4D0(1);
        func_00121990(&D_001D4E88, first);
        func_0006F4D0(0);
    }
    if (second) {
        func_00120EA0(0, 1, 1, 0);
        func_00120E50(190.0f - width[4] * 0.5f + width[1], 240.0f + height[3] * 0.5f - height[1] * 0.5f);
        func_00121990(" / ");
        func_00120EA0(0, 1, 1, 0);
        func_00120E50(190.0f - width[4] * 0.5f + width[1] + func_001219C0(" / "), 240.0f + height[3] * 0.5f - height[1] * 0.5f);
        if (D_00313914 == 1)
            func_0006F4D0(1);
        func_00121990(&D_001D4E88, second);
        func_0006F4D0(0);
    }
    if (third) {
        func_00120EA0(0, 1, 1, 0);
        func_00120E50(190.0f - width[4] * 0.5f + width[1] + width[2], 240.0f + height[3] * 0.5f - height[1] * 0.5f);
        func_00121990(" / ");
        func_00120EA0(0, 1, 1, 0);
        func_00120E50(190.0f - width[4] * 0.5f + width[1] + func_001219C0(" / ") + width[2], 240.0f + height[3] * 0.5f - height[1] * 0.5f);
        if (D_00313914 == 2)
            func_0006F4D0(1);
        func_00121990(&D_001D4E88, third);
        func_0006F4D0(0);
    }
    func_00120F60(0.9f);
    func_00120F70(0.9f);
}

// Draws the "leave level / quit" confirmation: a translucent bevelled panel, then the question with its YES and No choices.
void exit_prompt_draw(void)
{
  extern int D_00313910, g_exitPromptKind, D_00313AB8;
  extern int g_vertex_x, g_vertex_y, g_vertex_z; // current immediate-mode vertex
  extern char D_001D871C, D_001D5400, D_001D870C, D_001D8700, D_001D86F4, D_001D86E8, D_001D86DC, D_001D86D0, D_001D86C4, D_001D86B8;
  int func_000688D0(...); int render_disable_lights(...); int func_0012F120(...); int func_001364D0(...);
  int render_apply_material(...); int func_001378E0(...); int flush_vertex(...); int draw_quad(...);
  int end_vertex_batch(...); int func_00120E00(...); int func_00120EA0(...); int func_00120ED0(...);
  int func_00120E20(...); int func_00120E70(...); int get_localized_string(...); int prompt_draw_text(...);
  M760 identity;
  int renderState[22];
  float colors[8];
#define VERTEX(x, y) flush_vertex(); *(float *)&g_vertex_x = x; *(float *)&g_vertex_y = y; *(float *)&g_vertex_z = 0.5f
// "YES" is D_001D5400, "No" is D_001D871C
#define SHOW_PROMPT(question) prompt_draw_text(get_localized_string(&question), get_localized_string(&D_001D5400), get_localized_string(&D_001D871C), 0)
  func_000688D0();
  switch (D_00313910) {
  case 1:
    render_disable_lights();
    func_0012F120(&identity);
    func_001364D0(&identity);
    renderState[0] = 0; renderState[1] = 0; renderState[2] = 0; renderState[6] = 0;
    renderState[10] = 4; renderState[11] = 5; renderState[12] = 0; renderState[18] = 6; renderState[17] = 0; renderState[19] = 2;
    render_apply_material(renderState);
    // two RGBA colours: translucent black for the edge, translucent blue for the other side
    colors[0] = 0; colors[1] = 0; colors[2] = 0; colors[3] = 0.6f; colors[4] = 0.1f; colors[5] = 0.5f; colors[6] = 0.8f; colors[7] = 0.6f;
    func_001378E0(8, 3);
    VERTEX(110.0f, 110.0f); draw_quad(&colors[0]);
    VERTEX(110.0f, 370.0f); draw_quad(&colors[4]);
    VERTEX(130.0f, 90.0f); draw_quad(&colors[0]);
    VERTEX(110.0f, 370.0f); draw_quad(&colors[4]);
    VERTEX(130.0f, 390.0f); draw_quad(&colors[4]);
    VERTEX(130.0f, 90.0f); draw_quad(&colors[0]);
    VERTEX(130.0f, 90.0f); draw_quad(&colors[0]);
    VERTEX(130.0f, 390.0f); draw_quad(&colors[4]);
    VERTEX(510.0f, 90.0f); draw_quad(&colors[0]);
    VERTEX(130.0f, 390.0f); draw_quad(&colors[4]);
    VERTEX(510.0f, 390.0f); draw_quad(&colors[4]);
    VERTEX(510.0f, 90.0f); draw_quad(&colors[0]);
    VERTEX(510.0f, 90.0f); draw_quad(&colors[0]);
    VERTEX(510.0f, 390.0f); draw_quad(&colors[4]);
    VERTEX(530.0f, 110.0f); draw_quad(&colors[0]);
    VERTEX(510.0f, 390.0f); draw_quad(&colors[4]);
    VERTEX(530.0f, 370.0f); draw_quad(&colors[4]);
    VERTEX(530.0f, 110.0f); draw_quad(&colors[0]);
    end_vertex_batch();
    func_00120E00(D_00313AB8);
    func_00120EA0(1, 1, 1, 0);
    func_00120ED0(4, 5);
    func_00120E20(0x43020000, 0, 0x43be0000, 0x43f00000);
    func_00120E70(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
    switch (g_exitPromptKind) {
    case 2: SHOW_PROMPT(D_001D870C); break; // "LEVELEXIT_FRONT"
    case 3: SHOW_PROMPT(D_001D8700); break; // "LEVELEXIT_0" to "LEVELEXIT_5"
    case 4: SHOW_PROMPT(D_001D86F4); break;
    case 5: SHOW_PROMPT(D_001D86E8); break;
    case 6: SHOW_PROMPT(D_001D86DC); break;
    case 7: SHOW_PROMPT(D_001D86D0); break;
    case 8: SHOW_PROMPT(D_001D86C4); break;
    case 10: SHOW_PROMPT(D_001D86B8); break; // "PAUSE_EXIT"
    }
  }
#undef VERTEX
#undef SHOW_PROMPT
}

void func_000ADD30(undefined4 *param_1)
{
  int func_00116A90(...);
  undefined4 uVar1;
  
  uVar1 = func_00116A90(0x34,1,1);
  *param_1 = uVar1;
  return;
}

void func_000ADD50(int param_1, undefined4 *param_2)
{
  int str_to_int(...);
  int func_00116A90(...);
  *(undefined4 *)(param_1+8)=func_00116A90(str_to_int(*param_2)*0x18,1,1);
}

void func_000ADD80(int param_1, undefined4 *param_2)
{
  int str_to_int(...);
  int func_00116A90(...);
  *(undefined4 *)(param_1+0x20)=func_00116A90(str_to_int(*param_2)<<4,1,1);
}

void func_000ADDB0(int *param_1, int **param_2)
{
  int str_to_int(...);
  int func_00116A90(...);
  param_1[4] = func_00116A90(str_to_int(*param_2) * 0x34, 1, 1);
}

int __stdcall str_to_int(int a, int b, int c);
void func_000ADDE0(undefined4 *param_1, undefined4 *param_2)
{
  int str_to_int(...);
  int func_00116A90(...);
  *(undefined4 *)((char *)param_1 + 0x18) = func_00116A90(str_to_int(*param_2) * 0x34, 1, 1);
}

int __stdcall str_to_int(int, int, int);
int func_00116A90(int);
void func_000ADE10(undefined4 *param_1, undefined4 *param_2)
{
  int str_to_int(...);
  int func_00116A90(...);
  *(undefined4 *)((char *)param_1 + 0x28) = func_00116A90(str_to_int(*param_2) * 0x70, 1, 1);
}

void func_000ADE40(int param_1, undefined4 *param_2)
{
  int str_to_int(...);
  int func_00116A90(...);
  *(undefined4 *)(param_1+0x30)=func_00116A90(str_to_int(*param_2)*0x14,1,1);
}

// Appends one parsed config line to the table. fields[0] is the item's name, fields[1] its
// category ("const", or "amend" for an override), fields[2] its kind ("number", "string",
// "wavstring", "vector", "boundvector" or "range") and fields[3..6] its values as text.
void func_000ADE70(ConfigItemList *table, char **fields)
{
  extern int g_string_pool;
  extern char D_001D878C, D_001D8784, D_001D8774, D_001D73F8, D_001D28F0, D_001D8764, D_001D8758;
  extern char D_001D8750, D_001D8748, D_001D873C, D_001D8734, D_001D8728, D_001D8720;
  int string_pool_add(...);
  int stricmp_ci(...);
  int func_0013F2E9(...);
  int str_to_int(...);
  float func_0013E9E0(...);
  ConfigItem *item;

  item = table->items + table->count++;
  item->name = (char *)string_pool_add(g_string_pool, *fields);
  if (stricmp_ci(fields[1], &D_001D878C) != 0) {
    if (stricmp_ci(fields[1], &D_001D8784) != 0) goto parse_kind;
    /* An amend is an override (type 2) unless the name is one the game reads itself. */
    if (func_0013F2E9(item->name, &D_001D8774) != 0 &&
        func_0013F2E9(item->name, &D_001D73F8) != 0 &&
        func_0013F2E9(item->name, &D_001D28F0) != 0 &&
        func_0013F2E9(item->name, &D_001D8764) != 0 &&
        func_0013F2E9(item->name, &D_001D8758) != 0) {
      item->type = 2;
      goto parse_kind;
    }
  }
  item->type = 1;
parse_kind:
  if (stricmp_ci(fields[2], &D_001D8750) == 0) {
    item->kind = 0;
    item->v[0].f = func_0013E9E0(fields[3]);
    return;
  }
  if (stricmp_ci(fields[2], &D_001D8748) != 0 && stricmp_ci(fields[2], &D_001D873C) != 0) {
    if (stricmp_ci(fields[2], &D_001D8734) != 0 && stricmp_ci(fields[2], &D_001D8728) != 0) {
      if (stricmp_ci(fields[2], &D_001D8720) != 0)
        return;
      item->kind = 3;
      item->v[0].i = str_to_int(fields[3]);
      item->v[1].i = str_to_int(fields[4]);
      item->v[2].f = func_0013E9E0(fields[5]);
      return;
    }
    item->kind = 2;
    item->v[0].f = func_0013E9E0(fields[3]);
    item->v[1].f = func_0013E9E0(fields[4]);
    item->v[2].f = func_0013E9E0(fields[5]);
    if (fields[6] != 0)
      item->v[3].f = func_0013E9E0(fields[6]);
    else
      item->v[3].i = 0;
    return;
  }
  item->kind = 1;
  item->v[0].i = string_pool_add(g_string_pool, fields[3]);
}

