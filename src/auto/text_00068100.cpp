/* 25 functions from 0x00067B40 to 0x00068AB3, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma intrinsic(strcmp)
extern "C" int __cdecl strcmp(const char *, const char *);
/* table of { object, position, type }, private to this file, and how many are in it */
static int *g_cullPortals;
static unsigned int g_cullPortalCount;

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcpy, strcat)

struct Clip { char unk0[0x310]; char *name; int unk314; char unk318[4]; unsigned char unk31c; };
struct Channel { Clip *clip; int unk4; int state; unsigned char unkC; char unkD[7]; int buffers[5]; char unk28[4]; char *name; int unk30; };

void func_00068100(int obj_ptr)
{
  unsigned char func_000680B0(int);
  unsigned char func_00068090(int, int);
  void func_00067F50(int, int);
  void func_00067E60(int, int);
  void func_00067EF0(int, int);
  void func_00068050(int, int);
  void func_001393E0(int, unsigned char);
  static unsigned char D_002F7EF8;
  extern unsigned char D_002F7EF9;
  extern const float float_0_0;
  struct Obj { int unk0; float fade; int phase; int unkC[2]; int snd_h14; int snd_h18; int unk1C[6]; unsigned char side_a_done, side_b_done; int m38; int m3c; };
  Obj *s = (Obj *)obj_ptr;

  /* Two-part door/gate animation driven by a small phase machine: 1 resets,
   * 2 waits for both sides to finish their checks, 3 opens and plays the
   * sound loop, 4 closes. Side B is only used when D_002F7EF8 is set. */
  if (func_000680B0(obj_ptr)) {
    switch (s->phase) {
    case 1:
      s->fade = 0.0f;
      func_00067F50(obj_ptr, 0);
      if (D_002F7EF8) func_00067F50(obj_ptr, 1);
      {
        s->side_a_done = 0;
        if (D_002F7EF8) s->side_b_done = 0;
      }
      s->phase = 2;
      break;
    case 2:
      if (func_00068090(obj_ptr, 0) && !s->side_a_done) s->side_a_done = 1;
      if (D_002F7EF8 && func_00068090(obj_ptr, 1) && !s->side_b_done) s->side_b_done = 1;
      s->fade = 0.0f;
      func_00067E60(obj_ptr, 0);
      if (D_002F7EF8) func_00067E60(obj_ptr, 1);
      if (s->side_a_done && (!D_002F7EF8 || s->side_b_done)) {
        s->fade = 0.0f;
        func_00067E60(obj_ptr, 0);
        if (D_002F7EF8) func_00067E60(obj_ptr, 1);
        func_00068050(obj_ptr, 0);
        if (D_002F7EF8) func_00068050(obj_ptr, 1);
        s->phase = 3;
      }
      break;
    case 3:
      s->fade += 0.0319999978f;
      if (s->fade > 1.0f) s->fade = 1.0f;
      func_00067E60(obj_ptr, 0);
      if (D_002F7EF8) func_00067E60(obj_ptr, 1);
      if (s->m38 == 0 || s->m38 == 2) func_001393E0(s->snd_h14, D_002F7EF9);
      if (D_002F7EF8 && (s->m3c == 0 || s->m3c == 2)) func_001393E0(s->snd_h18, D_002F7EF9);
      break;
    case 4:
      s->fade -= 0.0319999978f;
      if (s->fade <= 0.0f) s->fade = 0.0f;
      func_00067E60(obj_ptr, 0);
      if (D_002F7EF8) func_00067E60(obj_ptr, 1);
      if ((long double)float_0_0 == (long double)s->fade) {
        func_00067EF0(obj_ptr, 0);
        if (D_002F7EF8) func_00067EF0(obj_ptr, 1);
        s->phase = 0;
      }
      break;
    }
  }
}

void func_00068340(char param_1)
{
  extern unsigned char D_001E5ECA, D_002F7EF8, D_002F7EF9;
  extern int D_002F7EEC, D_002F7EF4, D_002F7EF0, D_002F7EFC, D_002F7B04;
  extern char D_002F7F00;
  extern unsigned char D_002F7AEC;
  extern int D_002F7AE0, D_002F7AE4, D_002F7E6C, D_002F7E98, D_002F7E70, D_002F7E9C;
  extern int D_002F7E60, D_002F7E84, D_002F7E88, D_002F7EB4, D_002F7EE0, D_002F7EB8, D_002F7EE4;
  extern int D_002F7EA8, D_002F7ECC, D_002F7ED0, D_002F7E68, D_002F7EB0, D_002F7B10, D_002F7B00;
  extern unsigned char D_002F7E50[];
  extern char D_001D572C, D_001D5798, D_002F7E58, D_002F7EA0;
  int func_00136F80(...);
  int i;
  if (D_001E5ECA != 0) {
    D_002F7EF8 = param_1;
    D_002F7EEC = 0;
    D_002F7EF4 = 0;
    D_002F7F00 = 0;
    D_002F7EF9 = 0;
    D_002F7EF0 = (param_1 != 0) + 2;
    D_002F7AE0 = 0;
    D_002F7AE4 = 0;
    D_002F7AEC = 1;
    D_002F7E6C = 0;
    D_002F7E98 = -1;
    if (param_1 != 0) {
      D_002F7E70 = 0;
      D_002F7E9C = -1;
    }
    D_002F7E60 = 0;
    D_002F7E84 = 0;
    D_002F7E88 = 0;
    D_002F7EB4 = 0;
    D_002F7EE0 = -1;
    if (param_1 != 0) {
      D_002F7EB8 = 0;
      D_002F7EE4 = -1;
    }
    i = 0;
    D_002F7EA8 = 0;
    D_002F7ECC = 0;
    D_002F7ED0 = 0;
    D_002F7E68 = (int)&D_001D572C;
    D_002F7EB0 = (int)&D_001D5798;
    D_002F7B10 = (int)&D_002F7E58;
    D_002F7B00 = (int)&D_002F7EA0;
    if (D_002F7EF0 > 0) {
      do {
        (&D_002F7B04)[i] = func_00136F80();
        D_002F7E50[i] = 0;
        i++;
      } while (i < D_002F7EF0);
    }
    D_002F7EFC = 0;
  }
}

void func_00068450(void)
{
  struct Slot {
    int active;
    int pad4[2];
    int handle[2];
    int pad14[4];
    int used[2];
    int pad2C[3];
    int id[2];
    int pad40[2];
  };
  extern int D_002F7E60[];
  extern int D_002F7EF0, D_002F7EEC, D_002F7B04[];
  extern unsigned char D_002F7EF8, D_002F7E50[];
  int func_00139B10(...), func_000688D0(...);
  Slot *slots = (Slot *)D_002F7E60;
  int i;
  for (i = 0; i < 2; i++) {
    slots[i].used[0] = 0;
    if (slots[i].handle[0])
      func_00139B10(slots[i].handle[0]);
    slots[i].id[0] = -1;
    slots[i].handle[0] = 0;
    if (D_002F7EF8) {
      slots[i].used[1] = 0;
      if (slots[i].handle[1])
        func_00139B10(slots[i].handle[1]);
      slots[i].id[1] = -1;
      slots[i].handle[1] = 0;
    }
    slots[i].active = 0;
  }
  D_002F7EEC = 0;
  for (i = 0; i < D_002F7EF0; i++) {
    func_000688D0(D_002F7B04[i]);
    D_002F7E50[i] = 0;
    D_002F7B04[i] = 0;
  }
}

#pragma optimize("y", off)
// Advances the audio channel crossfade: when the wanted clip changes, the spare channel takes over the
// new clip (the old one is stopped or faded out), and the channels swap roles. Called once per frame.
void func_000684F0(void)
{
  extern bool D_002F7F00, D_002F7F02, D_002F7F03, D_002F7EF8;
  extern Clip *D_002EED18, *D_002F7EE8, *D_002F7EFC;
  static Channel *D_002F7B10, *D_002F7B00;
  extern Clip D_002F77D0;
  extern float D_002F7EF4, frame_time, D_00324D30, D_001D29F4, float_half;
  int func_0013F2E9(const char *, const char *);
  void func_00067E60(Channel *, int);
  void func_00067EF0(Channel *, int);
  bool func_000680B0(Channel *);

  if (!D_002F7F00)
    D_002F7EE8 = D_002EED18;
  if (D_002F7EE8 == D_002F7EFC) {
    D_002F7EF4 = 0.0f;
    return;
  }
  if (!func_000680B0(D_002F7B10) || !func_000680B0(D_002F7B00))
    return;
  if (D_002F7EFC == &D_002F77D0 || D_002F7EE8 == &D_002F77D0 || !D_002F7EFC || !D_002F7EE8 || D_002F7F00)
    D_002F7F02 = true;
  else
    D_002F7F02 = false;
  char **name = &D_002F7EE8->name;
  Clip *clip = D_002F7EE8;
  D_002F7F03 = (D_002F7EE8->name && D_002F7B10->name && !func_0013F2E9(D_002F7EE8->name, D_002F7B10->name)) || (!*name && !D_002F7B10->name);
  if (!D_002F7F03 && !D_002F7F02) {
    D_002F7EF4 += frame_time;
    if (D_002F7EF4 < D_001D29F4)
      return;
  }
  D_002F7EFC = D_002F7EE8;
  D_002F7EF4 = 0.0f;
  if (D_002F7F03) {
    D_002F7B00->clip = clip;
    return;
  }
  Channel *spare = D_002F7B00;
  Channel *current = D_002F7B10;
  int spare_busy = spare->buffers[0];
  Channel *old = spare;
  D_002F7B00 = current;
  D_002F7B10 = old;
  spare->clip = clip;
  spare->unk4 = 0;
  if (spare_busy) {
    func_00067E60(spare, 0);
    func_00067EF0(D_002F7B10, 0);
    old = D_002F7B10;
    current = D_002F7B00;
  }
  if (D_002F7EF8 && old->buffers[1]) {
    func_00067E60(old, 1);
    func_00067EF0(D_002F7B10, 1);
    old = D_002F7B10;
    current = D_002F7B00;
  }
  bool stereo = D_002F7EF8;
  old->state = 0;
  if (stereo) {
    int index = 0;
    if (D_00324D30 > float_half)
      index = 1;
    if (current->buffers[index]) {
      func_00067E60(current, index);
      func_00067EF0(D_002F7B00, index);
      old = D_002F7B10;
      current = D_002F7B00;
    }
  }
  if (current->state)
    current->state = 4;
  Clip *src_clip = old->clip;
  old->name = src_clip->name;
  old->unk30 = src_clip->unk314;
  if (old->name) {
    old->state = 1;
    old->unkC = src_clip->unk31c;
  }
}
#pragma optimize("", on)
void func_00068740(void){extern unsigned char D_001E5ECA,D_002F7F01,D_002F7EF8;extern int D_002F7B10,D_002F7B00;int func_000684F0(...),func_00068100(...),func_00067EF0(...);if(D_001E5ECA){if(D_002F7F01){func_00067EF0(D_002F7B10,0);func_00067EF0(D_002F7B00,0);if(D_002F7EF8){func_00067EF0(D_002F7B10,1);func_00067EF0(D_002F7B00,1);}}else{func_000684F0();func_00068100(D_002F7B10);func_00068100(D_002F7B00);}}}

void func_000687C0(int p){extern int D_002F7E30;extern float D_002F7E34;extern int D_002F7B20,*D_002F7EE8;extern unsigned char D_002F7E3C,D_002F7F00;D_002F7E30=p;D_002F7E34=0.0f;D_002F7E3C=1;D_002F7F00=1;D_002F7EE8=&D_002F7B20;}

void func_000687F0(void) {
    extern char D_002F7F00;
    D_002F7F00 = 0;
}

void func_00068800(char a){extern unsigned char D_002F7F01,D_002F7EF9,D_002F7EF8;extern int D_002F7B10,D_002F7B00,D_002F7EE8,D_002F7EFC,D_002F77D0,D_001E3CC8;int func_00067EF0(...);D_002F7F01=a;D_002F7EF9=a;if(a){func_00067EF0(D_002F7B10,0);func_00067EF0(D_002F7B00,0);if(D_002F7EF8){func_00067EF0(D_002F7B10,1);func_00067EF0(D_002F7B00,1);}D_002F7EFC=D_002F7EE8=(int)&D_002F77D0;int p=D_002F7B10;if(p){*(int*)(p+0x2c)=D_001E3CC8;*(int*)(p+0x30)=D_001E3CC8;}p=D_002F7B00;if(p){*(int*)(p+0x2c)=D_001E3CC8;*(int*)(p+0x30)=D_001E3CC8;}}}

void func_000688B0(undefined1 param_1)
{
  extern undefined D_001E5ECA;
  extern undefined D_002F7EF9;
  int func_00068740(...);
  if (D_001E5ECA != '\0') {
    D_002F7EF9 = param_1;
    func_00068740();
    return;
  }
  return;
}

void func_000688D0(void) {
}

undefined4 func_000688E0(int param_1)
{
  undefined *new_var2;
  extern int D_002F82F0;
  extern undefined D_002F7F08;
  int iVar1;
  undefined *new_var;
  new_var2 = &D_002F7F08;
  new_var = new_var2;
  iVar1 = 0;
  if (0 < D_002F82F0)
  {
    do
    {
      if (((*((int **) (((undefined *) new_var) + (iVar1 * 4)))) != ((int *) 0x0)) && ((*(*((int **) (((undefined *) new_var2) + (iVar1 * 4))))) == param_1))
      {
        return *((undefined4 *) (((undefined *) new_var2) + (iVar1 * 4)));
      }
      iVar1 = iVar1 + 1;
    }
    while (iVar1 < D_002F82F0);
  }
  return 0;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void func_00068920(int param)
{
    struct Path { int unk; int count; int unk2; char closed; };
    struct Curve {
        Path *path; float *lengths; float total; int count;
        __forceinline float Measure(int i, int j) { return func_0011F5B0_(i, j); }
        float func_0011F5B0_(int i, int j) { float func_0011F5B0(unsigned int *, unsigned int, unsigned int, unsigned int); return func_0011F5B0((unsigned int *)&path->count, 100, i, j); }
    };
    static int D_002F82F0;
    extern int *D_002F7F08[];
    int func_00116A90(...);
    int n = D_002F82F0;
    int i = 0;
    if (n > 0) {
        do {
            if (*D_002F7F08[i] == param)
                return;
            i++;
        } while (i < n);
    }
    Curve *node = (Curve *)func_00116A90(0x10, 1, 1);
    ((Curve **)D_002F7F08)[D_002F82F0] = node;
    node->path = (Path *)param;
    node->total = 0;
    node->lengths = 0;
    node->count = 0;
    int size = ((Path *)param)->count;
    D_002F82F0++;
    if (size > 1) {
        if (((Path *)param)->closed) {
            node->lengths = (float *)func_00116A90(sizeof(float) * size, 1, 1);
            node->count = size;
        } else {
            node->lengths = (float *)func_00116A90(sizeof(float) * (size - 1), 1, 1);
            node->count = size - 1;
        }
        i = 0;
        if (size - 1 > 0) {
            do {
                node->lengths[i] = node->Measure(i, i + 1);
                float sum = (float)((double)node->lengths[i] + (double)node->total);
                ++i;
                node->total = sum;
            } while (i < size - 1);
        }
        if (node->path->closed) {
            node->lengths[size - 1] = node->Measure(size - 1, size);
            node->total = (float)((double)node->lengths[size - 1] + (double)node->total);
        }
    }
}
void _func_00068A40(int param_1)
{
  extern int D_002F82F0;
  extern int D_002F7F08[256];
  void heap_free(int);
  int i;
  if (D_002F82F0)
  {
 do { for (i = 0; i < D_002F82F0; i++) { if (!D_002F82F0) { } if ((*((int *) D_002F7F08[i])) == param_1) { if (*((int *) (D_002F7F08[i] + 4))) { heap_free(*((int *) (D_002F7F08[i] + 4))); } heap_free(D_002F7F08[i]); D_002F7F08[i] = D_002F7F08[D_002F82F0 - 1]; D_002F7F08[D_002F82F0 - 1] = 0; D_002F82F0--; return; } } } while (0);
  }
}
// Struct definition derived from guess_struct
typedef struct {
    void* p_func;     // +0x0 pointer (1 function)
    float f32_1;      // +0x4 f32 (4)
    short s32_1;      // +0x8 s32 (2)
    char s8_1[2];     // +0xC s8 (2)
    void* p_ptr_1;    // +0x14 pointer (6)
    short s32_2;      // +0x18 pointer (2)
    float f32_2;      // +0x1C f32 (1)
    float f32_3;      // +0x24 f32 (2)
    // ... 7 more fields to be determined
} S_D_002F7E58;

// Global constants and data areas
extern void set_asset_path(const char*);
extern void _func_00067E30();
extern int _func_00131A10(char buffer[128]);
extern void _func_001392E0(char buffer[128], const void* ptr, int type, int v1, int v2);
extern void _func_00067E60(void* obj, int param2);

// Global data addresses (assuming they are defined elsewhere or need extern declaration)
extern unsigned int D_001D578C;
extern unsigned int D_001D5784;
extern unsigned int D_001D5788;
extern unsigned int D_001D29C7;
