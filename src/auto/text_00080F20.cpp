/* 19 functions from 0x00080F20 to 0x00081DB9, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
static char D_002FBAFC;
static char D_002FBAFD;

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct PEOut { float p[3]; unsigned char r, g, b, a; float pad[2]; float w, h; float s0, s1; float pad2[2]; };
struct PEMaterial { int u0, u4, texture; int uC[3]; int u18; int u1C[3]; int u28, u2C; int u30[5]; int u44, u48, u4C; int u50; };
struct PEMgr { unsigned n; int a[64]; int b[64]; float c[64][3]; float d[64]; union { int unk[23]; struct { PEMaterial mat; int image; int texture; }; }; int h; PEOut o[64]; int e[64]; int f[64]; };
struct PENode { char pad[0x20]; unsigned char flags; char pad2[0xb]; PENode **parent; };
static inline PENode *PENode_Root(PENode *n) { PENode *r = n; PENode **p = n->parent; while (p) { if (r->flags & 8) break; r = *p; p = r->parent; } return r; }
struct Emitter { int u0; float *pos; int u8; float *vel; int u10; float *col; int u18; float *size; int u20; float *tex; };

#pragma optimize("a", off)
// Per-frame update of a glow effect: points its emitter at the target, sets the particle and
// colour settings for the current mode (D_003080F4), and once no spark has been alive for 20
// frames in a row, ends the effect through node_set_enabled.
void glow_effect_update(int p, int object, int frame)
{
 struct Vec { float x,y,z; };
 struct Color { float r,g,b,a; };
 struct Data { char unk0[0x14]; Color *color; };
 struct Model { char unk0[0x2c]; Data *data; };
 struct Spark { char unk0[0x20]; float life; char unk24[0x34]; };
 struct Emitter { int unk0; Vec pos; };
 struct Glow { char unk0[0x50]; Model *model; char particles[0x108]; unsigned int count; Spark *sparks; char unk164[0x14]; float rate; Emitter *emitter; };
 struct Target { char unk0[0x30]; Vec pos; };
 int func_0011E3D0(...);
 float vec3_point_distance(...),func_00131760(void);
 void func_0011CE30(char*,float,float),func_0011CFC0(char*,float),func_0011CF30(char*,float,float);
 int node_set_enabled(...);
 extern unsigned int D_003080F4;
 Glow *obj=(Glow*)p;
 Target *target=(Target*)frame;
 func_0011E3D0(obj);
 bool idle=false;
 Emitter *emitter=obj->emitter;
 float scale=vec3_point_distance(&emitter->pos,&target->pos)*0.05f;
 if(scale>1.0f)scale=1.0f;
 switch(D_003080F4){
 case 1:case 2:case 3:case 5:case 6:case 10:case 12:case 13:case 14:case 0x200:
  func_0011CE30(obj->particles,scale*5.0f,scale*10.0f);
  func_0011CFC0(obj->particles,scale*50.0f);
  scale*=200.0f;
  func_0011CF30(obj->particles,scale,scale);
  D_002FBAFD=1;
  break;
 default:
  func_0011CFC0(obj->particles,0.0f);
  idle=true;
  break;
 }
 if(obj->rate>0.02f)obj->rate=0.02f;
 emitter->pos.x=target->pos.x;
 emitter->pos.y=target->pos.y;
 emitter->pos.z=target->pos.z;
 switch(D_003080F4){
 default:
  obj->model->data->color->r=func_00131760()*0.2f+0.5f;
  obj->model->data->color->g=func_00131760()*0.2f+0.5f;
  obj->model->data->color->b=func_00131760()*0.2f+0.5f;
  obj->model->data->color->a=func_00131760()*0.2f+0.1f;
  break;
 case 2:case 10:
  obj->model->data->color->r=1.0f;
  obj->model->data->color->g=func_00131760()*0.1f+0.8f;
  obj->model->data->color->b=func_00131760()*0.1f+0.5f;
  obj->model->data->color->a=func_00131760()*0.2f+0.1f;
  break;
 case 1:
  obj->model->data->color->r=func_00131760()*0.1f+0.2f;
  obj->model->data->color->g=1.0f;
  obj->model->data->color->b=func_00131760()*0.1f+0.3f;
  obj->model->data->color->a=(func_00131760()+1.0f)*0.1f;
  break;
 }
 if(idle){
  unsigned int i;
  for(i=0;i<obj->count;i++){
   if(obj->sparks[i].life!=0.0f)break;
  }
  if(i==obj->count){
   if(D_002FBAFC>=20){
    node_set_enabled(object,0);
    D_002FBAFD=D_002FBAFC=0;
   }else{
    D_002FBAFC++;
   }
  }
  obj->rate=0.0f;
 }else{
  D_002FBAFC=0;
 }
}
#pragma optimize("", on)
void func_00081220(void) {
    extern int D_001D2F40;
    extern void func_00080D20(void);
    extern void func_00080ED0(void);
    extern void func_00079D10(void);
    extern void glow_effect_update(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(&D_001D2F40, func_00080D20);
    func_0011D270(&D_001D2F40, func_00080ED0);
    func_0011D290(&D_001D2F40, func_00079D10);
    func_0011D2B0(&D_001D2F40, glow_effect_update);
    func_0011D2D0(&D_001D2F40, func_00092810);
    func_0011D2F0(&D_001D2F40, func_00083D60);
}

void func_00081280(void) {
    extern int D_001D2F40;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D2F40);
}

char func_00081290(void) {
    extern char D_002FBAFD;
    return D_002FBAFD;
}

/* Allocates a mesh into *mesh_out, the smaller sibling of build_random_mesh: fills its vertex
   buffers with random positions (a 10-vertex and a 25-vertex strip), sets the corner and
   colour blocks, then sets up the render state of render_state. */
void build_small_random_mesh(int *mesh_out, int render_state)
{
  int mesh_alloc(...);
  float func_00131760(void);
  extern float D_001D411C;
  extern float D_001D3E00;
  extern float D_001D2C00;
  extern float float_1_0;
  extern float D_001D28C0;
  extern float float_8_0;
  int particle_clear_channels(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int particle_set_channel_range(...);
  int *src;
  int handle;
  unsigned int off;
  double rnd;

  handle = mesh_alloc(10, 0x19, 1, 4, 1);
  *mesh_out = handle;
  off = 0;
  do {
    *(int *)(off + *(int *)(*mesh_out + 4)) = 0;
    rnd = func_00131760();
    *(float *)(*(int *)(*mesh_out + 4) + 4 + off) = (float)(rnd * D_001D411C);
    *(int *)(*(int *)(*mesh_out + 4) + 8 + off) = 0;
    off = off + 0xc;
  } while (off < 0x78);
  off = 0;
  do {
    rnd = func_00131760();
    *(float *)(off + *(int *)(*mesh_out + 0xc)) = (float)(rnd * D_001D3E00 - D_001D2C00);
    *(int *)(*(int *)(*mesh_out + 0xc) + 4 + off) = 0x3f800000;
    rnd = func_00131760();
    off = off + 0xc;
    *(float *)(*(int *)(*mesh_out + 0xc) + -4 + off) = (float)(rnd * D_001D3E00 - D_001D2C00);
  } while (off < 300);
  **(float **)(*mesh_out + 0x14) = float_1_0 - func_00131760() * D_001D28C0;
  *(float *)(*(int *)(*mesh_out + 0x14) + 4) = float_1_0 - func_00131760() * D_001D2C00;
  *(int *)(*(int *)(*mesh_out + 0x14) + 8) = 0x3f800000;
  *(int *)(*(int *)(*mesh_out + 0x14) + 0xc) = 0x3f000000;
  off = 0;
  do {
    *(float *)(off + *(int *)(*mesh_out + 0x1c)) = (func_00131760() + float_1_0) * float_8_0;
    src = (int *)(*(int *)(*mesh_out + 0x1c) + off);
    handle = *(int *)(*mesh_out + 0x1c) + off;
    off = off + 8;
    *(int *)(handle + 4) = *src;
  } while (off < 0x20);
  **(int **)(*mesh_out + 0x24) = 0;
  *(int *)(*(int *)(*mesh_out + 0x24) + 4) = 0;
  *(int *)(*(int *)(*mesh_out + 0x24) + 8) = 0x3f800000;
  *(int *)(*(int *)(*mesh_out + 0x24) + 0xc) = 0x3f800000;
  particle_clear_channels(render_state);
  func_0011CE10(render_state, 0);
  func_0011CE20(render_state, 0);
  func_0011CE30(render_state, 0x43e10000, 0x43fa0000);
  func_0011CE50(render_state, 0, 0, 0, 0xbeb33333);
  func_0011CF30(render_state, 0x42480000, 0x42480000);
  func_0011CFC0(render_state, 0x42700000);
  particle_set_channel_range(render_state, 0, 0, 0xc4bb8000, 0);
}

void func_00081460(undefined4 param_1, int param_2)
{
  int particle_system_restart(...);
  *(undefined4 *)(param_2 + 0x11c) = 4;
  *(undefined4 *)(param_2 + 0x120) = 5;
  particle_system_restart(param_1);
  return;
}

void _func_00081490(void)
{
  extern int D_001D67A0;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int build_small_random_mesh(...);
  int _func_00081460(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D67A0, build_small_random_mesh);
  _func_0011D270(&D_001D67A0, _func_00081460);
  _func_0011D290(&D_001D67A0, _func_00085E20);
  _func_0011D2B0(&D_001D67A0, _func_000688D0);
}

void func_000814D0(void) {
    extern int D_001D67A0;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D67A0);
}

// Creates a particle emitter with 10 particles (in *out): random positions and velocities,
// a fixed colour, random sizes and a whole-texture rectangle, then sets up the effect `effect`.
void _func_000814E0(Emitter **out, int effect)
{
    int mesh_alloc(...);
    float func_00131760(void);
    float func_0012EA60(...);
    int particle_clear_channels(...);
    int func_0011CE10(...);
    int func_0011CE20(...);
    int func_0011CE30(...);
    int func_0011CE50(...);
    int func_0011CF30(...);
    int func_0011CFC0(...);
    extern float float_half, float_5_0, D_001D3330, D_001D67AC, D_001D3E00, float_3_0;
    unsigned int off;
    float r;

    *out = (Emitter *)mesh_alloc(10, 10, 1, 4, 1);
    for (off = 0; off < 0x78; off += 0xc) {
        *(float *)((int)(*out)->pos + off) = func_00131760() - float_half;
        *(float *)((int)(*out)->pos + off + 4) = func_00131760() - float_half;
        *(float *)((int)(*out)->pos + off + 8) = func_00131760() - float_half;
        func_0012EA60((void *)((int)(*out)->pos + off));
        *(float *)((int)(*out)->pos + off) = func_00131760() * *(float *)((int)(*out)->pos + off) * float_5_0;
        *(float *)((int)(*out)->pos + off + 4) = func_00131760() * *(float *)((int)(*out)->pos + off + 4) * float_5_0;
        *(float *)((int)(*out)->pos + off + 8) = func_00131760() * *(float *)((int)(*out)->pos + off + 8) * float_5_0;
    }
    off = 0;
    do {
        *(float *)(off + (int)(*out)->vel) = D_001D67AC - func_00131760() * D_001D3330;
        *(float *)((int)(*out)->vel + off + 4) = func_00131760() * D_001D3330 + D_001D3E00;
        r = D_001D67AC - func_00131760() * D_001D3330;
        off += 0xc;
        *(float *)((int)(*out)->vel + off - 4) = r;
    } while (off < 0x78);
    *(int *)((*out)->col) = 0x3f800000;
    *(int *)((*out)->col + 1) = 0x3e4ccccd;
    *(int *)((*out)->col + 2) = 0x3f800000;
    *(int *)((*out)->col + 3) = 0x3f000000;
    off = 0;
    do {
        r = func_00131760();
        *(float *)(off + (int)(*out)->size) = r + r + float_3_0;
        r = func_00131760();
        off += 8;
        *(float *)((int)(*out)->size + off - 4) = r + r + float_3_0;
    } while (off < 0x20);
    *(int *)((*out)->tex) = 0;
    *(int *)((*out)->tex + 1) = 0;
    *(int *)((*out)->tex + 2) = 0x3f800000;
    *(int *)((*out)->tex + 3) = 0x3f800000;
    particle_clear_channels(effect);
    func_0011CE10(effect, 0);
    func_0011CE20(effect, 0);
    func_0011CE30(effect, 0x41200000, 0x41a00000);
    func_0011CE50(effect, 0, 0, 0, 0xbe800000);
    func_0011CF30(effect, 0x3fc00000, 0x40200000);
    func_0011CFC0(effect, 0x41200000);
}

void _func_000816E0(void)
{
  extern int D_001D67B0;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_000814E0(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_000688D0(...);
  _func_0011D000(&D_001D67B0, _func_000814E0);
  _func_0011D270(&D_001D67B0, _func_00086E60);
  _func_0011D290(&D_001D67B0, _func_00085E20);
  _func_0011D2B0(&D_001D67B0, _func_000688D0);
}

void func_00081720(void) {
    extern int D_001D67B0;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D67B0);
}

int mesh_alloc(...);
float func_00131760(void);
extern float D_001D67AC;
extern float D_001D3330;
extern float D_001D3E00;
extern float float_1_0;
extern float float_10_0;
int particle_clear_channels(...);
int func_0011CE10(...);
int func_0011CE20(...);
int func_0011CE30(...);
int func_0011CE50(...);
int func_0011CF30(...);
int func_0011CFC0(...);
void func_00081730(Emitter **out, int param_2)
{
  unsigned int i;

  *out = (Emitter *)mesh_alloc(1,1,1,4,1);
  (*out)->pos[0] = 0.0f;
  (*out)->pos[1] = 0.0f;
  (*out)->pos[2] = 0.0f;
  (*out)->vel[0] = -0.4f - func_00131760() * 0.6f;
  (*out)->vel[1] = func_00131760() * 0.6f + 0.4f;
  (*out)->vel[2] = -0.4f - func_00131760() * 0.6f;
  (*out)->col[0] = 1.0f;
  (*out)->col[1] = 0.2f;
  (*out)->col[2] = 1.0f;
  (*out)->col[3] = 0.5f;
  for (i = 0; i < 4; i++) {
    (*out)->size[i * 2] = (func_00131760() + 1.0f) * 10.0f;
    (*out)->size[i * 2 + 1] = (func_00131760() + 1.0f) * 10.0f;
  }
  (*out)->tex[0] = 0.0f;
  (*out)->tex[1] = 0.0f;
  (*out)->tex[2] = 1.0f;
  (*out)->tex[3] = 1.0f;
  particle_clear_channels(param_2);
  func_0011CE10(param_2,0);
  func_0011CE20(param_2,0);
  func_0011CE30(param_2,0x41200000,0x41a00000);
  func_0011CE50(param_2,0,0,0,0xbe800000);
  func_0011CF30(param_2,0x3fc00000,0x40200000);
  func_0011CFC0(param_2,0x41200000);
}

void _func_000818B0(void)
{
  extern int D_001D67B4;
  int _func_0011D000(...);
  int _func_0011D270(...);
  int _func_0011D290(...);
  int _func_0011D2B0(...);
  int _func_00081730(...);
  int _func_00086E60(...);
  int _func_00085E20(...);
  int _func_0007FCC0(...);
  _func_0011D000(&D_001D67B4, _func_00081730);
  _func_0011D270(&D_001D67B4, _func_00086E60);
  _func_0011D290(&D_001D67B4, _func_00085E20);
  _func_0011D2B0(&D_001D67B4, _func_0007FCC0);
}

void func_000818F0(void) {
    extern int D_001D67B4;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D67B4);
}

static int D_002FBB00;


void func_00081900(void)
{
  int func_00116A90(...); int func_000688D0(...); int set_asset_path(...);
  int func_0011BF40(...); int func_0011BDD0(...); int func_0013C000(...);
  extern int D_00313B54;
  extern char D_001D29C7, D_001D67C0;
  D_002FBB00 = 0;
  if (D_00313B54 == 5 || D_00313B54 == 3) {
    D_002FBB00 = func_00116A90(0x1464, 1, 1);
    func_000688D0();
    set_asset_path(&D_001D29C7);
    ((PEMgr *)D_002FBB00)->image = func_0011BF40(&D_001D67C0, 0);
    set_asset_path(&D_001D29C7);
    ((PEMgr *)D_002FBB00)->texture = func_0011BDD0(((PEMgr *)D_002FBB00)->image, 0);
    func_000688D0();
    PEMgr *m = (PEMgr *)D_002FBB00;
    memset(&m->mat, 0, sizeof(PEMaterial));
    int texture = m->texture;
    m->mat.u28 = 1;
    m->mat.u2C = 1;
    m->mat.u0 = 2;
    m->mat.u4 = 2;
    m->mat.texture = texture;
    m->mat.u18 = 3;
    m->mat.u48 = 0;
    m->mat.u44 = 0;
    m->mat.u4C = 0;
    ((PEMgr *)D_002FBB00)->h = func_0013C000(0x40);
    for (int i = 0; i < 0x40; i++) {
      PEOut *o = &((PEMgr *)D_002FBB00)->o[i];
      o->p[0] = 0;
      o->p[1] = 0;
      o->p[2] = 0;
      o->r = 100;
      o->g = 100;
      o->b = 0x28;
      o->a = 0xff;
      o->w = 1.0f;
      o->h = 1.0f;
      o->s0 = 0;
      o->s1 = 0;
    }
    ((PEMgr *)D_002FBB00)->n = 0;
  }
}

void func_00081A40(void) { int func_0013C020(...); int func_0011B990(...); int heap_free(...); if(D_002FBB00){func_0013C020(((int*)D_002FBB00)[0x660/4]); --*(short*)(((int*)D_002FBB00)[0x658/4]+0x2a); func_0011B990(((int*)D_002FBB00)[0x658/4]); heap_free(D_002FBB00); D_002FBB00=0;} }

void func_00081A90(int obj, int key, int ent, float *pos)
{
 extern int D_002FBB00;
 int strnicmp_ci(...);
 int node_get_scene(...);
 extern char D_001D67E4, D_001D67D8;
 PEMgr *m = (PEMgr *)D_002FBB00;
 unsigned i;
 int e, r;
 if (m) {
  i = m->n++;
  m->a[i] = key;
  m->b[i] = ent;
  m->c[i][0] = pos[0];
  m->c[i][1] = pos[1];
  m->c[i][2] = pos[2];
  *(int *)&m->d[i] = 0x43160000;
  if (strnicmp_ci(*(int *)(obj + 0xc), &D_001D67E4, 5) == 0)
   *(int *)&((PEMgr *)D_002FBB00)->d[i] = 0x42a00000;
  r = strnicmp_ci(*(int *)(obj + 0xc), &D_001D67D8, 0xb);
  m = (PEMgr *)D_002FBB00;
  if (r == 0)
   *(int *)&m->d[i] = 0x43020000;
  e = m->b[i];
  { PENode *r_ = (PENode *)m->b[i]; PENode **p = r_->parent; while (p && !(r_->flags & 8)) { r_ = *p; p = r_->parent; } m->e[i] = (int)r_; }
  ((PEMgr *)D_002FBB00)->f[i] = node_get_scene(e);
 }
}

void *func_00081B80(unsigned int key) { extern int D_002FBB00; int *p=(int*)D_002FBB00; unsigned i; if(!p) return 0; for(i=0;i<(unsigned)p[0];i++) if(p[i+1]==(int)key) return (char*)p+i*48+0x670; return 0; }

/* Follows the parents of an object up to the root, or to the first one with flag 8. */
static __inline int PEFindRoot(int obj)
{
  int *parent;
  while ((parent = *(int **)(obj + 0x2c)) != 0 && (*(unsigned char *)(obj + 0x20) & 8) == 0)
    obj = *parent;
  return obj;
}

// Refreshes the output quads of the particle emitters once a frame. Each live emitter is pulled
// 150 units toward the attract point and takes its size from the table; the batch then goes to
// the renderer.
void func_00081BD0(void)
{
  extern int D_002FBB00;
  int func_000688D0(...);
  int node_get_scene(...);
  int node_get_front_matrix(...);
  extern float D_00329320;
  extern float D_00329324;
  extern float D_00329328;
  float func_0012EA60(...);
  int render_apply_material(...);
  int func_0013C980(...);
  PEMgr *mgr;
  unsigned index;
  if (D_002FBB00 != 0) {
    func_000688D0();
    mgr = (PEMgr *)D_002FBB00;
    for (index = 0; index < 64; index++) {
      PEOut *out = &mgr->o[index];
      if (index < mgr->n) {
        int root = PEFindRoot(mgr->b[index]);
        char visible;
        if (root == mgr->e[index]) {
          visible = *(char *)(mgr->f[index] + 0x284);
          if (visible == 0) {
            out->s0 = 0.0f;
            out->s1 = 0.0f;
            continue;
          }
        } else {
          int node;
          mgr->e[index] = root;
          node = node_get_scene(mgr->b[index]);
          mgr = (PEMgr *)D_002FBB00;
          mgr->f[index] = node;
          visible = *(char *)(node + 0x284);
        }
        if (visible == 0 || (*(unsigned char *)(mgr->b[index] + 0x20) & 1) != 0) {
          out->s0 = 0.0f;
          out->s1 = 0.0f;
        } else {
          int obj;
          float dir[3];
          node_get_front_matrix(mgr->a[index], &obj);
          mgr = (PEMgr *)D_002FBB00;
          out->p[0] = mgr->c[index][0] + *(float *)(obj + 0x30);
          out->p[1] = mgr->c[index][1] + *(float *)(obj + 0x34);
          out->p[2] = mgr->c[index][2] + *(float *)(obj + 0x38);
          dir[0] = -(D_00329320 - out->p[0]);
          dir[1] = -(D_00329324 - out->p[1]);
          dir[2] = -(D_00329328 - out->p[2]);
          func_0012EA60(dir);
          mgr = (PEMgr *)D_002FBB00;
          out->p[0] = out->p[0] - dir[0] * 150.0f;
          out->p[1] = out->p[1] - dir[1] * 150.0f;
          out->p[2] = out->p[2] - dir[2] * 150.0f;
          {
            float size = mgr->d[index];
            out->s0 = size;
            out->s1 = size;
          }
        }
      } else {
        out->s0 = 0.0f;
        out->s1 = 0.0f;
      }
    }
    render_apply_material(&mgr->unk[0]);
    func_0013C980(((PEMgr *)D_002FBB00)->h, &((PEMgr *)D_002FBB00)->o[0], 8);
  }
}

