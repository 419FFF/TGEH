/* 5 functions from 0x0001A000 to 0x0001AF3E, found by Ghidra. */
#include "common.h"
#include "string.h"
extern float D_001D290C;
static inline long double U2F(int v) { long double r = (long double)v; if (v < 0) r += D_001D290C; return r; }

void func_0001A000(int p)
{
  extern float D_001D27EC, D_001E461C, D_001D29E0, D_001D29DC, D_001D27B8, D_001D27F4, D_001D27B0;
  extern int g_player;
  extern char D_001D2AF8, D_001D2910, D_001D2AE0;
  int enemy_sense_player(int, int *, int, int, int, int);
  void func_001100A0(int, void *);
  void func_0012F7A0(void *, int);
  void func_00047DA0(int *, int, int, int, int, int *);
  void anim_play(int, int, int, int, int, int);
  void func_00045CC0(int, int *);
  void func_00045D00(int, int *);
  void func_00045C20(int, int, int);
  int func_000463C0(int, void *, int);
  void func_000476A0(int *, int *, int *);
  int anim_is_playing(int);
  void func_00046F90(int, int, float, int, int, int);
  int func_000492F0(int, int *, int *);
  char func_000471B0(int, int *, int);
  int func_000461D0(int, int);
  char func_00045E00(int, int *, int *, int, int, int, int, int);
  void func_000124E0(int, int, int, int);
  float angle_to_player(int);
  float func_00012070(float, float);
  void func_0007A4D0(int, int);
  void func_00110330(int, int);
  void func_0007A5C0(int, int);
  void func_0009D3E0(int);
  char func_00048AE0(int *, int *, int *);
  float func_000A2310(int);
  void func_000A2350(int, float);
  void func_000475E0(void *, void *, int *, float, int);
  void func_001105E0(int, void *, int);
  void *object_get_property(int, char *, int);
  void func_000120B0(int, float, int, int);
  int *s;
  int *v;
  int flags;
  float target, rate, scale, t, d, lim, cur;
  int xf;
  float pos[3];
  float wpos[3];
  __declspec(align(16)) float mat[16];
  float *fp;
  int *ip;
  int n;

  s = *(int **)(p + 0x110);
  target = ((float *)s)[0x2a];
  rate = *(float *)s[5] * 0.5f;
  flags = enemy_sense_player(p, s + 10, 0, 0, 1, 0);
  func_001100A0(*(int *)(g_player + 0x2c), &xf);
  pos[0] = *(float *)(g_player + 0xe8);
  pos[1] = *(float *)(g_player + 0xec);
  pos[2] = *(float *)(g_player + 0xf0);
  func_0012F7A0(pos, xf);
  scale = *(float *)(s[4] + 8);
  switch (*s)
  {
  case 0:
    func_00047DA0(s + 0xe, s[0xd], s[0x28], -2, *(int *)s[5], s + 0x29);
    v = (int *)s[4];
    anim_play(p + 100, 2, v[0], v[1], v[2], 0x3e4ccccd);
    *s = 1;
  case 1:
    if (flags & 3)
    {
      func_00045CC0(s[3], s + 0x29);
      func_00045D00(s[3], s + 0x29);
      func_00045C20(s[3], 1, 0);
      if (*(char *)s[3] != 0)
      {
        s[0x51] = s[0x29];
        s[0x52] = s[0x2a];
        s[0x53] = s[0x2b];
      }
      if (func_000463C0(s[3], pos, s[0xc]) == 0)
      {
        v = (int *)s[7];
        anim_play(p + 100, 1, v[0], v[1], v[2], 0x3e4ccccd);
        *s = 2;
      }
    }
    func_000476A0(s + 0xe, s + 0x29, s + 0x2c);
    target = ((float *)s)[0x27];
    break;
  case 2:
    if (anim_is_playing(p + 100) == 0)
    {
      func_00046F90(s[3], *(int *)s[6], D_001E461C, s[0x28], 0x3f800000, 0);
      v = (int *)s[4];
      anim_play(p + 100, 2, v[0], v[1], v[2], 0x3e4ccccd);
      *s = 3;
      *(int *)(s[3] + 0x600) = 0;
    }
    break;
  case 3:
    n = **(int **)(g_player + 0x110);
    if (n == 0x11 || n == 0x13)
      target = pos[1] - *(float *)(p + 0xf8);
    scale = *(float *)s[6] / *(float *)s[5] * scale;
    if (flags & 4)
      *s = 6;
    if (func_000492F0(s[3], s + 0x29, s + 0x2c) != 0)
    {
      func_00045D00(s[3], s + 0x29);
      func_00045C20(s[3], 1, 0);
      if (func_000463C0(s[3], pos, s[0xc]) == 0)
        func_00046F90(s[3], *(int *)s[6], D_001E461C, s[0x28], 0x3f000000, 0);
      else
        *s = 4;
    }
    if (func_000471B0(s[3], s + 0x29, 0) && *(char *)(g_player + 0x175))
      goto set4;
    goto common;
  case 4:
    *(int *)(s[3] + 0x600) = 0;
    func_00045D00(s[3], s + 0x29);
    func_00045C20(s[3], 1, 0);
    if (func_000461D0(s[3], s[3] + 0xf0) == 0)
    {
      *s = 5;
      func_00046F90(s[3], *(int *)s[5], D_001E461C, s[0x28], 0x7f7fffff, 0);
    }
    else
    {
      func_00045D00(s[3], s + 0x29);
      func_00045CC0(s[3], s + 0x51);
      func_00045C20(s[3], 0, 0);
      func_001100A0(*(int *)(p + 0x2c), &xf);
      if (func_00045E00(s[3], s + 0x2d, s + 0x29, xf + 0x20, *(int *)s[5], 0, s[0x28], 0))
      {
        v = (int *)s[4];
        anim_play(p + 100, 2, v[0], v[1], v[2], 0x3e4ccccd);
        *s = 0xb;
      }
      else
        *s = 0;
      break;
    }
  case 5:
    if (flags & 3)
    {
      func_00045D00(s[3], s + 0x29);
      func_00045C20(s[3], 1, 0);
      if (func_000463C0(s[3], pos, s[0xc]) == 0)
      {
        func_00046F90(s[3], *(int *)s[6], D_001E461C, s[0x28], 0x3f800000, 0);
        *s = 3;
        *(int *)(s[3] + 0x604) = 2;
      }
    }
    if (func_000492F0(s[3], s + 0x29, s + 0x2c) == 2)
      *s = 0;
    goto common;
  case 6:
    v = (int *)s[8];
    *s = 7;
    anim_play(p + 100, 1, v[0], v[1], v[2], 0x3e4ccccd);
  case 7:
    if (anim_is_playing(p + 100) == 0)
    {
      if (flags & 4)
      {
        *s = 6;
        break;
      }
      *s = 3;
      *(int *)(s[3] + 0x604) = 2;
      *(int *)(s[3] + 0x600) = 0;
    }
    func_001100A0(*(int *)(p + 0x2c), wpos);
    func_000124E0(p, *(int *)&wpos[2], *(int *)s[9], 0x41700000);
    t = angle_to_player(p);
    d = func_00012070(((float *)s)[0x2c], t);
    if (d > D_001D29E0)
      ((float *)s)[0x2c] = ((float *)s)[0x2c] + 0.1f;
    else if (d < D_001D29DC)
      ((float *)s)[0x2c] = ((float *)s)[0x2c] - 0.1f;
    else
      ((float *)s)[0x2c] = t;
    break;
  case 8:
    if (anim_is_playing(p + 100) == 0)
    {
      func_00045CC0(s[3], s + 0x29);
      func_00045D00(s[3], s + 0x29);
      func_00045C20(s[3], 1, 0);
      if (func_000463C0(s[3], pos, s[0xc]) == 0)
      {
        func_00046F90(s[3], *(int *)s[6], D_001E461C, s[0x28], 0x3f800000, 0);
        v = (int *)s[4];
        anim_play(p + 100, 2, v[0], v[1], v[2], 0x3e4ccccd);
        *(int *)(s[3] + 0x600) = 0;
        *s = 3;
      }
      else
        *s = 4;
    }
    break;
  case 9:
    if (*(char *)(p + 0x175) == 0)
    {
      *s = 10;
      func_0007A4D0(p, p);
      func_00110330(*(int *)(p + 0x2c), 0);
      s[0x54] = 0x40000000;
    }
    break;
  case 10:
    if (((float *)s)[0x54] > D_001D27B8)
    {
      ((float *)s)[0x54] = ((float *)s)[0x54] - D_001E461C;
      if (((float *)s)[0x54] <= D_001D27B8)
      {
        func_0007A5C0(*(int *)(p + 0x2c), p);
        s[0x54] = 0xbf800000;
        func_0009D3E0(p);
      }
    }
    break;
  case 11:
    if (!func_00048AE0(s + 0x2d, s + 0x29, s + 0x2c))
      break;
  set4:
    *s = 4;
  common:
    t = func_000A2310(p + 100);
    cur = *(float *)(s[3] + 0x600);
    if (cur < D_001D27EC)
      cur = D_001D27EC;
    v = (int *)s[4];
    ((void (*)(int, int, int, int, float, int))anim_play)(p + 100, 2, v[0], v[1], cur * scale, 0);
    func_000A2350(p + 100, t);
    break;
  }
  rate = D_001E461C * rate;
  lim = rate + ((float *)s)[0x2a];
  if (lim < target)
    ((float *)s)[0x2a] = lim;
  else
  {
    lim = ((float *)s)[0x2a] - rate;
    if (lim > target)
      ((float *)s)[0x2a] = lim;
    else
      ((float *)s)[0x2a] = target;
  }
  wpos[0] = *(float *)(p + 0xe8);
  wpos[2] = *(float *)(p + 0xf0);
  wpos[1] = 0;
  func_000475E0(mat, wpos, s + 0x29, ((float *)s)[0x2c], 0);
  func_001105E0(*(int *)(p + 0x2c), mat, 1);
  if (*(char *)(p + 0x174))
  {
    *(char *)(p + 0x174) = 0;
    fp = (float *)object_get_property(p, &D_001D2AF8, 2);
    if (*fp < D_001D27F4)
    {
      ip = (int *)object_get_property(p, &D_001D2910, 0);
      func_000120B0(p + 0x150, (float)U2F(ip[1] - ip[0]) / *(float *)&ip[2], 0, 0);
      anim_play(p + 100, 1, ip[0], ip[1], ip[2], 0x3dcccccd);
      *s = 9;
      return;
    }
    *fp = *fp - D_001D27B0;
    *s = 8;
    ip = (int *)object_get_property(p, &D_001D2AE0, 0);
    anim_play(p + 100, 1, ip[0], ip[1], ip[2], 0x3dcccccd);
    func_000120B0(p + 0x150, (float)U2F(ip[1] - ip[0]) / *(float *)&ip[2], 1, 1);
  }
}

unsigned int* func_0001A980(unsigned int *source){
 int func_00116A90(...),object_get_property(...),func_00065C60(...),func_00065D10(...),func_00065D30(...),func_00065D50(...),func_00065D70(...),func_00065D90(...),func_00065CC0(...),func_000688D0(...),func_0011BF40(...),func_0011BDD0(...),func_00065E10(...),func_00065DB0(...),func_00065EC0(...),func_00012D60(...);
 int func_000655D0(unsigned int,unsigned int,float,float);
 extern char D_001D2E10,D_001D2E04,D_001D2DFC,D_001D2DF4,D_001D2DE8,D_001D2DDC,D_001D2DD4;extern float D_001D27EC;
 unsigned int *p=(unsigned int*)func_00116A90(0x120,1,1);
 memcpy(p,source,0x110);*((char*)p+0x12)=2;
 unsigned int width=(unsigned int)(long double)*(float*)object_get_property(p,&D_001D2E10,0);
 unsigned int height=(unsigned int)(long double)*(float*)object_get_property(p,&D_001D2E04,0);
 unsigned int config=*(unsigned int*)object_get_property(p,&D_001D2DFC,0);
 float depth;*(int*)&depth=*(int*)object_get_property(p,&D_001D2DF4,0);
 float span;*(int*)&span=*(int*)object_get_property(p,&D_001D2DE8,0);
 int mesh=func_000655D0(width,height,*(float*)&config,depth);
 func_00065C60(mesh,0x3f800000);func_00065D10(mesh,0x447a0000,0x3f800000);func_00065D30(mesh,0x447a0000,0x3f800000);func_00065D50(mesh,0x42c80000,0x3f800000);func_00065D70(mesh,0x29);func_00065D90(mesh,0,0xc4750000,0);
 unsigned int y=0;
 for(;y<height;){
  unsigned int x=0;
  if(0<width){
   float divisor=(float)(width-1);float half=(long double)span*D_001D27EC;
   float row=(long double)(float)y*depth/(float)(height-1);
   unsigned int base=y*width;
   unsigned int offset=base*0x58;
   do{
    *(float*)(*(int*)(mesh+0x50)+offset+8)=(long double)(float)x*span/divisor-half;
    *(float*)(*(int*)(mesh+0x50)+offset+12)=(long double)row;
    *(int*)(*(int*)(mesh+0x50)+offset+16)=0;
    if(y==0&&(x&3)==0)func_00065CC0(mesh,base+x,0,0);
    ++x;offset+=0x58;
   }while(x<width);
  }
  ++y;
 }
 p[0x44]=mesh;func_000688D0();
 p[0x45]=func_0011BF40(*(int*)object_get_property(p,&D_001D2DDC,0),0);
 func_000688D0();
 unsigned int settings[21];memset(settings,0,sizeof(settings));
 settings[0]=1;settings[1]=1;settings[2]=func_0011BDD0(p[0x45],0);
 settings[6]=3;settings[10]=4;settings[11]=5;settings[12]=0;settings[18]=0;settings[17]=0;settings[19]=2;
 unsigned int normal[4];normal[0]=0;normal[1]=0;normal[2]=0xbf800000;normal[3]=0;
 func_00065E10(mesh,normal,*(int*)(mesh+0x50)+8);
 func_00065DB0(mesh,0x42480000,*(int*)(mesh+0x50)+8);
 p[11]=func_00065EC0(&D_001D2DD4,mesh,settings);func_00012D60(p,7);return p;
}

void _func_0001AC90(int p){void _func_00065E70(...);void _func_0011B990(int);_func_00065E70(*(int*)(p+0x110));int a=*(int*)(p+0x114);--*(short*)(a+0x2a);_func_0011B990(*(volatile int*)(p+0x114));}

void _func_0001ACC0(int a)
{
  int _func_00131310(...); float _func_00131760(...); float _func_00131220(float); int _func_001100A0(...); int _func_0012F890(...);
  extern float D_002EB5BC, D_001D28C0, D_001D27B0, D_001D27EC, D_001D2E24, D_001D2A2C, D_001D2E20, D_001D2E1C;
  extern int g_player;
  int s = *(int *)(a + 0x110);
  unsigned int y, x;
  float fVar1, fy, dy, xs;
  int iVar8, off;
  int l18, l14;
  float l10[3];
  if (_func_00131310() % 300 == 0) *(unsigned int *)&D_002EB5BC = 0x40400000;
  if (_func_00131310() % 100 == 0) *(unsigned int *)&D_002EB5BC = 0x41200000;
  if (_func_00131310() % 100 == 0) *(unsigned int *)&D_002EB5BC = 0x41f00000;
  fVar1 = (float)(((long double)_func_00131760() * D_001D28C0 + D_001D27B0) * D_002EB5BC);
  for (y = 0; y < *(unsigned int *)(s + 0xc); y++) {
    for (x = 0; x < *(unsigned int *)(s + 8); x++) {
      fy = (float)(long double)y;
      iVar8 = *(int *)(s + 8);
      off = (iVar8 * y + x);
      long double dx = (long double)x / ((long double)*(unsigned int *)(s + 8) - D_001D27B0) - D_001D27EC;
      xs = (float)(dx * dx);
      dy = (float)(fy / ((long double)*(unsigned int *)(s + 0xc) - D_001D27B0) - D_001D27EC);
      _func_00131220((float)(dy * (long double)dy + xs));
      off *= 0x58;
      *(float *)(*(int *)(s + 0x50) + 0x48 + off) = (float)(dy * (long double)fVar1 * D_001D2E24);
      *(int *)(*(int *)(s + 0x50) + 0x4c + off) = 0;
      *(float *)(*(int *)(s + 0x50) + 0x50 + off) = (float)((D_001D27B0 - xs * (long double)D_001D2A2C) * fVar1 * D_001D2E20);
    }
  }
  _func_001100A0(*(int *)(g_player + 0x2c), &l18);
  _func_001100A0(*(int *)(a + 0x2c), &l14);
  l10[0] = *(float *)(l18 + 0x30);
  l10[2] = *(float *)(l18 + 0x38);
  l10[1] = (float)(*(float *)(l18 + 0x34) + (long double)D_001D2E1C);
  _func_0012F890(l10, l14);
  float *o = *(float **)(s + 0x74);
  o[0] = l10[0]; o[1] = l10[1]; o[2] = l10[2];
}

void func_0001AED0(int p) {
    int func_00110420(...);
    int func_00110330(...);
    int func_00099EB0(...);
    struct Slot { int unk_0x00[16]; };
    struct Slots { Slot *base; int index; };
    Slots slots = *(Slots *)(p + 0x114);
    if (slots.index != 0xff) {
        Slot *slot = &slots.base[slots.index];
        int *object = (int *)slots.base[slots.index].unk_0x00[12];
        func_00110420(object, **(int **)((char *)object + 0x2c));
        func_00110330(slot->unk_0x00[12], 1);
        slot->unk_0x00[27] = 0;
        *(int *)(p + 0x118) = 0xff;
        *(int *)(p + 0x2c) = *(int *)(p + 0x124);
        *(short *)(p + 0x110) = 3;
        func_00099EB0(p + 0x120);
    }
}
