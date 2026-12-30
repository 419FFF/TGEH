/* 8 functions from 0x0009B5C0 to 0x0009C582, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
extern "C" void _WriteBarrier(void);
#pragma intrinsic(_WriteBarrier)

struct SoundItem { int unk0; short unk4; short unk6; int unk8; int unkC; int unk10; int unk14; };
struct SoundEntry { char unk0[0xc]; short type; unsigned short count; SoundItem *items; };
struct SoundModel { char unk0[0x2c]; unsigned int entryCount; SoundEntry *entries; };
struct SoundState { char unk0[0xc]; short state; unsigned short count; };
struct SoundObj { char unk0[0xc]; char *name; char unk10[2]; char type; char unk13[9]; SoundModel *model; SoundState *state; };

extern "C" int __stdcall func_0014E1A0(int, int, int, int);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void func_0009B5C0(int param_1)
{
  struct __declspec(align(16)) Mat { float m[16]; };
  struct Node { char pad0[0x2c]; int node; };
  struct NameEntry { char *name; char rest[12]; };
  struct NameList { char pad0[0x1c]; unsigned int count; NameEntry *entries; };
  struct Scene { char pad0[0x1c]; NameList *list; char pad20[0xc]; int node; };
  struct Actor { char pad0[0xc]; char *name; char pad10[3]; char type; };
  struct Sub { char pad0[0x38]; char *name; };
  struct Item { char pad0[0xe0]; Sub *sub; };
  struct Slot { Item *item; int pad; };
  struct Group { char pad0[0xe4]; unsigned int count; Slot slots[1]; };
  struct Timer { char pad0[0x10]; int base; char pad14[0xbc]; int unkD0; char padD4[4]; int offset; };
  extern unsigned char D_00308150, D_00308151, D_00308152;
  extern int D_00307DC4, D_00307DC0, D_00313B54, D_00326880, D_00307D04, D_00307CF4, D_00326110, g_sceneRootNode;
  extern int D_003080AC, D_00307DC8, D_00307DD4, g_string_pool, D_003080A4, D_00313B1C;
  extern int D_00331504, D_00307DCC, D_00307CC4, D_00307DF8, D_00313B00, D_00308098, g_scene, D_00307D08;
  extern int D_003080A0, D_003080A8, D_00307D68, D_00307D00, D_00308158;
  static int D_00307D10, D_00307D14, D_003080B0;
  extern int D_00307CFC;
  extern unsigned int frame_rate, D_00307D64, D_001E46B4, D_003104B4;
  extern float door_settle_time, D_00307DF4, g_game_time, D_00307DBC, D_00307E00;
  static float D_00307DFC;
  extern char D_002ED358[], D_00307CF8, D_00307CC8, D_00313B75;
  extern unsigned char D_00311513;
  extern int g_objects[];
  extern char D_001D73CC[], D_001D29C7[], D_001D73C0[], D_001D73B8[], D_001D73B0[], D_001D73A8[], D_001D73A0[];
  extern char D_001D7398[], D_001D7390[], D_001D737C[], D_001D7370[], D_001D7364[], D_001D7354[], D_001D734C[];
  extern char D_001D42F0[], D_001D7348[], D_001D733C[], D_001D732C[], D_001D7318[], D_001D7304[], D_001D72F0[];
  extern char D_001D72E8[], D_001D72DC[], D_001D72A0[];
  void func_0006FD40(void);
  int func_000688D0(...);
  int func_0013E469(...);
  int func_00131780(...);
  int func_00116780(...);
  int func_00106880(...);
  int func_000486B0(...);
  int object_create(...);
  void func_0011FDF0(float);
  int func_0011FE30(...);
  int func_0011FE60(...);
  int func_00117000(...);
  int func_000AF7D0(...);
  int func_0006F520(...);
  int func_000AFB90(...);
  int func_00105380(...);
  int func_000F41E0(...);
  int func_0006E2B0(...);
  int func_0011E3F0(...);
  int shadow_system_init(...);
  int func_0011BF40(...);
  int func_0008F610(...);
  int func_00087DB0(...);
  int func_000887F0(...);
  int func_0007CEC0(...);
  int func_00064DF0(...);
  int func_000F7C60(...);
  int func_000FFA60(...);
  int func_001016A0(...);
  int func_000AF470(...);
  int func_0009EEA0(...);
  int func_00101810(...);
  int func_00080BE0(...);
  int find_object_by_name(...);
  int func_00064EB0(...);
  int func_000F4760(...);
  int func_000F5F70(...);
  int scene_init(...);
  int func_00107720(...);
  int node_copy_front_matrix(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  unsigned int func_0013B380(...);
  int func_000F49D0(...);
  int func_0009D8D0(...);
  int func_0009BF40(...);
  int func_00109590(...);
  int func_00088430(...);
  int func_0013E5C0(...);
  int func_00110300(...);
  int func_001093A0(...);
  int func_0005C610(...);
  int func_000A3460(...);
  int func_000A34E0(...);
  int func_000A06B0(...);
  int func_0006FC30(...);
  int func_000451F0(...);
  int func_000A7B40(...);
  int func_00109600(...);
  int func_0006EBB0(...);
  int func_00105BE0(...);
  int func_00012D60(...);
  int func_0009F1C0(...);
  int func_000A86D0(...);
  int func_000A92B0(...);
  int func_000A9660(...);
  int func_000AAFC0(...);
  int func_000AB6E0(...);
  int func_000AC230(...);
  int node_get_front_matrix(...);
  int func_0011A600(...);
  int func_000F8FA0(...);
  int strnicmp_ci(...);
  int object_activate(...);
  int func_000B06B0(...);
  int func_0006DF80(...);
  int func_000FA8D0(...);
  int func_00101110(...);
  int node_get_scene(...);
  int stricmp_ci(...);
  int func_000F8870(...);
  int Camera_UpdateRooms(...);
  int func_0005F310(...);
  int func_000B6E00(...);
  int init_actor_states(...);
  int func_0005C800(...);
  int func_001018B0(...);
  int func_001008C0(...);
  int func_00100DA0(...);
  int func_001052A0(...);
  int func_0005CF90(...);
  int func_00067CD0(...);
  int func_0006E060(...);
  int func_0009A9C0(...);
  int func_00059820(...);
  int func_0006F3F0(...);
  int func_000AF480(...);
  int func_001170B0(...);
  int Level_Load(...);
  int func_0013B3F0(...);
  int func_00116A90(...);
  int heap_free(...);
  char buf[128];
  Mat matrix;
  int value;
  unsigned int i;

  D_00308150 = 0;
  D_00308151 = 0;
  D_00308152 = 0;
  func_0006FD40();
  memset(D_002ED358, 0, 7 * 5);
  D_00307DC4 = 0;
  D_00307DC0 = 0;
  func_000688D0();
  func_0013E469(buf, D_001D73CC, D_00313B54 - 3);
  func_00131780(buf, D_001D29C7);
  func_000688D0();
  D_00307D04 = D_00326880;
  D_00307CF4 = D_00326880;
  func_00116780(1);
  func_00106880();
  D_00307D10 = func_000486B0();
  g_sceneRootNode = object_create(D_001D73C0, D_00326110, 0xe0);
  D_003080AC = 0;
  D_00307D64 = frame_rate;
  func_0011FDF0((float)D_00307D64);
  func_0011FE30(D_00307D64);
  func_0011FE60(0);
  g_game_time = 0;
  D_00307DC8 = 0;
  D_00307DBC = 0;
  D_00307CF8 = 0;
  D_00307D14 = 0;
  ((Timer *)D_00326880)->unkD0 = 0;
  func_00117000(1);
  func_000AF7D0();
  func_00117000(1);
  func_0006F520();
  switch (D_00313B54) {
  case 4:
    D_00307DD4 = func_000AFB90(D_001D73B8);
    break;
  case 5:
    D_00307DD4 = func_000AFB90(D_001D73B0);
    break;
  case 6:
    D_00307DD4 = func_000AFB90(D_001D73A8);
    break;
  case 7:
    D_00307DD4 = func_000AFB90(D_001D73A0);
    break;
  case 8:
    D_00307DD4 = func_000AFB90(D_001D7398);
    break;
  case 3:
  case 9:
    D_00307DD4 = func_000AFB90(D_001D7390);
    break;
  }
  g_string_pool = func_00105380(0x800);
  D_003080A4 = 1;
  func_000F41E0();
  func_0006E2B0();
  func_0011E3F0();
  shadow_system_init(D_00313B1C, 0x3e8);
  func_000688D0();
  D_00331504 = func_0011BF40(D_001D737C, 0);
  D_00307DCC = func_0014E1A0(0x280, 0x1e0, 2, 0x2e);
  func_000688D0();
  func_0008F610();
  func_00087DB0();
  func_000887F0();
  func_0007CEC0();
  func_00064DF0();
  func_000F7C60();
  func_000FFA60();
  func_001016A0();
  func_000AF470(D_001D7370);
  func_0009EEA0(param_1);
  func_00101810();
  func_000AF470(D_001D7364);
  func_00080BE0();
  func_00064EB0(find_object_by_name(D_001D7354));
  D_00307CC4 = 0;
  func_000F4760();
  func_000F5F70();
  scene_init();
  func_00107720();
  D_00307DF8 = 0;
  D_003080B0 = find_object_by_name(D_001D734C);
  D_00307D00 = find_object_by_name(D_001D42F0);
  D_00307CFC = find_object_by_name(D_001D7348);
  node_copy_front_matrix(((Node *)D_003080B0)->node, &matrix);
  node_set_matrix(((Node *)D_00307D00)->node, &matrix, 0);
  node_commit_matrix(((Node *)D_00307D00)->node);
  node_set_matrix(((Node *)D_00307CFC)->node, &matrix, 0);
  node_commit_matrix(((Node *)D_00307CFC)->node);
  if (D_00313B75)
    D_00311513 = func_0013B380(D_00313B00) % 3;
  if (D_00311513 == 0)
    func_000F49D0(D_001D734C, 1);
  else if (D_00311513 == 1)
    func_000F49D0(D_001D42F0, 1);
  else
    func_000F49D0(D_001D7348, 1);
  func_0009D8D0(D_00307DF8);
  func_0009BF40(D_00307DF8);
  func_00109590();
  func_00088430();
  for (i = 0; i < ((Scene *)D_00308158)->list->count; i++) {
    if (!func_0013E5C0(((Scene *)D_00308158)->list->entries[i].name, D_001D733C, 9))
    {
      int sound = func_00110300(((Scene *)D_00308158)->node, D_001D732C, 0x18);
      func_001093A0(sound, ((Scene *)D_00308158)->list->entries[i].rest);
    }
  }
  func_0005C610();
  func_000A3460();
  func_000A34E0();
  func_000A06B0();
  func_0006FC30();
  func_000451F0();
  func_000A7B40();
  func_00109600();
  func_0006EBB0();
  func_00105BE0();
  func_00012D60(D_003080B0, 0x15);
  func_00012D60(D_00307D00, 0x15);
  func_00012D60(D_00307CFC, 0x15);
  func_0009F1C0();
  switch (D_00313B54) {
  case 3:
    D_00308098 = find_object_by_name(D_001D7318);
    func_000A86D0();
    break;
  case 4:
    D_00308098 = find_object_by_name(D_001D7304);
    func_000A92B0();
    break;
  case 5:
    D_00308098 = find_object_by_name(D_001D7318);
    func_000A9660();
    break;
  case 6:
    D_00308098 = find_object_by_name(D_001D72F0);
    func_000AAFC0();
    break;
  case 7:
    D_00308098 = find_object_by_name(D_001D72F0);
    func_000AB6E0();
    break;
  case 8:
    D_00308098 = find_object_by_name(D_001D72F0);
    func_000AC230();
    break;
  case 9:
    D_00308098 = find_object_by_name(D_001D72F0);
    break;
  }
  node_get_front_matrix(((Node *)D_00308098)->node, &value);
  func_0011A600(value);
  g_scene = 0;
  for (i = 1; i < D_003104B4; i++) {
    func_000F8FA0(g_objects[i]);
    if (!strnicmp_ci(((Actor *)g_objects[i])->name, D_001D72E8, 5) && ((Actor *)g_objects[i])->type != 0x29)
      object_activate(g_objects[i]);
  }
  D_00307E00 = 0;
  D_00307D08 = func_000B06B0();
  D_00307CC8 = 0;
  func_0006DF80();
  func_000FA8D0();
  D_003080A0 = 5;
  D_003080A8 = 0xe;
  func_00101110(D_00313B54);
  g_scene = node_get_scene(((Node *)D_00307DF8)->node);
  for (i = 0; i < ((Group *)g_scene)->count; i++) {
    if (D_00313B54 != 3 || stricmp_ci(((Group *)g_scene)->slots[i].item->sub->name, D_001D72DC))
      func_000F8870(((Group *)g_scene)->slots[i].item);
  }
  Camera_UpdateRooms(0, 0);
  func_0005F310(0);
  func_000B6E00(D_00313B54);
  init_actor_states();
  func_0005C800();
  func_001018B0();
  func_001008C0();
  func_00100DA0();
  func_001052A0();
  func_0005CF90(1);
  func_00067CD0();
  func_0006E060();
  func_0009A9C0();
  func_0005C800();
  func_00059820();
  func_0006F3F0();
  func_000AF480();
  func_001170B0(D_001D72A0, 0x486);
  func_000688D0();
  D_003080AC = 1;
  door_settle_time = 0.0f;
  D_00307DF4 = 0.0f;
  if (D_00307CC8)
    Level_Load(&D_00307CC8);
  func_0013B3F0(D_00313B00, D_001E46B4 * D_00307D64 / frame_rate + 1);
  D_00307DFC = 1.0f;
  func_000688D0(((Timer *)D_00326880)->offset + ((Timer *)D_00326880)->base - 0x186a0, 0x7fffffff, D_001D72A0, 0x4e1);
  Camera_UpdateRooms(1, 0);
  D_00307D68 = func_00116A90(0x400, 1, 1);
  heap_free(D_00307D68);
  func_000688D0(D_00307D68, 0x7fffffff, D_001D72A0, 0x4eb);
}
