/* 10 functions from 0x000F41E0 to 0x000F4C88, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
struct S_F4390 { undefined4 a; undefined4 v[3]; undefined4 x10; float x14; float x18; undefined4 x1c; undefined4 x20; };
struct F49Frame {
 char pad[0x2c]; int *volatile parent;
 __forceinline void detach() {
  int func_00110420(...);
  if(parent)func_00110420(*parent,this);
 }
};
static __forceinline void DetachF49Frame(int frame) { ((F49Frame*)frame)->detach(); }
struct F4760Params {
 int kind; float color[3]; int flags[2]; float scale; int tail[2];
 F4760Params() { volatile F4760Params *p=this; p->kind=0; p->color[0]=0; p->color[1]=0; p->color[2]=0; p->flags[0]=0; p->flags[1]=0; p->scale=0; p->tail[0]=0; p->tail[1]=0; }
};

struct F4Owner { char pad0[0x22]; unsigned char id; char pad1[0x101]; unsigned char flags; };
struct F4Link { char pad[0x28e]; char active; };
struct F4Obj { char pad0[0x10]; unsigned char flags; char pad1[2]; char type; char pad2[0x18]; F4Owner *owner; char pad3[0xe0]; F4Link *link; int busy; };
struct F4Out { float x, y, z; char pad0[3]; char shade; char pad1[0x10]; float s0; float s1; };
struct F4Ent { F4Obj *obj; float x, y, z; int state; float t; float limit; float phase; F4Out *out; };
struct F4St { int state; float t; float limit; float phase; F4Out *out; int pad[4]; };

void func_000F41E0(void)
{
  extern int D_00324828;
  extern int D_00324834;
  extern int D_00324824;
  extern int D_0032483C;
  void func_000688D0(void);
  int func_00131990(undefined1 *arg1);
  extern undefined1 D_001D29C7;
  extern int D_0032482C;
  int func_0011BF40(undefined1 *arg1, int arg2);
  extern undefined1 D_001DCDF8;
  extern int D_00324820;
  int func_0011BDD0(int arg1, int arg2);
  extern int D_00324830;
  extern int D_00324838;
  int func_00116A90(int arg1, int arg2, int arg3);
  int func_0013C000(int arg1);
  undefined1 *puVar1;
  int iVar2;
  
  D_00324828 = 0;
  D_00324834 = 0;
  D_00324824 = 0;
  D_0032483C = 0;
  func_000688D0();
  func_00131990((undefined1 *)(((undefined *)&D_001D29C7)));
  D_0032482C = func_0011BF40((undefined1 *)(((undefined *)&D_001DCDF8)), (int)(0));
  func_00131990((undefined1 *)(((undefined *)&D_001D29C7)));
  D_00324820 = func_0011BDD0((int)(D_0032482C), (int)(0));
  func_000688D0();
  D_00324824 = 700;
  D_00324830 = 10;
  D_00324838 = 0;
  D_00324828 = func_00116A90((int)(0x1e0), (int)(1), (int)(1));
  D_00324834 = func_00116A90((int)(D_00324824 * 0x24), (int)(1), (int)(1));
  D_0032483C = func_0013C000((int)(D_00324830));
  if (0 < D_00324830) {
    puVar1 = (undefined1 *)(D_00324828 + 0xd);
    iVar2 = D_00324830;
    do {
      puVar1[-1] = 0xff;
      *puVar1 = 0xff;
      puVar1[1] = 0xff;
      puVar1[2] = 0xff;
      *(undefined4 *)(puVar1 + 0xb) = 0x3f800000;
      *(undefined4 *)(puVar1 + 0xf) = 0x3f800000;
      *(undefined4 *)(puVar1 + 0x13) = 0;
      *(undefined4 *)(puVar1 + 0x17) = 0;
      puVar1 = puVar1 + 0x30;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

int func_000F42D0(void)
{
  extern int D_00324830;
  extern int D_00324828;
  int i;
  for (i = 0; i < D_00324830; i++) {
    if (*(float *)(D_00324828 + i * 0x30 + 0x20) == 0.0f)
      return i * 0x30 + D_00324828;
  }
  return 0;
}

void func_000F4320(void)
{
  extern undefined4 D_00324828;
  int func_00116FB0(...);
  extern int D_00324834;
  extern undefined4 D_0032483C;
  int func_0013C020(...);
  int func_000688D0(...);
  extern undefined4 D_0032482C;
  int func_0011B990(...);
  int iVar1;
  
  if (D_00324828 != 0) {
    func_00116FB0(D_00324828);
    D_00324828 = 0;
  }
  if (D_00324834 != 0) {
    func_00116FB0(D_00324834);
    D_00324834 = 0;
  }
  if (D_0032483C != 0) {
    func_0013C020(D_0032483C);
    D_0032483C = 0;
  }
  func_000688D0();
  iVar1 = D_0032482C;
  *(short *)(D_0032482C + 0x2a) = *(short *)(D_0032482C + 0x2a) + -1;
  func_0011B990(iVar1);
  func_000688D0();
  return;
}

void func_000F4390(undefined4 param_1, undefined4 *param_2, undefined4 param_3, float param_4)
{
  static int D_00324838;
  static int D_00324824;
  static S_F4390 *D_00324834;
  float func_00131760();
  if (D_00324824 != D_00324838) {
    float f = 1.0f / param_4;
    D_00324834[D_00324838].a = param_1;
    D_00324834[D_00324838].v[0] = param_2[0];
    D_00324834[D_00324838].v[1] = param_2[1];
    D_00324834[D_00324838].v[2] = param_2[2];
    D_00324834[D_00324838].x18 = f * 5.0f;
    D_00324834[D_00324838].x14 = func_00131760() * D_00324834[D_00324838].x18;
    D_00324834[D_00324838].x10 = 0;
    D_00324834[D_00324838].x20 = 0;
    D_00324838++;
  }
}

void func_000F4400(int param_1)
{
  struct R
  {
    int key;
    int pad[7];
    int obj;
  };
  extern int D_00324838;
  extern int D_00324834;
  int i;
#ifdef F41E0_STATICS
  for (i = 0; i < D_00324838; i++)
  {
    if (((R *)D_00324834)[i].key == param_1)
    {
      int o = ((R *)D_00324834)[i].obj;
      D_00324838--;
      if (o)
      {
        *((int *) (o + 0x20)) = 0;
      }
      ((R *)D_00324834)[i] = ((R *)D_00324834)[D_00324838];
      return;
    }
  }
  return;
#endif
  int n = D_00324838;
  R *base = (R *) D_00324834;
  R *p = base;
  for (i = 0; i < D_00324838; i++, p++)
  {
    if (p->key == param_1)
    {
      int o = p->obj;
      D_00324838 = --n;
      if (o)
      {
        *((int *) (o + 0x20)) = 0;
      }
      base[i] = base[n];
      return;
    }
  }

  if (1)
  {
  }
}

void func_000F4460(void)
{
  extern int D_00324838;
  extern int D_00324834;
  extern int D_003268B0;
  extern float D_001D314C, D_001D2BB4, D_001D27B0, D_00329310, D_001D31C8, D_00329314, D_00329318;
  extern float D_001D6164, D_001D28E0, D_001D28E4, D_001D66D8, D_001D2B60;
  extern float D_001E5DE8[];
  F4St *s;
  F4Obj *o;
  F4Out *p;
  float *m;
  float *f;
  int func_001100A0(...);
  int __ftol2(...);
  char cl;
  int i;

  for (i = 0, s = (F4St *)((char *)D_00324834 + 0x10); i < D_00324838; i++, s++) {
    f = (float *)s;
    o = ((F4Obj **)s)[-4];
    if (o->type == 4 || o->type == 0x34) {
      cl = 0;
      if (o->owner->id == D_003268B0 && (o->owner->flags & 1)) {
        cl = 1;
      }
      if (o->link == 0 || o->link->active == 0 || o->busy != 0 || (o->flags & 2) != 0 || cl != 0) {
        goto cleanup;
      }
    }
    else if (o->flags & 2) {
cleanup:
      if (s->out != 0) {
        *(int *)((char *)s->out + 0x20) = 0;
        s->out = 0;
      }
      continue;
    }
    if (s->state == 0) {
      s->t = (double)s->t + D_001D314C;
      if (s->t > s->limit) {
        s->phase = 0;
        s->state = 1;
        s->out = (F4Out *)func_000F42D0();
      }
    }
    else {
      s->phase = (float)((long double)s->phase + (long double)D_001D2BB4);
      if (s->phase >= D_001D27B0) {
        s->t = 0;
        s->state = 0;
        s->phase = 0;
        if (s->out != 0) {
          *(int *)((char *)s->out + 0x20) = 0;
          s->out = 0;
        }
      }
    }
    if (s->state != 0 && (p = s->out) != 0) {
      func_001100A0(o->owner, &m);
      p->x = (double)m[8] * f[-1] + m[4] * f[-2] + m[0] * f[-3] + m[12];
      p->y = (double)m[9] * f[-1] + m[5] * f[-2] + f[-3] * m[1] + m[13];
      p->z = (double)m[10] * f[-1] + m[6] * f[-2] + f[-3] * m[2] + m[14];
      p->x = (float)((long double)p->x - (long double)D_00329310 * D_001D31C8);
      p->y = (float)((long double)p->y - (long double)D_00329314 * D_001D31C8);
      p->z = (float)((long double)p->z - (long double)D_00329318 * D_001D31C8);
      p->shade = (char)(int)(((double)D_001E5DE8[-(int)((long double)s->phase * D_001D6164)] * D_001D28E0 + D_001D28E4) * D_001D66D8);
      p->s0 = (double)D_001E5DE8[-(int)((long double)s->phase * D_001D6164)] * D_001D2B60;
      p->s1 = (double)D_001E5DE8[-(int)((long double)s->phase * D_001D6164)] * D_001D2B60;
    }
  }
}

void func_000F46A0(void)
{
  char func_000B5650(...);
  int func_0012F120(...);
  int func_001364D0(...);
  int func_00133F30(...);
  int func_0013C980(...);
  extern int D_00324820;
  extern int D_00324824;
  extern int D_00324828;
  extern int D_0032483C;
  __declspec(align(16)) float m[16];
  if (!func_000B5650(5)) {
    func_0012F120(m);
    func_001364D0(m);
    int t[21];
    memset(t, 0, sizeof(t));
    t[0] = 2;
    t[1] = 2;
    t[10] = 4;
    t[11] = 5;
    t[2] = D_00324820;
    t[6] = 3;
    t[18] = 0;
    t[17] = 0;
    t[19] = 0;
    func_00133F30(t);
    if (D_00324824)
      func_0013C980(D_0032483C, D_00324828, 0);
  }
}

void func_000F4760(void)
{
  int func_001229B0(...);
  extern undefined D_001D5580;
  int func_00063F30(...);
  int func_0011F890(...);
  extern undefined D_001D68E4;
  int func_0012FE20(...);
  int func_001105E0(...);
  int func_0010FB70(...);
  extern undefined4 D_00324884;
  int func_0009C590(...);
  extern undefined D_001DCE38;
  extern undefined4 D_0032485C;
  extern undefined D_001DCE2C;
  extern undefined4 D_00324888;
  extern undefined D_001DCE24;
  int func_00110300(...);
  extern undefined D_001DCE18;
  void func_00110330(int, int);
  int func_00110420(...);
  extern undefined4 D_00324848;
  extern undefined4 D_00324850;
  extern undefined4 D_003248A0;
  extern int D_00324844,D_0032487C,D_00324880;
  int func_0012F120(...),func_00131990(...);
  extern char D_001D29C7;
  int iVar1;
  undefined4 uVar2;
  __declspec(align(16)) char local_50[64];
  
  D_00324844 = func_001229B0(((undefined *)&D_001D5580));
  func_00063F30(D_00324844,0x3f99999a,0x3fcccccd);
  {
  F4760Params a;
  a.kind = 1;
  a.flags[1] = 0;
  a.scale = 1.0f;
  a.tail[0] = 0;
  a.tail[1] = 0;
  a.color[0] = 1.0f;
  a.color[1] = 1.0f;
  a.color[2] = 1.0f;
  D_0032487C = func_0011F890(((undefined *)&D_001D68E4),&a);
  }
  func_0012F120(local_50);
  func_0012FE20(local_50,0xc02fedd6,0x4016cbdc,0);
  func_001105E0(D_0032487C,local_50,0);
  {
  F4760Params a;
  a.kind = 0;
  a.scale = 1.0f;
  a.color[0] = 0.3f;
  a.color[1] = 0.3f;
  a.color[2] = 0.4f;
  D_00324880 = func_0011F890(((undefined *)&D_001D68E4),&a);
  }
  func_0010FB70(D_00324844,D_0032487C,3);
  func_0010FB70(D_00324844,D_00324880,3);
  func_00131990(((undefined *)&D_001D29C7));
  D_00324884 = func_0009C590(((undefined *)&D_001DCE38));
  D_0032485C = func_0009C590(((undefined *)&D_001DCE2C));
  D_00324888 = func_0009C590(((undefined *)&D_001DCE24));
  if (D_0032485C != 0) {
    func_00110330(func_00110300(*(undefined4 *)(D_0032485C + 0x2c),((undefined *)&D_001DCE18),0x18),0);
  }
  if ((D_00324884 != 0) && (iVar1 = *(int *)(D_00324884 + 0x2c), *(volatile int *)(iVar1 + 0x2c) != 0)) {
    func_00110420(**(undefined4 **)(iVar1 + 0x2c),iVar1);
  }
  if ((D_0032485C != 0) && (iVar1 = *(int *)(D_0032485C + 0x2c), *(volatile int *)(iVar1 + 0x2c) != 0)) {
    func_00110420(**(undefined4 **)(iVar1 + 0x2c),iVar1);
  }
  if ((D_00324888 != 0) && (iVar1 = *(int *)(D_00324888 + 0x2c), *(volatile int *)(iVar1 + 0x2c) != 0)) {
    func_00110420(**(undefined4 **)(iVar1 + 0x2c),iVar1);
  }
  D_00324848 = 0;
  D_00324850 = 0;
  D_003248A0 = 0;
  return;
}

void func_000F49A0(void)
{
  int func_00110760(...);
  extern undefined4 D_0032487C;
  extern undefined4 D_00324880;
  extern undefined4 D_00324844;
  func_00110760(D_0032487C);
  func_00110760(D_00324880);
  func_00110760(D_00324844);
  return;
}

void func_000F49D0(int name, char activate)
{
 extern int g_player,D_003080B0,D_00307D00,D_00307CFC,D_002EED64;
 extern unsigned int D_00325160,D_003251C8,D_00325214,D_00325220,D_00325200,D_003251C4,D_00325150,D_003251AC;
 extern int D_00325218;
 extern char D_001D46D8,D_001D734C,D_001D42F0,D_001DCE44;
 int func_0009C590(...),func_00012D60(...),func_000F8FA0(...),func_0009D640(...),func_00110060(...),func_0009D3E0(...),func_00110420(...),func_0011B4F0(...),func_0009D280(...),func_0009D780(...),func_001105E0(...),func_00110000(...),func_00110480(...),func_0011BED0(...),func_0009BF40(...),func_0002FD50(...),func_000F9C00(...),func_000FA750(...);
 __declspec(align(16)) char matrix[64];
 int root;
 if(g_player){
  if(g_player==D_003080B0){
   int o=func_0009C590(&D_001D46D8);
   if(*(char*)(o+0x15)==0x1d)func_00012D60(o,0);
  }
  func_00012D60(g_player,0);
  func_000F8FA0(g_player);
  func_0009D640(g_player);
  func_00110060(*(int*)(g_player+0x2c),matrix);
  root=**(int**)(*(int*)(g_player+0x2c)+0x2c);
 }else{
  int f=*(int*)(D_003080B0+0x2c);
  root=**(int**)(f+0x2c);
  func_00110060(f,matrix);
 }
 func_0009D3E0(D_003080B0);
 func_0009D3E0(D_00307D00);
 func_0009D3E0(D_00307CFC);
 DetachF49Frame(*(int*)(D_003080B0+0x2c));
 DetachF49Frame(*(int*)(D_00307D00+0x2c));
 DetachF49Frame(*(int*)(D_00307CFC+0x2c));
 int chosen;
 if(!func_0011B4F0(name,&D_001D734C))chosen=D_003080B0;
 else if(!func_0011B4F0(name,&D_001D42F0))chosen=D_00307D00;
 else chosen=D_00307CFC;
 g_player=chosen;
 if(activate)func_0009D280(chosen);
 func_0009D780(g_player);
 func_001105E0(*(int*)(g_player+0x2c),matrix,0);
 func_00110000(*(int*)(g_player+0x2c));
 func_00110480(root,*(int*)(g_player+0x2c),8);
 if(activate){
  func_0011BED0();func_0009BF40(g_player);func_00012D60(g_player,0x15);func_0011BED0();func_0002FD50(g_player);
 }else func_00012D60(g_player,0x15);
 func_000F8FA0(g_player);
 func_000FA750(func_000F9C00(g_player,&D_001DCE44));
 D_002EED64=g_player;
 unsigned int i=0;
 if(i<D_00325160)do{
  int e=*(int*)(D_00325218+i*4);
  unsigned int type=*(unsigned short*)(e+2);
  if(type==D_003251C8 || type==D_00325214 || type==D_00325220 || type==D_00325200 || type==D_003251C4 || type==D_00325150 || type==D_003251AC){
   int o=*(int*)(e+4);
   if(o==D_003080B0 || o==D_00307D00 || o==D_00307CFC)*(int*)(e+4)=g_player;
  }
  i++;
 }while(i<D_00325160);
}

// Global data definitions (inferred from usage)
extern int D_00324828;
extern int D_00324834;
extern int D_00324824;
extern int D_0032483C;
extern undefined1 D_001D29C7;
extern undefined1 D_001DCDF8;
extern int D_0032482C;
extern int D_00324820;
extern int D_00324830;
extern int D_00324838;

// Function prototypes (assuming void return unless assembly suggests otherwise)
void func_000688D0(void);
int func_00131990(undefined1 *arg1);
int func_0011BF40(undefined1 *arg1, int arg2);
int func_0011BDD0(int arg1, int arg2);
int func_00116A90(int arg1, int arg2, int arg3);
int func_0013C000(int arg1);