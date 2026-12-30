/* 16 functions from 0x00132E10 to 0x00133DCE, found by Ghidra. */
#include "common.h"
extern "C" __declspec(dllimport) void __stdcall RtlEnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall RtlLeaveCriticalSection(void*);

#include "render_mesh.h"
/* A vertex buffer (12 bytes) and its stride. */
struct VertexStream { int f0, f4, f8; int stride; };
extern int D_00332248[16];
extern int D_00332200[16];
void __stdcall func_0014CD60(int, int, int);
inline void SetStreamSource(int stream, int buffer, int stride)
{
  if (D_00332248[stream] != buffer || D_00332200[stream] != stride) {
    D_00332248[stream] = buffer;
    D_00332200[stream] = stride;
    func_0014CD60(stream, buffer, stride);
  }
}

/* Binds the mesh's vertex streams (the four blended ones first, when it has them) and clears the rest. */
static __declspec(noinline) void bind_mesh_vertex_streams(RenderMesh *p)
{
  unsigned int i = 0;
  if (p->flags & MESH_BLEND_STREAMS) {
    SetStreamSource(0, p->blendBuffers + p->indices[0] * 12, p->streams->stride);
    SetStreamSource(1, p->blendBuffers + p->indices[1] * 12, p->streams->stride);
    SetStreamSource(2, p->blendBuffers + p->indices[2] * 12, p->streams->stride);
    SetStreamSource(3, p->blendBuffers + p->indices[3] * 12, p->streams->stride);
    i = 4;
  }
  for (; i < p->streamCount; i++)
    SetStreamSource(i, (int)&p->streams[i], p->streams[i].stride);
  for (; i < 16; i++)
    SetStreamSource(i, 0, 0);
}

signed char _func_00132F90(signed char index) { extern signed char _D_001E82AC[]; return _D_001E82AC[(int)index]; }

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
/* Uploads the scene's lights to the GPU constant registers for the object at arg: up to 4
   directional lights (type 1) and up to 4 point lights (type 2), each as a direction or
   position in the object's space, then zeroes the unused slots. Returns the number of lights. */
int scene_lights_upload(float *arg)
{
    extern float float_1_0, _D_00331CCC[], _D_00331CD0[];
    void _func_00137D40(float *);
    int *_func_00137C40(unsigned int);
    char *_func_00137C30(unsigned int);
    void vec3_world_to_local(float *, float *, float *);
    void _func_0012F670(float *, float *, float *);
    void __fastcall _func_0014CB30(int, float *);
    void __fastcall _func_0014CB90(int, float *);
    void __fastcall _func_0014CD20(int, float *, int);
    struct { float dir[4]; float pos[4]; float mtx[16]; } buf;
    unsigned int dir_count, pt_count, i;
    int *obj;
    char *light;
    int r;

    _func_00137D40(buf.mtx);
    _func_0014CB30(0x75, buf.mtx);
    dir_count = 0;
    pt_count = 0;
    for (i = 0; i < 8; i++) {
        obj = _func_00137C40(i);
        if (obj) {
            switch (*obj) {
            case 2:
                light = _func_00137C30(i);
                if (pt_count < 4) {
                    vec3_world_to_local(buf.pos, (float *)(light + 0x34), arg);
                    _func_0014CB30(0x7e + pt_count, buf.pos);
                    _func_0014CB30(0x82 + pt_count, (float *)(light + 4));
                    pt_count++;
                    _D_00331CCC[pt_count] = (float)((double)float_1_0 / (double)*(float *)(light + 0x5c));
                }
                break;
            case 1:
                light = _func_00137C30(i);
                if (dir_count < 4) {
                    _func_0012F670(buf.dir, (float *)(light + 0x40), arg);
                    *(int *)&buf.dir[3] = 0;
                    _func_0014CB30(0x76 + dir_count, buf.dir);
                    _func_0014CB30(0x7a + dir_count, (float *)(light + 4));
                    dir_count++;
                }
                break;
            }
        }
    }
    if (pt_count) _func_0014CB30(0x86, _D_00331CD0);
    memset(buf.mtx, 0, 64);
    r = 4 - dir_count;
    if (r != 0) {
        if (r == 1) _func_0014CB30(0x7a + dir_count, buf.mtx);
        else if (r == 4) _func_0014CB90(0x7a + dir_count, buf.mtx);
        else _func_0014CD20(0x7a + dir_count, buf.mtx, r * 4);
    }
    r = 4 - pt_count;
    if (r != 0) {
        if (r == 1) _func_0014CB30(0x82 + dir_count, buf.mtx);
        else if (r == 4) _func_0014CB90(0x82 + dir_count, buf.mtx);
        else _func_0014CD20(0x82 + dir_count, buf.mtx, r * 4);
    }
    return pt_count + dir_count;
}

static __declspec(noinline) void func_00133150(int *data)
{
  extern float D_003326D0[], D_00332370[];
  int func_0013BB70(int);
  int *func_0013BB80(int);
  void vec3_world_to_local(float *, float *, float *);
  void __fastcall func_0014CB30(int, float *);
  void __fastcall func_0014CD20(int, int *, int);
  float out[4];
  int m[16];
  unsigned int reg;
  int i;
  char any;
  int *src;

  if (data) {
    any = 0;
    i = 0;
    for (reg = 0x68; reg < 0x74; reg += 3) {
      if (func_0013BB70(i) == 3)
        any = 1;
      src = func_0013BB80(i);
      m[0] = src[0]; m[1] = src[4]; m[2] = src[8]; m[3] = src[12];
      m[4] = src[1]; m[5] = src[5]; m[6] = src[9]; m[7] = src[13];
      m[8] = src[2]; m[9] = src[6]; m[10] = src[10]; m[11] = src[14];
      func_0014CD20(reg, m, 12);
      i++;
    }
    if (any) {
      vec3_world_to_local(out, D_00332370, D_003326D0);
      func_0014CB30(0x88, out);
    }
  }
}

#pragma optimize("p", on)
// Sets up the render matrices for one RenderMesh block: the view and projection matrices (transposed,
// as the device wants them) go to slots 0x60 and 0x64, then the block's own matrix and the
// lighting weights are loaded, and the fixed constants of slot 0x74 are written last.
void set_mesh_shader_constants(RenderMesh *p) {
 extern int D_003323A0,D_003326D0,D_003321C0;
 void matrix_multiply(int *,int *,int *);
 void __fastcall func_0014CB90(int,int *); void __fastcall func_0014CB30(int,float *);
 int scene_lights_upload(int *);
 void __stdcall func_0014DCF0(int,int);
 __declspec(align(16)) struct {int out[16],view[16],proj[16];} mtx;
 int i;
 memset(mtx.out,0,64);
 matrix_multiply(mtx.view,&D_003326D0,&D_003323A0);
 matrix_multiply(mtx.proj,mtx.view,&D_003321C0);
 mtx.out[0]=mtx.proj[0];
mtx.out[1]=mtx.proj[4];
mtx.out[2]=mtx.proj[8];
mtx.out[3]=mtx.proj[12];
mtx.out[4]=mtx.proj[1];
mtx.out[5]=mtx.proj[5];
mtx.out[6]=mtx.proj[9];
mtx.out[7]=mtx.proj[13];
mtx.out[8]=mtx.proj[2];
mtx.out[9]=mtx.proj[6];
mtx.out[10]=mtx.proj[10];
mtx.out[11]=mtx.proj[14];
mtx.out[12]=mtx.proj[3];
mtx.out[13]=mtx.proj[7];
mtx.out[14]=mtx.proj[11];
mtx.out[15]=mtx.proj[15];
 func_0014CB90(0x60,mtx.out);
 mtx.out[0]=mtx.view[0];
mtx.out[1]=mtx.view[4];
mtx.out[2]=mtx.view[8];
mtx.out[3]=mtx.view[12];
mtx.out[4]=mtx.view[1];
mtx.out[5]=mtx.view[5];
mtx.out[6]=mtx.view[9];
mtx.out[7]=mtx.view[13];
mtx.out[8]=mtx.view[2];
mtx.out[9]=mtx.view[6];
mtx.out[10]=mtx.view[10];
mtx.out[11]=mtx.view[14];
mtx.out[12]=mtx.view[3];
mtx.out[13]=mtx.view[7];
mtx.out[14]=mtx.view[11];
mtx.out[15]=mtx.view[15];
 func_0014CB90(0x64,mtx.out);
 scene_lights_upload(&D_003326D0);
 func_00133150(p->material);
 func_0014CB30(0x87,p->weights);
 mtx.out[0]=0x3f800000;mtx.out[1]=0x40000000;mtx.out[2]=0x47800000;mtx.out[3]=0;
 func_0014CB30(0x74,(float *)mtx.out);
 func_0014DCF0(3,0);
}
#pragma optimize("", on)
float fabs_f(int);
/* Orders two blend weights by size: 1 when weight a is the bigger one (0x41: no weight yet), -1 when b is. */
static __declspec(noinline) int func_00133430(int *weights, int a, int b)
{
    if (b == 0x41) return 1;
    if (fabs_f(weights[a]) > fabs_f(weights[b])) return 1;
    if (fabs_f(weights[a]) < fabs_f(weights[b])) return -1;
    return 0;
}

/* The default blend weights and their indices. */
static float D_001E82DC = 1.0f;
static float D_00331D68, D_00331D6C, D_00331D70;
static unsigned short D_00331D74, D_00331D78, D_00331D7C, D_00331D80;

static __declspec(noinline) void func_00133490(RenderMesh *p)
{
  p->weights[0] = D_001E82DC;
  p->weights[1] = D_00331D68;
  p->weights[2] = D_00331D6C;
  p->weights[3] = D_00331D70;
  p->indices[0] = D_00331D74;
  p->indices[1] = D_00331D78;
  p->indices[2] = D_00331D7C;
  p->indices[3] = D_00331D80;
}

// Picks the vertex's four biggest blend weights and scales them to add up to 1.
// Vertices with no weight table fall back to func_00133490; slots still empty
// after the search (index 0x41) take the default weights and bones.
void select_mesh_blend_weights(RenderMesh *vtx)
{
  extern float *D_00331C88;
  if (!(vtx->flags & MESH_BLEND_STREAMS))
    return;
  float *blend_weights = D_00331C88;
  if (!blend_weights) {
    func_00133490(vtx);
    return;
  }
  vtx->indices[0] = 0x41;
  vtx->indices[1] = 0x41;
  vtx->indices[2] = 0x41;
  vtx->indices[3] = 0x41;
  for (unsigned int i = 0; i < vtx->blendCount; i++) {
    if (blend_weights[i] != 0.0f) {
      if (func_00133430((int *)blend_weights, i, vtx->indices[0]) > 0) {
        vtx->indices[3] = vtx->indices[2];
        vtx->indices[2] = vtx->indices[1];
        vtx->indices[1] = vtx->indices[0];
        vtx->indices[0] = i;
      }
      else if (func_00133430((int *)blend_weights, i, vtx->indices[1]) > 0) {
        vtx->indices[3] = vtx->indices[2];
        vtx->indices[2] = vtx->indices[1];
        vtx->indices[1] = i;
      }
      else if (func_00133430((int *)blend_weights, i, vtx->indices[2]) > 0) {
        vtx->indices[3] = vtx->indices[2];
        vtx->indices[2] = i;
      }
      else if (func_00133430((int *)blend_weights, i, vtx->indices[3]) > 0) {
        vtx->indices[3] = i;
      }
    }
  }
  if (vtx->indices[0] == 0x41) {
    vtx->weights[0] = D_001E82DC;
    vtx->weights[1] = D_00331D68;
    vtx->weights[2] = D_00331D6C;
    vtx->weights[3] = D_00331D70;
    vtx->indices[0] = D_00331D74;
    vtx->indices[1] = D_00331D78;
    vtx->indices[2] = D_00331D7C;
    vtx->indices[3] = D_00331D80;
    return;
  }
  vtx->weights[0] = vtx->indices[0] == 0x41 ? 0.0f : blend_weights[vtx->indices[0]];
  vtx->weights[1] = vtx->indices[1] == 0x41 ? 0.0f : blend_weights[vtx->indices[1]];
  vtx->weights[2] = vtx->indices[2] == 0x41 ? 0.0f : blend_weights[vtx->indices[2]];
  vtx->weights[3] = vtx->indices[3] == 0x41 ? 0.0f : blend_weights[vtx->indices[3]];
  float scale = 1.0f / (vtx->weights[3] + vtx->weights[2] + vtx->weights[1] + vtx->weights[0]);
  vtx->weights[0] *= scale;
  vtx->weights[1] *= scale;
  vtx->weights[2] *= scale;
  vtx->weights[3] *= scale;
  if (vtx->indices[1] == 0x41) vtx->indices[1] = vtx->indices[0];
  if (vtx->indices[2] == 0x41) vtx->indices[2] = vtx->indices[1];
  if (vtx->indices[3] == 0x41) vtx->indices[3] = vtx->indices[2];
}

static __declspec(noinline) void upload_skin_batch_matrices(int *s)
{
  extern float *D_00331C84;
  extern signed char D_001E82AC[];
  void __fastcall func_0014CD20(int, float *, int);
  __declspec(align(16)) float m[12];
  unsigned int k;
  if (D_00331C84) {
    for (k = 0; k < (unsigned int)s[1]; k++) {
      unsigned int idx = ((volatile unsigned char *)s)[8 + k];
      if (D_00331C84) {
        idx *= 16;
        m[0] = D_00331C84[idx + 0]; m[1] = D_00331C84[idx + 4]; m[2] = D_00331C84[idx + 8]; m[3] = D_00331C84[idx + 12];
        m[4] = D_00331C84[idx + 1]; m[5] = D_00331C84[idx + 5]; m[6] = D_00331C84[idx + 9]; m[7] = D_00331C84[idx + 13];
        m[8] = D_00331C84[idx + 2]; m[9] = D_00331C84[idx + 6]; m[10] = D_00331C84[idx + 10]; m[11] = D_00331C84[idx + 14];
      }
      func_0014CD20(D_001E82AC[(signed char)k] + 0x60, m, 12);
    }
  }
  else {
    int identity[16];
    void func_0012F120(int *);
    func_0012F120(identity);
    int *dst = (int *)m;
    dst[0] = identity[0]; dst[1] = identity[4]; dst[2] = identity[8]; dst[3] = identity[12];
    dst[4] = identity[1]; dst[5] = identity[5]; dst[6] = identity[9]; dst[7] = identity[13];
    dst[8] = identity[2]; dst[9] = identity[6]; dst[10] = identity[10]; dst[11] = identity[14];
    for (k = 0; k < (unsigned int)s[1]; k++)
      func_0014CD20(D_001E82AC[(signed char)k] + 0x60, m, 12);
  }
}

// Draw the mesh in one pass or upload a bone palette for each skinned batch.
void draw_indexed_mesh(RenderMesh *mesh)
{
  extern char g_texture_lock;
  extern int g_current_vertex_shader, g_shader_constant_mode;
  extern unsigned int g_triangles_drawn, g_vertices_drawn;
  void update_pad_matrices(int, int *);
  void __stdcall d3d_set_vertex_shader(int);
  int get_mesh_vertex_shader(int *);
  void func_00138440(int);
  void __stdcall d3d_set_shader_constant_mode(int);
  void __stdcall d3d_draw_indexed_vertices(int, int, char *);
  void reset_texture_stage_coords(void);
  unsigned int batchIndex = 0;
  unsigned int firstTriangle = 0;
  unsigned int flags;
  int vertexShader;

  if (mesh == 0) return;
  RtlEnterCriticalSection(&g_texture_lock);
  update_pad_matrices(mesh->material[1], mesh->material + 2);
  select_mesh_blend_weights(mesh);
  bind_mesh_vertex_streams(mesh);
  vertexShader = mesh->customVertexShader;
  if (vertexShader != 0) {
    flags = 0;
    if (vertexShader != g_current_vertex_shader) {
      g_current_vertex_shader = vertexShader;
      d3d_set_vertex_shader(vertexShader);
    }
    if (mesh->setupShader != 0)
      mesh->setupShader(mesh, mesh->shaderData);
  } else {
    flags = mesh->flags;
    vertexShader = get_mesh_vertex_shader(mesh->material);
    if (vertexShader != g_current_vertex_shader) {
      g_current_vertex_shader = vertexShader;
      d3d_set_vertex_shader(vertexShader);
    }
    if (mesh->kind != 0)
      func_00138440((int)(mesh->flags >> 4) & 0xffffff01);
    else
      set_mesh_shader_constants(mesh);
  }
  if (flags & MESH_SKINNED) {
    if (g_shader_constant_mode != 1) {
      g_shader_constant_mode = 1;
      d3d_set_shader_constant_mode(1);
    }
    for (batchIndex = 0; batchIndex < mesh->batchCount; batchIndex++) {
      upload_skin_batch_matrices((int *)&((SkinBatch *)mesh->batches)[batchIndex]);
      d3d_draw_indexed_vertices(MESH_TRIANGLE_LIST,
          ((SkinBatch *)mesh->batches)[batchIndex].triangleCount * 3,
          mesh->indexData + firstTriangle * 6);
      firstTriangle += ((SkinBatch *)mesh->batches)[batchIndex].triangleCount;
    }
    if (g_shader_constant_mode != 0) {
      g_shader_constant_mode = 0;
      d3d_set_shader_constant_mode(0);
    }
  } else {
    d3d_draw_indexed_vertices(MESH_TRIANGLE_LIST, mesh->indexCount, mesh->indexData);
    if (mesh->customVertexShader != 0) {
      if (g_shader_constant_mode != 0) {
        g_shader_constant_mode = 0;
        d3d_set_shader_constant_mode(0);
      }
    }
  }
  g_triangles_drawn += mesh->indexCount / 3;
  g_vertices_drawn += mesh->vertexCount;
  reset_texture_stage_coords();
  RtlLeaveCriticalSection(&g_texture_lock);
}

/* Sets a texture stage state through the game's cache of them. */
static __declspec(noinline) void _func_001339F0(int stage, int type, int value)
{
    extern int _D_00332458[], _D_00159EF0[], _D_001D5D08[];
    extern int _D_00159EE8;
    extern void __stdcall _func_00149F20(int, int);
    extern void __stdcall _func_0014A0A0(int, int);
    extern void __stdcall _func_0014A0E0(int, int);
    extern void __stdcall _func_0014A030(int, int, int);

    if (_D_00332458[stage * 32 + type] == value)
        return;
    if (type < 12) {
        int flags = _D_00159EE8 | (1 << stage);
        _D_00159EF0[stage * 32 + type] = value;
        _D_00332458[stage * 32 + type] = value;
        _D_00159EE8 = flags;
        return;
    }
    if (type < 22) {
        int flags = _D_00159EE8 | _D_001D5D08[type];
        _D_00159EF0[stage * 32 + type] = value;
        _D_00332458[stage * 32 + type] = value;
        _D_00159EE8 = flags;
        return;
    }
    if (type == 28)
        _func_00149F20(stage, value);
    else if (type == 29)
        _func_0014A0A0(stage, value);
    else if (type == 30)
        _func_0014A0E0(stage, value);
    else if (type <= 27)
        _func_0014A030(stage, type, value);
    _D_00332458[stage * 32 + type] = value;
}

/* Sets a stage's texture. */
static __declspec(noinline) void _func_00133AB0(unsigned char stage, int texture)
{
    extern int _D_00332380[];
    extern void __stdcall _func_0014BB30(int, int);

    if (_D_00332380[stage] != texture) {
        _func_0014BB30(stage, texture);
        _D_00332380[stage] = texture;
    }
}

/* STAND-IN, not in the game: the two statics above are only emitted, with the original's register arguments, when
   a caller is in the same file. Their real callers (_func_00133DD0 and render_apply_material) were in this file in the
   original, but the analysis put them in text_00133DD0.cpp and text_00133F30.cpp. Remove this function when those
   files are joined with this one. */
static __declspec(noinline) void func_00133AD0(unsigned char idx, unsigned char flags, int v);

void func_001339F0_callers_stand_in(int stage, int type, int value)
{
    _func_001339F0(stage, type, value);
    _func_00133AB0(stage, 0);
    func_00133AD0(stage, type, value);
}

extern "C" void __stdcall func_0014BB30(int, int);
/* Sets one of a stage's deferred texture states through the game's cache of them. */
static __forceinline void SetDeferredTextureState(int stage, int type, int value)
{
    extern int D_00332458[][32], D_00159EF0[][32];
    extern int D_00159EE8;
    if (D_00332458[stage][type] != value) {
        D_00159EE8 |= 1 << stage;
        D_00159EF0[stage][type] = value;
        D_00332458[stage][type] = value;
    }
}

static __declspec(noinline) void func_00133AD0(unsigned char idx, unsigned char flags, int v)
{
    extern int D_00332380[];
    if (D_00332380[idx] != v) {
        func_0014BB30(idx, v);
        D_00332380[idx] = v;
    }
    if (flags & 1)
        SetDeferredTextureState(idx, 0, 3);
    else
        SetDeferredTextureState(idx, 0, 1);
    if (flags & 2)
        SetDeferredTextureState(idx, 1, 3);
    else
        SetDeferredTextureState(idx, 1, 1);
}

void _func_00133BB0(void *p) { extern int g_texture_count; extern int _D_00332380,_D_00332384,_D_00332388,_D_0033238C; extern void *g_texture_lock; extern void __stdcall _func_0014BCE0(int,int); extern void __stdcall _func_0014BB30(int,int); extern void __stdcall _func_0014E090(void*); extern void __stdcall _func_0014DF80(int); extern void heap_free(void*); g_texture_count--; RtlEnterCriticalSection(&g_texture_lock); _D_00332380=0; _func_0014BCE0(0,0); _func_0014BB30(0,0); _D_00332384=0; _func_0014BCE0(1,0); _func_0014BB30(1,0); _D_00332388=0; _func_0014BCE0(2,0); _func_0014BB30(2,0); _D_0033238C=0; _func_0014BCE0(3,0); _func_0014BB30(3,0); _func_0014E090((char*)p+0x48); _func_0014E090((char*)p+0x20); if(*(int*)((char*)p+0x54))_func_0014DF80(*(int*)((char*)p+0x54)); RtlLeaveCriticalSection(&g_texture_lock); heap_free(p); }

unsigned char _func_00133C60(float *out,int i) {
 extern unsigned char _D_00331D84[],_D_00331D88[],_D_00331D8C[];
 int n=i*12; int *p=(int*)out;
 if (_D_00331D84[n] == 0) return 0;
 out[0]=(float)*(unsigned int*)(_D_00331D88+n);
 p[1]=0;p[2]=0;p[3]=0;p[4]=0;
 out[5]=(float)*(unsigned int*)(_D_00331D8C+n);
 p[6]=0;p[7]=0;p[8]=0;p[9]=0;
 out[10]=1.0f;p[11]=0;p[12]=0;p[13]=0;out[14]=1.0f;p[15]=0; return 1;
}

extern "C" int __stdcall func_00165197(int);
extern "C" int __stdcall func_0010C49A(unsigned int, int, int, int);
extern "C" void __stdcall func_001649C8(unsigned int, unsigned int, unsigned int, int, int, int, void *, int, int);
extern "C" void __stdcall func_0014E060(void *, int);
void func_00133CF0(unsigned int w, unsigned int h, unsigned int levels, int fmt, char *obj, int mem)
{
    if (mem == 0) {
        unsigned int x = w, y = h, n;
        int bpp = func_00165197(fmt);
        unsigned int size = 0;
        for (n = levels; n != 0; n--) {
            size += bpp * y * x;
            x >>= 1;
            y >>= 1;
            levels--;
        }
        mem = func_0010C49A(size, -1, 0x1000, 0x404);
    }
    if (fmt != 0x30 && fmt != 0x2e) {
        func_001649C8(w, h, levels, 0, fmt, 0, obj + 0x20, 0, 0);
        func_0014E060(obj + 0x20, mem);
        *(int *)(obj + 0x10) = 0;
    } else {
        func_001649C8(w, h, levels, 0, fmt, 0, obj + 0x34, 0, 0);
        func_0014E060(obj + 0x34, mem);
        *(int *)(obj + 0x10) = 1;
    }
}

extern int _D_00332380[256];
extern int _D_00332458[]; // Array size needs to be determined or assumed large enough (e.g., 1024)
extern int _D_00159EF0[];
extern int _D_00159EE8;
extern int _D_0033245C[];
extern int _D_00159EF4[];
