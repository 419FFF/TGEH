/* 12 functions from 0x00101A10 to 0x00102870, found by Ghidra. */
#include "common.h"

#include "text_00101A10.h"
struct Bit0Byte { unsigned char b0:1; unsigned char rest:7; };
struct Bit4Byte { unsigned char low:4; unsigned char b4:1; };
struct Bit6Byte { unsigned char low:6; unsigned char b6:1; };
static __inline int FloatDiffers(float a, float b) { return a != b; }
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
/* a sound's settings, shared by everything that names it; func_00101A10 reads them from its attributes */
struct SoundRect { float x, y, z, w; };
struct SoundDef {
  void *next;
  int unk04;
  void *users;
  int unk0C;
  char *owner;
  char *name;
  short refs;
  char unk1A;
  char unk1B;
  float unk1C[3];
  char *wavFile;
  int unk2C;
  char wavCount;
  char unk31;
  unsigned short flag0 : 1;
  unsigned short flag1 : 1;
  unsigned short flag2 : 1;
  unsigned short flag3 : 1;
  unsigned short flag4 : 1;
  unsigned short flag5 : 1;
  unsigned short flag6 : 1;
  unsigned short flag7 : 1;
  unsigned short flag8 : 1;
  unsigned short flag9 : 1;
  float unk34, unk38, unk3C;
  char *moreWavFiles[4];
  int unk50[4];
  float unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88;
};
struct SoundNode { SoundNode *next; SoundDef *sound; };
struct SoundSource { int pad00[3]; char *name; };
struct SoundBank { int pad00[7]; char **owner; };
struct SoundUser {
  int pad00[28];
  void *link;
  int unk74;
  SoundDef *sound;
  int pad7C[20];
  int unkCC;
  SoundRect rect;
};
static __forceinline char *FindSuffix(char *name)
{
  for (int i = strlen(name) - 1; i > 0; i--)
    if (name[i] == '.')
      return &name[i + 1];
  return 0;
}
/* Attaches a sound to a user: finds the SoundDef already loaded for this
   source's name and owner, or creates one from the source's properties
   (wav files, volume/flag settings, per-channel values), then links the user to it. */
void func_00101A10(SoundSource *source, SoundUser *user, SoundBank *bank)
{
  extern SoundNode *D_00324BEC;
  extern int D_00324E9C;
  extern char D_001DE704[], D_001DE6EC[], D_001DCFEC[], D_001DE6E8[], D_001DE6D4[], D_001DE6C8[], D_001DE6C0[];
  extern char D_001DE6B0[], D_001DE6A4[], D_001DE69C[], D_001DE694[], D_001DE688[], D_001DE678[], D_001DE668[];
  extern char D_001DE658[], D_001DE648[], D_001DE63C[], D_001DE62C[], D_001DE620[], D_001DCB60[], D_001DE610[];
  extern char D_001DE600[], D_001DE5F0[], D_001DE5E0[], D_001DE5C8[], D_001DE5BC[], D_001D2BD8[];
  void *func_00116A90(int, int, int);
  void func_0011C410(void *, void *, void *);
  float *func_0009C7A0(SoundSource *, char *, int);
  int func_0013F2E9(char *, char *);
  SoundNode *node;
  SoundDef *sound;
  float *value;
  int i;
  char *name = 0;
  int len = strlen(source->name);
  while (--len > 0)
    if (source->name[len] == '.') {
      name = source->name + len + 1;
      break;
    }
  if (!name)
    name = source->name;

  for (node = D_00324BEC; node; node = node->next) {
    sound = node->sound;
    if (func_0013F2E9(sound->owner, *bank->owner) == 0 && func_0013F2E9(sound->name, name) == 0) {
      user->sound = sound;
      sound->refs++;
      func_0011C410(&sound->users, &user->link, user);
      return;
    }
  }

  sound = (SoundDef *)func_00116A90(sizeof(SoundDef), 1, 1);
  func_0011C410(&D_00324BEC, sound, sound);
  D_00324E9C++;
  user->sound = sound;
  user->sound->owner = *bank->owner;
  user->sound->name = name;
  user->sound->refs = 1;
  user->sound->unk1A = 0;
  user->sound->users = 0;
  func_0011C410(&user->sound->users, &user->link, user);
  user->sound->unk1B = (char)*func_0009C7A0(source, D_001DE704, 0);
  user->sound->flag2 = 0;
  user->sound->flag3 = 0;
  user->sound->flag4 = 0;
  user->sound->flag5 = 0;
  user->sound->flag6 = 0;
  user->sound->flag7 = 0;
  user->sound->flag0 = 0;
  user->sound->flag1 = 0;
  user->sound->flag8 = 0;
  user->sound->flag9 = 0;
  char wav_key[] = "wavfile1";
  user->sound->wavFile = *(char **)func_0009C7A0(source, wav_key, 0);
  for (i = 0; i < 4; i++) {
    wav_key[7] = '2' + i;
    user->sound->moreWavFiles[i] = *(char **)func_0009C7A0(source, wav_key, 0);
  }
  user->sound->wavCount = 5;
  for (i = 4; i > 0; i--)
    if (strlen(user->sound->moreWavFiles[i - 1]) == 0)
      user->sound->wavCount = i;
  if (*func_0009C7A0(source, D_001DE6EC, 0) == 0.0f) {
    user->sound->flag0 = 1;
    user->sound->flag1 = 0;
  }
  if (*func_0009C7A0(source, D_001DE6EC, 0) == 1.0f) {
    user->sound->flag0 = 1;
    user->sound->flag1 = 1;
  }
  if (*func_0009C7A0(source, D_001DE6EC, 0) == 2.0f) {
    user->sound->flag0 = 0;
    user->sound->flag1 = 1;
  }
  if (*func_0009C7A0(source, D_001DCFEC, 0) != 0.0f)
    user->sound->flag2 = 1;
  if (func_0009C7A0(source, D_001DE6E8, 0) && *func_0009C7A0(source, D_001DE6E8, 0) != 0.0f)
    user->sound->flag3 = 1;
  if (func_0009C7A0(source, D_001DE6D4, 0) && *func_0009C7A0(source, D_001DE6D4, 0) != 0.0f)
    user->sound->flag4 = 1;
  if (func_0009C7A0(source, D_001DE6C8, 0) && *func_0009C7A0(source, D_001DE6C8, 0) != 0.0f)
    user->sound->flag5 = 1;
  if (func_0009C7A0(source, D_001DE6C0, 0) && *func_0009C7A0(source, D_001DE6C0, 0) != 0.0f)
    user->sound->flag8 = 1;
  if (func_0009C7A0(source, D_001DE6B0, 0) && *func_0009C7A0(source, D_001DE6B0, 0) != 0.0f)
    user->sound->flag9 = 1;
  if (func_0009C7A0(source, D_001DE6A4, 0) && *func_0009C7A0(source, D_001DE6A4, 0) != 0.0f)
    user->sound->flag6 = 1;
  if (func_0009C7A0(source, D_001DE69C, 0) && *func_0009C7A0(source, D_001DE694, 0) != 0.0f)
    user->sound->flag7 = 1;
  user->sound->unk6C = *func_0009C7A0(source, D_001DE688, 0);
  user->sound->unk70 = *func_0009C7A0(source, D_001DE678, 0);
  user->sound->unk74 = *func_0009C7A0(source, D_001DE668, 0);
  user->sound->unk78 = *func_0009C7A0(source, D_001DE658, 0);
  user->sound->unk7C = *func_0009C7A0(source, D_001DE648, 0);
  user->sound->unk80 = *func_0009C7A0(source, D_001DE63C, 0);
  user->sound->unk84 = *func_0009C7A0(source, D_001DE62C, 0);
  user->sound->unk88 = *func_0009C7A0(source, D_001DE620, 0);
  user->sound->unk3C = *func_0009C7A0(source, D_001DCB60, 0);
  user->sound->unk60 = *func_0009C7A0(source, D_001DE610, 0);
  user->sound->unk38 = *func_0009C7A0(source, D_001DE600, 0);
  user->sound->unk34 = *func_0009C7A0(source, D_001DE5F0, 0);
  user->sound->unk64 = *func_0009C7A0(source, D_001DE5E0, 0);
  user->sound->unk68 = *func_0009C7A0(source, D_001DE5C8, 0);
  user->sound->unk2C = 0;
  for (int offset = 0x50; offset < 0x60; offset += 4)
    *(int *)((char *)user->sound + offset) = 0;
  user->unkCC = 0;
  for (i = 0; i < 16; i++)
    ((char *)&user->rect)[i] = 0;
  user->sound->unk31 = (char)*func_0009C7A0(source, D_001DE5BC, 0);
  value = func_0009C7A0(source, D_001D2BD8, 0);
  if (value) {
    user->sound->unk1C[0] = value[0];
    user->sound->unk1C[1] = value[1];
    user->sound->unk1C[2] = value[2];
  }
}

extern float D_00324D08;
extern float D_00324D0C;
extern unsigned char D_001E5EC9;
extern int D_00324D34;
int __ftol2(float);
int func_00128870(int, int);
int func_00128840(int, float);
void func_00110760(int);
void func_00102020(int param_1, int param_2, float param_3)
{
    struct S_102020 *s = *(struct S_102020 **)(param_1 + 0x78);
    unsigned char b = s->b7;
    if (!(b & 1)) {
        param_3 = (s->b8 ? D_00324D08 : D_00324D0C) * param_3;
    }
    func_00128840(*(int *)(param_1 + 0xb8), param_3);
}

int func_00128870(...);
void func_00102070(int param_1, int param_2, float param_3)
{
  func_00128870(*(int *)(param_1 + 0xb8), (int)param_3);
}

void func_00102090(char a0) {
    extern char D_001E6230;
    D_001E6230 = a0;
}

#pragma intrinsic(strcpy)
#pragma intrinsic(strlen)
extern "C" char *strcpy(char *, const char *);
extern "C" unsigned int strlen(const char *);
extern char D_001DE714[];
extern int D_00324EA0;
extern int D_00324EAC;
extern char D_001D29C7[];
int func_001286C0(char *);
void set_asset_path(int);
void func_00128990(int, int);
void func_00128780(int, int, void *);
void func_00128710(int, int, void *);
#pragma intrinsic(strcpy)
#pragma intrinsic(strlen)
void func_001020A0(int param_1, int *param_2, char *param_3, char param_4) {
    struct SoundInfo info;
    unsigned int i;

    *param_2 = func_001286C0(D_001DE714);
    *(char *)(param_1 + 0x1a) = (char)(*(char *)(param_1 + 0x1a) + 1);
    D_00324EA0 = D_00324EA0 + 1;
    info.str = info.buf;
    strcpy(info.buf, param_3);
    i = 0;
    info.len = (int)strlen(info.str);
    if (info.len != 0) {
        do {
            char c = info.str[i];
            if (c >= 'A' && c <= 'Z')
                c = (char)(c + 0x20);
            info.str[i] = c;
            i++;
        } while (i < strlen(info.str));
    }
    set_asset_path(D_00324EAC);
    info.one = 0x3f800000;
    info.y = *(int *)(param_1 + 0x38);
    info.x = *(int *)(param_1 + 0x34);
    func_00128990(*param_2, 0);
    if (param_4 != 0)
        func_00128780(*param_2, 0, &info);
    else
        func_00128710(*param_2, 0, &info);
    set_asset_path((int)D_001D29C7);
}
