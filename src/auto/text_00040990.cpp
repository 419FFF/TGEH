/* 1 function from 0x00040990 to 0x00042148, found by Ghidra. */
#include "common.h"
#include "math.h"
#include "ghidra.h"
#include "xmmintrin.h"
extern float _D_001D2D4C;
extern float _D_001E461C;
extern float _D_001D2C00;
extern int _D_002EEC00;
extern int _D_002EECA0;

int _func_0002F450(int, int *);

#include <string.h>

struct WalkVec { float x, y, z; };
struct WalkVec2 { float x, z; };
struct WalkMatrix { float m[16]; };
/* A property of the object: a range of frames and a speed. */
struct WalkClip { unsigned int start, end; float speed; };
struct WalkNode { char pad00[0x54]; WalkVec size; };
struct WalkObject {
    char pad00[0x34];
    float height;                   /* 0x34 */
    char pad38[0x2c];
    char anim[0x34];                /* 0x64 */
    int model;                      /* 0x98 */
    char pad9C[0x4c];
    WalkVec feet;                   /* 0xe8 */
    WalkVec size;                   /* 0xf4 */
    char pad100[0x50];
    char effect[4];                 /* 0x150 */
};
struct WalkSurface { float m[3][4]; int unk30[3]; int type; };
struct WalkHit { char pad00[0x12]; char group; char kind; char pad14[0xfc]; int *data; char pad114[0x3c]; char effect[4]; };
struct WalkTrace { int unk00[0x18]; };

/* The argument block of func_0006D7A0 (character movement and collision). */
__declspec(align(16)) struct WalkQuery {
    int type;
    WalkVec move;
    float radius;                   /* 0x10 */
    float minX, minZ;
    WalkVec unk1C, unk28;
    int unk34[3];
    unsigned int flags;             /* 0x40 */
    int unk44[3];
    WalkMatrix rope;                /* 0x50 */
    float ground;                   /* 0x90 */
    float water;                    /* 0x94 */
    int unk98;
    WalkVec normal;                 /* 0x9c */
    WalkSurface surface;            /* 0xa8 */
    int unkE8;
    WalkHit *hit;                   /* 0xec */
    WalkMatrix carrier;             /* 0xf0 */
    int unk130;
    int grab;                       /* 0x134 */
    int grabNode;                   /* 0x138 */
    int unk13C;
    int unk140;
    int unk144;
    void (*callback)(void);         /* 0x148 */
    void *context;                  /* 0x14c */
    int unk150[4];
};

struct WalkState {
    int state;
    int unk04[3];
    WalkMatrix mtx;                 /* 0x10 */
    WalkMatrix home;                /* 0x50 */
    float minX, minZ;               /* 0x90 */
    WalkVec vel;                    /* 0x98 */
    int unkA4[3];
    WalkVec move;                   /* 0xb0 */
    int unkBC[0x18];
    WalkVec lastPos;                /* 0x11c */
    int unk128[9];
    WalkVec unk14C;
    int unk158[6];
    int unk170;
    int gait;                       /* 0x174 */
    int unk178[7];
    float idleTime;                 /* 0x194 */
    int unk198[2];
    char dead;                      /* 0x1a0 */
    char unk1A1, onRamp, unk1A3, unk1A4;
    char thrown;                    /* 0x1a5 */
    char unk1A6, unk1A7;
    char bumped;                    /* 0x1a8 */
    char blocked;                   /* 0x1a9 */
    char unk1AA, unk1AB;
    char carrying;                  /* 0x1ac */
    char unk1AD[0xf];
    int inWater;                    /* 0x1bc */
    int wading;                     /* 0x1c0 */
    int unk1C4;
    int unk1C8[8];
    float speed;                    /* 0x1e8 */
    float unk1EC;
    int unk1F0;
    float unk1F4;
    int unk1F8;
    int unk1FC;
    float stepPhase;                /* 0x200 */
    int unk204[3];
    int shadow;                     /* 0x210 */
    int unk214[0x14];
    int anims[2];                   /* 0x264 */
    int unk26C[0x2a];
    char onGround;                  /* 0x314 */
    int groundTime;                 /* 0x318 */
    WalkSurface floor;              /* 0x31c */
    char sliding;                   /* 0x35c */
    int pushTime;                   /* 0x360 */
    int unk364[3];
    float timer;                    /* 0x370 */
    float airTime;                  /* 0x374 */
    char jump;                      /* 0x378 */
    int unk37C[0x25];
    union { int i; float f; char c; } arg;  /* 0x410 */
    union { int i; float f; } arg2; /* 0x414 */
};
struct WalkInput { float value; int unk04[3]; short pressed; char pad12[6]; };
struct WalkPad { char pad00[0xc]; unsigned int count; WalkInput *inputs; };

static __forceinline void walk_zero(WalkVec *v) { v->x = 0; v->y = 0; v->z = 0; }

/* Turns the distance really moved back into a fall speed when something stopped the fall. */
static __forceinline void walk_stop_fall(WalkState *self, float moved)
{
    extern float D_001E461C;
    extern unsigned int D_001E4618;
    if (D_001E461C * -40000.0f > self->vel.y && D_001E461C * self->vel.y < moved)
        self->vel.y = D_001E4618 * moved;
}

/* Something threw the character up. */
static __forceinline void walk_throw(WalkState *self, float power)
{
    void func_0012ED20(WalkVec *, WalkVec *, float);
    void func_00110330(int, int);
    self->thrown = 1;
    func_0012ED20(&self->unk14C, (WalkVec *)&self->mtx.m[8], power);
    self->state = 4;
    self->arg.f = 1.0f;
    *((char *)self + 0x346) = 0;
    func_00110330(self->shadow, 0);
}
#pragma optimize("y", on)
void _func_00040990(int param_1, int *param_2)
{
  extern float D_001D2D4C;
  extern float D_001E461C;
  extern float D_001D2C00;
  extern undefined4 D_002EEC00;
  extern undefined4 D_002EECA0;
  extern float D_002EE848;
  extern float D_001D3E00;
  extern float D_001D2B64;
  extern float D_002EE850;
  int func_0002E300(...);
  extern undefined D_002EDDE8;
  int func_0006D7A0(...);
  extern undefined4 D_003080FC;
  extern undefined D_002ED710;
  float func_0012E870(...);
  extern undefined D_002EE7D0;
  extern float D_001D27B0;
  int func_000B5650(...);
  int func_0005CCC0(...);
  extern undefined4 D_00307D08;
  extern undefined4 D_00313AF8;
  int func_000F9C00(...);
  extern undefined4 g_player;
  extern undefined D_001D3E34;
  int func_0002F450(...);
  extern undefined D_001D4CB4;
  extern undefined D_001D4CCC;
  int object_get_property(...);
  extern undefined D_00307CF8;
  extern undefined D_001D2A60;
  extern undefined D_001D2968;
  extern undefined D_001D4CE8;
  extern undefined D_001D3E04;
  extern undefined D_001D2ACC;
  float func_000A2310(...);
  extern float D_001D290C;
  extern float D_001D27B8;
  int func_00110330(...);
  int anim_play(...);
  extern undefined D_001D4CA0;
  void func_000A2350(int, float);
  int func_000A1D10(...);
  extern undefined4 D_002EEA94;
  extern undefined4 D_001E3A90;
  int func_0012E750(...);
  float vec3_length(...);
  void func_0012ECA0(void *, float);
  extern float D_001D3AE4;
  int func_0012E910(...);
  extern float D_001D333C;
  void func_0012EC80(void *, float);
  int func_00068F90(...);
  void vec3_scale(void *,void *,float);
  extern float D_001D39B4;
  extern float D_001D4C9C;
  extern float D_001D3B18;
  extern undefined D_00307D70;
  extern float D_001D3F90;
  extern float D_001E4618;
  extern undefined D_003080B8;
  extern undefined4 D_00307DD8;
  int func_000120B0(...);
  int func_00115100(...);
  extern undefined D_001D3D90;
  extern undefined D_001D3D84;
  int func_00115170(...);
  int func_0009CC90(...);
  extern undefined D_001D2B50;
  float func_00131210(float);
  float func_0002E000(...);
  int func_000700B0(...);
  int func_00103210(...);
  extern undefined D_001D3F60;
  int func_00103960(...);
  int func_0002D3E0(...);
  extern undefined D_001D3F54;
  extern undefined D_002EDC00;
  extern undefined4 D_00313AD0;
  extern undefined4 D_00313B34;
  int func_000302F0(...);
  extern undefined D_001D3FC4;
  int func_0006E280(...);
  extern float D_001D4508;
  int func_0012F7A0(...);
  int func_0002CEF0(...);
  extern float D_001D27F4;
  extern float D_001D4C98;
  int func_00011D20(...);
  int func_000ECB20(...);
  extern undefined D_00311512;
  int func_000A4010(...);
  extern undefined D_0031151C;
  extern undefined4 D_00313B54;
  extern float D_001D313C;
  extern float D_001D35F8;
  int func_00069E60(...);
  extern float D_001D3B1C;
  extern undefined4 D_00313A88;
  extern float D_00307DB4;
  extern undefined4 D_00313A68;
  extern float D_001D27EC;
  int func_00040150(...);
  int func_0002D670(...);
  int func_0002D4F0(...);
  int func_00110060(...);
  extern undefined4 D_00313B60;
  int vec3_rotate(...);
  int func_0012F6D0(...);
  int func_0012EA60(...);
  int func_0002CEB0(...);
  int func_0013E3F4(...);
  extern undefined D_001D4C6C;
  extern undefined D_001D2DC0;
  extern undefined D_001D4C84;
  void func_000A23B0(int, float);
  extern float D_001D4C68;
  int func_0006FE60(...);
  int func_0002D170(...);
  int func_0012F670(...);
  extern float D_001D2BF4;
  extern float D_001D4814;
  __m128 alignment = _mm_setzero_ps();
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  int *piVar14;
  byte bVar15;
  float lVar16;
  float lVar17;
  float lVar18;

  bool local_3c1;
  float local_3c0;
  volatile float local_3bc;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  int local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_390 [3];
  float local_384;
  float local_380;
  unsigned char motion[0x20c];
  unsigned int local_170[88];






  
  bVar15 = 0;
  if ((((float *)param_2)[0xdc] > D_001D2D4C) &&
     (fVar1 = D_001E461C + ((float *)param_2)[0xdc], ((float *)param_2)[0xdc] = fVar1, fVar1 > D_001D2C00)
     ) {
    param_2[0xdc] = -0x40800000;
  }
  if ((((D_002EEC00 == 4) || (D_002EEC00 == 2)) || (D_002EEC00 == 3)) || (D_002EECA0 == 2))
    goto updateCollision;
  if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AF8 * 0x18) != 0) {
    func_000F9C00(g_player,((undefined *)&D_001D3E34));
    *(undefined1 *)(param_2 + 0xde) = 1;
  }
  if ((D_002EEC00 == 6) || (D_002EECA0 == 6)) {
    local_3a4 = 0;
  }
  else {
    local_3a4 = func_0002F450(param_1,param_2);
  }
  iVar9 = param_2[0x5d];
  if ((iVar9 == local_3a4) && (iVar9 != -1)) goto LAB_00002406;
  switch (iVar9) {
  case 1:
    if ((char)param_2[0x6b]) piVar5 = (int *)object_get_property(param_1,&D_001D4CCC,0);
    else piVar5 = (int *)object_get_property(param_1,&D_001D4CB4,0);
    D_00307CF8 = 0;
    break;
  case 2:
    piVar5 = (int *)object_get_property(param_1,&D_001D2A60,0);
    goto resetSpeed;
  case 3:
    piVar5 = (int *)object_get_property(param_1,&D_001D2ACC,0);
  resetSpeed:
    D_00307CF8 = 1;
    *(float *)object_get_property(param_1,&D_001D3E04,0) = 1;
    break;
  default:
    if ((char)param_2[0x6b]) piVar5 = (int *)object_get_property(param_1,&D_001D4CE8,0);
    else piVar5 = (int *)object_get_property(param_1,&D_001D2968,0);
    D_00307CF8 = 0;
    *(float *)object_get_property(param_1,&D_001D3E04,0) = 1;
    break;
  }
LAB_0000219a:
  if (*piVar5 == piVar5[1]) {
    local_3bc = 0.0;
  }
  else {
    lVar16 = (float)func_000A2310(param_1 + 100);
    lVar17 = (float)(unsigned int)*piVar5;
    local_3c0 = (float)(piVar5[1] - *piVar5);
    lVar18 = (float)(int)local_3c0;
    if ((int)local_3c0 < 0) {
      lVar18 = lVar18 + (float)D_001D290C;
    }
    local_3bc = (float)((lVar16 - lVar17) / lVar18);
    if (D_001D27B8 <= local_3bc) {
      if (D_001D27B0 < local_3bc) {
        local_3bc = 1.0;
      }
    }
    else {
      local_3bc = 0.0;
    }
  }
  switch(local_3a4) {
  case 0:
    if ((char)param_2[0x6b] == '\0') {
      piVar5 = (int *)object_get_property(param_1,&D_001D2968,0);
    }
    else {
      piVar5 = (int *)object_get_property(param_1,&D_001D4CE8,0);
    }

    local_3c0 = 0.0;
    D_00307CF8 = 0;
    break;
  case 1:
    if ((char)param_2[0x6b] == '\0') {
      piVar5 = (int *)object_get_property(param_1,&D_001D4CB4,0);
    }
    else {
      piVar5 = (int *)object_get_property(param_1,&D_001D4CCC,0);
    }

    local_3c0 = 1.4013e-45;
    D_00307CF8 = 0;
    break;
  case 2:
    piVar5 = (int *)object_get_property(param_1,((undefined *)&D_001D2A60),0);
    local_3c0 = 2.8026e-45;
    goto LAB_000022b8;
  case 3:
    piVar5 = (int *)object_get_property(param_1,((undefined *)&D_001D2ACC),0);
    local_3c0 = 4.2039e-45;
LAB_000022b8:
    D_00307CF8 = 1;
  }
  iVar9 = *piVar5;
  iVar10 = piVar5[1] - iVar9;
  fVar1 = (float)(unsigned)iVar10;
  fVar2 = (float)(unsigned)iVar9;
  local_3bc = fVar2 + fVar1 * local_3bc;
  if (((char)param_2[0x6b] == '\0') || (1 < local_3a4)) {
    func_00110330(param_2[0x84],0);
    anim_play(param_1 + 100,2,*piVar5,piVar5[1],piVar5[2],0x3e4ccccd);
    if (param_2[0x5d] == 0) {
      piVar5 = (int *)object_get_property(param_1,((undefined *)&D_001D4CA0),0);
      if (local_3a4 == 1) {
        iVar10 = *piVar5;
        iVar9 = *piVar5;
      }
      else {
        if (local_3a4 != 2) {
          if (local_3a4 == 3) {
            local_3bc = (float)piVar5[2];
          }
          goto LAB_000023cd;
        }
        iVar10 = piVar5[1];
        iVar9 = iVar10;
      }
      local_3bc = (float)iVar9;
      if (iVar10 < 0) {
        local_3bc = local_3bc + D_001D290C;
      }
      param_2[0x71] = 0;
    }
LAB_000023cd:
    func_000A2350(param_1 + 100,local_3bc);
  }
  else {
    if (local_3a4 == 0) {
      iVar10 = param_2[0x99];
    }
    else {
      iVar10 = param_2[0x9a];
    }
    func_000A1D10(iVar10,2,iVar9,piVar5[1],piVar5[2],0x3e4ccccd);
    func_00110330(param_2[0x84],1);
  }
  param_2[0x5d] = local_3a4;
  param_2[0x5c] = 0;
  *(float *)&D_002EEA94 = local_3c0;
  param_2[0x80] = 0;
LAB_00002406:
  if (D_002EEC00 == 6) {
    return;
  }
  if (D_002EECA0 == 6) {
    return;
  }
  pfVar12 = ((float *)(motion + 0)) + 3;
  for (iVar9 = 0x58; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar12 = 0.0;
    pfVar12 = pfVar12 + (uint)bVar15 * -2 + 1;
  }
  ((float *)(motion + 0))[3] = 5.31092e-43;
  (*((undefined4 *)(motion + 332))) = D_001E3A90;
  if (param_2[0x6f] != 0) {
    func_0012E750(param_2 + 0x2c);
    lVar16 = (float)vec3_length(param_2 + 0x2c);
    ((float *)param_2)[0x7a] = (float)lVar16;
  }
  if (param_2[0x70] != 0) {
    func_0012ECA0(param_2 + 0x2c,0.35f);
    lVar16 = (float)vec3_length(param_2 + 0x2c);
    ((float *)param_2)[0x7a] = (float)lVar16;
  }
  local_3c0 = D_001E461C * D_001D3AE4;
  if (-1 < param_2[0x71]) {
    iVar9 = param_2[0x71] + 1;
    param_2[0x71] = iVar9;
    if (iVar9 == 1) {
      param_2[0x71] = -1;
    }
    local_3c0 = 0.0;
  }
  local_384 = ((float *)param_2)[0x2c];
  local_380 = ((float *)param_2)[0x2e];
  lVar16 = (float)func_0012E910(&local_384);
  if (lVar16 <= (float)D_001D333C) {
    param_2[0x7a] = 0;
    ((float *)(motion + 0))[0] = 0.0;
    ((float *)(motion + 0))[2] = 0.0;
  }
  else {
    if (lVar16 <= (float)local_3c0 + (float)((float *)param_2)[0x7a]) {
      ((float *)param_2)[0x7a] = (float)lVar16;
    }
    else {
      ((float *)param_2)[0x7a] = (float)((float)local_3c0 + (float)((float *)param_2)[0x7a]);
    }
    func_0012EC80(&local_384,(float)((float)D_001D27B0 / lVar16));
    ((float *)(motion + 0))[0] = local_384 * ((float *)param_2)[0x7a];
    ((float *)(motion + 0))[2] = local_380 * ((float *)param_2)[0x7a];
  }
  ((float *)(motion + 0))[1] = 0.0;
  func_00068F90(param_2 + 199,((float *)(motion + 0)),param_2 + 0xd7);
  vec3_scale(((undefined1 *)(motion + 16)),((float *)(motion + 0)),D_001E461C);
  fVar1 = ((float *)param_2)[0x11];
  (*((int *)(motion + 32))) = param_2[0x24];
  (*((int *)(motion + 36))) = param_2[0x25];
  (*((undefined4 *)(motion + 28))) = 0x41f00000;
  (*((undefined * *)(motion + 340))) = (undefined *)&func_0002E300;
  (*((undefined * *)(motion + 344))) = ((undefined *)&D_002EDDE8);
  if (param_2[0x6f] == 0) {
    fVar2 = ((float *)param_2)[0x27] - D_001E461C * D_001D39B4;
  }
  else {
    fVar2 = D_001E461C * D_001D4C9C;
  }
  ((float *)param_2)[0x27] = fVar2;
  if (((float *)param_2)[0x27] < D_001D3B18) {
    param_2[0x27] = -0x3ac48000;
  }
  (*((float *)(motion + 20))) = D_001E461C * ((float *)param_2)[0x27] + (*((float *)(motion + 20)));
  func_0006D7A0(param_1,param_2 + 4,((float *)(motion + 0)) + 3);
  if (((float *)(motion + 252))[0] != D_001D27B8) {
    pfVar12 = ((float *)(motion + 252));
    pfVar13 = (float *)((undefined *)&D_00307D70);
    for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar13 = *pfVar12;
      pfVar12 = pfVar12 + (uint)bVar15 * -2 + 1;
      pfVar13 = pfVar13 + (uint)bVar15 * -2 + 1;
    }
  }
  local_3c1 = ((*((uint *)(motion + 76))) & 0x20) == 0;
  if (local_3c1) {
    *(undefined1 *)(param_2 + 0x6a) = 1;
  }
  else {
    param_2[0x27] = 0;
    *(undefined1 *)(param_2 + 0x6a) = 0;
    *(undefined1 *)(param_2 + 0xd7) = 0;
  }
  local_3c1 = !local_3c1;
  if ((((float *)param_2)[0x27] < D_001E461C * D_001D3F90) &&
     (D_001E461C * ((float *)param_2)[0x27] < ((float *)param_2)[0x11] - fVar1)) {
    fVar2 = (float)D_001E4618;
    if (D_001E4618 < 0) {
      fVar2 = fVar2 + D_001D290C;
    }
    ((float *)param_2)[0x27] = (fVar2 * (((float *)param_2)[0x11] - fVar1));
  }
  D_003080FC = (*((int *)(motion + 248)));
  if ((*((int *)(motion + 244))) != 0) {
    piVar5 = ((int *)(motion + 180));
    piVar14 = (int *)((undefined *)&D_003080B8);
    for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *piVar14 = *piVar5;
      piVar5 = piVar5 + (uint)bVar15 * -2 + 1;
      piVar14 = piVar14 + (uint)bVar15 * -2 + 1;
    }
    D_00307DD8 = (*((int *)(motion + 244)));
  }
  if ((*((int *)(motion + 248))) != 0) {
    if (*(char *)((*((int *)(motion + 248))) + 0x12) == '\x01') {
      cVar4 = *(char *)((*((int *)(motion + 248))) + 0x13);
      if (cVar4 == '\x17') {
        iVar9 = **(int **)((*((int *)(motion + 248))) + 0x110);
        if (iVar9 == 0) {
          **(int **)((*((int *)(motion + 248))) + 0x110) = 1;
          func_000120B0((*((int *)(motion + 248))) + 0x150,0x3e800000,0,0);
        }
        else if (iVar9 == 4) {
          uVar8 = 0x44160000;
          goto LAB_0000294e;
        }
      }
      else if ((((cVar4 != '>') && (cVar4 != '9')) && (cVar4 != '6')) &&
              ((((cVar4 != 'P' && (cVar4 != '5')) &&
                ((cVar4 != '\x05' && ((cVar4 != 'N' && (cVar4 != '8')))))) && (cVar4 != 'E')))) {
        uVar8 = 0x43960000;
LAB_0000294e:
        *(undefined1 *)((int)param_2 + 0x1a5) = 1;
        vec3_scale(param_2 + 0x53,param_2 + 0xc,*(float *)&uVar8);
        *param_2 = 4;
        param_2[0x104] = 0x3f800000;
        *(undefined1 *)((int)param_2 + 0x346) = 0;
        func_00110330(param_2[0x84],0);
        return;
      }
    }
    if (*(char *)((*((int *)(motion + 248))) + 0x12) == '\0') {
      *(undefined1 *)(param_2 + 0xd7) = 0;
    }
    *(undefined1 *)(param_2 + 0xd7) = 0;
  }
  if (((*((uint *)(motion + 76))) & 2) == 0) {
    uVar8 = func_00115100(*(undefined4 *)(param_1 + 0x98),((undefined *)&D_001D3D90));
    uVar7 = func_00115100(*(undefined4 *)(param_1 + 0x98),((undefined *)&D_001D3D84));
    func_00115170(*(undefined4 *)(param_1 + 0x98),uVar8,((undefined1 *)(motion + 364)));
    func_00115170(*(undefined4 *)(param_1 + 0x98),uVar7,((undefined1 *)(motion + 460)));
    iVar9 = func_0009CC90(param_1,((undefined *)&D_001D2B50));
    local_3b0 = *(float *)(iVar9 + 0x58);
    local_39c = *(float *)(param_1 + 0xf8);
    local_3a0 = *(float *)(param_1 + 0xf4);
    local_398 = *(float *)(param_1 + 0xfc);
    if ((*((float *)(motion + 420))) < (*((float *)(motion + 516)))) {
      (*((float *)(motion + 516))) = (*((float *)(motion + 420)));
    }
    lVar16 = (float)func_00131210((*((float *)(motion + 516))) - *(float *)(param_1 + 0xf0));
    lVar16 = lVar16 + (float)D_001D2B64;
    fVar1 = D_002EE850 * D_001D3E00 + D_001D2B64;
    if (lVar16 < (float)fVar1) {
      lVar16 = (float)fVar1;
    }
    local_3ac = (float)lVar16;
    local_3b4 = D_002EE848 * D_001D3E00 + D_001D2B64;
    lVar16 = (float)func_0002E000(param_2,&local_3a0,&local_3b4,0x3dcccccd,0);
    fVar1 = D_002EE848 * D_001D3E00;
    *(undefined1 *)(param_2 + 0xc5) = 0;
    ((float *)param_2)[0x24] = (fVar1 + D_001D2B64);
    ((float *)param_2)[0x25] = (float)lVar16;
  }
  else {
    local_3b4 = *(float *)(param_1 + 0xf4);
    local_3b0 = *(float *)(param_1 + 0xf8);
    local_3ac = *(float *)(param_1 + 0xfc);
    iVar9 = func_0009CC90(param_1,((undefined *)&D_001D2B50));
    local_3a0 = *(float *)(iVar9 + 0x54);
    local_39c = *(float *)(iVar9 + 0x58);
    local_398 = *(float *)(iVar9 + 0x5c);
    func_0002E000(param_2,&local_3b4,&local_3a0,0x3f000000,0);
    if ((char)param_2[0xc5] == '\0') {
LAB_000028c8:
      if (((*((uint *)(motion + 76))) & 0x10) == 0) {
        if ((((*((uint *)(motion + 76))) & 0x200) == 0) || ((*((float *)(motion + 160))) - ((float *)param_2)[0x11] <= D_001D27B8)) {
          func_000700B0(param_2 + 0x29);
          param_2[0x6f] = 0;
        }
        else {
          if (param_2[0x6f] == 0) {
            uVar8 = func_00103210(((undefined *)&D_001D3F60));
            func_00103960(uVar8,param_1,0);
            param_2[0x26] = 0;
            param_2[0x27] = 0;
            param_2[0x28] = 0;
          }
          param_2[0x6f] = 1;
        }
      }
      else {
        func_0002D3E0(((undefined *)&D_001D3F54),0);
        D_002EDC00 = 0;
      }
    }
    else {
      if ((((0xf < param_2[0xd8]) &&
           (local_3ac = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18),
           *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18) == D_001D27B8)) &&
          (local_3ac == D_001D27B8)) && (cVar4 = func_000302F0(param_1,param_2), cVar4 != '\0'))
      {
        *param_2 = 8;
        func_00110330(param_2[0x84],0);
        piVar5 = param_2 + 0x14;
        piVar14 = param_2 + 4;
        for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar14 = *piVar5;
          piVar5 = piVar5 + (uint)bVar15 * -2 + 1;
          piVar14 = piVar14 + (uint)bVar15 * -2 + 1;
        }
        param_2[0x47] = param_2[0x10];
        param_2[0x48] = param_2[0x11];
        param_2[0x49] = param_2[0x12];
        func_00110330(param_2[0x84],0);
      }
      if ((char)param_2[0xc5] == '\0') goto LAB_000028c8;
    }
    if ((*((int *)(motion + 240))) == 0x13) {
      *param_2 = 0x48;
      func_00110330(param_2[0x84],0);
      *(undefined1 *)(param_2 + 0x6b) = 0;
    }
    piVar5 = ((int *)(motion + 180));
    piVar14 = param_2 + 199;
    for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *piVar14 = *piVar5;
      piVar5 = piVar5 + (uint)bVar15 * -2 + 1;
      piVar14 = piVar14 + (uint)bVar15 * -2 + 1;
    }
    *(undefined1 *)(param_2 + 0xc5) = 1;
    param_2[0x27] = 0;
    param_2[0xc6] = 0;
    local_3c1 = true;
  }
  if (((*((uint *)(motion + 76))) & 0x100) != 0) {
    piVar5 = ((int *)(motion + 180));
    piVar14 = param_2 + 199;
    for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *piVar14 = *piVar5;
      piVar5 = piVar5 + (uint)bVar15 * -2 + 1;
      piVar14 = piVar14 + (uint)bVar15 * -2 + 1;
    }
    param_2[0x27] = 0;
    param_2[0xc6] = 0;
    local_3c1 = true;
    *(undefined1 *)(param_2 + 0xd7) = 0;
    *(undefined1 *)(param_2 + 0xc5) = 1;
  }
  if ((((D_003080FC == 0) || (*(char *)(D_003080FC + 0x12) != '\x05')) ||
      (*(int *)(*(int *)(D_003080FC + 0x110) + 0x48) == 0)) && (local_3c1)) {
    if ((char)param_2[0x68] != '\0') {
      iVar9 = object_get_property(param_1,((undefined *)&D_001D3FC4),0);
      param_2[0x104] = iVar9;
      *param_2 = 0x1e;
      func_00110330(param_2[0x84],0);
      *(undefined1 *)(param_2 + 0x6b) = 0;
      return;
    }
    if (*(char *)((int)param_2 + 0x1a1) != '\0') {
      *param_2 = 0x27;
      func_00110330(param_2[0x84],0);
      *(undefined1 *)(param_2 + 0x6b) = 0;
    }
    func_0006E280();
  }
  param_2[0x70] = 0;
  if (((*((uint *)(motion + 76))) & 0x10) != 0) {
    if (*(float *)(param_1 + 0x34) * D_001D4508 < (*((float *)(motion + 156)))) {
      param_2[0x70] = 1;
      local_3ac = *(float *)(param_1 + 0xf0);
      local_3b4 = *(float *)(param_1 + 0xe8);
      func_0012F7A0(&local_3b4,param_2 + 4);
      local_3b0 = (*((float *)(motion + 160)));
      func_0002CEF0(param_1,&local_3b4);
    }
    if ((((float *)param_2)[0x27] < D_001D27B8 != (((float *)param_2)[0x27] == D_001D27B8)) &&
       (*(float *)(param_1 + 0x34) * D_001D27F4 < (*((float *)(motion + 156))))) {
      *param_2 = 0x10;
      func_00110330(param_2[0x84],0);
      *(undefined1 *)(param_2 + 0x6b) = 0;
    }
  }
  if ((((((*((uint *)(motion + 76))) & 0x200) == 0) || ((*((float *)(motion + 160))) <= ((float *)param_2)[0x11])) || ((*((int *)(motion + 248))) != 0)) ||
     ((*((float *)(motion + 160))) - ((float *)param_2)[0x11] <= D_001D27B8)) {
    param_2[0x6f] = 0;
  }
  else {
    if (param_2[0x6f] == 0) {
      uVar8 = func_00103210(((undefined *)&D_001D3F60));
      func_00103960(uVar8,param_1,0);
      param_2[0x26] = 0;
      param_2[0x27] = 0;
      param_2[0x28] = 0;
    }
    param_2[0x6f] = 1;
    fVar1 = (*((float *)(motion + 160))) - (*(float *)(param_1 + 0xf8) + *(float *)(param_1 + 0xf8));
    if (((float *)param_2)[0x11] < fVar1) {
      ((float *)param_2)[0x11] = fVar1;
    }
    if ((((float *)param_2)[0x11] < (*((float *)(motion + 160))) - *(float *)(param_1 + 0xf8) * D_001D4C98) &&
       (cVar4 = func_00011D20(param_1), cVar4 == '\0')) {
      func_000ECB20(0,0x42700000,0x3e4ccccd);
      if (((D_00311512 & 2) == 0) && (func_000A4010(D_0031151C - 1), D_0031151C == 0)) {
        *(undefined1 *)(param_2 + 0x68) = 1;
        iVar9 = object_get_property(param_1,((undefined *)&D_001D3FC4),0);
        param_2[0x104] = iVar9;
        *param_2 = 0x1e;
        return;
      }
      func_000120B0(param_1 + 0x150,0x3f800000,1,1);
    }
  }
  if ((((*((uint *)(motion + 76))) & 0x480) != 0) &&
     ((D_00313B54 != 5 || (cVar4 = func_00011D20(param_1), cVar4 == '\0')))) {
    *(byte *)(param_2 + 0x104) = (byte)((*((uint *)(motion + 76))) >> 10) & 1;
    ((float *)param_2)[0x105] = (*((float *)(motion + 160)));
    *param_2 = 0x4c;
    func_00110330(param_2[0x84],0);
    *(undefined1 *)(param_2 + 0x6b) = 0;
  }
  if ((param_2[0xc6] != -1) && (iVar9 = param_2[0xc6] + 1, param_2[0xc6] = iVar9, 5 < iVar9)) {
    param_2[0xc6] = -1;
  }
  if ((char)param_2[0xde] != '\0') {
    if ((param_2[0x6f] != 0) && (D_001D313C < (*((float *)(motion + 160))) - ((float *)param_2)[0x11])) {
      param_2[0x104] = 0x3ee66666;
      *(undefined1 *)((int)param_2 + 0x346) = 0;
LAB_00003065:
      *param_2 = 4;
      *(undefined1 *)((int)param_2 + 0x347) = 0;
      func_00110330(param_2[0x84],0);
      return;
    }
    bVar3 = true;
    if ((char)param_2[0xc5] == '\0') {
      local_3b4 = *(float *)(param_1 + 0xe8);
      local_3b0 = *(float *)(param_1 + 0xec);
      local_3ac = *(float *)(param_1 + 0xf0);
      local_39c = (local_3b0 - *(float *)(param_1 + 0xf8)) - D_001D35F8;
      bVar3 = false;
      local_398 = local_3ac - D_001D35F8;
      local_3a0 = local_3b4;
      func_0012F7A0(&local_3b4,param_2 + 4);
      func_0012F7A0(&local_3a0,param_2 + 4);
      cVar4 = func_00069E60(&local_3b4,&local_3a0,((undefined *)&D_002EDDE8),((undefined1 *)(motion + 364)),0);
      if (cVar4 != '\0') {
        bVar3 = true;
      }
    }
    if (((char)param_2[0xd7] == '\0') && (bVar3)) {
      if ((param_2[0x6f] != 0) || ((*((float *)(motion + 156))) <= D_001D27B8)) {
        *(undefined1 *)((int)param_2 + 0x346) = 0;
      }
      else {
        *(undefined1 *)(param_2 + 0x69) = 1;
        ((float *)param_2)[0x7b] = (*((float *)(motion + 156)));
      }
      param_2[0x104] = 0x3f800000;
      goto LAB_00003065;
    }
  }
  ((float *)param_2)[0xdd] = (D_001E461C + ((float *)param_2)[0xdd]);
  if (((float *)param_2)[0x27] < D_001D27B8) {
    if (((float *)param_2)[0x27] < D_001D3B1C) {
      *param_2 = 10;
      func_00110330(param_2[0x84],0);
    }
  }
  else {
    param_2[0xdd] = 0;
  }
  if (((*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313A88 * 0x18) != 0) &&
      (*param_2 != 0x1b)) && (((float *)param_2)[0x7d] == D_001D27B8)) {
    if (param_2[0x5d] == 3) {
      if ((param_2[0x70] == 0) && (param_2[0x6f] == 0)) {
        if ((((*((uint *)(motion + 76))) & 2) == 0) && (((*((uint *)(motion + 76))) & 0x100) == 0)) goto LAB_00003183;
        param_2[0x7e] = 0;
        param_2[0x104] = 5;
      }
      else {
LAB_00003173:
        param_2[0x104] = 1;
      }
      *param_2 = 0x1a;
    }
    else if ((((*((uint *)(motion + 76))) & 2) != 0) || (((*((uint *)(motion + 76))) & 0x100) != 0)) goto LAB_00003173;
LAB_00003183:
    func_00110330(param_2[0x84],0);
  }
  uVar11 = 0;
  iVar9 = D_00307D08;
  if (*(int *)(D_00307D08 + 0xc) != 0) {
    iVar10 = 0;
    do {
      if (*(float *)(iVar10 + *(int *)(iVar9 + 0x10)) != D_001D27B8) {
        param_2[0x65] = (int)D_00307DB4;
        iVar9 = D_00307D08;
      }
      uVar11 = uVar11 + 1;
      iVar10 = iVar10 + 0x18;
    } while (uVar11 < *(uint *)(iVar9 + 0xc));
  }
  if (((((float *)param_2)[0x65] + D_001D2B64 < D_00307DB4) && (((*((uint *)(motion + 76))) & 2) != 0)) &&
     ((char)param_2[0x6b] == '\0')) {
    *param_2 = 0x14;
    iVar9 = D_00307D08;
  }
  iVar9 = *(int *)(iVar9 + 0x10);
  if (((*(short *)(iVar9 + 0x10 + D_00313A68 * 0x18) != 0) && (((*((uint *)(motion + 76))) & 0x102) != 0)) &&
     ((((*((uint *)(motion + 76))) & 0x10) == 0 && (((*((uint *)(motion + 76))) & 0x200) == 0)))) {
    local_3ac = *(float *)(iVar9 + D_00313AD0 * 0x18);
    if ((D_001D27EC <= fabs(*(float *)(iVar9 + D_00313B34 * 0x18))) ||
       (D_001D27EC <= fabs(local_3ac))) {
      if (*param_2 != 3) goto LAB_000032cb;
      if (param_2[0x5d] != 3) {
        iVar9 = param_2[0x84];
        goto LAB_000032bd;
      }
      iVar9 = param_2[0x84];
      *param_2 = 0x2b;
    }
    else {
      iVar9 = param_2[0x84];
LAB_000032bd:
      *param_2 = 0x18;
    }
    func_00110330(iVar9,0);
  }
LAB_000032cb:
  cVar4 = func_00040150(param_1);
  if (cVar4 != '\0') {
    return;
  }
  if (param_2[0x5d] == 0) {
    func_0002D670(param_1);
    func_0002D4F0();
  }
  local_390[0] = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18);
  local_390[2] = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
  local_390[1] = 0.0;
  if ((local_390[0] != D_001D27B8) || (local_390[2] != D_001D27B8)) {
    func_00110060(D_00313B60,((undefined1 *)(motion + 364)));
    vec3_rotate(local_390,((undefined1 *)(motion + 364)));
    func_0012F6D0(local_390,param_2 + 4);
    local_390[1] = 0.0;
    func_0012EA60(local_390);
    if ((local_390[2] < D_001D27B8) &&
       (((0x14 < param_2[0xd8] && (param_2[0x6f] == 0)) && (param_2[0x70] == 0)))) {
      *param_2 = 0x29;
      func_0002CEB0(param_2 + 4,param_2 + 0x14);
      func_00110330(param_2[0x84],0);
    }
  }
  if (param_2[0x5d] == 3) {
    iVar9 = param_2[0xd8];
    param_2[0xd8] = iVar9 + 1;
    if (0x16 < iVar9 + 1) {
      param_2[0xd8] = 0x16;
    }
  }
  else {
    param_2[0xd8] = param_2[0xd8] + -1;
  }
  if (param_2[0xd8] < 0) {
    param_2[0xd8] = 0;
  }
  if ((param_2[0x6f] != 0) || (param_2[0x70] != 0)) {
    piVar5 = (int *)object_get_property(param_1,((undefined *)&D_001D2968),0);
    func_000A2310(param_1 + 100);
    iVar9 = func_0013E3F4();
    if ((iVar9 < *piVar5) || (piVar5[1] < iVar9)) {
      iVar9 = param_2[0x5d];
      if (iVar9 == 1) {
        iVar9 = object_get_property(param_1,&D_001D4C6C,0);
      }
      else if (iVar9 == 2) {
        iVar9 = object_get_property(param_1,&D_001D2DC0,0);
      }
      else {
        if (iVar9 != 3) goto LAB_000035e1;
        iVar9 = object_get_property(param_1,&D_001D4C84,0);
      }

      if (iVar9 != 0) {
        func_000A23B0(param_1 + 100,*(float *)(iVar9 + 8) * D_001D4C68);
      }
    }
    goto LAB_000035e1;
  }
  piVar5 = (int *)object_get_property(param_1,((undefined *)&D_001D2968),0);
  iVar9 = param_2[0x5d];
  if (iVar9 == 1) {
    piVar5 = (int *)object_get_property(param_1,&D_001D4C6C,0);
LAB_000034a3:

    func_000A23B0(param_1 + 100,((float *)piVar5)[2]);
  }
  else {
    if (iVar9 == 2) {
      piVar5 = (int *)object_get_property(param_1,&D_001D2DC0,0);
      goto LAB_000034a3;
    }
    if (iVar9 == 3) {
      piVar5 = (int *)object_get_property(param_1,&D_001D4C84,0);
      goto LAB_000034a3;
    }
    iVar9 = -1;
  }
  local_3c0 = 0.0;
  if (*piVar5 != piVar5[1]) {
    lVar16 = (float)func_000A2310(param_1 + 100);
    lVar17 = (float)(unsigned int)*piVar5;
    iVar10 = piVar5[1] - *piVar5;
    lVar18 = (float)(unsigned int)iVar10;
    local_3c0 = (float)((lVar16 - lVar17) / lVar18);
  }
  if ((((iVar9 == 1) || (iVar9 == 2)) || (iVar9 == 3)) &&
     ((local_3c0 < ((float *)param_2)[0x80] ||
      ((((float *)param_2)[0x80] < D_001D27EC && (D_001D27EC < local_3c0)))))) {
    func_0006FE60();
  }
  ((float *)param_2)[0x80] = local_3c0;
LAB_000035e1:
  cVar4 = func_0002D170(param_1,param_2);
  if (cVar4 != '\0') {
    *param_2 = 0x30;
    func_00110330(param_2[0x84],0);
    *(undefined1 *)(param_2 + 0x6b) = 0;
  }
  if (((byte)(*((uint *)(motion + 76))) & 0x20) != 0) {
    *(undefined1 *)((int)param_2 + 0x1a9) = 1;
  }
  if (((byte)(*((uint *)(motion + 76))) & 0x40) != 0) {
    func_0012F670(&local_3a0,((undefined1 *)(motion + 168)),param_2 + 4);
    local_39c = 0.0;
    lVar16 = (float)vec3_length(&local_3a0);
    if (((float)D_001D2BF4 < lVar16) &&
       (func_0012ECA0(&local_3a0,(float)((float)D_001D27B0 / lVar16)),
       local_398 < D_001D4814)) {
      *(undefined1 *)((int)param_2 + 0x1a9) = 1;
      return;
    }
  }
  return;
updateCollision:
  {
    puVar6 = local_170;
    for (iVar9 = 0x58; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    ((float *)local_170)[5] = D_002EE848 * D_001D3E00 + D_001D2B64;
    ((float *)local_170)[6] = D_002EE850 * D_001D3E00 + D_001D2B64;
    local_170[0] = 0x11;
    ((undefined * *)local_170)[82] = (undefined *)&func_0002E300;
    ((undefined * *)local_170)[83] = ((undefined *)&D_002EDDE8);
    ((unsigned int *)local_170)[4] = 0x41f00000;
    local_170[2] = 0xc1200000;
    func_0006D7A0(param_1,param_2 + 4,local_170);
    if (((int *)local_170)[59] != 0) {
      D_003080FC = ((int *)local_170)[59];
    }
    param_2[0x5d] = -1;
    if (D_002ED710 != '\0') {
      return;
    }
    lVar16 = (float)func_0012E870(param_2 + 0x10,((undefined *)&D_002EE7D0));
    if (lVar16 <= (float)D_001D27B0) {
      return;
    }
    cVar4 = func_000B5650(0xc);
    if (cVar4 != '\0') {
      return;
    }
    func_0005CCC0(3);
    D_002ED710 = 1;
    return;
  }
}
#pragma optimize("", on)
