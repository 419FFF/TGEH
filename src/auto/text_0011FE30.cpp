/* 16 functions from 0x0011FE30 to 0x00120E15, found by Ghidra. */
#include "common.h"
static __inline void SetBounds(float* p, float a, float b, float c, float d)
{
    p[0] = a;
    p[1] = b;
    p[2] = c;
    p[3] = d;
}
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
static __inline void SetPlane(float* p, float x, float y, float z, float d)
{
    p[0] = x;
    p[1] = y;
    p[2] = z;
    p[3] = d;
}
static __inline bool TestFlags(const char* p, const unsigned char& mask)
{
    return (*(const unsigned char*)(p + 0x20) & mask) != 0;
}
#include "ghidra.h"
#include "node_hierarchy.h"

struct Ent { unsigned key; Ent *next; int obj; int pad; char m[0x40]; int unk50; char pad2[12]; };

void func_0011FE30(unsigned int value)
{
    extern unsigned int D_00329238;
    extern float D_00329234, D_001E7D28, g_time;
    D_00329238 = value;
    g_time = ((float)value + D_00329234) / D_001E7D28;
}

void func_0011FE60(float param_1)
{
  extern unsigned int D_00329238;
  extern float D_00329234;
  extern undefined4 D_001D290C;
  extern float g_time;
  extern float D_001E7D28;
  float fVar1;
  
  fVar1 = (float)D_00329238;
  D_00329234 = param_1;
  if (D_00329238 < 0) {
    fVar1 = fVar1 + D_001D290C;
  }
  g_time = (fVar1 + param_1) / D_001E7D28;
  return;
}

void func_0011FEA0(int param_1)
{
  extern undefined4 D_00329338;
  int func_00116A90(...);
  extern undefined4 D_00329334;
  D_00329338 = func_00116A90(param_1 * 0x60,1,1);
  D_00329334 = param_1;
  return;
}

void node_build_render_matrix(int p,int q){extern int D_00329238,D_00329234,g_renderTransformOverride;extern float float_1_0;extern int D_00329340;int func_0010FC60(int),MatrixStore(int,int),func_0012FA20(int,int,float,int,float),MatrixMultiplyInPlace(int,int);if(*(unsigned char*)(p+0x20)&2)func_0010FC60(p);if(*(int*)(p+0xd4)!=D_00329238)MatrixStore(q,p+((unsigned char)*(char*)(p+0x23)+1)*64);else {int a=(unsigned char)*(char*)(p+0x23);float x=float_1_0-*(float*)&D_00329234;func_0012FA20(q,p+(2-a)*64,x,p+(a+1)*64,*(float*)&D_00329234);}if((unsigned)g_renderTransformOverride>0)MatrixMultiplyInPlace(q,(int)&D_00329340);}

void func_0011FF70(int a, int b)
{
    extern int D_003292E0, g_renderTransformOverride, g_cameraWorldMatrix;
    extern Ent *D_00329338;
    void MatrixStore(void *, int);
    void vec3_local_to_world(float *, int, int);
    void func_0012F890(float *, int);
    float v[4];
    unsigned t;
    Ent *e;
    D_00329338[D_003292E0].obj = a;
    MatrixStore(D_00329338[D_003292E0].m, b);
    vec3_local_to_world(v, a, b);
    func_0012F890(v, (int)&g_cameraWorldMatrix);
    D_00329338[D_003292E0].unk50 = g_renderTransformOverride;
    e = &D_00329338[D_003292E0];
    {
        union { float f; unsigned u; } k;
        k.f = v[2];
        t = k.u;
        if (t & 0x80000000) t = ~t; else t ^= 0x80000000;
    }
    e->key = t;
    D_00329338[D_003292E0].next = &D_00329338[D_003292E0 + 1];
    D_003292E0++;
}

bool node_box_in_clip_volumes(char *obj, int arg, unsigned int n, unsigned int *counts, float *pts)
{
    void func_0012F4C0(float *, int *, int);
    void func_0012F5B0(float *, float *, float *);
    float func_0012E8C0(float *, float *);
    float fabs_f(float);
    extern int g_cameraWorldMatrix;
    extern float float_0_0;
    unsigned int i, j, k;
    float v[4];
    __declspec(align(16)) float m[16];

    func_0012F4C0(m, &g_cameraWorldMatrix, arg);
    for (i = 0, k = 0; i < n; i++) {
        for (j = 0; j < counts[i]; j++, k++) {
            float *p = pts + k * 4;
            func_0012F5B0(v, p, m);
            v[3] = p[3] - func_0012E8C0(&m[12], v);
            if (fabs_f(v[2]) * *(float *)(obj + 0x18) + (fabs_f(v[0]) * *(float *)(obj + 0x10) + fabs_f(v[1]) * *(float *)(obj + 0x14))
                - (func_0012E8C0((float *)obj, v) + v[3]) < float_0_0)
                return false;
        }
    }
    return true;
}

#pragma optimize("y", on)
// Render each node once and collect enabled portals for the next visibility pass.
int node_render_and_collect_portals(int node, int portals, int count, int volumeCount, int planeCounts, int planes, char *parentMatrix)
{
  extern int g_nodeTraversalStamp, g_renderNodesSkipped, g_renderNodesConsidered, g_renderTransformOverride, g_renderNodesCulled, D_003281D0;
  extern char g_nodeRenderCallbacks[], g_nodePostRenderCallbacks[];
  int node_build_render_matrix(...);
  int node_push_render_attachments(...);
  char node_sphere_in_clip_volumes(...);
  char node_box_in_clip_volumes(...);
  int node_pop_render_attachments(...);
  NodeRenderMatrix localMatrix;
  void *matrix;
  int attachmentCount;
  NodeChildLink *link;

  if (((NodeHierarchy *)node)->traversalStamp == g_nodeTraversalStamp)
    return count;
  ((NodeHierarchy *)node)->traversalStamp = g_nodeTraversalStamp;
  matrix = parentMatrix ? (void *)parentMatrix : (node_build_render_matrix(node, &localMatrix), (void *)&localMatrix);
  attachmentCount = node_push_render_attachments(node);
  if ((((NodeHierarchy *)node)->flags & (NODE_DISABLED | NODE_SKIP_RENDER)) != 0) {
    g_renderNodesSkipped++;
  } else {
    g_renderNodesConsidered++;
    if (*(int *)(g_nodeRenderCallbacks + ((NodeHierarchy *)node)->type * NODE_CALLBACK_STRIDE) != 0) {
      if (g_renderTransformOverride == 0 && (((NodeHierarchy *)node)->flags & (NODE_CULL_BOX | NODE_CULL_SPHERE)) != 0) {
        if (((NodeHierarchy *)node)->flags & NODE_CULL_SPHERE) {
          if (!node_sphere_in_clip_volumes(node, matrix, volumeCount, planeCounts, planes)) {
            g_renderNodesCulled++;
            goto visitLinks;
          }
        } else {
          if (!node_box_in_clip_volumes(node, matrix, volumeCount, planeCounts, planes)) {
            g_renderNodesCulled++;
            goto visitLinks;
          }
        }
      }
      (*(NodeRenderCallback *)(g_nodeRenderCallbacks + ((NodeHierarchy *)node)->type * NODE_CALLBACK_STRIDE))(node, matrix, 0);
    }
  }
visitLinks:
  for (link = ((NodeHierarchy *)node)->connections; link != 0; link = link->next) {
    if ((link->linkFlags & NODE_LINK_DISABLED) == 0) {
      int portal = link->node;
      if ((((NodeHierarchy *)portal)->flags & NODE_DISABLED) == 0 && ((NodeHierarchy *)portal)->type == D_003281D0)
        ((int *)portals)[count++] = portal;
    }
  }
  for (link = ((NodeHierarchy *)node)->children; link != 0; link = link->next) {
    unsigned short flags = link->linkFlags;
    if ((flags & NODE_LINK_DISABLED) == 0) {
      if (flags & NODE_CHILD_INHERIT_MATRIX)
        count = node_render_and_collect_portals(link->node, portals, count, volumeCount, planeCounts, planes, (char *)matrix);
      else
        count = node_render_and_collect_portals(link->node, portals, count, volumeCount, planeCounts, planes, 0);
    }
  }
  node_pop_render_attachments(attachmentCount);
  if (*(int *)(g_nodePostRenderCallbacks + ((NodeHierarchy *)node)->type * NODE_CALLBACK_STRIDE) != 0)
    (*(NodePostRenderCallback *)(g_nodePostRenderCallbacks + ((NodeHierarchy *)node)->type * NODE_CALLBACK_STRIDE))(node);
  return count;
}
// Recursive sweep over the object tree under root: clips the segments of every
// object in the region against the bounds, and when a segment passes near the
// test edge, recurses into the object's child list with the clipped results.
void _func_00120300(char *root, unsigned int n, unsigned int *counts, float *pts, float *bounds)
{
  int func_0011FD20(...);
  int node_push_render_attachments(...);
  int func_0011CCD0(...);
  unsigned int func_0011C8A0(...);
  int vec3_world_to_local(...);
  char func_00110A80(...);
  float func_0012E8C0(float *, float *);
  extern int D_00329380, D_00329238;
  extern char *D_003292E4;
  extern float float_0_0;
  int *node;
  char *child;
  char *obj;
  int list[32];
  unsigned int found[32];
  float work[256];
  float out[512];
  float v20[4];
  float v10[4];
  unsigned int count, i, nfound, j, k, m;
  int total, base, q;
  unsigned int *seg;
  float *p;
  float d1, d2;

  func_0011FD20();
  for (node = *(int **)(root + 0x2c); node != 0; node = *(int **)(child + 0x2c)) {
    child = (char *)*node;
    node_push_render_attachments(child);
  }
  D_00329380++;
  count = node_render_and_collect_portals((int)root, (int)list, 0, n, (int)counts, (int)pts, 0);
  for (i = 0; i < count; i++) {
    float rect[4];
    obj = (char *)list[i];
    rect[0] = 100.0f;
    rect[1] = 100.0f;
    rect[2] = -100.0f;
    rect[3] = -100.0f;
    nfound = 0;
    total = 0;
    for (j = 0; j < *(unsigned int *)(obj + 0xe0); j++) {
      for (base = 0, k = 0; k < n; k++) {
        m = func_0011C8A0(list[i], *(int *)(obj + 0xe4) + j * 0x18, counts[k], pts + base * 4, out + total * 4, rect, work);
        if (m > 2) {
          found[nfound++] = m;
          total += m;
        }
        base += counts[k];
      }
    }
    if (nfound == 0 && *(int *)(D_003292E4 + 0xd4) == D_00329238) {
      vec3_world_to_local(v10, D_003292E4 + 0xb0 - *(unsigned char *)(D_003292E4 + 0x23) * 0x40, obj + (*(unsigned char *)(obj + 0x23) + 1) * 0x40);
      vec3_world_to_local(v20, D_003292E4 + *(unsigned char *)(D_003292E4 + 0x23) * 0x40 + 0x70, obj + (*(unsigned char *)(obj + 0x23) + 1) * 0x40);
      for (j = 0; j < *(unsigned int *)(obj + 0xe0); j++) {
        seg = (unsigned int *)(*(int *)(obj + 0xe4) + j * 0x18);
        p = (float *)(seg + 1);
        d1 = func_0012E8C0(v10, p) - func_0012E8C0((float *)seg[5], p);
        d2 = func_0012E8C0(v20, p) - func_0012E8C0((float *)seg[5], p);
        if (!(d2 < float_0_0) && !(d1 > float_0_0)) {
          for (m = 2; m < seg[0]; m++) {
            q = seg[5] + m * 16;
            if (func_00110A80(v10, v20, seg[5], q - 0x10, q, 0, 0)) {
              _func_00120300((char *)func_0011CCD0(list[i]), n, counts, pts, bounds);
              break;
            }
          }
          if (m < seg[0]) break;
        }
      }
    }
    if (nfound > 0) {
      func_0011CCD0(list[i]);
      _func_00120300((char *)func_0011CCD0(list[i]), nfound, found, out, rect);
    }
  }
  D_00329380--;
}

void func_001206B0(void)
{
    extern int D_003292E0, g_renderTransformOverride;
    extern char *D_00329338;
    extern char g_nodeRenderCallbacks[];
    int func_000688D0(...);
    char *rnode_radix_sort(...);
    char *p;
    int saved;
    func_000688D0();
    if (D_003292E0 != 0) {
        saved = g_renderTransformOverride;
        *(int *)(D_00329338 + D_003292E0 * 0x60 - 0x5c) = 0;
        for (p = rnode_radix_sort(D_00329338); p != 0; p = *(char **)(p + 4)) {
            char *o = *(char **)(p + 8);
            if (*(int *)(g_nodeRenderCallbacks + *(unsigned char *)(o + 0x22) * 0x1c) != 0) {
                g_renderTransformOverride = *(int *)(p + 0x50);
                (*(void (**)(char *, char *, int))(g_nodeRenderCallbacks + *(unsigned char *)(o + 0x22) * 0x1c))(o, p + 0x10, 1);
                func_000688D0();
            }
        }
        g_renderTransformOverride = saved;
        D_003292E0 = 0;
    }
}

#pragma optimize("y", on)
// Sets up a camera for drawing: builds its six frustum clip planes (from its
// projection or its orthographic size), sets the viewport, then runs the
// visibility pass on the camera's root node.
void func_00120750(char* camera, int* viewport)
{
    extern float D_001D2D4C, float_1_0;
    extern char* D_003292E4;
    extern float g_viewFrustumPlanes, D_00329284, D_00329288, D_0032928C;
    extern float D_00329290, D_00329294, D_00329298, D_0032929C;
    extern float D_003292A0, D_003292A4, D_003292A8, D_003292AC;
    extern float D_003292B0, D_003292B4, D_003292B8, D_003292BC;
    extern float D_003292C0, D_003292C4, D_003292C8, D_003292CC;
    extern float D_003292D0, D_003292D4, D_003292D8, D_003292DC;
    extern int g_cameraWorldMatrix, g_renderTransformOverride, D_00329380, g_nodeTraversalStamp;
    float sqrt_f(float);
    float func_0012EA60(float*);
    void func_0010FC10();
    void func_00136480(char*, void*);
    void camera_set_viewport(int, int, int, int);

    unsigned int planeCount;
    volatile float bounds[4];
    float left = *(volatile float*)&D_001D2D4C;
    *(volatile unsigned int*)&planeCount = 6;
    _ReadWriteBarrier();
    D_003292E4 = camera;
    left /= *(volatile float*)(camera + 0xe4);
    bounds[0] = left;
    bounds[1] = *(volatile float*)&D_001D2D4C / *(volatile float*)(camera + 0xe8);
    bounds[2] = *(volatile float*)&float_1_0 / *(volatile float*)(camera + 0xe4);
    bounds[3] = *(volatile float*)&float_1_0 / *(volatile float*)(camera + 0xe8);
    if (*(volatile unsigned char*)(camera + 0xe0) & 1) {
        float x = (*(float*)(camera + 0x104) / *(float*)(camera + 0xe4)) * D_001D2D4C;
        g_viewFrustumPlanes = -1.0f;
        D_00329284 = 0.0f;
        D_0032928C = 0.0f;
        D_00329288 = x;
        func_0012EA60(&g_viewFrustumPlanes);
        x = (*(float*)(D_003292E4 + 0x104) / *(float*)(D_003292E4 + 0xe4)) * D_001D2D4C;
        D_00329290 = 1.0f;
        D_00329294 = 0.0f;
        D_0032929C = 0.0f;
        D_00329298 = x;
        func_0012EA60(&D_00329290);
        float y = (*(float*)(D_003292E4 + 0x104) / *(float*)(D_003292E4 + 0xe8)) * D_001D2D4C;
        D_003292A0 = 0.0f;
        D_003292A4 = -1.0f;
        D_003292AC = 0.0f;
        D_003292A8 = y;
        func_0012EA60(&D_003292A0);
        y = (*(float*)(D_003292E4 + 0x104) / *(float*)(D_003292E4 + 0xe8)) * D_001D2D4C;
        D_003292B0 = 0.0f;
        D_003292B4 = 1.0f;
        D_003292BC = 0.0f;
        D_003292B8 = y;
        func_0012EA60(&D_003292B0);
        SetPlane(&D_003292C0, 0.0f, 0.0f, -1.0f, *(float*)(D_003292E4 + 0xec));
        func_0012EA60(&D_003292C0);
        D_003292DC = -*(float*)(D_003292E4 + 0xf0);
        D_003292D0 = 0.0f;
        D_003292D4 = 0.0f;
        D_003292D8 = 1.0f;
        func_0012EA60(&D_003292D0);
    } else {
        float ratio = *(volatile float*)&float_1_0 / *(volatile float*)(camera + 0xe4);
        float normal = float_1_0 / sqrt_f(ratio * ratio + float_1_0);
        D_00329284 = 0.0f;
        D_0032928C = 0.0f;
        D_00329294 = 0.0f;
        D_0032929C = 0.0f;
        g_viewFrustumPlanes = -normal;
        D_00329288 = -(ratio * normal);
        D_00329290 = normal;
        D_00329298 = -(ratio * normal);
        ratio = *(volatile float*)&float_1_0 / *(volatile float*)(D_003292E4 + 0xe8);
        normal = float_1_0 / sqrt_f(ratio * ratio + float_1_0);
        D_003292A0 = 0.0f;
        D_003292AC = 0.0f;
        D_003292B0 = 0.0f;
        D_003292BC = 0.0f;
        D_003292C0 = 0.0f;
        D_003292C4 = 0.0f;
        D_003292C8 = -1.0f;
        D_003292CC = 0.0f;
        D_003292D0 = 0.0f;
        D_003292D4 = 0.0f;
        D_003292D8 = 1.0f;
        D_003292A4 = -normal;
        D_003292A8 = -(ratio * normal);
        D_003292B4 = normal;
        D_003292B8 = -(ratio * normal);
        D_003292DC = -*(float*)(D_003292E4 + 0xf0);
    }
    func_0010FC10();
    int saved = g_renderTransformOverride;
    g_renderTransformOverride = 0;
    node_build_render_matrix((int)camera, (int)&g_cameraWorldMatrix);
    func_00136480(D_003292E4, &g_cameraWorldMatrix);
    g_renderTransformOverride = saved;
    if (viewport) camera_set_viewport(viewport[0], viewport[1], viewport[2], viewport[3]);
    else camera_set_viewport(0xbf800000, 0x3f800000, 0xbf800000, 0x3f800000);

    char** parent = *(char***)(camera + 0x2c);
    while (parent && !(*(unsigned char*)(camera + 0x20) & 8)) {
        camera = *parent;
        parent = *(char***)(camera + 0x2c);
    }
    D_00329380 = 0;
    _func_00120300(camera, 1, &planeCount, &g_viewFrustumPlanes, (float*)bounds);
    ++g_nodeTraversalStamp;
}
#pragma optimize("", on)

#pragma optimize("", on)
