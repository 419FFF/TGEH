/* 4 functions from 0x001085D0 to 0x0010959B, found by Ghidra. */
#include "common.h"
struct Buf1090B0 { int p0; float *f4; int p8; float *fc; int p10; float *f14; int p18; float *f1c; int p20; float *f24; };
struct Pts1090B0 { unsigned int cnt; float *pts; };

static __forceinline unsigned int findEntryIndex(const char *name)
{
    extern unsigned int D_003251FC;
    extern char (*D_003251D0)[0x30];
    int stricmp_ci(const char *, const char *);

    for (unsigned int i = 0; i < D_003251FC; ++i) {
        if (stricmp_ci(D_003251D0[i], name) == 0)
            return i;
    }
    return 0;
}

void func_001085D0(void)
{
  extern char D_001DEB80, D_001D8860;
  int func_001073F0(...);
  int func_00107410(...);
  int func_00117100(...);
  int func_00125BC0(...);
  int func_001073A0(...);
  extern char D_001D87A0;
  int func_001073B0(...);
  int func_00125D20(...);
  extern char D_001D88E8;
  int func_00117130(...);
  int func_001319B0(...);
  int set_asset_path(...);
  extern char D_001D74E0;
  int func_00125E80(...);
  extern char D_001DEB70;
  int func_00125D90(...);
  extern unsigned int D_00325210;
  int func_001076A0(...);
  extern char D_001DEB64;
  int func_00108090(...);
  extern unsigned int D_00325178;
  extern char D_001DEB54;
  int func_00108120(...);
  extern char D_001DEB48;
  extern unsigned int D_00325154;
  extern char D_001D6840;
  extern unsigned int D_003251B8;
  extern char D_001DEB3C;
  extern unsigned int D_00325200;
  extern char D_001DEB28;
  extern unsigned int D_00325150;
  extern unsigned int D_003251D4;
  extern char D_001DEB20;
  int func_00107F70(...);
  extern char D_001DEB14;
  extern unsigned int D_0032514C;
  extern char D_001DEB08;
  extern unsigned int D_003251F4;
  extern unsigned int D_00325180;
  extern char D_001DEB00;
  int func_001081B0(...);
  extern unsigned int D_003251E4;
  extern char D_001DEAF4;
  int func_00108220(...);
  extern char D_001D6DF4;
  extern unsigned int D_00325164;
  extern unsigned int D_00325190;
  extern char D_001DEAE8;
  int func_00108040(...);
  extern unsigned int D_00325170;
  extern char D_001DEAD4;
  int func_00107FA0(...);
  extern unsigned int D_0032516C;
  extern char D_001DEAC0;
  int func_00107FF0(...);
  extern char D_001DEAB8;
  extern unsigned int D_00325198;
  extern char D_001DEAB0;
  extern unsigned int D_003251F0;
  extern char D_001DEAA4;
  extern unsigned int D_0032518C;
  extern char D_001DEA98;
  extern unsigned int D_00325194;
  extern char D_001DEA84;
  extern unsigned int D_00325168;
  extern char D_001DEA70;
  extern unsigned int D_003251B4;
  extern char D_001DEA5C;
  extern unsigned int D_003251DC;
  extern char D_001DEA48;
  extern unsigned int D_003251A4;
  extern char D_001DEA34;
  extern unsigned int D_00325148;
  extern char D_001DEA20;
  extern unsigned int D_003251D8;
  extern char D_001DEA08;
  extern unsigned int D_00325144;
  extern char D_001DE9F4;
  extern unsigned int D_003251A8;
  extern char D_001DE9DC;
  extern unsigned int D_003251BC;
  extern unsigned int D_003251C8;
  extern char D_001DE9D4;
  int func_00108440(...);
  extern unsigned int D_00325214;
  extern char D_001DE9C4;
  int func_00108480(...);
  extern unsigned int D_00325220;
  extern char D_001DE9B8;
  int func_001084C0(...);
  extern unsigned int D_00325140;
  extern char D_001DE9AC;
  int func_00108500(...);
  extern char D_001DE99C;
  extern unsigned int D_00325174;
  extern char D_001DE98C;
  extern unsigned int D_003251A0;
  extern char D_001DE978;
  extern unsigned int D_0032520C;
  extern char D_001DE968;
  extern unsigned int D_003251E0;
  extern unsigned int D_00325204;
  extern char D_001DC1C4;
  int func_00107690(...);
  extern char D_001DE958;
  extern unsigned int D_0032515C;
  extern char D_001DE944;
  extern unsigned int D_003251B0;
  extern char D_001DE928;
  extern unsigned int D_003251C0;
  extern char D_001DE910;
  extern unsigned int D_0032517C;
  extern unsigned int D_003251E8;
  extern char D_001DE908;
  int func_00107F20(...);
  extern unsigned int D_003251F8;
  extern char D_001DE8F8;
  int func_00108570(...);
  extern char D_001DE8EC;
  extern unsigned int D_0032521C;
  extern char D_001DE8D8;
  extern unsigned int D_003251C4;
  extern char D_001DE8CC;
  extern unsigned int D_00325184;
  extern char D_001DE8C0;
  extern unsigned int D_00325188;
  extern unsigned int D_003251AC;
  extern char D_001DE8B4;
  int func_00108530(...);
  extern char D_001DE8A0;
  extern unsigned int D_003251EC;
  extern char D_001DE88C;
  extern unsigned int D_00325158;
  extern char D_001DE878;
  extern unsigned int D_00325208;
  unsigned int root;
  unsigned int group;
  char path[128];
  extern unsigned int D_003251FC;
  extern char (*D_003251D0)[0x30];
  int stricmp_ci(const char *, const char *);
  unsigned int i;
  
  func_00117100();
  root = func_00125BC0(0, &D_001DEB80, &func_001073A0, 0);
  group = func_00125BC0(root, &D_001D87A0, &func_001073B0, 0);
  func_00125D20(group, &D_001D88E8, &func_001073F0);
  func_00125D20(group, &D_001D8860, &func_00107410);
  func_00117130();
  func_001319B0(path, 0x80);
  set_asset_path(&D_001D74E0);
  func_00125E80(&D_001DEB70, 0);
  set_asset_path(path);
  func_00125D90(root);
  D_00325210 = func_001076A0(&D_001DEB64, &func_00108090);
  D_00325178 = func_001076A0(&D_001DEB54, &func_00108120);
  D_00325154 = findEntryIndex(&D_001DEB48);
  D_003251B8 = findEntryIndex(&D_001D6840);
  D_00325200 = findEntryIndex(&D_001DEB3C);
  D_00325150 = findEntryIndex(&D_001DEB28);
  D_003251D4 = func_001076A0(&D_001DEB20, &func_00107F70);
  D_0032514C = findEntryIndex(&D_001DEB14);
  D_003251F4 = findEntryIndex(&D_001DEB08);
  D_00325180 = func_001076A0(&D_001DEB00, &func_001081B0);
  D_003251E4 = func_001076A0(&D_001DEAF4, &func_00108220);
  D_00325164 = findEntryIndex(&D_001D6DF4);
  D_00325190 = func_001076A0(&D_001DEAE8, &func_00108040);
  D_00325170 = func_001076A0(&D_001DEAD4, &func_00107FA0);
  D_0032516C = func_001076A0(&D_001DEAC0, &func_00107FF0);
  D_00325198 = findEntryIndex(&D_001DEAB8);
  D_003251F0 = findEntryIndex(&D_001DEAB0);
  D_0032518C = findEntryIndex(&D_001DEAA4);
  D_00325194 = findEntryIndex(&D_001DEA98);
  D_00325168 = findEntryIndex(&D_001DEA84);
  D_003251B4 = findEntryIndex(&D_001DEA70);
  D_003251DC = findEntryIndex(&D_001DEA5C);
  D_003251A4 = findEntryIndex(&D_001DEA48);
  D_00325148 = findEntryIndex(&D_001DEA34);
  D_003251D8 = findEntryIndex(&D_001DEA20);
  D_00325144 = findEntryIndex(&D_001DEA08);
  D_003251A8 = findEntryIndex(&D_001DE9F4);
  D_003251BC = findEntryIndex(&D_001DE9DC);
  D_003251C8 = func_001076A0(&D_001DE9D4, &func_00108440);
  D_00325214 = func_001076A0(&D_001DE9C4, &func_00108480);
  D_00325220 = func_001076A0(&D_001DE9B8, &func_001084C0);
  D_00325140 = func_001076A0(&D_001DE9AC, &func_00108500);
  D_00325174 = findEntryIndex(&D_001DE99C);
  D_003251A0 = findEntryIndex(&D_001DE98C);
  D_0032520C = findEntryIndex(&D_001DE978);
  D_003251E0 = findEntryIndex(&D_001DE968);
  D_00325204 = func_001076A0(&D_001DC1C4, &func_00107690);
  D_0032515C = findEntryIndex(&D_001DE958);
  D_003251B0 = findEntryIndex(&D_001DE944);
  D_003251C0 = findEntryIndex(&D_001DE928);
  D_0032517C = findEntryIndex(&D_001DE910);
  D_003251E8 = func_001076A0(&D_001DE908, &func_00107F20);
  D_003251F8 = func_001076A0(&D_001DE8F8, &func_00108570);
  D_0032521C = findEntryIndex(&D_001DE8EC);
  D_003251C4 = findEntryIndex(&D_001DE8D8);
  D_00325184 = findEntryIndex(&D_001DE8CC);
  i = 0;
  if (D_003251FC > 0) {
    unsigned int offset = 0;
    do {
      if (!stricmp_ci((const char *)D_003251D0 + offset, &D_001DE8C0))
        goto found_E8C0;
      ++i;
      offset += 0x30;
    } while (i < D_003251FC);
  }
  i = 0;
found_E8C0:
  D_00325188 = i;
  D_003251AC = func_001076A0(&D_001DE8B4, &func_00108530);
  i = 0;
  if (D_003251FC > 0) {
    unsigned int offset = 0;
    do {
      if (!stricmp_ci((const char *)D_003251D0 + offset, &D_001DE8A0))
        goto found_E8A0;
      ++i;
      offset += 0x30;
    } while (i < D_003251FC);
  }
  i = 0;
found_E8A0:
  D_003251EC = i;
  i = 0;
  if (D_003251FC > 0) {
    unsigned int offset = 0;
    do {
      if (!stricmp_ci((const char *)D_003251D0 + offset, &D_001DE88C))
        goto found_E88C;
      ++i;
      offset += 0x30;
    } while (i < D_003251FC);
  }
  i = 0;
found_E88C:
  D_00325158 = i;
  i = 0;
  if (D_003251FC > 0) {
    unsigned int offset = 0;
    do {
      if (!stricmp_ci((const char *)D_003251D0 + offset, &D_001DE878))
        goto found_E878;
      ++i;
      offset += 0x30;
    } while (i < D_003251FC);
  }
  i = 0;
found_E878:
  D_00325208 = i;
}

// Builds a 100-particle trail along the path points D_003252AC: allocates the
// particle buffer, scatters each particle along the path segments, then sets the
// buffer's random initial offsets, colours and sizes and the emitter's defaults.
void func_001090B0(Buf1090B0 **particles, int emitter)
{
    Buf1090B0 *mesh_alloc(...);
    float func_00131760(void);
    float func_0012E7F0(float *, float *);
    extern Pts1090B0 *D_003252AC;
    extern float D_003252B0, D_001D27FC, D_001D2C00, D_001D29D8, float_1_0, float_half, D_001D28C0, D_001D5444;
    int particle_clear_channels(...);
    int func_0011CE20(...);
    int func_0011CE10(...);
    int func_0011CE30(...);
    int func_0011CE50(...);
    int func_0011CF30(...);
    int func_0011CFC0(...);
    int particle_set_channel_range(...);
    unsigned int count;
    unsigned int i, n, j, k;
    float *from, *to;
    *particles = mesh_alloc(100, 10, 10, 10, 1);
    count = 0;
    for (i = 0; i < D_003252AC->cnt - 1; i++) {
        from = D_003252AC->pts + i * 4;
        to = D_003252AC->pts + (i + 1) * 4;
        n = (unsigned int)((double)func_0012E7F0(from, to) / D_003252B0 * D_001D27FC);
        for (; n > 0; n--) {
            if (count < 99) {
                (*particles)->f4[count * 3] = (to[0] - from[0]) * (double)func_00131760() + from[0];
                (*particles)->f4[count * 3 + 1] = (to[1] - from[1]) * (double)func_00131760() + from[1];
                (*particles)->f4[count * 3 + 2] = (to[2] - from[2]) * (double)func_00131760() + from[2];
                count++;
            }
        }
    }
    i = 100 - count;
    if (i) do {
        (*particles)->f4[count * 3] = (to[0] - from[0]) * (double)func_00131760() + from[0];
        (*particles)->f4[count * 3 + 1] = (to[1] - from[1]) * (double)func_00131760() + from[1];
        (*particles)->f4[count * 3 + 2] = (to[2] - from[2]) * (double)func_00131760() + from[2];
        count++;
    } while (--i);
    for (k = 0; k < 0x78; k += 12) {
        *(float *)((char *)(*particles)->fc + k) = (double)func_00131760() * D_001D2C00 + D_001D29D8;
        *(int *)((char *)(*particles)->fc + k + 4) = 0;
        *(int *)((char *)(*particles)->fc + k + 8) = 0;
    }
    for (k = 0; k < 0xa0; k += 16) {
        *(float *)((char *)(*particles)->f14 + k) = (float)((double)func_00131760() + float_1_0) * 0.5f;
        *(int *)((char *)(*particles)->f14 + k + 4) = *(int *)((char *)(*particles)->f14 + k);
        *(int *)((char *)(*particles)->f14 + k + 8) = *(int *)((char *)(*particles)->f14 + k);
        *(float *)((char *)(*particles)->f14 + k + 12) = (float)((double)func_00131760() + float_1_0) * 0.3f;
    }
    for (k = 0; k < 0x50; k += 8) {
        *(float *)((char *)(*particles)->f1c + k) = (float)((double)func_00131760() + float_1_0) * 60.0f;
        *(float *)((char *)(*particles)->f1c + k + 4) = (float)((double)func_00131760() + float_1_0) * 60.0f;
    }
    *(int *)&(*particles)->f24[0] = 0;
    *(int *)&(*particles)->f24[1] = 0;
    *(int *)&(*particles)->f24[2] = 0x3f800000;
    *(int *)&(*particles)->f24[3] = 0x3f800000;
    particle_clear_channels(emitter);
    func_0011CE20(emitter, 0);
    func_0011CE10(emitter, 0x40e80000);
    func_0011CE30(emitter, 0x41c80000, 0x420c0000);
    func_0011CE50(emitter, 0, 0, 0, 0);
    func_0011CF30(emitter, 0, 0x41700000);
    func_0011CFC0(emitter, 0x40800000);
    particle_set_channel_range(emitter, 0, 0, 0xc2c80000, 0);
}

// Sets up a new path-following effect for `owner` along `path`: records the path's total length
// in the shared path globals, builds its name and attribute table, creates its two handles in the
// next free slot and attaches them to `owner`.
void func_001093A0(int owner, int *path_in)
{
  struct Point { float x, y, z, w; };
  struct Path { int count; Point *points; };
  float func_0012E7F0(Point *, Point *);
  extern int D_003252AC;
  extern int D_003252B0;
  int func_0013E469(...);
  extern char D_001DEB98;
  int func_0011D000(...);
  int func_001090B0(...);
  extern int D_001DEB8C;
  extern int D_001DEB90;
  extern short D_001DEB94;
  int particle_mesh_create(...);
  extern int D_00325268[];
  int func_0011E480(...);
  extern int D_00325228[];
  int particle_system_restart(...);
  int particle_mesh_set_system(...);
  int func_00110550(...);
  extern int D_003252A8;
  int attrs[61];
  char name[32];
  unsigned int i;
  float sum;
  Path *path = (Path *)path_in;

  if (owner != 0 && path != 0) {
    i = 0;
    *(int *)&sum = 0;
    for (; i < path->count - 1U; i++) {
      Point *next = &path->points[i + 1];
      sum += func_0012E7F0(&path->points[i], next);
    }
    D_003252AC = (int)path;
    D_003252B0 = *(int *)&sum;
    func_0013E469(name, &D_001DEB98, path);
    func_0011D000(name, func_001090B0);
    for (int k = 0; k < 61; k++) attrs[k] = 0;
    attrs[36] = 2;
    attrs[37] = 2;
    attrs[0] = D_001DEB8C;
    attrs[1] = D_001DEB90;
    attrs[42] = 3;
    attrs[43] = 3;
    attrs[44] = 3;
    attrs[45] = 3;
    attrs[46] = 4;
    attrs[47] = 5;
    attrs[32] = 0;
    attrs[33] = 0;
    attrs[34] = 0;
    attrs[35] = 0;
    attrs[48] = 0;
    attrs[54] = 0;
    attrs[53] = 0;
    attrs[55] = 0;
    attrs[60] = 8;
    attrs[57] = 300;
    *(short *)&attrs[2] = D_001DEB94;
    D_00325268[D_003252A8] = particle_mesh_create((s32)name, attrs);
    D_00325228[D_003252A8] = func_0011E480(name, 300);
    particle_system_restart(D_00325228[D_003252A8]);
    particle_mesh_set_system(D_00325268[D_003252A8], D_00325228[D_003252A8]);
    func_00110550(owner, D_00325268[D_003252A8], 8);
    D_003252A8 = D_003252A8 + 1;
  }
}

void func_00109590(void) {
    extern int D_003252A8;
    D_003252A8 = 0;
}
