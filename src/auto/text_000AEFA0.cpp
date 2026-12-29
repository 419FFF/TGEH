/* 16 functions from 0x000AEFA0 to 0x000AFE83, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

struct S14 { int a, b, c; short d; };
int render_apply_material(int *);
int draw_screen_quad(int,int,int,int,int *,int *,int,int);
int func_000688D0(void);
extern unsigned char D_00313958;
extern unsigned char D_00313960[256];
extern int D_00313B6C;
int func_001266F0(void *);
int func_00109B91(void);
int func_0013EA50(unsigned char *,int);
int func_000B06A0(void);
void func_000AEFA0(int unused, int p)
{
  int heap_free(...);
  int func_0011B990(...);
  struct A { int a; int b; int data; int d; };
  struct B { char pad[0x28]; void *x; int y; void *z; };
  struct C { void *tex; int pad[4]; };
  struct S {
    int unk0, unk4; void *unk8;
    unsigned int countB; B *b; void *unk14; void *unk18;
    unsigned int countA; A *a; int unk24; void *unk28;
    unsigned int countC; C *c;
  };
  S *s = (S *)p;
  unsigned int i;
  if (s->unk8) heap_free(s->unk8);
  if (s->a) {
    for (i = 0; i < s->countA; i++)
      heap_free(s->a[i].data);
    heap_free(s->a);
  }
  if (s->b) {
    for (i = 0; i < s->countB; i++) {
      heap_free(s->b[i].z);
      heap_free(s->b[i].x);
    }
    heap_free(s->b);
  }
  if (s->unk18) heap_free(s->unk18);
  if (s->unk28) heap_free(s->unk28);
  if (s->c) {
    for (i = 0; i < s->countC; i++)
      func_0011B990(s->c[i].tex);
    heap_free(s->c);
  }
  heap_free(s);
}

// Registers this file's script command tables: the root table, then five groups
// under it, binding each command name to its handler (0 when a command has none).
void func_000AF0B0(void)
{
  extern char D_001D8900, D_001D88F8, D_001D6B04, D_001D87A0, D_001D3A28, D_001D88F0, D_001D8798, D_001D88E8, D_001D88E0, D_001D88D8, D_001D88D0, D_001D88C8, D_001D88C0, D_001D88B8, D_001D88AC, D_001D88A4, D_001D8898, D_001D8890, D_001D8884, D_001D887C, D_001D8870, D_001D8868, D_001D8860, D_001D8854, D_001D884C, D_001D8844, D_001D883C, D_001D8830, D_001D882C, D_001D8824, D_001D8818, D_001D880C, D_001D8800, D_001D87F4;
  extern int D_00313920;
  int func_0011B5C0(...); int func_00125BC0(...); int func_00125D20(...);
  int func_000AEF70(...), func_000AEFA0(...), func_000ADD30(...), func_000AE0F0(...), func_000AE8D0(...), func_000AE9B0(...), func_000AEA90(...), func_00113CB0(...), func_000AEBC0(...), func_000ADD50(...), func_000ADD80(...), func_000ADDB0(...), func_000ADDE0(...), func_000ADE10(...), func_000ADE40(...), func_000ADE70(...), func_000AE080(...), func_000AE9D0(...), func_000AE180(...), func_000AE1B0(...), parse_script_line(...), func_000AE930(...), func_000AE8F0(...), func_000AE910(...), func_000AE950(...), func_000AE9F0(...), func_000AEA00(...), func_000AEA30(...), func_000AEAC0(...), func_000AEAE0(...), func_000AEB00(...), func_000AEB80(...), func_000AEB40(...), func_000AECB0(...), func_000AEC50(...), func_000AECE0(...), func_000AED30(...), func_000AEF00(...);
  int group1, group2, group3, group4, group5;

  func_0011B5C0(&D_001D8900, func_000AEF70, func_000AEFA0);
  D_00313920 = func_00125BC0(0, &D_001D88F8, func_000ADD30, 0);
  int func_000AE0D0(...);
  group1 = func_00125BC0(D_00313920, &D_001D6B04, func_000AE0D0, func_000AE0F0);
  group2 = func_00125BC0(D_00313920, &D_001D87A0, func_000AE8D0, 0);
  group3 = func_00125BC0(D_00313920, &D_001D3A28, func_000AE9B0, 0);
  group4 = func_00125BC0(D_00313920, &D_001D88F0, func_000AEA90, 0);
  group5 = func_00125BC0(D_00313920, &D_001D8798, func_00113CB0, func_000AEBC0);
  func_00125D20(D_00313920, &D_001D88E8, 0);
  func_00125D20(D_00313920, &D_001D88E0, func_000ADD50);
  func_00125D20(D_00313920, &D_001D88D8, func_000ADD80);
  func_00125D20(D_00313920, &D_001D88D0, func_000ADDB0);
  func_00125D20(D_00313920, &D_001D88C8, func_000ADDE0);
  func_00125D20(D_00313920, &D_001D88C0, func_000ADE10);
  func_00125D20(D_00313920, &D_001D88B8, func_000ADE40);
  func_00125D20(D_00313920, &D_001D88AC, func_000ADE70);
  func_00125D20(D_00313920, &D_001D88A4, func_000AE080);
  func_00125D20(group1, &D_001D8898, func_000AE9D0);
  func_00125D20(group1, &D_001D88E0, 0);
  func_00125D20(group1, &D_001D8890, func_000AE180);
  func_00125D20(group1, &D_001D8884, func_000AE1B0);
  func_00125D20(group1, &D_001D887C, parse_script_line);
  func_00125D20(group2, &D_001D8870, func_000AE9D0);
  func_00125D20(group2, &D_001D8868, func_000AE930);
  func_00125D20(group2, &D_001D8798, func_000AE8F0);
  func_00125D20(group2, &D_001D6B04, func_000AE910);
  func_00125D20(group2, &D_001D8860, func_000AE950);
  func_00125D20(group3, &D_001D8854, func_000AE9D0);
  func_00125D20(group3, &D_001D884C, func_000AE9F0);
  func_00125D20(group3, &D_001D8844, func_000AEA00);
  func_00125D20(group3, &D_001D883C, func_000AEA30);
  func_00125D20(group4, &D_001D8830, func_000AEAC0);
  func_00125D20(group4, &D_001D8868, func_000AEAE0);
  func_00125D20(group4, &D_001D882C, func_000AEB00);
  func_00125D20(group4, &D_001D8824, func_000AEB80);
  func_00125D20(group4, &D_001D8818, func_000AEB40);
  func_00125D20(group5, &D_001D880C, func_000AECB0);
  func_00125D20(group5, &D_001D8800, func_000AEC50);
  func_00125D20(group5, &D_001D88E0, func_000AECE0);
  func_00125D20(group5, &D_001D88AC, func_000AED30);
  func_00125D20(group5, &D_001D87F4, func_000AEF00);
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
static undefined4 D_0031392C;

int draw_screen_quad(int,int,float,float,float *,float *,int,float);
void func_000AF3C0(int x)
{
    int a[21];
    float r[4];
    memset(a, 0, sizeof(a));
    a[0] = 0;
    a[1] = 0;
    a[2] = 0;
    a[6] = 0;
    a[10] = 4;
    a[11] = 5;
    a[12] = 0;
    a[18] = 6;
    a[17] = 0;
    a[19] = 2;
    render_apply_material(a);
    r[0] = 0.0f;
    r[1] = 0.0f;
    r[2] = 1.0f;
    r[3] = 1.0f;
    draw_screen_quad(0, 0, 640.0f, 480.0f, r, r + 2, x, 1.0f);
    func_000688D0();
}
void func_000AF470(int ignored)
{
  extern undefined4 D_00313B00;
  int func_0013B380(undefined4);
  func_0013B380(D_00313B00);
}

void func_000AF480(void)
{
  extern undefined D_00313940;
  int func_0013B2B0(...);
  extern undefined4 D_00313924;
  int func_0013B140(...);
  extern undefined4 D_00313954;
  int func_00136450(...);
  extern undefined4 D_00313930;
  int func_0009CE80(...);
  extern undefined4 D_00313928;
  extern undefined4 D_00313938;
  int func_0011B990(...);
  int func_00110760(...);
  extern undefined4 D_0031394C;
  int func_0013B300(...);
  int func_001053A0(...);
  extern undefined4 D_00313944;
  int func_0010F8A0(...);
  int func_0011BE30(...);
  extern undefined4 D_003291E0;
  extern undefined4 D_00313934;
  int func_0013B380(...);
  extern undefined4 D_00313B00;
  undefined4 uVar1;
  
  D_00313940 = 1;
  func_0013B2B0(D_00313924,0xbf800000);
  func_0013B140(D_00313954);
  D_00313954 = 0;
  func_00136450();
  uVar1 = *(undefined4 *)(D_00313930 + 0x18);
  func_0009CE80(D_00313930);
  func_0009CE80(D_00313928);
  func_0009CE80(D_00313938);
  func_0011B990(uVar1);
  func_00110760(D_0031394C);
  func_0013B300(D_00313924);
  func_001053A0(D_00313944);
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  D_003291E0 = D_00313934;
  func_0013B380(D_00313B00);
  return;
}

void func_000AF540(void)
{
  extern undefined4 D_00313AB8;
  int func_00120E00(...);
  int func_00120EA0(...);
  int func_00120ED0(...);
  int func_00120F60(...);
  int func_00120F70(...);
  int func_00120F80(...);
  int func_00120E70(...);
  int func_00120E50(...);
  int get_localized_string(...);
  extern undefined D_001D5768;
  int func_00121990(...);
  int func_000688D0(...);
  undefined4 uVar1;
  
  if (D_00313AB8 != 0) {
    func_00120E00(D_00313AB8);
    func_00120EA0(1,1,1,0);
    func_00120ED0(4,5);
    func_00120F60(0x3f800000);
    func_00120F70(0x3f800000);
    func_00120F80(0x40200000,0x40200000);
    func_00120E70(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
    func_00120E50(0x42f00000,0x43d20000);
    uVar1 = get_localized_string(((undefined *)&D_001D5768));
    func_00121990(uVar1);
    func_000688D0();
    return;
  }
  return;
}

#pragma optimize("", on)
// Runs the fade-out loop: each frame it draws the screen with a black overlay whose alpha
// rises by 0.05, advances the animation and the timer, and holds frames to about 31 ms.
// Ends when the overlay is opaque, then signals D_00313924.
void func_000AF5D0(void)
{
  extern undefined4 D_00313B00, D_00313950, D_0031394C, D_00313924;
  extern unsigned int D_001E46B4;
  extern float D_0031393C;
  extern unsigned char D_00313948;
  extern undefined D_00313940;
  void func_00120B80(void *, int);
  unsigned int func_0013B380(...);
  int func_0011BDD0(...);
  int func_0011F8D0(...);
  int func_00120B60(...);
  int func_00120BA0(...);
  void __stdcall func_00109D05(int);
  int func_0013B280(...);
  struct Material { int unk[9]; };
  float fade_alpha = 0.0f;
  float overlay_color[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
  float frame_start;
  float frame_ms;
  Material material;

  for (;;) {
    func_00120B80(overlay_color, 0);
    frame_start = (float)func_0013B380(D_00313B00) / (float)D_001E46B4;
    {
      int *anim = (int *)(D_00313950 + 0xe0);
      int obj = func_0011BDD0(*anim, 0);
      *(float *)(*(int *)(obj + 8) + 0xc) = (frame_start - D_0031393C) * -0.096f;
      --*(short *)(*anim + 0x2a);
    }
    material = *(Material *)(D_0031392C + 0xe4);
    switch (D_00313948) {
    case 0:
      *(float *)&material.unk[6] = 1.0f;
      break;
    case 2:
      *(float *)&material.unk[6] = 0.8f;
      break;
    case 3:
      D_00313948 = 0xff;
    case 1:
      *(float *)&material.unk[6] = 0.9f;
      break;
    }
    D_00313948++;
    func_0011F8D0(D_0031392C, &material);
    func_00120B60(D_0031394C, 0);
    if (D_00313940) {
      overlay_color[3] = fade_alpha;
      fade_alpha += 0.05f;
      func_000AF3C0((int)overlay_color);
    }
    func_000AF540();
    func_00120BA0();
    if (fade_alpha >= 1.0f)
      break;
    frame_ms = ((float)func_0013B380(D_00313B00) / (float)D_001E46B4 - frame_start) * 1000.0f;
    if (frame_ms < 31.0f)
      func_00109D05(31 - (int)frame_ms);
  }
  func_0013B280(D_00313924, 1);
}
#pragma optimize("s", on)
extern undefined4 D_00313934,D_003291E0,D_00313944,D_0031394C,D_00313950,D_00313928,D_00313930,D_00313938,D_00313924,D_00313954,D_00313B00;
extern unsigned int D_001E46B4;
extern float D_0031393C;
extern unsigned char D_00313940,D_00313948;
extern undefined4 D_00313934,D_003291E0,D_00313944,D_0031394C,D_0031392C,D_00313950,D_00313928,D_00313930,D_00313938,D_00313924,D_00313954,D_00313B00;
#pragma optimize("s", off)
#pragma optimize("t", on)
#pragma optimize("b", on)
#pragma optimize("y", on)
/* Starts a level's systems: string pool, camera, the first-level actor and
   HUD and state setup, the default camera matrix and the frame timer. */
void func_000AF7D0(void)
{
  int heap_free(...);
  int func_0013B280(...);
  int func_0013B380(...);
  void func_000AF5D0();
  int func_00116780(...);
  int func_00117100(...);
  int func_00117000(...);
  int func_000F7C60(...);
  int func_00105380(...);
  extern undefined4 D_001E5998;
  extern undefined4 D_00313B54;
  extern undefined4 g_string_pool;
  int func_0013E469(...);
  extern undefined D_001D8970;
  int func_0009EEA0(...);
  extern undefined D_001D895C;
  int camera_create(...);
  extern undefined D_001D894C;
  int func_00063F30(...);
  int node_link(...);
  extern undefined4 g_objects;
  extern undefined4 D_0030C634;
  int func_00110300(...);
  extern undefined D_001D8940;
  extern undefined D_001D8934;
  int func_0011AF70(...);
  extern undefined D_001D8924;
  extern undefined D_001D8918;
  extern undefined D_001D8908;
  extern undefined4 D_0030C638;
  extern undefined4 D_003104B4;
  extern undefined4 D_00308158;
  extern unsigned int D_0030C498;
  extern undefined D_0030BFE8;
  int func_00122A50(...);
  int node_set_matrix(...);
  int node_commit_matrix(...);
  int func_0013B250(...);
  int func_0013AFB0(...);
  int func_000F7CE0(...);
  int func_00117130(...);
  int func_001167C0(...);
  __m128 dummy = _mm_setzero_ps();
  undefined4 handle;
  int frame_count;
  uint idx;
  unsigned int matrix[16];
  char name_buf[64];

  func_00116780(2);
  func_00117100();
  func_00117000(1);
  func_000F7C60();
  D_00313934 = D_003291E0;
  D_003291E0 = 1;
  D_00313944 = func_00105380(0x800);
  g_string_pool = D_00313944;
  D_001E5998 = D_00313B54 + -3;
  func_0013E469(name_buf, ((undefined *)&D_001D8970), D_001E5998);
  func_0009EEA0(((undefined *)&D_001D895C));
  D_001E5998 = 0xffffffff;
  D_0031394C = camera_create(((undefined *)&D_001D894C));
  func_00063F30(D_0031394C, 0x3ff8e475, 0x4025e304);
  node_link(*(undefined4 *)(g_objects + 0x2c), D_0031394C, 8);
  D_0031392C = *(undefined4 *)(D_0030C634 + 0x2c);
  D_00313950 = func_00110300(*(undefined4 *)(g_objects + 0x2c), ((undefined *)&D_001D8940), 0x18);
  if (D_00313B54 != 9) {
    func_0011AF70(func_00110300(*(undefined4 *)(g_objects + 0x2c), ((undefined *)&D_001D8934), 0x18), 1);
    func_0011AF70(func_00110300(*(undefined4 *)(g_objects + 0x2c), ((undefined *)&D_001D8924), 0x18), 1);
    func_0011AF70(func_00110300(*(undefined4 *)(g_objects + 0x2c), ((undefined *)&D_001D8918), 0x18), 1);
    func_0011AF70(func_00110300(*(undefined4 *)(g_objects + 0x2c), ((undefined *)&D_001D8908), 0x18), 1);
    handle = func_00110300(*(undefined4 *)(g_objects + 0x2c), name_buf, 0x18);
    func_0011AF70(handle, 2);
  }
  D_00313930 = g_objects;
  idx = 0;
  D_00313928 = D_0030C634;
  D_00313938 = D_0030C638;
  D_003104B4 = 0;
  D_00308158 = 0;
  if (D_0030C498 > 0) {
    do {
      heap_free(*(undefined4 *)(((undefined *)&D_0030BFE8) + idx * 4));
      idx = idx + 1;
    } while (idx < D_0030C498);
  }
  D_0030C498 = 0;
  matrix[0] = 0xbf75d5d4;
  *(float *)&matrix[1] = 0.0f;
  matrix[2] = 0x3e8ed7e9;
  *(float *)&matrix[3] = 0.0f;
  matrix[4] = 0xbc5a61e1;
  matrix[5] = 0x3f7fb528;
  matrix[6] = 0xbd3bea92;
  *(float *)&matrix[7] = 0.0f;
  matrix[8] = 0xbe8eae3a;
  matrix[9] = 0xbd43afb8;
  matrix[10] = 0xbf758def;
  *(float *)&matrix[11] = 0.0f;
  matrix[12] = 0x43c7b004;
  matrix[13] = 0x42f82bf4;
  matrix[14] = 0x449f675a;
  matrix[15] = 0x3f800000;
  func_00122A50(D_0031394C, 0x3ff8e38a, 0x4025e269);
  node_set_matrix(D_0031394C, &matrix[0], 0);
  node_commit_matrix(D_0031394C);
  D_00313940 = 0;
  D_00313924 = func_0013B250();
  func_0013B280(D_00313924, 0);
  frame_count = func_0013B380(D_00313B00);
  D_0031393C = (float)(unsigned int)frame_count / (float)D_001E46B4;
  D_00313948 = 0;
  D_00313954 = func_0013AFB0(&func_000AF5D0, 0, 0x2800);
  func_000F7CE0();
  func_00117130();
  func_001167C0();
  func_00117000(1);
  return;
}
#pragma optimize("y", off)

#pragma optimize("", on)

void func_000AFB10(void)
{
    switch (func_00109B91()) {
    case 3: D_00313B6C = 2; break;
    case 4: D_00313B6C = 1; break;
    case 5: D_00313B6C = 3; break;
    case 6: D_00313B6C = 4; break;
    case 1: case 2: case 7: case 8: case 9: D_00313B6C = 0; break;
    }
}

void func_000AFB80(void)
{
  int func_000AFB10(...);
  int func_00126320(...);
  func_000AFB10();
  func_00126320();
  return;
}

extern "C" char *strcat(char *, const char *);
extern "C" int load_key_value_file(char *);
extern S14 D_001D89B0;
extern char D_001D89A8[], D_001D89A0[], D_001D8998[], D_001D8990[], D_001D8988[], D_001D8980[];
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcat, strcpy)
void func_000AFB90(char *p)
{
  char buf[0x80];
  strcpy(buf, "localisation/");
  strcat(buf, p);
  switch (D_00313B6C) {
  case 0: strcat(buf, "_eng"); break;
  case 1: strcat(buf, "_fra"); break;
  case 2: strcat(buf, "_ger"); break;
  case 3: strcat(buf, "_spa"); break;
  case 4: strcat(buf, "_ita"); break;
  }
  strcat(buf, ".loc");
  load_key_value_file(buf);
}
void func_000AFD00(void) {
    int func_001266B0(...);
    func_001266B0();
}

extern "C" unsigned int strlen(const char *);
char *get_localized_string(char *param_1)
{
    char *s = (char *)func_001266F0(param_1);
    if (s) {
        if (D_00313958) {
            unsigned int n = strlen(s);
            for (unsigned int i = 0; i < n; i++)
                s[i] = ((char)i & 1) ? 0x40 : 0x21;
        }
        return s;
    }
    return param_1;
}

unsigned char *func_000AFD70(unsigned char *param_1)
{
    unsigned char *s;
    unsigned char *p;
    s = (unsigned char *)func_001266F0(param_1);
    if (s != 0) {
        D_00313960[0] = 0;
        strcpy((char *)D_00313960, (char *)s);
        p = (unsigned char *)func_0013EA50(D_00313960, 0x23);
        if (p != 0) {
            switch (func_000B06A0()) {
            case 1: *p = '2'; break;
            case 2: *p = '3'; break;
            case 3: *p = '4'; break;
            default: *p = '1'; break;
            }
        }
        return D_00313960;
    }
    return param_1;
}

int func_000AFDF0(int param)
{
  extern char D_001D89C0;
  int func_001266F0(...), func_0013EA50(...);
  void __stdcall func_00109D13(char*, unsigned long long*, int, int);
  unsigned long long value;
  int obj = func_001266F0(param);

  if (obj) {
    func_00109D13(&D_001D89C0, &value, 0, 0);
    int count = 4 - (int)(value >> 14);
    if (count <= 0 || count > 4)
      count = 4;
    char *p = (char *)func_0013EA50(obj, 0x34);
    if (p)
      *p = (char)(count + 0x34);
    return obj;
  }
  return param;
}

unsigned char _func_000AFE70(void *value)
{
    int _func_001266F0(...);
    unsigned char result = _func_001266F0(value) != 0;
    return result;
}

