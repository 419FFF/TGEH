/* 12 functions from 0x00087300 to 0x00088219, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

// Creates an effect emitter in *emitter: a 10x10 mesh whose vertices get random positions and
// velocities, then the color and size buffers, then the emitter's render settings on ctx.
void func_00087300(int *emitter, undefined4 ctx)
{
  int mesh_alloc(...),particle_clear_channels(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...);
  float func_00131760(...),func_0012EA60(...);
  extern float float_half,D_001D411C,float_1_0,D_001D2B64;
  extern float float_30_0;
  extern float D_001D4270;
  extern float D_001D2C00;
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  longdouble lVar5;
  
  iVar3 = mesh_alloc(10,10,1,4,1);
  *emitter = iVar3;
 for(uVar4=0;uVar4<120;uVar4+=12) {
 *(float *)(*(int *)(*emitter+4)+uVar4)=func_00131760()-float_half;
 *(float *)(*(int *)(*emitter+4)+uVar4+4)=func_00131760()-float_half;
 *(float *)(*(int *)(*emitter+4)+uVar4+8)=func_00131760()-float_half;
 func_0012EA60((void *)(*(int *)(*emitter+4)+uVar4));
 *(float *)(*(int *)(*emitter+4)+uVar4)=func_00131760()**(float *)(*(int *)(*emitter+4)+uVar4)*float_30_0;
 *(float *)(*(int *)(*emitter+4)+uVar4+4)=func_00131760()**(float *)(*(int *)(*emitter+4)+uVar4+4)*D_001D4270;
 *(float *)(*(int *)(*emitter+4)+uVar4+8)=func_00131760()**(float *)(*(int *)(*emitter+4)+uVar4+8)*float_30_0;
 *(float *)(*(int *)(*emitter+4)+uVar4+4)=(float)((double)*(float *)(*(int *)(*emitter+4)+uVar4+4)+D_001D411C);
 }
 uVar4=0;
 do {
 *(float *)(*(int *)(*emitter+12)+uVar4)=(func_00131760()-float_half)*D_001D2C00;
 *(int *)(*(int *)(*emitter+12)+uVar4+4)=0x3f800000;
 float f=(func_00131760()-float_half)*D_001D2C00;
 uVar4+=12;
 *(float *)(*(int *)(*emitter+12)+uVar4-4)=f;
 }while(uVar4<120);
  **(undefined4 **)(*emitter + 0x14) = 0x3f800000;
  *(undefined4 *)(*(int *)(*emitter + 0x14) + 4) = 0x3f800000;
  *(undefined4 *)(*(int *)(*emitter + 0x14) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*emitter + 0x14) + 0xc) = 0x3f4ccccd;
 uVar4=0;
 do {
 *(float *)(*(int *)(*emitter+28)+uVar4)=(func_00131760()+float_1_0)*D_001D2B64;
 float f=(func_00131760()+float_1_0)*D_001D2B64;
 uVar4+=8;
 *(float *)(*(int *)(*emitter+28)+uVar4-4)=f;
 }while(uVar4<32);
  **(undefined4 **)(*emitter + 0x24) = 0;
  *(undefined4 *)(*(int *)(*emitter + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*emitter + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*emitter + 0x24) + 0xc) = 0x3f800000;
  particle_clear_channels(ctx);
  func_0011CE10(ctx,0);
  func_0011CE20(ctx,0);
  func_0011CE30(ctx,0x42700000,0x42a00000);
  func_0011CE50(ctx,0,0,0,0xbecccccd);
  func_0011CF30(ctx,0x40a00000,0x40a00000);
  func_0011CFC0(ctx,0x41c80000);
  return;
}

void _func_00087520(void)
{
  extern int _D_001D6C20;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00087300(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&_D_001D6C20, _func_00087300);
  _func_0011D270(&_D_001D6C20, _func_00086E60);
  _func_0011D290(&_D_001D6C20, _func_00085E20);
  _func_0011D2B0(&_D_001D6C20, _func_000688D0);
}

void func_00087560(void) {
    extern int D_001D6C20;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6C20);
}

extern void func_00087AF0(void);
extern void func_00079D10(void);
extern void func_00087D00(void);
extern void func_00092810(void);
extern void func_00083D60(void);
extern void func_0011D000(void (*)(void), int *);
extern void func_0011D270(void (*)(void), int *);
extern void func_0011D290(void (*)(void), int *);
extern void func_0011D2B0(void (*)(void), int *);
extern void func_0011D2D0(void (*)(void), int *);
extern void func_0011D2F0(void (*)(void), int *);
extern float D_001D6160, D_001D6C2C, float_half, D_001D2A1C;
extern unsigned char D_002FDE6C[12][8];
extern float D_002FDE68[12][2];
extern unsigned char D_002FDE6D[12][8];
extern float func_00131760(void);
extern unsigned char __ftol2(void);
void func_00087570(void) {
    int i;
    for (i = 0; i < 12; ++i) {
        D_002FDE6C[i][0] = (unsigned char)(int)(func_00131760() * 31.0f);
        D_002FDE68[i][0] = (i * D_001D6C2C - float_half) * D_001D2A1C;
        D_002FDE6D[i][0] = func_00131760() < float_half ? 1 : -1;
    }
}

void func_000875E0(void) {
 extern int D_001E3F98,D_002FDE60,D_002FDEC8,D_002FDE64;
 extern int func_0008C380(...),func_00087570(...);
 extern float Sin(float), Cos(float);
 extern float D_002FDDE0[],D_002FDDDC[];
 int cfg[10]; int i; float v;
 cfg[0]=D_001E3F98;cfg[1]=0x41200000;cfg[2]=0xffa061ff;cfg[3]=0xff7fb6f5;*(float*)&cfg[4]=0;cfg[5]=0x40000000;cfg[6]=12;
 *((char*)&cfg[7])=0;*((char*)&cfg[7]+1)=0;*((char*)&cfg[7]+2)=0;*((char*)&cfg[7]+3)=0;*((char*)&cfg[7]+4)=0;*((char*)&cfg[7]+5)=0;cfg[9]=1;
 D_002FDE60=func_0008C380(cfg);D_002FDEC8=0;D_002FDE64=0;
 for(i=0;i<16;i++){
  float t=i*0.0625f;
  v=t*6.2831855f;
  D_002FDDE0[i*2]=Sin(v)*15.0f;
  D_002FDDDC[(i+1)*2]=Cos(v)*15.0f;
 }
 func_00087570();
 return;
}

/* Updates the sparkle effect: while it is active, aims its frame at the target
   (origin looks at target) and advances the twelve sparkles, each cycling through its
   animation frames and fading between two colour sets; a sparkle that runs past its life
   is respawned. When the effect has just switched off, the sparkles are drawn once more. */
void sparkle_effect_update(const float *origin, const float *target)
{
    struct Particle { float time; signed char frame; signed char step; char pad[2]; };
    struct Offset { float x, y; };
    extern int D_002FDE64, D_002FDEC8, D_002FDE60, D_001E3F98;
    extern float D_002FDDE0[];
    int func_000A05B0(void);
    float func_000A05C0(void), func_000A05A0(void), func_00131760(void);
    float func_0012EA60(float *);
    void vec3_cross(float *, const float *, const float *);
    void func_0012F7A0(float *, const void *);
    void func_0008C660(int, float *, float, int, float, float);
    void func_0008C710(int, unsigned char, unsigned char, unsigned char, int);

    float direction[3];
    float up[3], side[3], point[4];
    __declspec(align(16)) float matrix[4][4];
    int i;

    D_002FDE64 = D_002FDEC8;
    D_002FDEC8 = func_000A05B0();
    point[3] = 1.0f;
    if (D_002FDEC8 || D_002FDE64) {
        direction[0] = target[0] - origin[0];
        direction[1] = target[1] - origin[1];
        direction[2] = target[2] - origin[2];
        func_0012EA60(direction);
        up[0] = 0.0f;
        up[1] = 1.0f;
        up[2] = 0.0f;
        vec3_cross(side, direction, up);
        vec3_cross(up, direction, side);
        matrix[0][0] = side[0];
        matrix[0][1] = side[1];
        matrix[0][2] = side[2];
        matrix[1][0] = up[0];
        matrix[1][1] = up[1];
        matrix[1][2] = up[2];
        matrix[2][0] = direction[0];
        matrix[2][1] = direction[1];
        matrix[2][2] = direction[2];
        matrix[3][0] = origin[0];
        matrix[3][1] = origin[1];
        matrix[3][2] = origin[2];
        matrix[2][3] = 0.0f;
        matrix[1][3] = 0.0f;
        matrix[0][3] = 0.0f;
        matrix[3][3] = 1.0f;
    }

    if (D_002FDEC8) {
        float limit = func_000A05C0();

        for (i = 0; i < 12; i++) {
            ((Particle *)D_002FDE68)[i].frame += ((Particle *)D_002FDE68)[i].step;
            if (((Particle *)D_002FDE68)[i].frame > 15)
                ((Particle *)D_002FDE68)[i].frame = 0;
            else if (((Particle *)D_002FDE68)[i].frame < 0)
                ((Particle *)D_002FDE68)[i].frame = 15;
            ((Particle *)D_002FDE68)[i].time += 70.0f;
            if (((Particle *)D_002FDE68)[i].time > 0.0f) {
                if (limit > ((Particle *)D_002FDE68)[i].time) {
                    /* Colour blend: t picks between the two colour sets, u between the two halves. */
                    float t = func_00131760();
                    float u = func_000A05A0();

                    point[0] = ((Offset *)D_002FDDE0)[((Particle *)D_002FDE68)[i].frame].x;
                    point[1] = ((Offset *)D_002FDDE0)[((Particle *)D_002FDE68)[i].frame].y;
                    point[2] = ((Particle *)D_002FDE68)[i].time;
                    func_0012F7A0(point, matrix);
                    func_0008C660(D_002FDE60, point, 1.0f, i, 1.0f / D_001E3F98, 1.0f);

                    float r1 = t * 93.0f + (1.0f - t) * 247.0f;
                    float g1 = t * 96.0f + (1.0f - t) * 79.0f;
                    float b1 = t * 244.0f + (1.0f - t) * 217.0f;
                    float r0 = t * 234.0f + (1.0f - t) * 239.0f;
                    float g0 = t * 121.0f + (1.0f - t) * 175.0f;
                    float b0 = t * 121.0f + (1.0f - t) * 124.0f;
                    func_0008C710(D_002FDE60,
                                  r0 * u + r1 * (1.0f - u),
                                  g0 * u + g1 * (1.0f - u),
                                  b0 * u + b1 * (1.0f - u),
                                  i);
                }
                if (((Particle *)D_002FDE68)[i].time > 1000.0f) {
                    /* Life over: restart the sparkle at a random frame and direction. */
                    ((Particle *)D_002FDE68)[i].time = -(D_001E3F98 * 70.0f);
                    ((Particle *)D_002FDE68)[i].frame = func_00131760() * 31.0f;
                    ((Particle *)D_002FDE68)[i].step = func_00131760() < 0.5f ? 1 : -1;
                }
            }
        }
    } else if (D_002FDE64) {
        for (i = 0; i < 12; i++) {
            if (((Particle *)D_002FDE68)[i].time > 0.0f) {
                point[0] = ((Offset *)D_002FDDE0)[((Particle *)D_002FDE68)[i].frame].x;
                point[1] = ((Offset *)D_002FDDE0)[((Particle *)D_002FDE68)[i].frame].y;
                point[2] = ((Particle *)D_002FDE68)[i].time;
                func_0012F7A0(point, matrix);
                func_0008C660(D_002FDE60, point, 1.0f, i, 1.0f / D_001E3F98, 1.0f);
            }
        }
    }
}

// Builds the particle sprite mesh at *mesh_out: 10 points with random positions
// and velocities in a 12-byte stride, 16 colour and size entries, and the
// fixed colour/size render states, then sets the emitter's parameters on ctx.
void func_00087AF0(int *mesh_out, undefined4 ctx)
{
  int mesh_alloc(...);
  float func_0012EA60(...);
  float func_00131760(...);
  int func_0011CFC0(...);
  int particle_clear_channels(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  extern float float_1_0, D_001D2B64, D_001D2A2C, D_001D29F4;
  unsigned int i;

  *mesh_out = mesh_alloc(10, 0x10, 1, 1, 1);
  for (i = 0; i < 120; i += 12) {
    *(float *)(*(int *)(*mesh_out + 4) + i) = func_00131760() * 2 - float_1_0;
    *(int *)(*(int *)(*mesh_out + 4) + i + 4) = 0;
    *(float *)(*(int *)(*mesh_out + 4) + i + 8) = func_00131760() * 2 - float_1_0;
    func_0012EA60((void *)(*(int *)(*mesh_out + 4) + i));
    *(float *)(*(int *)(*mesh_out + 4) + i) = func_00131760() * *(float *)(*(int *)(*mesh_out + 4) + i) * D_001D2B64;
    *(float *)(*(int *)(*mesh_out + 4) + i + 8) = func_00131760() * *(float *)(*(int *)(*mesh_out + 4) + i + 8) * D_001D2B64;
  }
  i = 0;
  do {
    *(float *)(*(int *)(*mesh_out + 12) + i) = func_00131760() * D_001D2A2C - D_001D29F4;
    *(float *)(*(int *)(*mesh_out + 12) + i + 4) = func_00131760() * D_001D2A2C - D_001D29F4;
    float f = func_00131760() * D_001D2A2C - D_001D29F4;
    i += 12;
    *(float *)(*(int *)(*mesh_out + 12) + i - 4) = f;
  } while (i < 192);
  **(undefined4 **)(*mesh_out + 0x14) = 0x3f800000;
  *(undefined4 *)(*(int *)(*mesh_out + 0x14) + 4) = 0x3f63d70a;
  *(undefined4 *)(*(int *)(*mesh_out + 0x14) + 8) = 0x3f63d70a;
  *(undefined4 *)(*(int *)(*mesh_out + 0x14) + 0xc) = 0x3f7d70a4;
  **(undefined4 **)(*mesh_out + 0x1c) = 0x40000000;
  *(undefined4 *)(*(int *)(*mesh_out + 0x1c) + 4) = 0x40000000;
  **(undefined4 **)(*mesh_out + 0x24) = 0;
  *(undefined4 *)(*(int *)(*mesh_out + 0x24) + 4) = 0;
  *(undefined4 *)(*(int *)(*mesh_out + 0x24) + 8) = 0x3f800000;
  *(undefined4 *)(*(int *)(*mesh_out + 0x24) + 0xc) = 0x3f800000;
  particle_clear_channels(ctx);
  func_0011CE10(ctx, 0);
  func_0011CE20(ctx, 0);
  func_0011CE30(ctx, 0x42a00000, 0x42a00000);
  func_0011CE50(ctx, 0, 0xbdcccccd, 0xbdcccccd, 0xbf666666);
  func_0011CF30(ctx, 0x3fc00000, 0x3fc00000);
  func_0011CFC0(ctx, 0x41200000);
}

void func_00087CC0(int param_1, int param_2)
{
  int func_00116A90(...);
  int particle_system_restart(...);
  undefined4 *puVar1;

  puVar1 = (undefined4 *)func_00116A90(4,1,0);
  *(undefined4 **)(param_1 + 0x17c) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)(param_2 + 0x11c) = 4;
  *(undefined4 *)(param_2 + 0x120) = 5;
  particle_system_restart(param_1);
}

void func_00087D00(int param_1)
{
  int func_0011E3D0(...);
  int func_000D2D40(...);
  int func_0011CFC0(...);
  int iVar1;
  
  iVar1 = func_0011E3D0(param_1);
  iVar1 = func_000D2D40(*(undefined4 *)(iVar1 + 0x2c));
  if (iVar1 == 2) {
    func_0011CFC0(param_1 + 0x54,0x44160000);
    return;
  }
  func_0011CFC0(param_1 + 0x54,0);
  return;
}

void func_00087D40(void) {
extern int D_001D6C5C;
extern void func_00087AF0(void),func_00079D10(void),func_00087D00(void),func_00092810(void),func_00083D60(void);
extern void func_0011D000(...),func_0011D270(...),func_0011D290(...),func_0011D2B0(...),func_0011D2D0(...),func_0011D2F0(...);
func_0011D000(&D_001D6C5C,func_00087AF0);
func_0011D270(&D_001D6C5C,(int)&func_00087CC0);
func_0011D290(&D_001D6C5C,func_00079D10);
func_0011D2B0(&D_001D6C5C,func_00087D00);
func_0011D2D0(&D_001D6C5C,func_00092810);
func_0011D2F0(&D_001D6C5C,func_00083D60);
}

void func_00087DA0(void) {
    extern int D_001D6C5C;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6C5C);
}

// Starts the level's subsystems in order (about 100 init and setup calls, the
// last of them with a callback), clears the two flags at D_00307C04/D_00307C08,
// then hands off to func_000875E0.
void func_00087DB0(void)
{
  int func_00088710(...);
  int func_00094C00(...);
  int func_000886F0(...);
  int func_00079270(...);
  int func_00081220(...);
  int func_0007F880(...);
  int func_000816E0(...);
  int func_00079950(...);
  int func_00079B10(...);
  int func_000858B0(...);
  int func_00089D00(...);
  int func_000872B0(...);
  int func_00087520(...);
  int func_00096B60(...);
  int func_0007A040(...);
  int func_00096DE0(...);
  int func_00092B40(...);
  int func_00093040(...);
  int func_000835E0(...);
  int func_00094330(...);
  int func_00093940(...);
  int func_00094740(...);
  int func_000818B0(...);
  int func_00080130(...);
  int func_00081490(...);
  int func_0007B710(...);
  int func_0007B8C0(...);
  int func_0007FD10(...);
  int func_00089FB0(...);
  int func_000955D0(...);
  int func_0008A9B0(...);
  int func_0008AC70(...);
  int func_0008A560(...);
  int func_0007A2E0(...);
  int func_0008AEF0(...);
  int func_0008B280(...);
  int func_00079DB0(...);
  int func_00079520(...);
  int func_0007CE50(...);
  int func_0007C990(...);
  int func_0007C710(...);
  int func_00094BB0(...);
  int func_00094790(...);
  int func_0007DFF0(...);
  int func_00083D70(...);
  int func_00087D40(...);
  int func_00086E70(...);
  int func_00078ED0(...);
  int func_00093430(...);
  int func_0007AA40(...);
  int func_0008B890(...);
  int func_0008BA90(...);
  int func_0008B5F0(...);
  int func_00078760(...);
  int func_000789C0(...);
  int func_0007CC00(...);
  int func_00088EC0(...);
  int func_00082B20(...);
  int func_00085310(...);
  int func_000908F0(...);
  int func_00092500(...);
  int func_0007B110(...);
  int func_00082340(...);
  int func_00085E30(...);
  int func_00090ED0(...);
  int func_00097740(...);
  int func_00086B10(...);
  int func_00093510(...);
  int func_00091330(...);
  int func_00080860(...);
  int func_0008F760(...);
  int func_0007DCE0(...);
  int func_000844E0(...);
  int func_00083260(...);
  int func_0007ECF0(...);
  int func_00089220(...);
  int func_0007ED50(...);
  int func_0008A000(...);
  int func_0008F2F0(...);
  int func_00083670(...);
  int func_000990F0(...);
  int func_00081900(...);
  int func_0007B900(...);
  int func_00080A10(...);
  int func_00095620(...);
  int func_00094C20(...);
  int func_000942D0(...);
  int explosion_pool_init(...);
  int func_0007A350(...);
  int func_0008BAE0(...);
  int func_00078A10(...);
  int func_00082B80(...);
  int func_00085370(...);
  int func_00090950(...);
  int func_000920F0(...);
  int func_0007B1D0(...);
  int func_000823A0(...);
  int func_00085E80(...);
  int func_00090F20(...);
  int func_00091CF0(...);
  int func_0007F070(...);
  int func_0007BC40(...);
  int func_0008D4A0(...);
  int func_0008DD30(...);
  extern undefined4 D_00307C04;
  extern undefined4 D_00307C08;
  int func_00096E30(...);
  int func_000957A0(...);
  int func_0008C180(...);
  int func_0008FB40(...);
  int func_000875E0(...);
  func_00088710();
  func_00094C00();
  func_000886F0();
  func_00079270();
  func_00081220();
  func_0007F880();
  func_000816E0();
  func_00079950();
  func_00079B10();
  func_000858B0();
  func_00089D00();
  func_000872B0();
  func_00087520();
  func_00096B60();
  func_0007A040();
  func_00096DE0();
  func_00092B40();
  func_00093040();
  func_000835E0();
  func_00094330();
  func_00093940();
  func_00094740();
  func_000818B0();
  func_00080130();
  func_00081490();
  func_0007B710();
  func_0007B8C0();
  func_0007FD10();
  func_00089FB0();
  func_000955D0();
  func_0008A9B0();
  func_0008AC70();
  func_0008A560();
  func_0007A2E0();
  func_0008AEF0();
  func_0008B280();
  func_00079DB0();
  func_00079520();
  func_0007CE50();
  func_0007C990();
  func_0007C710();
  func_00094BB0();
  func_00094790();
  func_0007DFF0();
  func_00083D70();
  func_00087D40();
  func_00086E70();
  func_00078ED0();
  func_00093430();
  func_0007AA40();
  func_0008B890();
  func_0008BA90();
  func_0008B5F0();
  func_00078760();
  func_000789C0();
  func_0007CC00();
  func_00088EC0();
  func_00082B20();
  func_00085310();
  func_000908F0();
  func_00092500();
  func_0007B110();
  func_00082340();
  func_00085E30();
  func_00090ED0();
  func_00097740();
  func_00086B10();
  func_00093510();
  func_00091330();
  func_00080860();
  func_0008F760();
  func_0007DCE0();
  func_000844E0();
  func_00083260();
  func_0007ECF0();
  func_00089220();
  func_0007ED50();
  func_0008A000();
  func_0008F2F0();
  func_00083670();
  func_000990F0();
  func_00081900();
  func_0007B900();
  func_00080A10();
  func_00095620();
  func_00094C20();
  func_000942D0();
  explosion_pool_init();
  func_0007A350();
  func_0008BAE0();
  func_00078A10();
  func_00082B80();
  func_00085370();
  func_00090950();
  func_000920F0();
  func_0007B1D0();
  func_000823A0();
  func_00085E80();
  func_00090F20();
  func_00091CF0();
  func_0007F070();
  func_0007BC40();
  func_0008D4A0();
  func_0008DD30();
  D_00307C04 = 0;
  D_00307C08 = 0;
  func_00096E30(&func_000957A0);
  func_0008C180();
  func_0008FB40();
  func_000875E0();
  return;
}

#pragma inline_depth(0)
/* Shutdown of the level/game subsystems: calls each module's teardown in order,
 * then frees the buffer D_00307C08 and clears its pointer. */
void func_00087FE0(void)
{
  extern int D_00307C08;
  int func_000809E0(...);
  int func_0008EC00(...);
  int func_0008D4F0(...);
  int func_00078B90(...);
  int func_0008BD80(...);
  int func_0007A4A0(...);
  int func_0007E1F0(...);
  int func_00093BA0(...);
  int func_00094C90(...);
  int func_000688D0(...);
  int func_00080A30(...);
  int func_0007BA90(...);
  int func_00081A40(...);
  int func_00099410(...);
  int func_000837F0(...);
  int func_0008F370(...);
  int func_0008A160(...);
  int func_00089A60(...);
  int func_0007ED30(...);
  int func_000832B0(...);
  int func_000845C0(...);
  int func_00082CA0(...);
  int func_000854B0(...);
  int func_00090A70(...);
  int func_00092220(...);
  int func_0007B3A0(...);
  int func_000824A0(...);
  int func_00085F80(...);
  int func_00091050(...);
  int func_0008C290(...);
  int func_00091EA0(...);
  int func_0007DD50(...);
  int func_0008F770(...);
  int func_000809C0(...);
  int func_000912F0(...);
  int func_00093570(...);
  int func_00097840(...);
  int func_00086180(...);
  int func_00088F00(...);
  int func_0007CC40(...);
  int func_00078A00(...);
  int func_000787A0(...);
  int func_0008B630(...);
  int func_0008BAD0(...);
  int func_0008B8E0(...);
  int func_0007AA90(...);
  int func_00093490(...);
  int func_0007E050(...);
  int func_00094BF0(...);
  int func_000947D0(...);
  int func_0007C750(...);
  int func_0007C9F0(...);
  int func_0007CEB0(...);
  int func_00079580(...);
  int func_00079E10(...);
  int func_0008B2E0(...);
  int func_0008AF50(...);
  int func_0007A340(...);
  int func_00095610(...);
  int func_0008A9F0(...);
  int func_0008ACB0(...);
  int func_0008A5A0(...);
  int func_00089FF0(...);
  int func_0007FD50(...);
  int func_0007B8F0(...);
  int func_0007B740(...);
  int func_000814D0(...);
  int func_00080170(...);
  int func_000818F0(...);
  int func_00094780(...);
  int func_00093980(...);
  int func_00094370(...);
  int func_00083640(...);
  int func_00092BA0(...);
  int func_00096BA0(...);
  int func_0007A080(...);
  int func_00096E20(...);
  int func_000872F0(...);
  int func_00089D40(...);
  int func_000858F0(...);
  int func_00079B50(...);
  int func_00079990(...);
  int func_00081720(...);
  int func_0007F8C0(...);
  int func_00081280(...);
  int func_000792B0(...);
  int func_000930A0(...);
  int func_00083DD0(...);
  int func_00078F30(...);
  int func_00086EB0(...);
  int func_00082B70(...);
  int func_00085360(...);
  int func_00090940(...);
  int func_000920E0(...);
  int func_0007B1B0(...);
  int func_00082390(...);
  int func_00085E70(...);
  int func_00090F10(...);
  int func_0008FBD0(...);
  int func_0007F1F0(...);
  int func_0007BDB0(...);
  int func_00088700(...);
  int heap_free(...);
  func_000809E0();
  func_0008EC00();
  func_0008D4F0();
  func_00078B90();
  func_0008BD80();
  func_0007A4A0();
  func_0007E1F0();
  func_00093BA0();
  func_00094C90();
  func_000688D0();
  func_00080A30();
  func_0007BA90();
  func_00081A40();
  func_00099410();
  func_000837F0();
  func_0008F370();
  func_0008A160();
  func_000688D0();
  func_00089A60();
  func_0007ED30();
  func_000832B0();
  func_000845C0();
  func_00082CA0();
  func_000854B0();
  func_00090A70();
  func_00092220();
  func_0007B3A0();
  func_000824A0();
  func_00085F80();
  func_00091050();
  func_0008C290();
  func_000688D0();
  func_00091EA0();
  func_0007DD50();
  func_0008F770();
  func_000809C0();
  func_000912F0();
  func_00093570();
  func_00097840();
  func_00086180();
  func_00088F00();
  func_0007CC40();
  func_00078A00();
  func_000787A0();
  func_0008B630();
  func_0008BAD0();
  func_0008B8E0();
  func_0007AA90();
  func_00093490();
  func_0007E050();
  func_00094BF0();
  func_000947D0();
  func_0007C750();
  func_0007C9F0();
  func_0007CEB0();
  func_00079580();
  func_00079E10();
  func_0008B2E0();
  func_0008AF50();
  func_0007A340();
  func_00095610();
  func_0008A9F0();
  func_0008ACB0();
  func_0008A5A0();
  func_00089FF0();
  func_0007FD50();
  func_0007B8F0();
  func_0007B740();
  func_000814D0();
  func_00080170();
  func_000818F0();
  func_00094780();
  func_00093980();
  func_00094370();
  func_00083640();
  func_00092BA0();
  func_00096BA0();
  func_0007A080();
  func_00096E20();
  func_00087560();
  func_000872F0();
  func_00089D40();
  func_000858F0();
  func_00079B50();
  func_00079990();
  func_00081720();
  func_0007F8C0();
  func_00081280();
  func_000792B0();
  func_000930A0();
  func_00083DD0();
  func_00087DA0();
  func_00078F30();
  func_00086EB0();
  func_00082B70();
  func_00085360();
  func_00090940();
  func_000920E0();
  func_0007B1B0();
  func_00082390();
  func_00085E70();
  func_00090F10();
  func_0008FBD0();
  func_0007F1F0();
  func_0007BDB0();
  func_00088700();
  func_000688D0();
  func_000688D0();
  if (D_00307C08 != 0) {
    heap_free(D_00307C08);
    D_00307C08 = 0;
  }
  return;
}
#pragma inline_depth(255)
