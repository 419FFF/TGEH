/* 2 functions from 0x00035770 to 0x0003636F, found by Ghidra. */
#include "common.h"
#include <string.h>
int func_0013E469(...);
int func_0009C590(...);

#pragma optimize("y", on)
extern char D_002EDDE8, D_001D42A4, D_001D3CD4, D_001D3CB8, D_002EE940, D_002EE9A0, D_00307CF8;
extern float D_002EE970, D_002EE974, D_002EE978, D_002EE980, D_002EE984, D_002EE988;
extern float D_002EE9D0, D_002EE9D4, D_002EE9D8, D_002EE9E0, D_002EE9E4, D_002EE9E8;
extern float D_001D314C, D_001D27B0, D_001D2A28, D_001D3334, D_001D29E0, D_001D4208, D_001D4204, D_001D27B8, D_001E461C, D_001D35F8, D_001D2B64, D_001D42A0, D_001D31C8, D_001D2804, D_001D2B98, D_001D429C, D_001D2BF4, D_001D4298;
extern int D_00307D08, D_00313B34, D_00313AD0, D_00313B2C, D_00313B3C;
void func_0012F7A0(float *, float *);
char func_00069E60(float *, float *, void *, float *, int);
void vec3_rotate(float *, float *);
float func_000A2310(char *);
unsigned int *object_get_property(char *, void *, int);
void anim_play(char *, int, unsigned int, unsigned int, unsigned int, float);
void func_00011CB0(void *, float *);
void func_0012F5B0(float *, float *, float *);
void vec3_add_to(float *, float *);
void func_0006D7A0(char *, float *, int *);
void func_000A2350(char *, float);
void func_0009D3E0(int);
void vec3_sub(float *, float *, float *);
void func_0012E650(float *, float *);
void vec3_scale(float *, float *, float);
void vec3_add(float *, float *, float *);
int anim_is_playing(char *);
void func_001105E0(int, float *, int);
void func_00110000(int);
float func_00131550(float);
void func_00130DD0(float *, float *, float *, float);
float func_0012E8C0(float *, float *);
void func_00110060(int, float *);
void func_0012F0F0(float *);
void func_00068DA0(float *, float *, int);
struct Axis35770 { float value; char p4[0xc]; short pressed; char p12[6]; };
struct Input35770 { int s0; int type; int s8; unsigned int count; Axis35770 *axes; };
static inline void play_clip35770(char *anim, unsigned int *const &clip, float blend)
{
    anim_play(anim, 2, clip[0], clip[1], clip[2], blend);
}
#define INPUT_35770 (*(Input35770 **)&D_00307D08)
struct Vec35770 {
    float x, y, z;
    void set(const Vec35770 &o) { x = o.x; y = o.y; z = o.z; }
};
void func_000A23B0(char *, float);
void func_00035770(char *a, char *p)
{
#define V 5
#include "w35770_body.h"
}

void func_00036300(int param_1, int param_2) { extern int func_00035710(...), func_0013E469(...), func_0009C590(...), func_0009D280(...); extern char D_001D3CB8; int result; char local_40[64]; unsigned char *flag=(unsigned char *)(param_2+0x388); func_00035710(param_1,param_2); *(int *)(param_2+0xa0)=0; *(int *)(param_2+0x9c)=0; *(int *)(param_2+0x98)=0; result=func_0013E469(local_40,&D_001D3CB8,*(int *)(param_1+0xc)); result=func_0009C590(local_40); func_0009D280(result); *flag=1; *(unsigned int *)(param_2+0x38c)=0; *(unsigned int *)(param_2+0x390)=0; *(unsigned int *)(param_2+0x394)=0; }
