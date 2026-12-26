/* 7 functions from 0x0001F520 to 0x000204EE, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
extern void (*_D_002EAF80)(void*);
extern int _D_00313B54;
extern float _D_001D2808,_D_001D322C,_D_001E461C;
extern char _D_00307CF8,_D_001D2940;
char _func_0007D5B0(...),_func_000471B0(...),_func_0004F7D0(...);
unsigned int _func_00131310(...);
float _func_0012E840(...);
int sound_play(...),_func_000120B0(...),anim_play(...),_func_00056D50(...),_func_00056C00(...),anim_is_playing(...),_func_0009CC90(...),_func_00047DA0(...),_func_0012F120(...),_func_000475E0(...),_func_0004F0F0(...),_func_001105E0(...);


struct V4_1FF10 { unsigned int a, b, c, d; };
struct Vec3_200C0 { int x,y,z; };
struct EnemyVec { float x, y, z; };
struct EnemyMatrix { float m[16]; };
struct EnemyAnim { int start, end; float rate; };
struct EnemyPath { char pad0[0x608]; EnemyVec dir; };
struct EnemyClip { char pad0[0x1a]; unsigned short frames; };
struct EnemyAction { char pad0[0x10]; EnemyClip **clip; };
struct EnemyState {
  char pad0[0x2c];
  float *reach;
  char pad30[0x18];
  EnemyAnim *walkAnim;
  int pad4C;
  EnemyAnim *runAnim;
  float *runSpeed;
  char pad58[0x10];
  EnemyPath *path;
  char senses[8];
  float radius;
  char pad78[0xc];
  float hearing;
  float turnRate;
  int pad8C;
  float sight;
  int pad94;
  int state;
  char pad9C[0x91];
  char fastTurn;
  char pad12E[2];
  float targetHeading;
  int pad134;
  EnemyVec goal;
  EnemyVec offset;
  float timer, wait;
  float heading;
  char pad15C[0x10];
  int weapon;
  int pad170;
  float lastHeading;
  char pad178[0xdc];
  EnemyAction *fade, *attack, *vanish;
};
struct EnemyObject {
  char pad0[0x10];
  unsigned char flags;
  char pad11[0x1b];
  int model;
  char pad30[0x34];
  char anim[0x84];
  EnemyVec pos;
  char padF4[0x1c];
  EnemyState *state;
  char pad114[0x3c];
  char fader[0x24];
  char shadow;
  char hidden;
};

void func_0001F520(int p)
{
    int func_00116A90(...); int func_0004FA80(...); int func_00048720(...); int func_00056D50(...);
    int func_00045A60(...); int func_000A1BB0(...); int func_00131990(...);
    extern int D_00307D10;
    extern char D_001D31E4, D_001D31DC, D_001D31D4, D_001D29C7;
    int *w = (int *)(p + 0x17c);
    unsigned int *x = (unsigned int *)func_00116A90(0x260, 1, 1);
    int n;
    *(unsigned int **)(p + 0x110) = x;
    for (int i = 0; i < 0x98; i++) x[i] = 0;
    func_0004FA80(p, x);
    w[0] = 0; w[1] = 0x3f800000; w[2] = 0x3f800000; w[3] = 0; w[4] = 0x3f800000; w[5] = 0; w[6] = 0; w[7] = 0; w[8] = 0x3f800000; w[9] = 0;
    *((char *)x + 0x95) = 0;
    x[0] = 10;
    x[0x19] = *(unsigned int *)(p + 0x134);
    n = (int)((double)*(float *)(p + 0x138) / (double)*(float *)(x[0x19] + 0x74)) << 1;
    x[0x20] = n;
    x[0x1a] = func_00048720(D_00307D10, n, x[0x19], p);
    func_00056D50(p, x);
    func_00045A60(p);
    x[0x96] = func_000A1BB0(p, &D_001D31E4);
    x[0x97] = func_000A1BB0(p, &D_001D31DC);
    x[0x95] = func_000A1BB0(p, &D_001D31D4);
    func_00131990(&D_001D29C7);
}

static __declspec(noinline) float func_0001F630(int param_1)
{
  int func_00110060(...), func_0012F7A0(...), vec3_sub(...);
  float func_0012EA60(...), func_0012E8C0(...);
  extern int g_player;
  float v[3];
  float p[2][4];
  __declspec(align(16)) float m[2][16];
  float *a = p[0], *b = p[1];

  func_00110060(*(int *)(param_1 + 0x2c), m[1]);
  func_00110060(*(int *)(g_player + 0x2c), m[0]);
  a[0] = *(float *)(param_1 + 0xe8);
  a[1] = *(float *)(param_1 + 0xec);
  a[2] = *(float *)(param_1 + 0xf0);
  b[0] = *(float *)(g_player + 0xe8);
  b[1] = *(float *)(g_player + 0xec);
  b[2] = *(float *)(g_player + 0xf0);
  a[1] = 0.0f;
  b[1] = 0.0f;
  func_0012F7A0(a, m[1]);
  func_0012F7A0(b, m[0]);
  vec3_sub(v, a, b);
  func_0012EA60(v);
  return func_0012E8C0(&m[0][8], v);
}

float standIn_0001F630(int param_1)
{
  void standInUse(int);
  float d = func_0001F630(param_1);
  standInUse(param_1);
  d += func_0001F630(param_1);
  standInUse(param_1);
  return d;
}

void func_0001F710(int param_1)
{
int func_001100A0(...);
extern undefined4 g_player;
int func_0001F630(...);
extern undefined4 D_001D3200;
int func_0012F7A0(...);
extern undefined D_00307D6C;
int func_00045D00(...);
int func_00045C20(...);
int func_000463C0(...);
int anim_play(...);
int func_00046EB0(...);
extern undefined4 D_001E461C;
int func_0004F290(...);
int enemy_sense_player(...);
int anim_is_playing(...);
int func_000471B0(...);
int func_0004F910(...);
int func_0004ECC0(...);
int func_00047510(...);
int func_000A1D10(...);
extern undefined D_0000FFFF;
int angle_to_player(...);
int func_00012070(...);
extern undefined4 D_001D29E0;
extern undefined4 D_001D29DC;
int func_000A1F50(...);
int func_00047040(...);
int func_00110060(...);
int func_000124E0(...);
int func_00056C00(...);
int func_0004F1D0(...);
int func_00046F90(...);
int func_000120B0(...);
extern undefined4 D_001D2F24;
int func_0012F120(...);
int func_000475E0(...);
int func_0004F0F0(...);
int func_001105E0(...);
int func_0004ED30(...);
int func_00011D40(...);
extern undefined4 D_001D31F8;
int func_0004F310(...);
int iVar1;
undefined4 *puVar2;
bool bVar3;
char cVar4;
uint uVar5;
int iVar6;
longdouble lVar7;
longdouble lVar8;
bool local_79;
undefined4 local_74;
undefined4 local_70;
undefined4 local_6c;
undefined4 local_68;
undefined4 local_64;
undefined4 local_60;
undefined4 local_5c;
float local_58;
undefined1 local_50 [76];

iVar1 = *(int *)(param_1 + 0x110);
func_001100A0(*(undefined4 *)(g_player + 0x2c),&local_70);
local_60 = *(undefined4 *)(g_player + 0xe8);
local_5c = *(undefined4 *)(g_player + 0xec);
local_58 = *(float *)(g_player + 0xf0);
lVar7 = (longdouble)func_0001F630();
bVar3 = lVar7 < (longdouble)D_001D3200;
if (bVar3) {
local_58 = *(float *)(iVar1 + 0x74) + *(float *)(iVar1 + 0x74) + local_58;
}
local_79 = !bVar3;
func_0012F7A0(&local_60,local_70);
local_74 = 0;
switch(*(undefined4 *)(iVar1 + 0x98)) {
case 0x65:
if (D_00307D6C == '\0') {
func_00045D00(*(undefined4 *)(iVar1 + 0x68),iVar1 + 0x138);
func_00045C20(*(undefined4 *)(iVar1 + 0x68),1,bVar3);
*(undefined4 *)(iVar1 + 0x174) = *(undefined4 *)(iVar1 + 0x158);
iVar6 = func_000463C0(*(undefined4 *)(iVar1 + 0x68),&local_60,*(undefined4 *)(iVar1 + 0x74));
if (iVar6 == 0) {
puVar2 = *(undefined4 **)(iVar1 + 0x50);
anim_play(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
func_00046EB0(*(undefined4 *)(iVar1 + 0x68),**(undefined4 **)(iVar1 + 0x54),D_001E461C,
*(undefined4 *)(iVar1 + 0x88),0x3f000000,&local_60);
*(undefined4 *)(iVar1 + 0x98) = 0x66;
}
else {
func_0004F290(param_1);
puVar2 = *(undefined4 **)(iVar1 + 0x48);
anim_play(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
*(undefined4 *)(iVar1 + 0x98) = 100;
}
goto LAB_00002802;
}
break;
case 0x66:
if (D_00307D6C == '\0') {
uVar5 = enemy_sense_player(param_1,iVar1 + 0x6c,*(undefined4 *)(iVar1 + 0x90),
*(undefined4 *)(iVar1 + 0x84),1,0);
local_74 = 1;
iVar6 = anim_is_playing(param_1 + 100);
if (iVar6 == 0) {
puVar2 = *(undefined4 **)(iVar1 + 0x50);
anim_play(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
}
cVar4 = func_000471B0(*(undefined4 *)(iVar1 + 0x68),iVar1 + 0x138,0);
if (cVar4 != '\0') {
if (((uVar5 & 4) != 0) && (local_79)) {
*(undefined4 *)(iVar1 + 0x98) = 0x67;
goto LAB_00002802;
}
if ((*(char *)(g_player + 0x175) != '\0') || ((uVar5 & 0x20) == 0)) {
func_0004F290(param_1);
*(undefined4 *)(iVar1 + 0x98) = 99;
}
}
iVar6 = func_0004F910(param_1,iVar1,*(undefined4 *)(iVar1 + 0x68));
if (0 < iVar6) {
if (iVar6 < 3) {
func_00045D00(*(undefined4 *)(iVar1 + 0x68),iVar1 + 0x138);
func_00045C20(*(undefined4 *)(iVar1 + 0x68),1,!local_79);
iVar6 = func_000463C0(*(undefined4 *)(iVar1 + 0x68),&local_60,
*(undefined4 *)(iVar1 + 0x74));
if (iVar6 == 0) {
func_00046EB0(*(undefined4 *)(iVar1 + 0x68),**(undefined4 **)(iVar1 + 0x54),
D_001E461C,*(undefined4 *)(iVar1 + 0x88),0x3f000000,&local_60);
func_0004ECC0(param_1,iVar1);
goto LAB_00002802;
}
func_0004F290(param_1);
*(undefined4 *)(iVar1 + 0x98) = 99;
}
else if (iVar6 == 3) {
lVar7 = (longdouble)
func_00047510(*(undefined4 *)(*(int *)(iVar1 + 0x68) + 0x608),
*(undefined4 *)(*(int *)(iVar1 + 0x68) + 0x610));
*(float *)(iVar1 + 0x130) = (float)lVar7;
*(undefined1 *)(iVar1 + 0x12d) = 1;
*(undefined4 *)(iVar1 + 0x98) = 0x80;
func_0004ECC0(param_1,iVar1);
goto LAB_00002802;
}
}
func_0004ECC0(param_1,iVar1);
goto LAB_00002802;
}
break;
case 0x67:
if (D_00307D6C == '\0') {
func_000A1D10(*(undefined4 *)(iVar1 + 600),1,10,((undefined *)&D_0000FFFF),0x42200000,0x3e4ccccd);
*(undefined4 *)(iVar1 + 0x98) = 0x68;
goto LAB_00002802;
}
break;
case 0x68:
if (D_00307D6C == '\0') {
lVar7 = (longdouble)angle_to_player(param_1);
lVar8 = (longdouble)func_00012070(*(undefined4 *)(iVar1 + 0x158),(float)lVar7);
if (lVar8 <= (longdouble)D_001D29E0) {
if ((longdouble)D_001D29DC <= lVar8) {
*(float *)(iVar1 + 0x158) = (float)lVar7;
}
else {
*(float *)(iVar1 + 0x158) = *(float *)(iVar1 + 0x158) - D_001D29E0;
}
}
else {
*(float *)(iVar1 + 0x158) = *(float *)(iVar1 + 0x158) + D_001D29E0;
}
iVar6 = func_000A1F50(*(undefined4 *)(iVar1 + 600));
if (iVar6 == 0) {
uVar5 = enemy_sense_player(param_1,iVar1 + 0x6c,*(undefined4 *)(iVar1 + 0x90),
*(undefined4 *)(iVar1 + 0x84),1,0);
if (((uVar5 & 4) == 0) || (bVar3)) {
puVar2 = *(undefined4 **)(iVar1 + 0x50);
anim_play(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
func_00047040(*(undefined4 *)(iVar1 + 0x68));
*(undefined4 *)(iVar1 + 0x98) = 0x66;
}
else {
*(undefined4 *)(iVar1 + 0x98) = 0x67;
}
}
else {
func_00110060(*(undefined4 *)(param_1 + 0x2c),local_50);
func_000124E0(param_1,local_50,**(undefined4 **)(iVar1 + 0x2c),0x41700000);
}
goto LAB_00002802;
}
break;
default:
func_00056C00(param_1,iVar1);
goto LAB_00002802;
case 0x6d:
iVar6 = func_000A1F50(*(undefined4 *)(iVar1 + 0x254));
if (iVar6 == 0) {
*(undefined1 *)(param_1 + 0x175) = 0;
func_00045D00(*(undefined4 *)(iVar1 + 0x68),iVar1 + 0x138);
func_00045C20(*(undefined4 *)(iVar1 + 0x68),1,bVar3);
*(undefined4 *)(iVar1 + 0x174) = *(undefined4 *)(iVar1 + 0x158);
cVar4 = func_0004F1D0(param_1);
if (cVar4 != '\0') {
iVar6 = func_000463C0(*(undefined4 *)(iVar1 + 0x68),&local_60,*(undefined4 *)(iVar1 + 0x74)
);
if (iVar6 == 0) {
puVar2 = *(undefined4 **)(iVar1 + 0x50);
anim_play(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
func_00046F90(*(undefined4 *)(iVar1 + 0x68),**(undefined4 **)(iVar1 + 0x54),D_001E461C,
*(undefined4 *)(iVar1 + 0x88),0,0);
*(undefined4 *)(iVar1 + 0x98) = 0x66;
goto LAB_00002802;
}
func_0004F290(param_1);
}
puVar2 = *(undefined4 **)(iVar1 + 0x48);
anim_play(param_1 + 100,2,*puVar2,puVar2[1],puVar2[2],0x3e4ccccd);
*(undefined4 *)(iVar1 + 0x98) = 99;
}
goto LAB_00002802;
case 0x81:
*(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 0x80;
func_000A1D10(*(undefined4 *)(iVar1 + 0x25c),1,0,((undefined *)&D_0000FFFF),0x41c00000,0x3e4ccccd);
func_000120B0(param_1 + 0x150,
(float)*(ushort *)(**(int **)(*(int *)(iVar1 + 0x25c) + 0x10) + 0x1a) *
D_001D2F24,0,0);
*(undefined4 *)(iVar1 + 0x98) = 0x82;
goto LAB_00002802;
}
func_0004F290(param_1);
*(undefined4 *)(iVar1 + 0x98) = 99;
LAB_00002802:
iVar6 = *(int *)(iVar1 + 0x98);
if ((((iVar6 == 0x65) || (iVar6 == 0x66)) || (iVar6 == 0x67)) || (iVar6 == 0x68)) {
func_0012F120(local_50);
local_6c = *(undefined4 *)(param_1 + 0xe8);
local_64 = *(undefined4 *)(param_1 + 0xf0);
local_68 = 0;
func_000475E0(local_50,&local_6c,iVar1 + 0x138,*(undefined4 *)(iVar1 + 0x158),iVar1 + 0x144);
func_0004F0F0(param_1,local_50,iVar1);
func_001105E0(*(undefined4 *)(param_1 + 0x2c),local_50,1);
if (*(int *)(iVar1 + 0x16c) != 0) {
func_0004ED30(param_1,iVar1,local_74);
}
if (*(char *)(param_1 + 0x174) != '\0') {
lVar7 = (longdouble)func_00011D40(param_1);
if (lVar7 < (longdouble)D_001D31F8) {
*(undefined1 *)(param_1 + 0x174) = 0;
}
else {
func_0004F310(param_1,iVar1);
}
if (*(int *)(iVar1 + 0x98) != 0x81) {
*(undefined4 *)(iVar1 + 0x98) = 0x6d;
func_000A1D10(*(undefined4 *)(iVar1 + 0x254),1,0,((undefined *)&D_0000FFFF),0x41c00000,0);
func_000120B0(param_1 + 0x150,
(float)*(ushort *)(**(int **)(*(int *)(iVar1 + 0x254) + 0x10) + 0x1a) *
D_001D2F24,1,1);
}
}
}
return;
}

void func_0001FEC0(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_000A1C00(...);
  int func_00116FB0(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x68));
  func_000A1C00(*(undefined4 *)(iVar1 + 600));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x254));
  func_000A1C00(*(undefined4 *)(iVar1 + 0x25c));
  func_00116FB0(iVar1);
  return;
}

void func_0001FF10(int p)
{
    int func_00116A90(...); int func_0004FA80(...); int func_00048720(...); int func_0012E750(...);
    int object_get_property(...); int func_00103210(...); int func_0013E469(...);
    extern int D_00307D10;
    extern char D_001D321C, D_001D3214, D_001D320C, D_001D3204;
    char buf[256];
    unsigned int *x;
    float *f;
    int q = p;
    unsigned int *w = (unsigned int *)(p + 0x130);
    x = (unsigned int *)func_00116A90(0x330, 1, 1);
    *(unsigned int **)(q + 0x110) = x;
    func_0004FA80(q, x + 2);
    x[0] = w[1];
    x[0x97] = w[0];
    *(V4_1FF10 *)(x + 0x9d) = *(V4_1FF10 *)x[0x16];
    *(V4_1FF10 *)(x + 0xa5) = *(V4_1FF10 *)x[0x14];
    *(V4_1FF10 *)(x + 0xa1) = *(V4_1FF10 *)x[0x17];
    *(V4_1FF10 *)(x + 0xa9) = *(V4_1FF10 *)x[0x15];
    x[0x1c] = func_00048720(D_00307D10, 7, x[0], q);
    x[1] = 0;
    x[0x98] = 0x3f800000;
    x[0x19] = (unsigned int)(x + 0x98);
    x[0x9c] = 0xbf800000;
    func_0012E750(x + 0x1d);
    *((char *)x + 0x17a) = 1;
    *(char *)(q + 0x13) = 0x4b;
    f = (float *)object_get_property(q, &D_001D321C, 0);
    if (f) x[199] = (int)*f; else x[199] = 0;
    *(char *)(x + 200) = 0;
    func_0013E469(buf, &D_001D3214, *(int *)(q + 0xc));
    x[0xc9] = func_00103210(buf);
    func_0013E469(buf, &D_001D320C, *(int *)(q + 0xc));
    x[0xca] = func_00103210(buf);
    func_0013E469(buf, &D_001D3204, *(int *)(q + 0xc));
    x[0xcb] = func_00103210(buf);
}

#pragma optimize("y", on)
void func_000200C0(int self)
{
    struct Vec3 { float x, y, z; };
    struct Vec2 { float x, y; };
    struct Event { int id; int obj; Vec3 pos; Vec3 dir; };
    struct Anim { int start, end, speed; };
    struct Path { int count; float *pts; };
    struct Msg { Vec3 pos; int pad0; int id; int pad1[4]; char flag; };
    struct Brain {
        int unk0;
        int state;
        int move;
        char pad0C[0x18];
        Anim *hitAnim;
        char pad28[0x2c];
        int *unk54;
        float *unk58;
        float *unk5C;
        char pad60[0x10];
        int unk70;
        Vec3 unk74;
    };

    Brain *brain = *(Brain **)(self + 0x110);
    char hit = _func_0007D5B0(self);
    bool started = false;
    if (hit && !*((char *)brain + 0x321))
        started = true;
    *((char *)brain + 0x321) = hit;
    if (started)
    {
        unsigned int r = _func_00131310();
        sound_play(*(int *)((char *)brain + 0x324 + (r % 3) * 4), 0);
    }
    Msg *msg = (Msg *)(self + 0x150);
    if (*(char *)(self + 0x174)) {
        if (*(int *)(brain->unk70 + 0x604) != 0 || _func_000471B0(brain->unk70, (char *)brain + 0x140, 1)) {
            _func_000120B0(msg, 0x3f800000, 0, 0);
            if (_D_002EAF80) {
                Event ev;
                ev.pos.x = msg->pos.x;
                ev.pos.y = msg->pos.y;
                ev.pos.z = msg->pos.z;
                ev.dir.x = ev.dir.y = ev.dir.z = 0.0f;
                ev.id = *(int *)(self + 0x160);
                ev.obj = self;
                _D_002EAF80(&ev);
            }
            Anim *a = brain->hitAnim;
            if (a) {
                brain->state = 2;
                anim_play(self + 0x64, 1, a->start, a->end, a->speed, 0x3e4ccccd);
            }
        }
    }
    msg->flag = 0;
    switch ((unsigned int)brain->state) {
    case 2:
        if (!anim_is_playing(self + 0x64)) {
            int *v = (int *)(_func_0009CC90(self, &_D_001D2940) + 0x54);
            ((int *)&brain->unk74)[0] = v[0];
            ((int *)&brain->unk74)[1] = v[1];
            ((int *)&brain->unk74)[2] = v[2];
            *(int *)((char *)brain + 0x260) = 0;
            *(int *)((char *)brain + 0x270) = 0;
            brain->move = 8;
            _func_00056D50(self, &brain->move);
            brain->unk58 = (float *)((char *)brain + 0x274);
            brain->unk5C = (float *)((char *)brain + 0x284);
            brain->state = 1;
            return;
        }
        break;
    case 0:
        brain->move = 8;
        _func_00056D50(self, &brain->move);
        if (_D_00313B54 == 8) {
            brain->unk58 = (float *)((char *)brain + 0x274);
            brain->unk5C = (float *)((char *)brain + 0x284);
        } else {
            brain->unk58 = (float *)((char *)brain + 0x294);
            brain->unk5C = (float *)((char *)brain + 0x2a4);
        }
        brain->state = 1;
    case 1: {
        if (*(int *)((char *)brain + 0x270) != (int)0xbf800000) {
            if ((*(float *)((char *)brain + 0x270) = _D_001E461C + *(float *)((char *)brain + 0x270)) > _D_001D2808) {
                *(int *)((char *)brain + 0x270) = 0xbf800000;
                *(int *)((char *)brain + 0x260) = 0x3f800000;
                if (_D_00313B54 != 8) {
                    brain->unk58 = (float *)((char *)brain + 0x294);
                    brain->unk5C = (float *)((char *)brain + 0x2a4);
                }
            }
        }
        char old = _D_00307CF8;
        _D_00307CF8 = 1;
        _func_00056C00(self, &brain->move);
        _D_00307CF8 = old;
        Vec2 p;
        Vec2 q;
        p.x = *(float *)((char *)brain + 0x140);
        p.y = *(float *)((char *)brain + 0x148);
        Path *path = *(Path **)((char *)brain + 0x25c);
        q.x = path->pts[0];
        q.y = path->pts[2];
        if (_func_0012E840(&p, &q) < _D_001D322C) {
            brain->state = 3;
            return;
        }
        break;
    }
    case 3: {
        brain->state = 4;
        Path *path = *(Path **)((char *)brain + 0x25c);
        _func_00047DA0((char *)brain + 0x2b4, path, 0x42480000, path->count - 1, *brain->unk54, (char *)brain + 0x140);
        Anim *a = (Anim *)((char *)brain + 0x294);
        anim_play(self + 0x64, 2, a->start, a->end, a->speed, 0x3e4ccccd);
    }
    case 4: {
        if (_func_0004F7D0(self, &brain->move, (char *)brain + 0x2b4)) {
            brain->state = 5;
            brain->move = 0;
            _func_00056D50(self, &brain->move);
            *((char *)brain + 0x320) = 1;
        }
        __declspec(align(16)) float m[16];
        _func_0012F120(m);
        Vec3 pos;
        pos.x = *(float *)(self + 0xe8);
        pos.z = *(float *)(self + 0xf0);
        pos.y = 0.0f;
        _func_000475E0(m, &pos, (char *)brain + 0x140, *(int *)((char *)brain + 0x160), (char *)brain + 0x14c);
        _func_0004F0F0(self, m, &brain->move);
        _func_001105E0(*(int *)(self + 0x2c), m, 1);
        return;
    }
    case 5:
        _func_00056C00(self, &brain->move);
    }
}
#pragma optimize("", on)

void _func_000204C0(int arg) { extern int _D_00307D10; extern void _func_000487A0(int, int); extern void _func_00116FB0(int); _func_000487A0(_D_00307D10, *(int*)(*(int*)(arg + 0x110) + 0x70)); _func_00116FB0(*(int*)(arg + 0x110)); }

