/* 31 functions from 0x000A16A0 to 0x000A2617, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct P8_000A1F10 { int a; int b; };
struct S8_2070 { int a; int b; };
struct AnimPlayback_2070 {
  char pad_00[0x20];
  int current;
  unsigned short start, end, frame, flags;
  int speed;
  float get_frame() { return (float)frame; }
  bool is_current(int p) { return p == current; }
};
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);

extern int func_00115F60(int, int);
extern void func_000A1C00(...);
extern void func_00116FB0(...);

extern float _D_001D27B8;
extern float _func_00116480(int);

void func_000A1D10(int param_1, int param_2, int param_3, int param_4, int param_5, float param_6)
{
  struct Channel { int pad0[10]; float start; float length; };
  struct Slot { Channel *channel; int pad4; };
  struct Node { Node *next; Node *prev; void *data; int padC; };
  struct Queue { int pad0; Node *first; int pad8[2]; Node end; };
  struct Track;
  struct Anim { Node *tracks; int pad4[7]; Track *current; short f24; short f26; short f28; short f2a; int f2c; int pad30; Queue *queue; };
  struct Track { int pad0[3]; unsigned short count; short padE; Slot *slots; Channel *channel; Anim *anim; };
  extern float D_0032923C;
  int func_00115EB0(...);
  Track *track = (Track *)param_1;
  Anim *anim = track->anim;
  Queue *queue = anim->queue;
  if (queue) {
    unsigned int n = 0;
    Channel *last = 0;
    for (Node *node = queue->first; node != &queue->end && n < 4; node = node->next) {
      Channel *channel = (Channel *)node->data;
      if (D_0032923C - channel->start >= channel->length) {
        if ((track->channel == channel || n == 3) && last) {
          for (Node *t = anim->tracks; t; t = t->next) {
            Track *other = (Track *)t->data;
            if (other->channel == last) {
              for (unsigned int i = 0; i < other->count; i++)
                *(int *)&other->slots[i].channel->length = 0;
            }
          }
          *(int *)&last->length = 0;
        }
        break;
      }
      n += 2;
      last = channel;
    }
  }
  for (unsigned int i = 0; i < track->count; i++) {
    Channel *channel = track->slots[i].channel;
    if (channel) {
      func_00115EB0(channel, param_2, param_3, param_4, param_5,
                    track == track->anim->current ? (channel->length < param_6 ? channel->length : param_6) : param_6);
    }
  }
  track->anim->current = track;
  track->anim->f24 = param_3;
  track->anim->f26 = param_4;
  track->anim->f28 = param_3;
  track->anim->f2c = param_5;
  track->anim->f2a = param_2;
}

void func_000A1E60(int param_1)
{
  int func_001165E0(...);
  unsigned int i;
  int *e;

  for (i = 0; i < *(unsigned short *)(param_1 + 0xc); i++) {
    e = (int *)(*(int *)(param_1 + 0x10) + i * 8);
    if (*e != 0) {
      func_001165E0(*e);
    }
  }
}

void func_000A1EA0(int param_1, int param_2)
{
  int func_00115F60(...);
  unsigned int i;
  int *e;

  for (i = 0; i < *(unsigned short *)(param_1 + 0xc); i++) {
    e = (int *)(*(int *)(param_1 + 0x10) + i * 8);
    if (*e != 0) {
      func_00115F60(*e, param_2);
    }
  }
}

float func_000A1EE0(int p)
{
  float func_00116480(int);
  extern float D_001D27B8;
  unsigned int i;
  for (i = 0; i < *(unsigned short *)(p + 0xc); i++) {
    int *e = *(int **)(p + 0x10) + i * 2;
    if (*e)
      return func_00116480(*e);
  }
  return D_001D27B8;
}

void func_000A1F10(int param_1, int param_2)
{
  int func_00115FC0(...);
  unsigned int i;
  int *e;

  for (i = 0; i < *(unsigned short *)(param_1 + 0xc); i++) {
    e = (int *)(*(int *)(param_1 + 0x10) + i * 8);
    if (*e != 0) {
      func_00115FC0(*e, param_2);
    }
  }
}

undefined4 func_000A1F50(int p){int func_001163C0(int);unsigned int i;for(i=0;i<*(unsigned short*)(p+0xc);i++){int *e=*(int**)(p+0x10)+i*2;if(*e)return func_001163C0(*e);}return 0;}

void func_000A1F80(int param_1, int param_2)
{
  int func_00116590(...);
  unsigned int i;
  int *e;

  for (i = 0; i < *(unsigned short *)(param_1 + 0xc); i++) {
    e = (int *)(*(int *)(param_1 + 0x10) + i * 8);
    if (*e != 0) {
      func_00116590(*e, param_2);
    }
  }
}

void func_000A1FC0(int p)
{
  float func_00116480(int);
  int func_001163C0(...);
  int func_00115E40(...);
  unsigned int i;
  unsigned int n;
  int *a;
  float f;
  unsigned short s;
  int *r;
  if (p == *(int *)(*(int *)(p + 0x18) + 0x20)) {
    n = *(unsigned short *)(p + 0xc);
    for (i = 0; i < n; i++) {
      a = *(int **)(p + 0x10) + i * 2;
      if (*a) { f = func_00116480(*a); goto got1; }
    }
    f = 0.0f;
got1:
    *(unsigned short *)(*(int *)(p + 0x18) + 0x28) = (unsigned int)f;
    n = *(unsigned short *)(p + 0xc);
    for (i = 0; i < n; i++) {
      a = *(int **)(p + 0x10) + i * 2;
      if (*a) { s = func_001163C0(*a); goto got2; }
    }
    s = 0;
got2:
    *(unsigned short *)(*(int *)(p + 0x18) + 0x2a) = s;
  }
  for (i = 0; i < *(unsigned short *)(p + 0xc); i++) {
    r = (int *)(*(int *)(p + 0x10) + i * 8);
    func_00115E40(*r);
    *r = 0;
  }
}

void func_000A2070(int param_1, char param_2)
{
  int func_00131990(...);
  int func_000A16A0(...);
  int func_000A1D10(...);
  int func_00115FC0(int, float);
  extern S8_2070 _D_001D2E34;
  extern char _D_001D29C7;
  char buf[0x80];
  unsigned int i;
  *(S8_2070 *)buf = _D_001D2E34;
  strcat(buf, *(char **)(*(int *)(param_1 + 0x18) + 0xc));
  strcat(buf, "/");
  func_00131990(buf);
  for (i = 0; i < *(unsigned short *)(param_1 + 0xc); i++) {
    int *item = (int *)(*(int *)(param_1 + 0x10) + i * 8);
    if (param_2)
      func_000A16A0(param_1, item, 2);
    else
      func_000A16A0(param_1, item, 1);
  }
  if (param_1 == *(int *)(*(int *)(param_1 + 0x18) + 0x20)) {
    int o = *(int *)(param_1 + 0x18);
    float f = (float)*(unsigned short *)(o + 0x28);
    func_000A1D10(param_1, *(unsigned short *)(o + 0x2a), *(unsigned short *)(o + 0x24), *(unsigned short *)(o + 0x26), *(int *)(o + 0x2c), 0);
    for (i = 0; i < *(unsigned short *)(param_1 + 0xc); i++) {
      int *item = (int *)(*(int *)(param_1 + 0x10) + i * 8);
      if (*item) func_00115FC0(*item, f);
    }
  }
  func_00131990(&_D_001D29C7);
}

bool _func_000A21A0(int p){bool _func_00124F50(int);unsigned int i;bool seen=false;bool ok;for(i=0;i<*(unsigned short*)(p+0xc);i++){int *a=*(int**)(p+0x10)+i*2;int x=*a;if(x){seen=true;switch(*(int*)(a[1]+0x14)){case 1:ok=_func_00124F50(x);goto chk;case 2:ok=_func_00124F50(x);goto chk;case 3:ok=_func_00124F50(x);goto chk;case 5:ok=_func_00124F50(x);chk:if(!ok)return false;break;}}}return seen;}

int func_000A2230(undefined4 *param_1, undefined4 param_2)
{
  int func_0011B4F0(...);
  int iVar1;
  int iVar2;
  
  param_1 = (undefined4 *)*param_1;
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar1 = param_1[2];
    iVar2 = func_0011B4F0(iVar1 + 0x1c,param_2);
    if (iVar2 == 0) break;
    param_1 = (undefined4 *)*param_1;
  }
  return iVar1;
}

int _func_000A2270(undefined4 *param_1, undefined4 param_2)
{
  int func_0011B4F0(...);
  undefined4 *esi = (undefined4 *)*param_1;
  undefined4 *edi;
  int ebx = param_2;
  while (esi != 0) {
    edi = (undefined4 *)esi[2];
    if (*(short *)((char *)edi + 0xe) != 0 &&
        func_0011B4F0((char *)edi + 0x1c, ebx) == 0)
      return (int)edi;
    esi = (undefined4 *)*esi;
  }
  return 0;
}

void anim_play(int *p, int a, int b, int c, int d, int e) { int _func_000A1D10(int, int, int, int, int, int); int x=p[6]; if(!x)return; p[6]=p[7]; p[7]=x; _func_000A1D10(p[6], a, b, c, d, e); }

void _func_000A22D0(int param_1)
{
  int func_000A1E60(...);
  param_1 = *(int *)(param_1 + 0x18);
  if (param_1) func_000A1E60(param_1);
}

void func_000A22F0(int param_1)
{
  extern void func_000A1EA0(...);
  param_1 = *(int *)(param_1 + 0x18);
  if (param_1) func_000A1EA0(param_1);
}

float func_000A2310(int a)
{
  float func_000A1EE0(int);
  extern float D_001D27B8;
  int p = *(int *)(a + 0x18);
  if (p)
    return func_000A1EE0(p);
  return D_001D27B8;
}

void _func_000A2350(int param_1)
{
  int func_000A1F10(...);
  param_1 = *(int *)(param_1 + 0x18);
  if (param_1) func_000A1F10(param_1);
}

int anim_is_playing(int p){int obj=*(int*)(p+0x18);int r=0;if(obj)r=func_000A1F50(obj);return r;}

void func_000A23B0(int param_1)
{
  extern void func_000A1F80(...);
  param_1 = *(int *)(param_1 + 0x18);
  if (param_1) func_000A1F80(param_1);
}

void _func_000A23D0(void *p)
{
    unsigned int *node;
    extern void _func_000A1FC0(unsigned int);
    extern void _func_001153F0(unsigned int);
    for (node = *(unsigned int **)p; node != 0; node = (unsigned int *)*node) {
        _func_000A1FC0(node[2]);
    }
    if (*(unsigned int *)((char *)p + 0x34) != 0) {
        _func_001153F0(*(unsigned int *)((char *)p + 0x34));
    }
}

void func_000A2410(undefined4 *param_1, undefined4 param_2)
{
  int func_00115410(...);
  extern undefined4 D_003080B0;
  extern undefined4 D_00307D00;
  extern undefined4 D_00307CFC;
  int func_00116800(...);
  extern undefined4 D_00307CF4;
  int func_000A2070(...);
  int func_00116820(...);
  undefined4 *puVar1;
  
  if (param_1[0xd] != 0) {
    func_00115410(param_1[0xd],param_2);
  }
  if (((param_1 == (undefined4 *)(D_003080B0 + 100)) ||
      (param_1 == (undefined4 *)(D_00307D00 + 100))) ||
     (param_1 == (undefined4 *)(D_00307CFC + 100))) {
    func_00116800(D_00307CF4);
  }
  for (puVar1 = (undefined4 *)*param_1; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1)
  {
    func_000A2070(puVar1[2],param_2);
  }
  if (((param_1 != (undefined4 *)(D_003080B0 + 100)) &&
      (param_1 != (undefined4 *)(D_00307D00 + 100))) &&
     (param_1 != (undefined4 *)(D_00307CFC + 100))) {
    return;
  }
  func_00116820();
  return;
}

unsigned char func_000A24B0(unsigned int *p){int func_000A21A0(int);int func_00115430(int);unsigned int *node=(unsigned int*)p[0];while(node){unsigned int x=node[2];if(*(unsigned char*)(x+0x1c)){unsigned char ok=func_000A21A0(x);if(!ok)return 0;}node=(unsigned int*)node[0];}if(p[0xd]){unsigned char ok=func_00115430(p[0xd]);if(!ok)return 0;}return 1;}

void func_000A2500(undefined4 param_1)
{
  int func_00120E00(...);
  extern undefined4 D_00313AB8;
  int func_00120F60(...);
  int func_00120F70(...);
  int func_00120F80(...);
  int func_00120E70(...);
  int func_00120ED0(...);
  int func_00120EA0(...);
  func_00120E00(D_00313AB8);
  func_00120F60(param_1);
  func_00120F70(param_1);
  func_00120F80(param_1,param_1);
  func_00120E70(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  func_00120ED0(4,5);
  func_00120EA0(1,1,1,0);
  return;
}

void _func_000A2560(undefined4 p){int func_00120E00(...);int func_00120F60(...);int func_00120F70(...);int func_00120F80(...);int func_00120E70(...);int func_00120ED0(...);int func_00120EA0(...);extern undefined4 D_00313AB8;func_00120E00(D_00313AB8);func_00120F60(p);func_00120F70(p);func_00120F80(p,p);func_00120E70(0x3f800000,0x3f800000,0x3f800000,0x3f800000);func_00120ED0(4,5);func_00120EA0(0,1,1,0);}

void _func_000A25C0(undefined4 p){int func_00120E00(...);int func_00120F60(...);int func_00120F70(...);int func_00120F80(...);int func_00120E70(...);int func_00120ED0(...);int func_00120EA0(...);extern undefined4 D_00313AB8;func_00120E00(D_00313AB8);func_00120F60(p);func_00120F70(p);func_00120F80(p,p);func_00120E70(0x3f800000,0x3f800000,0x3f800000,0x3f800000);func_00120ED0(4,5);func_00120EA0(2,1,1,0);}
