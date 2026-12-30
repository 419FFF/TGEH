/* 10 functions from 0x000B8570 to 0x000B9388, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", off)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

extern int g_game_time, D_00313F28;
extern int D_001D8F64,D_001D8F58,D_001D8FB8,D_001D8FD4,g_totemState,D_003142E0;
extern int find_object_by_name(...),func_000F9C00(...),node_set_enabled(...),sound_stop(...),func_000400C0(...),func_000687F0(...),heap_free(...),func_001007B0(...);

#pragma optimize("ty", on)

typedef __declspec(align(16)) struct { float m[12]; float x, y, z, w; } SlideMtx;

/* One of the three figures the machine moves up and down. */
struct SlideSlot {
  int object;        /* 0x000 */
  int node;          /* 0x004 */
  char pad8[8];
  char body[0x124];  /* 0x010 */
  float angle;       /* 0x134 */
  float y;           /* 0x138 */
  float limit;       /* 0x13c */
  char pad140[4];
  int state;         /* 0x144 */
  char pad148[0xc];
  char active;       /* 0x154 */
  char pad155[0xb];
};

struct SlideRow {
  char pad0[4];
  int first;         /* 0x04 */
  char pad8[0x10];
  int second;        /* 0x18 */
  char pad1c[0x10];
  int third;         /* 0x2c */
  char pad30[0xc];
};

struct SlideMenu {
  char pad0[0x10];
  SlideSlot slots[3];     /* 0x0010 */
  char pad430[0x1130];
  SlideRow rows[3];       /* 0x1560 */
  char pad1614[0x32c];
  float unk1940;
  char pad1944[0x9c];
  char unk19e0;
  char pad19e1[3];
  float unk19e4;
  char pad19e8[0x98];
  char unk1a80;
  char unk1a81;
  char pad1a82[0x9e];
  char unk1b20;
  char unk1b21;
  char unk1b22;
  char pad1b23;
  float unk1b24;
  char pad1b28[0xc88];
  int current;            /* 0x27b0 */
  char pad27b4[0xc];
  SlideMtx unk27c0;
};

struct SlideAnim { int state; char pad4[0x40c]; float unk410; int unk414; };

extern int D_003080FC;
extern char *D_00307DF8;
extern float D_00314298, frame_time, D_003142EC;
extern int D_003142E4;
extern char sBaseOfTotemPole, D_001D8FA4, D_001D9034;
extern "C" {
void node_get_front_matrix(int, int *);
void node_copy_front_matrix(int, SlideMtx *);
void node_set_matrix(int, SlideMtx *, int);
void func_0012F4C0(SlideMtx *, int, int);
void matrix_multiply(SlideMtx *, SlideMtx *, int);
void matrix_set_euler_rotation(SlideMtx *, float, float, float);
void func_000D5250(int, char *);
void func_0005F310(int);
void func_0005CCC0(int);
bool func_000B7950(SlideSlot *);
void func_000B7AE0(SlideSlot *);
void func_000B7C50(SlideSlot *);
void func_000B8010(SlideSlot *);
void func_000B8C70(SlideSlot *);
bool func_00011D20(char *);
}

static inline void slide_anim_set(char *player, int target)
{
  SlideAnim *anim = *(SlideAnim **)(player + 0x110);
  if (anim->state != 0x25 && anim->state != 0x26) {
    anim->state = 0x25;
    anim->unk410 = 1.0f;
    anim->unk414 = target;
  }
}

static inline void slide_menu_start(void)
{
  SlideMenu *menu = (SlideMenu *)g_totemState;
  menu->unk1b20 = 1;
  menu->unk1b21 = 1;
  menu->unk1b22 = 0;
}

/* Runs the slide menu's three figures each frame: the state machine that
   raises, sets and lowers each slot, and the row and camera follow-up. */
void slide_menu_update(void)
{
  SlideMenu *menu = (SlideMenu *)g_totemState;
  bool all_done = true;
  char i, j;
  int obj;

  for (i = 0; i < 3; i++) {
    SlideSlot *slot = &menu->slots[i];
    SlideMtx slot_mtx;
    SlideMtx parent_rel;
    int root, parent, child;

    if (D_003080FC == slot->object) {
      node_get_front_matrix(*(int *)(D_00307DF8 + 0x2c), &child);
      node_get_front_matrix(*(int *)(slot->object + 0x2c), &parent);
      func_0012F4C0(&parent_rel, child, parent);
    }
    if (!slot->active)
      continue;

    switch (slot->state) {
    case 8:
      switch (menu->current) {
      case 2:
        for (j = 0; j < 3; j++) {
          if (menu->rows[j].third != 1)
            all_done = false;
        }
        if (all_done) {
          { float t_ = frame_time; D_00314298 = t_ + D_00314298; }
          if (D_00314298 > 2.0f) {
            SlideMtx target;
            node_copy_front_matrix(*(int *)(find_object_by_name(&sBaseOfTotemPole) + 0x2c), &target);
            D_003142E4 = 8;
            func_0005F310(0);
            func_0005CCC0(1);
          }
        } else {
          if (menu->unk1b20) {
            if (menu->unk1b21 && func_000B7950(slot)) {
              if (!menu->unk1b22) {
                obj = find_object_by_name(&D_001D8FB8);
                func_000F9C00(obj, &D_001D8FA4);
                menu->unk1b22 = 1;
                menu->unk1b24 = 0;
              }
              if (menu->unk1b22 && menu->unk1b24 > 0.2f && !func_00011D20(D_00307DF8)) {
                SlideMtx a, b;
                obj = find_object_by_name(&D_001D8FB8);
                node_copy_front_matrix(*(int *)(obj + 0x2c), &a);
                node_copy_front_matrix(*(int *)(D_00307DF8 + 0x2c), &b);
                if (a.y - b.y > 20.0f && !D_00307DF8[0x175]) {
                  obj = find_object_by_name(&D_001D8FB8);
                  func_000F9C00(obj, &D_001D8F58);
                  D_003142EC = 0;
                  obj = find_object_by_name(&D_001D8FD4);
                  func_000F9C00(obj, &D_001D8F58);
                  slide_anim_set(D_00307DF8, find_object_by_name(&D_001D9034));
                  menu->unk1b24 = 0;
                  menu->unk1b22 = 0;
                  menu->unk1b21 = 0;
                }
              }
            }
            menu->unk1b24 += frame_time;
            if (menu->unk1b22) {
              if (menu->unk1b24 > 2.0f) {
                obj = find_object_by_name(&D_001D8FB8);
                func_000F9C00(obj, &D_001D8F58);
                D_003142EC = 0;
                obj = find_object_by_name(&D_001D8FD4);
                func_000F9C00(obj, &D_001D8F58);
              }
              if (menu->unk1b24 > 2.2f) {
                menu->unk1b24 = 0;
                menu->unk1b22 = 0;
                menu->unk1b21 = 0;
              }
            } else if (menu->unk1b24 > 1.5f) {
              menu->unk1b21 = 1;
            }
          }
          if (!menu->unk1b20 && D_003142E4 == 7) {
            slide_menu_start();
            menu->unk1b21 = 1;
          }
        }
        break;
      case 1:
        if (menu->unk1a80) {
          if (menu->unk1a81)
            func_000B7950(slot);
          func_000B7C50(slot);
        }
        if (!menu->unk1a80 && D_003142E4 == 4)
          func_000B8010(slot);
        for (j = 0; j < 3; j++) {
          if (menu->rows[j].second != 1)
            all_done = false;
        }
        if (all_done) {
          D_00314298 += frame_time;
          if (D_00314298 > 2.0f) {
            menu->unk1940 = 0;
            slot->state = 9;
            D_00314298 = 0;
          }
        }
        break;
      case 0:
        if (!menu->unk19e0 && menu->unk19e4 >= 0.0f)
          menu->unk19e4 -= frame_time;
        for (j = 0; j < 3; j++) {
          if (menu->rows[j].first != 1)
            all_done = false;
        }
        if (all_done) {
          D_00314298 += frame_time;
          if (D_00314298 > 2.0f) {
            menu->unk1940 = 0;
            slot->state = 9;
            D_00314298 = 0;
          }
        } else if (menu->unk19e4 < 0.0f) {
          if (func_000B7950(slot)) {
            func_000B7AE0(slot);
            menu->unk19e4 = 1.0f;
          }
        }
        break;
      }
      node_copy_front_matrix(slot->node, &menu->unk27c0);
      break;
    case 4:
      slot->y = 0;
      slot->state = 5;
      break;
    case 5:
      slot->y += 2.0f;
      node_copy_front_matrix(slot->node, &slot_mtx);
      slot_mtx.y += slot->y;
      if (slot_mtx.y > slot->limit) {
        slot_mtx.y = slot->limit;
        slot->state = 6;
      }
      node_set_matrix(slot->node, &slot_mtx, 0);
      break;
    case 6:
      if (menu->current == i) {
        func_000B8C70(slot);
        slot->state = 8;
      } else {
        slot->state = 0;
      }
      break;
    case 7:
      break;
    }

    node_copy_front_matrix(slot->node, &slot_mtx);
    matrix_set_euler_rotation(&slot_mtx, 0, slot->angle, 0);
    node_set_matrix(slot->node, &slot_mtx, 0);
    func_000D5250(slot->node, slot->body);
    if (D_003080FC == slot->object) {
      SlideMtx world;
      node_get_front_matrix(*(int *)(slot->object + 0x2c), &root);
      matrix_multiply(&world, &parent_rel, root);
      node_set_matrix(*(int *)(D_00307DF8 + 0x2c), &world, 0);
    }
  }
}

