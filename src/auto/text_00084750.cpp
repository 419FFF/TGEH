/* 9 functions from 0x00084750 to 0x000856E2, found by Ghidra. */
#include "common.h"

static inline int FloatNotEqual(float a, float b) { return a != b; }

int func_00084750(char *node)
{
  int stricmp_ci(const char *, const char *);

  if ((node[0] == 'h' || node[0] == 'H') && (node[1] == 'u' || node[1] == 'U') &&
      (node[2] == 'd' || node[2] == 'D') && node[3] == '_') {
    char *name = node + 4;
    if (stricmp_ci(name, "pumpkin") == 0) return 0;
    if (stricmp_ci(name, "apple1") == 0) return 1;
    if (stricmp_ci(name, "apple2") == 0) return 2;
    if (stricmp_ci(name, "apple3") == 0) return 3;
    if (stricmp_ci(name, "apple4") == 0) return 4;
    if (stricmp_ci(name, "bubble1") == 0) return 5;
    if (stricmp_ci(name, "moody1") == 0) return 6;
    if (stricmp_ci(name, "moody2") == 0) return 7;
    if (stricmp_ci(name, "moody3") == 0) return 8;
    if (stricmp_ci(name, "moodypa") == 0) return 9;
    if (stricmp_ci(name, "nuggets") == 0) return 10;
    if (stricmp_ci(name, "acmea") == 0) return 11;
    if (stricmp_ci(name, "acmec") == 0) return 12;
    if (stricmp_ci(name, "acmem") == 0) return 13;
    if (stricmp_ci(name, "acmee") == 0) return 14;
    if (stricmp_ci(name, "edgar") == 0) return 15;
    if (stricmp_ci(name, "script") == 0) return 16;
    if (stricmp_ci(name, "timer") == 0) return 17;
    if (stricmp_ci(name, "horseangry") == 0) return 18;
    if (stricmp_ci(name, "horseball") == 0) return 19;
    if (stricmp_ci(name, "horsehappy") == 0) return 20;
    if (stricmp_ci(name, "burst") == 0) return 21;
    if (stricmp_ci(name, "ripple1") == 0) return 22;
    if (stricmp_ci(name, "ripple2") == 0) return 23;
    if (stricmp_ci(name, "textbox") == 0 || stricmp_ci(name, "texbox") == 0) return 24;
    if (stricmp_ci(name, "fuse") == 0) return 25;
    if (stricmp_ci(name, "splash1") == 0) return 26;
    if (stricmp_ci(name, "splash2") == 0) return 27;
    if (stricmp_ci(name, "skelbone") == 0) return 28;
    if (stricmp_ci(name, "ghost") == 0) return 29;
    if (stricmp_ci(name, "crown") == 0) return 30;
    if (stricmp_ci(name, "sheep") == 0) return 31;
    if (stricmp_ci(name, "bean") == 0) return 32;
    if (stricmp_ci(name, "timber") == 0) return 45;
    if (stricmp_ci(name, "emerald") == 0) return 33;
    if (stricmp_ci(name, "key1") == 0) return 34;
    if (stricmp_ci(name, "key2") == 0) return 35;
    if (stricmp_ci(name, "key3") == 0) return 36;
    if (stricmp_ci(name, "scarab") == 0) return 37;
    if (stricmp_ci(name, "feather") == 0) return 38;
    if (stricmp_ci(name, "wax") == 0) return 39;
    if (stricmp_ci(name, "stick") == 0) return 40;
    if (stricmp_ci(name, "blueprint") == 0) return 41;
    if (stricmp_ci(name, "slave") == 0) return 42;
    if (stricmp_ci(name, "ass") == 0) return 43;
    if (stricmp_ci(name, "wakhead") == 0) return 44;
    if (stricmp_ci(name, "filmreels") == 0) return 46;
    if (stricmp_ci(name, "datebox") == 0) return 47;
    if (stricmp_ci(name, "cameralock") == 0) return 48;
    if (stricmp_ci(name, "limbo") == 0) return 49;
    if (stricmp_ci(name, "ticketinsp") == 0) return 50;
    if (stricmp_ci(name, "bridehead") == 0) return 51;
    if (stricmp_ci(name, "wagrothhead") == 0) return 52;
    if (stricmp_ci(name, "yakkohead") == 0) return 53;
    if (stricmp_ci(name, "benhimhead") == 0) return 56;
    if (stricmp_ci(name, "romburleyhead") == 0) return 55;
    if (stricmp_ci(name, "romskinnyhead") == 0) return 54;
    if (stricmp_ci(name, "magnet") == 0) return 57;
    if (stricmp_ci(name, "wheel") == 0) return 58;
    if (stricmp_ci(name, "ccboost") == 0) return 59;
    if (stricmp_ci(name, "Cheeky") == 0) return 60;
    if (stricmp_ci(name, "goat") == 0) return 61;
    if (stricmp_ci(name, "pausearrow1") == 0) return 62;
    if (stricmp_ci(name, "pausearrow2") == 0) return 63;
    if (stricmp_ci(name, "pausearrow3") == 0) return 64;
    if (stricmp_ci(name, "pausearrow4") == 0) return 65;
    if (stricmp_ci(name, "pausearrow5") == 0) return 66;
    if (stricmp_ci(name, "pausearrow6") == 0) return 67;
    if (stricmp_ci(name, "pausearrow7") == 0) return 68;
    if (stricmp_ci(name, "pausearrow8") == 0) return 69;
  }
  return -1;
}

#pragma optimize("r", off)
/* Sets up a particle system: allocates its mesh (20 particles) into *system and
   fills the position, velocity, colour, size and texture-coordinate buffers with
   fixed random ranges, then sets the emitter's rate, spread, gravity and limits. */
void _func_00084E80(int *system, int emitter)
{
 int mesh_alloc(...);
 float func_00131760(void);
 extern float float_10_0,D_001D2A2C;
 int particle_clear_channels(...),func_0011CE20(...),func_0011CE10(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
 unsigned int i;
 float f;
 *system=mesh_alloc(20,20,1,5,4);
 i=0;
 do {
 *(float *)(*(int *)(*system+4)+i)=(func_00131760()-0.5f)*2.0f;
 *(float *)(*(int *)(*system+4)+i+4)=func_00131760()*5.0f;
 f=func_00131760();
 i+=12;
 *(float *)(*(int *)(*system+4)+i-4)=(f-0.5f)*2.0f;
 }while(i<240);
 i=0;
 do {
 *(float *)(*(int *)(*system+12)+i)=(func_00131760()-0.5f)*5.0f;
 *(float *)(*(int *)(*system+12)+i+4)=func_00131760()*2.0f;
 f=func_00131760();
 i+=12;
 *(float *)(*(int *)(*system+12)+i-4)=(f-0.5f)*5.0f;
 }while(i<240);
 *(int *)(*(int *)(*system+20)+0)=0x3f4ccccd;
 *(int *)(*(int *)(*system+20)+4)=0x3f4ccccd;
 *(int *)(*(int *)(*system+20)+8)=0x3f4ccccd;
 *(int *)(*(int *)(*system+20)+12)=0x3e4ccccd;
 i=0;
 do {
 *(float *)(*(int *)(*system+28)+i+4)=(float)(func_00131760()*float_10_0+D_001D2A2C);
 int *q=(int *)(*(int *)(*system+28)+i+4);
 int *p=(int *)(*(int *)(*system+28)+i);
 i+=8;
 *p=*q;
 }while(i<40);
 *(int *)(*(int *)(*system+36)+0)=0x0;
 *(int *)(*(int *)(*system+36)+4)=0x0;
 *(int *)(*(int *)(*system+36)+8)=0x3f000000;
 *(int *)(*(int *)(*system+36)+12)=0x3f000000;
 *(int *)(*(int *)(*system+36)+16)=0x3f000000;
 *(int *)(*(int *)(*system+36)+20)=0x0;
 *(int *)(*(int *)(*system+36)+24)=0x3f800000;
 *(int *)(*(int *)(*system+36)+28)=0x3f000000;
 *(int *)(*(int *)(*system+36)+32)=0x0;
 *(int *)(*(int *)(*system+36)+36)=0x3f000000;
 *(int *)(*(int *)(*system+36)+40)=0x3f000000;
 *(int *)(*(int *)(*system+36)+44)=0x3f800000;
 *(int *)(*(int *)(*system+36)+48)=0x3f000000;
 *(int *)(*(int *)(*system+36)+52)=0x3f000000;
 *(int *)(*(int *)(*system+36)+56)=0x3f800000;
 *(int *)(*(int *)(*system+36)+60)=0x3f800000;
 particle_clear_channels(emitter);
 func_0011CE20(emitter,0x3e99999a);
 func_0011CE10(emitter,0);
 func_0011CE30(emitter,0x42200000,0x42200000);
 func_0011CE50(emitter,0,0,0,0xbecccccd);
 func_0011CF30(emitter,0x42200000,0x42200000);
 func_0011CFC0(emitter,0x447a0000);
}
#pragma optimize("", on)
void func_000850A0(int param_1, int *param_2)
{
  extern float float_half;
  extern float D_001D2B64;
  extern float D_001D2A14;
  extern float D_001D2A2C;
  extern float float_10_0;
  extern float D_001D54E4;
  float func_00131760(...);
  int func_0011CF30(...);
  int iVar2 = *((int *) ((*((int *) (param_1 + 0x50))) + 0x2c));
  int i;
  if ((*param_2) == 0)
  {
    for (i = 0; i < 0xf0; i += 0xc)
    {
      *((float *) (i + (*((int *) (iVar2 + 0xc))))) = (func_00131760() - float_half) * D_001D2B64;
      float a = func_00131760();
      *((float *) (((*((int *) (iVar2 + 0xc))) + 4) + i)) = a + ((float) a);
      *((float *) (((*((int *) (iVar2 + 0xc))) + 8) + i)) = (func_00131760() - float_half) * D_001D2B64;
    }

    for (i = 0; i < 0x28; i += 8)
    {
      *((float *) ((i + (*((int *) (iVar2 + 0x1c)))) + 4)) = (func_00131760() * D_001D2A14) + D_001D2A2C;
      *((int *) ((*((int *) (iVar2 + 0x1c))) + i)) = *((int *) (((*((int *) (iVar2 + 0x1c))) + 4) + i));
    }

    func_0011CF30(param_1 + 0x54, 0x42200000, 0x42200000);
    return;
  }
  for (i = 0; i < 0xf0; i += 0xc)
  {
    *((float *) (i + (*((int *) (iVar2 + 0xc))))) = (func_00131760() - float_half) * float_10_0;
    float a = func_00131760();
    *((float *) (((*((int *) (iVar2 + 0xc))) + 4) + i)) = a + a;
    *((float *) (((*((int *) (iVar2 + 0xc))) + 8) + i)) = (func_00131760() - float_half) * float_10_0;
  }

  for (i = 0; i < 0x28; i += 8)
  {
    *((float *) ((i + (*((int *) (iVar2 + 0x1c)))) + 4)) = (func_00131760() * D_001D54E4) + D_001D2A14;
    *((int *) ((*((int *) (iVar2 + 0x1c))) + i)) = *((int *) (((*((int *) (iVar2 + 0x1c))) + 4) + i));
  }

  func_0011CF30(param_1 + 0x54, 0x428c0000, 0x428c0000);
}

#pragma optimize("p", on)
void func_000851F0(int param_1, int param_2)
{
  extern float float_0_0;
  extern char D_002FDD68[], D_002FDD64[];
  extern int g_sceneRootNode;
  int node_get_scene(...);
  int node_unlink(...);
  int node_link(...);
  struct Target { char unk0[0x20]; float alive; char unk24[0x34]; };
  unsigned int i;

  if (*(int *)(param_1 + 0x4c) == 0) {
    for (i = 0; i < *(unsigned int *)(param_1 + 0x15c); i++) {
      if ((*(Target **)(param_1 + 0x160))[i].alive != float_0_0)
        break;
    }
    if (i == *(unsigned int *)(param_1 + 0x15c)) {
      for (unsigned int k = 0; k < 3; k++) {
        if (*(int *)(D_002FDD68 + k * 0x10) == param_1) {
          int obj = node_get_scene(param_2);
          node_unlink(*(int *)(obj + 0xe0), *(int *)(D_002FDD64 + k * 0x10));
          node_link(g_sceneRootNode, *(int *)(D_002FDD64 + k * 0x10), 8);
        }
      }
    }
  }
}
#pragma optimize("", on)
void func_00085310(void)
{
  extern int D_001D6B84;
  int func_0011D000(...); int func_0011D270(...); int func_0011D290(...); int func_0011D2B0(...); int func_0011D2D0(...);
  int func_00084E80(...); int func_00078730(...); int func_00085E20(...); int func_000851F0(...); int func_000850A0(...);
  func_0011D000(&D_001D6B84,func_00084E80);
  func_0011D270(&D_001D6B84,func_00078730);
  func_0011D290(&D_001D6B84,func_00085E20);
  func_0011D2B0(&D_001D6B84,func_000851F0);
  func_0011D2D0(&D_001D6B84,func_000850A0);
}

void func_00085360(void) {
    extern int D_001D6B84;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6B84);
}

void func_00085370(void)
{
  extern int D_001D670C, D_001D6710, D_001D6714, D_001D6718, D_001D671C;
  extern char D_001D6B90, D_001D6B84, D_002FDD64[], D_002FDD68[], D_002FDD6C[], D_002FDD70[];
  extern int g_sceneRootNode, D_002FDD94;
  int particle_mesh_create(...); int particle_system_create(...); int particle_mesh_set_system(...); int particle_system_stop(...); int node_link(...);
  int a[61];
  unsigned int k;
  int r;
  int *p = a;
  for (r = 0x3d; r != 0; r--)
    *p++ = 0;
  a[36] = 2;
  a[37] = 2;
  a[0] = D_001D670C;
  a[1] = D_001D6710;
  a[46] = 4;
  a[47] = 5;
  a[42] = 3;
  a[54] = 0;
  a[55] = 0;
  a[60] = 10;
  a[57] = 0x14;
  a[2] = D_001D6714;
  a[3] = D_001D6718;
  a[4] = D_001D671C;
  a[59] = 0x58;
  for (k = 0; k < 0x30; k += 0x10) {
    r = particle_mesh_create(&D_001D6B90, a);
    *(int *)(D_002FDD64 + k) = r;
    r = particle_system_create(&D_001D6B84, 0x14, r, *(int *)(r + 0x14c));
    *(int *)(D_002FDD68 + k) = r;
    particle_mesh_set_system(*(int *)(D_002FDD64 + k), r);
    particle_system_stop(*(int *)(D_002FDD68 + k));
    *(int *)(D_002FDD6C + k) = 0;
    *(int *)(D_002FDD70 + k) = 0;
    node_link(g_sceneRootNode, *(int *)(D_002FDD64 + k), 8);
  }
  D_002FDD94 = 0;
}

void func_000854B0(void)
{
  extern char D_002FDD64[];
  extern unsigned int D_002FDD94;
  int func_001160B0(...);
  int func_00110760(...);
  int *record = (int *)D_002FDD64;
  do {
    func_001160B0(record[1]);
    func_00110760(record[0]);
    record += 4;
  } while ((int)record < (int)&D_002FDD94);
}

// Starts one effect emitter. Of the three pool slots it takes the one used longest ago, hands
// it to the actor's effect owner and stamps its use count. When result is nonzero it also
// writes the emitter's four-float block for the effect mode in D_003080F4.
void func_000854E0(int param_1, int result)
{
  extern char D_002FDD64[], D_002FDD70[];
  extern unsigned int D_002FDD80, D_002FDD90, D_002FDD94, D_003080F4;
  extern char D_002FDD74, D_002FDD84;
  int node_copy_front_matrix(...), node_unlink(...), node_set_matrix(...), node_commit_matrix(...), node_get_scene(...), node_link(...), func_0011E3A0(...), particle_system_restart(...);
  float func_00131760(void);
  extern float float_0_1, D_001D29D8, D_001D2C00, float_half, D_001D28C0, float_1_0;
  unsigned int best = 999999999;
  int *slot = 0;
  __declspec(align(16)) char xform[64];
  int *prev_node;
  int owner;

  if (*(unsigned int *)D_002FDD70 < best) {
    best = *(unsigned int *)D_002FDD70;
    slot = (int *)D_002FDD64;
  }
  if (D_002FDD80 < best) {
    best = D_002FDD80;
    slot = (int *)&D_002FDD74;
  }
  if (D_002FDD90 < best)
    slot = (int *)&D_002FDD84;
  node_copy_front_matrix(*(int *)(param_1 + 0x2c), xform);
  prev_node = *(int **)(*slot + 0x2c);
  if (prev_node)
    node_unlink(*slot, *prev_node);
  node_set_matrix(*slot, xform, 0);
  node_commit_matrix(*slot);
  owner = node_get_scene(*(int *)(param_1 + 0x2c));
  node_link(*(int *)(owner + 0xe0), *slot, 8);
  func_0011E3A0(slot[1], &result);
  particle_system_restart(slot[1]);
  slot[3] = D_002FDD94++;
  if (result) {
    int actor = slot[1];
    switch (D_003080F4) {
    case 1: {
      double v = func_00131760() * float_0_1;
      float *dest = (float *)(*(int *)(*(int *)(*(int *)(actor + 0x50) + 0x2c) + 0x14) + 0);
      *dest = (float)(v + D_001D2C00);
      *(int *)(*(int *)(*(int *)(*(int *)(actor + 0x50) + 0x2c) + 0x14) + 4) = 0x3f800000;
      *(float *)(*(int *)(*(int *)(*(int *)(actor + 0x50) + 0x2c) + 0x14) + 8) = func_00131760() * float_0_1 + D_001D28C0;
      *(float *)(*(int *)(*(int *)(*(int *)(actor + 0x50) + 0x2c) + 0x14) + 12) = (func_00131760() + float_1_0) * float_0_1;
    } break;
    case 2:
    case 10:
      *(int *)(*(int *)(*(int *)(*(int *)(actor + 0x50) + 0x2c) + 0x14) + 0) = 0x3f800000;
      *(float *)(*(int *)(*(int *)(*(int *)(actor + 0x50) + 0x2c) + 0x14) + 4) = func_00131760() * float_0_1 + D_001D29D8;
      *(float *)(*(int *)(*(int *)(*(int *)(actor + 0x50) + 0x2c) + 0x14) + 8) = func_00131760() * float_0_1 + float_half;
      *(float *)(*(int *)(*(int *)(*(int *)(actor + 0x50) + 0x2c) + 0x14) + 12) = func_00131760() * D_001D2C00 + float_0_1;
      break;
    default:
      *(float *)(*(int *)(*(int *)(*(int *)(actor + 0x50) + 0x2c) + 0x14) + 0) = func_00131760() * D_001D2C00 + float_half;
      *(float *)(*(int *)(*(int *)(*(int *)(actor + 0x50) + 0x2c) + 0x14) + 4) = func_00131760() * D_001D2C00 + float_half;
      *(float *)(*(int *)(*(int *)(*(int *)(actor + 0x50) + 0x2c) + 0x14) + 8) = func_00131760() * D_001D2C00 + float_half;
      *(float *)(*(int *)(*(int *)(*(int *)(actor + 0x50) + 0x2c) + 0x14) + 12) = func_00131760() * D_001D2C00 + float_0_1;
      break;
    }
  }
}

