/* 16 functions from 0x00092500 to 0x000934EC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_00092500(void)
{
  extern int D_001D7140;
  int func_0011D000(...); int func_0011D270(...); int func_0011D290(...); int func_0011D2B0(...); int func_0011D2D0(...);
  int spin_attack_particles_init(...); int func_00078730(...); int func_00085E20(...); int func_00092330(...); int func_000920C0(...);
  func_0011D000(&D_001D7140,spin_attack_particles_init);
  func_0011D270(&D_001D7140,func_00078730);
  func_0011D290(&D_001D7140,func_00085E20);
  func_0011D2B0(&D_001D7140,func_00092330);
  func_0011D2D0(&D_001D7140,func_000920C0);
}

/* Sets up a spark effect (the sibling of func_00081FB0): allocates 50 particles
   with random velocities and colours, fills the colour and size keys, and
   configures the emitter. */
void func_00092550(int *effect, undefined4 emitter){int mesh_alloc(...),particle_clear_channels(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...),particle_set_channel_range(...); float func_00131760(...); float func_0012EA60(...); extern float float_1_0,D_001D2B60,D_001D35F8,D_001D28C0,D_001D2C00,D_001D29D8,float_0_1,D_001D37AC; extern char D_00306E50; unsigned int i; *effect=mesh_alloc(0x32,0x32,4,4,1);
/* 50 particles, 12 bytes of position (x, 0, z) each: random spread, then the velocity */
for(i=0;i<600;){
*(float *)(*(int *)(*effect+4)+i)=func_00131760()*2-float_1_0;
*(int *)(*(int *)(*effect+4)+i+4)=0;
*(float *)(*(int *)(*effect+4)+i+8)=func_00131760()*2-float_1_0;
func_0012EA60((void *)(*(int *)(*effect+4)+i));
*(int *)(*(int *)(*effect+12)+i)=*(int *)(*(int *)(*effect+4)+i);
*(int *)(*(int *)(*effect+12)+i+4)=0x3f800000;
*(int *)(*(int *)(*effect+12)+i+8)=*(int *)(*(int *)(*effect+4)+i+8);
*(float *)(*(int *)(*effect+4)+i)=func_00131760()**(float *)(*(int *)(*effect+4)+i)*D_001D2B60;
*(float *)(*(int *)(*effect+4)+i+4)=(float)((long double)*(float *)(*(int *)(*effect+4)+i+4)-D_001D35F8);
*(float *)(*(int *)(*effect+4)+i+8)=func_00131760()**(float *)(*(int *)(*effect+4)+i+8)*D_001D2B60;
*(float *)(*(int *)(*effect+12)+i)=(float)((long double)*(float *)(*(int *)(*effect+12)+i)*D_001D28C0);
float *a=(float *)(*(int *)(*effect+12)+8+i);
float *b=(float *)(*(int *)(*effect+12)+8+i);
i+=12;
*b=(float)((long double)*a*D_001D28C0);
}
/* colour and size keys, 16 bytes each */
i=0; do{
*(float *)(*(int *)(*effect+20)+i)=func_00131760()*D_001D2C00+D_001D29D8;
*(float *)(*(int *)(*effect+20)+i+4)=func_00131760()*D_001D2C00+D_001D29D8;
*(float *)(*(int *)(*effect+20)+i+8)=func_00131760()*float_0_1+D_001D37AC;
float f=(func_00131760()+float_1_0)*D_001D2C00;
i+=16;
*(float *)(*(int *)(*effect+20)+i-4)=f;
}while(i<0x40);
/* size curve: fixed sizes */
*(int *)(*(int *)(*effect+28))=0x40a00000;
*(int *)(*(int *)(*effect+28)+4)=0x40a00000;
*(int *)(*(int *)(*effect+28)+8)=0x41200000;
*(int *)(*(int *)(*effect+28)+12)=0x41200000;
*(int *)(*(int *)(*effect+28)+16)=0x41700000;
*(int *)(*(int *)(*effect+28)+20)=0x41700000;
*(int *)(*(int *)(*effect+28)+24)=0x41a00000;
*(int *)(*(int *)(*effect+28)+28)=0x41a00000;
*(int *)(*(int *)(*effect+36))=0;
*(int *)(*(int *)(*effect+36)+4)=0;
*(int *)(*(int *)(*effect+36)+8)=0x3f800000;
*(int *)(*(int *)(*effect+36)+12)=0x3f800000;
particle_clear_channels(emitter);func_0011CE20(emitter,0);func_0011CE10(emitter,0);func_0011CE30(emitter,0x43960000,0x44480000);func_0011CE50(emitter,0,0,0,0);func_0011CF30(emitter,0xc1c80000,0xc1c80000);func_0011CFC0(emitter,0x461c4000);particle_set_channel_range(emitter,0,0,0xc47a0000,0);D_00306E50=0;}

void func_000927D0(int param_1)
{
  int func_0011CFC0(...);
  int particle_system_restart(...);
  int func_00116A90(...);
  int iVar1;
  
  func_0011CFC0(param_1 + 0x54,0);
  particle_system_restart(param_1);
  iVar1 = func_00116A90(0x1c,1,0);
  *(int *)(param_1 + 0x17c) = iVar1;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  return;
}

void func_00092810(int param_1, undefined4 param_2)
{
  **(undefined4 **)(param_1 + 0x17c) = param_2;
  return;
}

/* Per-frame update of a dust/splash emitter attached to a place: follows the ground under the
   place, spawns particles while the player is in a qualifying state, and stops the emitter's
   sound after it has been idle for a while. */
void _func_00092830(int emitter_ptr, undefined4 sound_id, int place_ptr)
{
  struct Vec3 { float x, y, z; };
  struct Particle { int unk_0x00[8]; float life; int unk_0x24[13]; };
  struct State { int unk_0x00; int active; float timer; float height; Vec3 last; };
  struct Emitter { char unk_0x00[0x15c]; unsigned int count; Particle *particles; char unk_0x164[0x18]; State *state; };
  struct Place { char unk_0x00[0x30]; Vec3 pos; };
  float func_000957F0(...);
  float func_0012EA60(...);
  extern undefined4 g_player;
  int func_00096940(...);
  int func_0008F380(...);
  extern float D_001D715C;
  extern float float_0_0;
  extern float D_001D4210;
  extern char D_00306E50;
  int node_set_enabled(...);
  int func_0011CFC0(...);
  Emitter *emitter = (Emitter *)emitter_ptr;
  Place *place = (Place *)place_ptr;
  State *state = emitter->state;
  int hit;
  int spawning;
  Vec3 drift;
  Vec3 spawn_pos;
  unsigned int i;
  float ground_height = func_000957F0(&place->pos, &hit, 0);
  int *mode = *(int **)(g_player + 0x110);
  if (!mode)
    spawning = 0;
  else {
    int t = *mode;
    if (t == 0x10 || t == 0x11 || t == 0x12 || t == 0x13 || t == 0x17 || t == 0x16)
      spawning = 1;
    else
      spawning = 0;
  }
  if (!hit)
    spawning = state->active;
  else if (spawning && func_00096940(hit))
    spawning = 0;
  drift.x = place->pos.x - state->last.x;
  drift.y = 0.0f;
  drift.z = place->pos.z - state->last.z;
  if (drift.x > D_001D715C || drift.z > D_001D715C)
    func_0012EA60(&drift);
  spawn_pos.x = place->pos.x;
  spawn_pos.y = ground_height + place->pos.y;
  spawn_pos.z = place->pos.z;
  if (drift.x > D_001D715C || drift.z > D_001D715C) {
    spawn_pos.x += drift.x * 150.0f;
    spawn_pos.z += drift.z * 150.0f;
  }
  if (drift.x > D_001D715C || drift.z > D_001D715C) {
    spawn_pos.x -= drift.x * 50.0f;
    spawn_pos.z -= drift.z * 50.0f;
  }
  if (state->timer > float_0_0) {
    state->timer -= D_001D4210;
    if (state->timer < float_0_0) {
      func_0011CFC0(emitter_ptr + 0x54, 0x47c35000);
      state->timer = 0.0f;
    }
  } else if (!state->active && spawning) {
    func_0008F380(&spawn_pos);
    state->timer = 0.06f;
    state->height = ground_height + place->pos.y;
  } else {
    func_0011CFC0(emitter_ptr + 0x54, 0);
  }
  state->active = spawning;
  place->pos.y = state->height;
  state->last.x = place->pos.x;
  state->last.y = place->pos.y;
  state->last.z = place->pos.z;
  i = 0;
  while (i < emitter->count && emitter->particles[i].life == float_0_0)
    i++;
  if (i == emitter->count) {
    if (D_00306E50 >= 20) {
      node_set_enabled(sound_id, 0);
      state->active = 0;
      D_00306E50 = 0;
    } else {
      D_00306E50++;
    }
  } else {
    D_00306E50 = 0;
  }
}
#pragma optimize("", on)
void func_00092B40(void) {
    extern int D_001D2F38;
    extern void func_00092550(void);
    extern void func_000927D0(void);
    extern void func_00079D10(void);
    extern void func_00092830(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(&D_001D2F38, func_00092550);
    func_0011D270(&D_001D2F38, func_000927D0);
    func_0011D290(&D_001D2F38, func_00079D10);
    func_0011D2B0(&D_001D2F38, func_00092830);
    func_0011D2D0(&D_001D2F38, func_00092810);
    func_0011D2F0(&D_001D2F38, func_00083D60);
}

void func_00092BA0(void) {
    extern int D_001D2F38;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D2F38);
}

// Builds the particle effect behind `handle`: a 50x50 mesh whose vertices get random
// start positions and velocities, plus its colour, size and texture-coordinate arrays,
// then sets up the emitter `emitter` with its fixed parameters.
void func_00092BB0(int *handle, undefined4 emitter){
  int mesh_alloc(...),particle_clear_channels(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...),particle_set_channel_range(...);
  float func_00131760(...);
  float func_0012EA60(...);
  extern float float_1_0,D_001D2B60,float_10_0,D_001D28C0,D_001D2C00,D_001D29D8,float_0_1,D_001D37AC;
  extern char D_00306E51;
  unsigned int i;
  *handle=mesh_alloc(0x32,0x32,4,4,1);
for(i=0;i<600;){
*(float *)(*(int *)(*handle+4)+i)=func_00131760()*2-float_1_0;
*(int *)(*(int *)(*handle+4)+i+4)=0;
*(float *)(*(int *)(*handle+4)+i+8)=func_00131760()*2-float_1_0;
func_0012EA60((void *)(*(int *)(*handle+4)+i));
*(int *)(*(int *)(*handle+12)+i)=*(int *)(*(int *)(*handle+4)+i);
*(int *)(*(int *)(*handle+12)+i+4)=0x3f800000;
*(int *)(*(int *)(*handle+12)+i+8)=*(int *)(*(int *)(*handle+4)+i+8);
*(float *)(*(int *)(*handle+4)+i)=func_00131760()**(float *)(*(int *)(*handle+4)+i)*D_001D2B60;
*(float *)(*(int *)(*handle+4)+i+4)=(float)((long double)*(float *)(*(int *)(*handle+4)+i+4)-float_10_0);
*(float *)(*(int *)(*handle+4)+i+8)=func_00131760()**(float *)(*(int *)(*handle+4)+i+8)*D_001D2B60;
*(float *)(*(int *)(*handle+12)+i)=(float)((long double)*(float *)(*(int *)(*handle+12)+i)*D_001D28C0);
float *a=(float *)(*(int *)(*handle+12)+8+i);
float *b=(float *)(*(int *)(*handle+12)+8+i);
i+=12;
*b=(float)((long double)*a*D_001D28C0);
}
i=0; do{
*(float *)(*(int *)(*handle+20)+i)=func_00131760()*D_001D2C00+D_001D29D8;
*(float *)(*(int *)(*handle+20)+i+4)=func_00131760()*D_001D2C00+D_001D29D8;
float f=func_00131760()*float_0_1+D_001D37AC;
i+=16;
*(float *)(*(int *)(*handle+20)+i-8)=f;
*(int *)(*(int *)(*handle+20)+i-4)=0x3f800000;
}while(i<0x40);
*(int *)(*(int *)(*handle+28))=0x40200000;
*(int *)(*(int *)(*handle+28)+4)=0x40200000;
*(int *)(*(int *)(*handle+28)+8)=0x40a00000;
*(int *)(*(int *)(*handle+28)+12)=0x40a00000;
*(int *)(*(int *)(*handle+28)+16)=0x40f00000;
*(int *)(*(int *)(*handle+28)+20)=0x40f00000;
*(int *)(*(int *)(*handle+28)+24)=0x41200000;
*(int *)(*(int *)(*handle+28)+28)=0x41200000;
*(int *)(*(int *)(*handle+36))=0;
*(int *)(*(int *)(*handle+36)+4)=0;
*(int *)(*(int *)(*handle+36)+8)=0x3f800000;
*(int *)(*(int *)(*handle+36)+12)=0x3f800000;
particle_clear_channels(emitter);func_0011CE20(emitter,0);func_0011CE10(emitter,0);func_0011CE30(emitter,0x43fa0000,0x447a0000);func_0011CE50(emitter,0,0,0,0);func_0011CF30(emitter,0xc1c80000,0xc1c80000);func_0011CFC0(emitter,0x461c4000);particle_set_channel_range(emitter,0,0,0xc4bb8000,0);D_00306E51=0;
}

void _func_00092E20(int p){int _func_0011CFC0(...),particle_system_restart(...),_func_00116A90(...);int v;_func_0011CFC0(p+0x54,0);particle_system_restart(p);v=_func_00116A90(0x10,1,0);*(int*)(p+0x17c)=v;*(int*)(v+4)=0;*(int*)(v+8)=0;}

#pragma float_control(precise, on)
// Per-frame update of a spark glow: `active` says whether the glow should be on (the player's
// mode is one of the spark modes, and a probe toward the target isn't blocked). While it's on,
// its fade timer is set; while it's off, the light goes out. Once no spark has been alive for
// 20 frames in a row, the effect ends through node_set_enabled.
void func_00092E60(int glow, undefined4 object, int target)
{
  float func_000957F0(...);
  extern undefined4 g_player;
  int func_00096940(...);
  extern float float_0_0;
  extern float D_001D4210;
  extern char D_00306E51;
  int node_set_enabled(...);
  int func_0011CFC0(...);
  int state = *(int *)(glow + 0x17c);
  int hit;
  int active;
  unsigned int i;
  unsigned int count;
  func_000957F0(target + 0x30, &hit, 0);
  int *mode = *(int **)(g_player + 0x110);
  if (!mode)
    active = 0;
  else {
    int t = *mode;
    if (t == 0x10 || t == 0x11 || t == 0x12 || t == 0x13 || t == 0x17 || t == 0x16)
      active = 1;
    else
      active = 0;
  }
  if (!hit)
    active = *(int *)(state + 4);
  else if (active && func_00096940(hit))
    active = 0;
  if (*(float *)(state + 8) > float_0_0) {
    *(float *)(state + 8) -= D_001D4210;
    if (*(float *)(state + 8) < float_0_0) {
      func_0011CFC0(glow + 0x54, 0x47c35000);
      *(int *)(state + 8) = 0;
    }
  } else if (!*(int *)(state + 4) && active) {
    *(int *)(state + 8) = 0x3e4ccccd;
    *(int *)(state + 0xc) = *(int *)(target + 0x34);
  } else {
    func_0011CFC0(glow + 0x54, 0);
  }
  *(int *)(state + 4) = active;
  *(int *)(target + 0x34) = *(int *)(state + 0xc);
  count = *(unsigned int *)(glow + 0x15c);
  for (i = 0; i < count; i++) {
    if (*(float *)(*(int *)(glow + 0x160) + i * 0x58 + 0x20) != float_0_0)
      break;
  }
  if (i == count) {
    if (D_00306E51 >= 20) {
      node_set_enabled(object, 0);
      D_00306E51 = 0;
    } else {
      D_00306E51++;
    }
  } else {
    D_00306E51 = 0;
  }
}
void func_00093040(void) {
    extern int D_001D2F30;
    extern void func_00092BB0(void);
    extern void func_00092E20(void);
    extern void func_00079D10(void);
    extern void func_00092E60(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(&D_001D2F30, func_00092BB0);
    func_0011D270(&D_001D2F30, func_00092E20);
    func_0011D290(&D_001D2F30, func_00079D10);
    func_0011D2B0(&D_001D2F30, func_00092E60);
    func_0011D2D0(&D_001D2F30, func_00092810);
    func_0011D2F0(&D_001D2F30, func_00083D60);
}

void func_000930A0(void) {
    extern int D_001D2F30;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D2F30);
}

void func_000930B0(int *out, int emitter)
{
  struct Vec3 { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  struct Particles { int unk_0x00; Vec3 *pos; int unk_0x08; Vec3 *vel; int unk_0x10; Vec4 *color; int unk_0x18; float *size; int unk_0x20; float *uv; };
  Particles *mesh_alloc(...);
  int particle_clear_channels(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int particle_set_channel_range(...);
  float func_00131760(...);
  float func_0012EA60(...);
  extern char D_00306E52;
  Particles **data = (Particles **)out;
  unsigned int i;

  /* Builds one particle emitter: 50 particles scattered in a cube of
     side 50 with random velocities, 4 colors, the 4 size and UV
     pairs, then sets up the emitter's state. */
  *data = mesh_alloc(50, 50, 4, 4, 1);
  for (i = 0; i < 50; i++) {
    (*data)->pos[i].x = func_00131760() * 2.0f - 1.0f;
    (*data)->pos[i].y = func_00131760() * 2.0f - 1.0f;
    (*data)->pos[i].z = func_00131760() * 2.0f - 1.0f;
    func_0012EA60(&(*data)->pos[i]);
    (*data)->vel[i].x = (*data)->pos[i].x;
    (*data)->vel[i].y = (*data)->pos[i].x;
    (*data)->vel[i].z = (*data)->pos[i].z;
    (*data)->pos[i].x *= func_00131760() * 25.0f;
    (*data)->pos[i].y *= func_00131760() * 25.0f;
    (*data)->pos[i].z *= func_00131760() * 25.0f;
    (*data)->vel[i].x *= 0.3f;
    (*data)->vel[i].z *= 0.3f;
  }
  for (i = 0; i < 4; i++) {
    (*data)->color[i].x = func_00131760() * 0.2f + 0.8f;
    (*data)->color[i].y = func_00131760() * 0.2f + 0.8f;
    (*data)->color[i].z = func_00131760() * 0.1f + 0.9f;
    (*data)->color[i].w = 1.0f;
  }
  (*data)->size[0] = 2.5f;
  (*data)->size[1] = 2.5f;
  (*data)->size[2] = 5.0f;
  (*data)->size[3] = 5.0f;
  (*data)->size[4] = 7.5f;
  (*data)->size[5] = 7.5f;
  (*data)->size[6] = 10.0f;
  (*data)->size[7] = 10.0f;
  (*data)->uv[0] = 0.0f;
  (*data)->uv[1] = 0.0f;
  (*data)->uv[2] = 1.0f;
  (*data)->uv[3] = 1.0f;
  particle_clear_channels(emitter);
  func_0011CE20(emitter, 0);
  func_0011CE10(emitter, 0);
  func_0011CE30(emitter, 0x42480000, 0x42c80000);
  func_0011CE50(emitter, 0, 0, 0, 0);
  func_0011CF30(emitter, 0xc20c0000, 0xc20c0000);
  func_0011CFC0(emitter, 0x461c4000);
  particle_set_channel_range(emitter, 0, 0, 0x42c80000, 0);
  D_00306E52 = 0;
}

void func_00093330(int obj, int arg)
{
    struct Target { char unk0[0x20]; float alive; char unk24[0x34]; };
    extern signed char D_00306E52;
    int func_0011CFC0(...);
    int node_set_enabled(...);
    unsigned int i;

    func_0011CFC0(obj + 0x54, 0);
    for (i = 0; i < *(unsigned int *)(obj + 0x15c); i++) {
        if ((*(Target **)(obj + 0x160))[i].alive != 0.0f)
            break;
    }
    if (i == *(unsigned int *)(obj + 0x15c)) {
        if (D_00306E52 >= 20) {
            node_set_enabled(arg, 0);
            D_00306E52 = 0;
        } else {
            D_00306E52++;
        }
    } else {
        D_00306E52 = 0;
    }
}

void _func_00093430(void){
  int _func_00093330(...);extern int D_001D2F28;void _func_000930B0(void),_func_000927D0(void),_func_00079D10(void),_func_00092810(void),_func_00083D60(void);void _func_0011D000(...),_func_0011D270(...),_func_0011D290(...),_func_0011D2B0(...),_func_0011D2D0(...),_func_0011D2F0(...);_func_0011D000(&D_001D2F28, _func_000930B0);_func_0011D270(&D_001D2F28, _func_000927D0);_func_0011D290(&D_001D2F28, _func_00079D10);_func_0011D2B0(&D_001D2F28,(int)&_func_00093330);_func_0011D2D0(&D_001D2F28, _func_00092810);_func_0011D2F0(&D_001D2F28, _func_00083D60);}

void func_00093490(void) {
    extern int D_001D2F28;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D2F28);
}

undefined4 func_000934A0(undefined4 param_1)
{
  int object_create(...);
  extern undefined4 D_00306E58;
  extern undefined4 D_00306E60;
  int func_000688D0(...);
  extern undefined4 D_00306E64;
  int func_0011BF40(...);
  extern undefined D_001D7160;
  undefined4 uVar1;
  
  uVar1 = object_create(param_1,D_00306E58,0x160);
  if (D_00306E60 == 0) {
    func_000688D0();
    D_00306E64 = func_0011BF40(((undefined *)&D_001D7160),0);
    func_000688D0();
  }
  D_00306E60 = D_00306E60 + 1;
  return uVar1;
}

