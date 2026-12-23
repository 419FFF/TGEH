/* 16 functions from 0x0013CB60 to 0x0013DACF, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "string.h"

extern float D_001D27B8; extern float D_001D27B0; extern float D_001DF0D4;
int __stdcall func_00109BBE(int,int,int,int);
short __ftol2(...);
int __stdcall func_001CD3AF(int,void*);
int __stdcall func_00109CF3(int,int);

static __declspec(noinline) void func_0013CB60(float left, float right, int *pad = 0) {
    struct { unsigned long dwStatus; void *hEvent; unsigned char Reserved[58]; unsigned short wLeft; unsigned short wRight; } feedback;
    if (pad && pad[0x1e]) {
        if (left < D_001D27B8) left = 0.0f; else if (left > D_001D27B0) left = 1.0f;
        if (right < D_001D27B8) right = 0.0f; else if (right > D_001D27B0) right = 1.0f;
        feedback.dwStatus = 0;
        feedback.hEvent = (void *)func_00109BBE(0, 0, 0, 0);
        feedback.wLeft = (unsigned short)(left * 65535.0f);
        feedback.wRight = (unsigned short)(right * 65535.0f);
        if (func_001CD3AF(pad[0x1e], &feedback) != 0x48f)
            func_00109CF3((int)feedback.hEvent, -1);
    }
}

void func_0013CC50(void) { extern unsigned char D_003351D0; int __stdcall func_001CD404(int,int); int func_0013C9A0(...); int func_0013CA40(...); func_001CD404(0,0); func_0013C9A0(); func_0013CA40(); D_003351D0=1; }

void func_0013CC70(unsigned int *param_1)
{
  extern char D_00335034, D_00334FB0, D_00335028;
  int func_00116A90(...);
  unsigned int i;
  int iVar2;
  unsigned int *puVar3;

  if (param_1[1] != 3 && param_1[1] != 4) {
    if (*(int *)(&D_00335034 + param_1[2] * 0x88) != 0) {
      param_1[10] = 0;
      return;
    }
    *(int *)(&D_00335034 + param_1[2] * 0x88) = 1;
    param_1[10] = (unsigned int)(&D_00334FB0 + param_1[2] * 0x88);
    param_1[3] = 0x16;
    param_1[4] = func_00116A90(0x210, 1, 1);
    i = 0;
    if (param_1[3] > 0) {
      iVar2 = 0;
      do {
        *(int *)(iVar2 + 4 + param_1[4]) = 0;
        *(int *)(iVar2 + 0xc + param_1[4]) = 0x3f400000;
        *(int *)(iVar2 + 8 + param_1[4]) = 0x3dcccccd;
        i = i + 1;
        iVar2 = iVar2 + 0x18;
      } while (i < param_1[3]);
    }
    *(int *)(param_1[4] + 4) = 1;
    *(int *)(param_1[4] + 0x1c) = 2;
    *(int *)(param_1[4] + 0x34) = 1;
    *(int *)(param_1[4] + 0x4c) = 2;
    *(int *)(param_1[4] + 8) = 0x3e99999a;
    *(int *)(param_1[4] + 0x20) = 0x3e99999a;
    *(int *)(param_1[4] + 0x38) = 0x3e99999a;
    *(int *)(param_1[4] + 0x50) = 0x3e99999a;
    *(int *)(param_1[4] + 0x15c) = 0x3dcccccd;
    *(int *)(param_1[4] + 0x174) = 0x3dcccccd;
    *(int *)(param_1[4] + 0x18c) = 0x3dcccccd;
    *(int *)(param_1[4] + 0x1a4) = 0x3dcccccd;
    if (*(int *)(&D_00335028 + i * 0x88) != 0)
      *param_1 = *param_1 | 1;
    else
      *param_1 = *param_1 & 0xfffffffe;
    param_1[5] = 2;
    puVar3 = (unsigned int *)func_00116A90(0x28, 1, 1);
    param_1[6] = (unsigned int)puVar3;
    *puVar3 = 1;
    *(int *)(param_1[6] + 0x14) = 1;
  }
}

void func_0013CDD0(void) {
    int func_0013CA40(...);
    func_0013CA40();
}

void func_0013CDE0(unsigned *p) {
extern float D_001DFA24, D_001D6008;
unsigned char *b=(unsigned char*)p[10];
if(p[1]!=3 && p[1]!=4) {
if(*(int*)(b+0x78)) *p|=1; else *p&=~1u;
*(float*)(p[4]+0)=(double)*(short*)(b+10)*D_001DFA24;
*(float*)(p[4]+24)=(double)*(short*)(b+12)*D_001DFA24;
*(float*)(p[4]+48)=(double)*(short*)(b+14)*D_001DFA24;
*(float*)(p[4]+72)=(double)*(short*)(b+16)*D_001DFA24;
*(float*)(p[4]+240)=(*b&1) ? (double)D_001D27B0 : (double)D_001D27B8;
*(float*)(p[4]+264)=(*b&2) ? (double)D_001D27B0 : (double)D_001D27B8;
*(float*)(p[4]+288)=(*b&4) ? (double)D_001D27B0 : (double)D_001D27B8;
*(float*)(p[4]+312)=(*b&8) ? (double)D_001D27B0 : (double)D_001D27B8;
*(float*)(p[4]+96)=(*b&16) ? (double)D_001D27B0 : (double)D_001D27B8;
*(float*)(p[4]+120)=(*b&32) ? (double)D_001D27B0 : (double)D_001D27B8;
*(float*)(p[4]+336)=(double)b[2]*D_001D6008;
*(float*)(p[4]+360)=(double)b[3]*D_001D6008;
*(float*)(p[4]+384)=(double)b[5]*D_001D6008;
*(float*)(p[4]+408)=(double)b[4]*D_001D6008;
*(float*)(p[4]+432)=(*b&64)?(double)D_001D27B0:(double)D_001D27B8;
*(float*)(p[4]+456)=(*b&128)?(double)D_001D27B0:(double)D_001D27B8;
*(float*)(p[4]+144)=(double)b[7]*D_001D6008;
*(float*)(p[4]+192)=(double)b[6]*D_001D6008;
*(float*)(p[4]+168)=(double)b[8]*D_001D6008;
*(float*)(p[4]+216)=(double)b[9]*D_001D6008;
}
}

void func_0013D030(int *p, int mode, float value)
{
  extern float D_001D6138;
  int *pad = (int *)p[10];
  double d = value;
  d = d * D_001D6138;
  if (mode == 1) {
    func_0013CB60(0.0f, (float)d, pad);
    return;
  }
  func_0013CB60((float)d, (float)d, pad);
}

void func_0013D070(int *param_1)
{
  func_0013CB60(0.0f, 0.0f, (int *)param_1[10]);
}

int func_0013D090(void) {
    return 12;
}

int func_0013D0A0(uint param_1)
{
  int iVar1;
  
  iVar1 = 0xc;
  if ((param_1 & 1) != 0) {
    iVar1 = 0x14;
  }
  if ((param_1 & 2) != 0) {
    iVar1 = iVar1 + 8;
  }
  if ((param_1 & 4) != 0) {
    iVar1 = iVar1 + 8;
  }
  if ((param_1 & 8) != 0) {
    iVar1 = iVar1 + 8;
  }
  if ((param_1 & 0x10) != 0) {
    iVar1 = iVar1 + 4;
  }
  if ((param_1 & 0x100000) != 0) {
    iVar1 = iVar1 + 4;
  }
  if ((param_1 & 0x20000) != 0) {
    iVar1 = iVar1 + 0xc;
  }
  return iVar1;
}

void func_0013D0F0(int param_1, uint param_2)
{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 0xc;
  iVar1 = 1;
  if ((param_2 & 0x40000) != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0xc;
    *(undefined4 *)(param_1 + 0x2c) = 0xc;
    *(undefined4 *)(param_1 + 0x3c) = 0xc;
    iVar1 = 4;
  }
  if ((param_2 & 1) != 0) {
    *(undefined4 *)(iVar1 * 0x10 + 0xc + param_1) = 8;
    iVar1 = iVar1 + 1;
  }
  if ((param_2 & 2) != 0) {
    *(undefined4 *)(iVar1 * 0x10 + 0xc + param_1) = 8;
    iVar1 = iVar1 + 1;
  }
  if ((param_2 & 4) != 0) {
    *(undefined4 *)(iVar1 * 0x10 + 0xc + param_1) = 8;
    iVar1 = iVar1 + 1;
  }
  if ((param_2 & 8) != 0) {
    *(undefined4 *)(iVar1 * 0x10 + 0xc + param_1) = 8;
    iVar1 = iVar1 + 1;
  }
  if ((param_2 & 0x10) != 0) {
    *(undefined4 *)(iVar1 * 0x10 + 0xc + param_1) = 4;
    iVar1 = iVar1 + 1;
  }
  if ((param_2 & 0x100000) != 0) {
    *(undefined4 *)(iVar1 * 0x10 + 0xc + param_1) = 4;
    iVar1 = iVar1 + 1;
  }
  if ((param_2 & 0x20000) != 0) {
    *(undefined4 *)(iVar1 * 0x10 + 0xc + param_1) = 0xc;
  }
  return;
}

#pragma optimize("gty", on)
void func_0013D1A0(char *indices,unsigned char *weights,float *values,unsigned count,unsigned rows) {
extern float D_001D66D8;
int maximum=0;
char *p=indices+2;
float *v=values;
unsigned left=rows;
if(left) do {
 int used=0;
 p[-2]='A';p[-1]='A';p[0]='A';p[1]='A';
 unsigned j=0;
 if(count) do {
 if(v[j]!=D_001D27B8) {
 int old=p[-2]; ++used;
 if(old==65 || v[j]>v[old]) {p[1]=p[0];p[0]=p[-1];p[-1]=old;p[-2]=(char)j;}
 else { old=p[-1];
 if(old==65 || v[j]>v[old]) {p[1]=p[0];p[0]=old;p[-1]=(char)j;}
 else {old=p[0];
 if(old==65 || v[j]>v[old]) {p[1]=old;p[0]=(char)j;}
 else if(p[1]==65 || v[j]>v[p[1]]) p[1]=(char)j;
 }}
 } ++j; } while(j<count);
 if(!used) p[-2]=0;
 if(used>maximum) maximum=used;
 v+=count;p+=4;
} while(--left);
maximum=0;
unsigned row=0,base=0;
 int offset=(char*)weights-indices;
p=indices+2;
if(rows) do {
 float a=p[-2]==65?0.0f:values[base+p[-2]];
 int ib=base+p[-1], ic=base+p[0], id=base+p[1];
 double b=p[-1]==65?(double)D_001D27B8:values[ib];
 double c=p[0]==65?(double)D_001D27B8:values[ic];
 double d=p[1]==65?(double)D_001D27B8:values[id];
 double scale=D_001D66D8/(d+c+b+a);
 unsigned char w1=(__int64)(scale*b);
 p[offset-1]=w1;
 unsigned char w2=(int)(scale*c);
 p[offset]=w2;
 unsigned char w3=(int)(scale*d);
 p[offset+1]=w3;
 weights[row*4]=(unsigned char)(255-w3-w2-w1);
 if(p[-1]==65) p[-1]=p[-2];
 if(p[0]==65) p[0]=p[-1];
 if(p[1]==65) p[1]=p[0];
 ++row;base+=count;p+=4;
} while(row<rows);
}
#pragma optimize("", on)
/* Adds a triangle's bones to a group's set, when they fit in it. */
#define FITS(indices, triangle, set, tris, limit) func_0013D400(indices, triangle, set, tris, limit)
static __declspec(noinline) int func_0013D400(char *indices, unsigned int triangle, char *set, unsigned short *tris, unsigned int limit)
{
  char merged[0x42];
  unsigned int count = 0;
  unsigned int i, j;

  memcpy(merged, set, sizeof(merged));
  for (i = 0; i < 64; i++)
  {
    if (set[i])
      count++;
  }
  if (count > limit)
    return 0;
  for (i = 0; i < 3; i++)
  {
    unsigned int vertex = tris[triangle * 3 + i];
    for (j = 0; j < 4; j++)
    {
      unsigned int bone = indices[vertex * 4 + j];
      if (bone < 64)
      {
        if (!merged[bone])
          count++;
        merged[bone] = 1;
      }
    }
  }
  if (count > limit)
    return 0;
  memcpy(set, merged, sizeof(merged));
  return 1;
}

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
/* Reorders the triangles of a mesh. */
#define REORDER(tris, order, n) func_0013D500(tris, order, n)
static __declspec(noinline) void func_0013D500(unsigned short *tris, unsigned int *order, unsigned int n)
{
  int func_00116A90(...);
  void func_00116FB0(void *);
  unsigned int size = n * 6;
  unsigned short *sorted = (unsigned short *) func_00116A90(size, 1, 0);
  unsigned int i;

  for (i = 0; i < n; i++)
  {
    sorted[i * 3] = tris[order[i] * 3];
    sorted[i * 3 + 1] = tris[order[i] * 3 + 1];
    sorted[i * 3 + 2] = tris[order[i] * 3 + 2];
  }
  memcpy(tris, sorted, size);
  func_00116FB0(sorted);
}
static __declspec(noinline) void func_0013D590(int self, unsigned char *buf)
{
    struct BoneGroup { int faceCount; unsigned int boneCount; unsigned char bones[48]; };
    struct Mesh { char unk0[0x24]; BoneGroup *groups; char unk28[0x20]; unsigned short verts; } *mesh = (Mesh *)self;
    unsigned char usedA[48];
    unsigned char usedB[48];
    unsigned char map[64];
    unsigned int orderA[48];
    unsigned int orderB[48];
    unsigned int i, j, n, k;
    unsigned int count;

    memset(usedA, 0, 48);
    memset(usedB, 0, 48);
    n = 0;
    for (i = 0; i < mesh->groups[0].boneCount; i++) {
        for (j = 0; j < mesh->groups[1].boneCount; j++) {
            if (mesh->groups[0].bones[i] == mesh->groups[1].bones[j]) {
                usedA[i] = 1;
                usedB[j] = 1;
                orderA[n] = mesh->groups[0].bones[i];
                orderB[n] = mesh->groups[1].bones[j];
                n++;
            }
        }
    }
    k = n;
    for (i = 0; i < mesh->groups[0].boneCount; i++) {
        if (!usedA[i])
            orderA[k++] = mesh->groups[0].bones[i];
    }
    k = n;
    for (i = 0; i < mesh->groups[1].boneCount; i++) {
        if (!usedB[i])
            orderB[k++] = mesh->groups[1].bones[i];
    }
    for (i = 0; i < mesh->groups[0].boneCount; i++)
        mesh->groups[0].bones[i] = (unsigned char)orderA[i];
    for (i = 0; i < mesh->groups[1].boneCount; i++)
        mesh->groups[1].bones[i] = (unsigned char)orderB[i];
    memset(map, 0xff, 64);
    for (i = 0; i < mesh->groups[0].boneCount; i++)
        map[mesh->groups[0].bones[i]] = (unsigned char)i;
    for (i = 0; i < mesh->groups[1].boneCount; i++)
        map[mesh->groups[1].bones[i]] = (unsigned char)i;
    count = mesh->verts * 4;
    for (i = 0; i < count; i++)
        buf[i] = map[(signed char)buf[i]];
}

static __declspec(noinline) void func_0013D750(int mesh, char *indices)
{
  struct BoneGroup { int faceCount; unsigned int boneCount; unsigned char bones[52]; };
  char table[0x42];
  unsigned int n = *(unsigned short *)(mesh + 0x48) << 2;
  unsigned int i;
  memset(table, 0xff, 0x42);
#define GROUP (*(BoneGroup **)(mesh + 0x24))
  for (i = 0; i < GROUP->boneCount; i++) {
    table[GROUP->bones[i]] = (char)i;
  }
#undef GROUP
  for (i = 0; i < n; i++) {
    indices[i] = table[indices[i]];
  }
}

void func_0013D7B0(int param_1, int param_2)
{
  struct BoneGroup { int faceCount; unsigned int boneCount; unsigned char bones[48]; };
  struct Mesh
  {
    char unk0[0x10];
    unsigned int indexCount;
    char unk14[0xc];
    unsigned int groupCount;
    BoneGroup *groups;
    char unk28[0x20];
    unsigned short vertexCount;
  };
  struct Skin
  {
    char unk0[0xc];
    unsigned int vertexCount;
    char unk10[0x1c];
    unsigned int boneCount;
    void *weights;
    int unk34;
    unsigned short *tris;
  };
  struct SkinVertex
  {
    unsigned char unk0, rest, weight, unk3;
    short bones[4];
  };
  void func_00117100(void);
  void *func_00116A90(unsigned int, int, int);
  void *func_00116E50(void *, unsigned int, int, int);
  void func_00116FB0(void *);
  void func_00117130(void);
  char func_00132F90(unsigned char);
  Mesh *mesh = (Mesh *) param_1;
  Skin *skin = (Skin *) param_2;
  unsigned int triCount, count, group = 0, i;
  char *indices;
  unsigned char *weights;
  unsigned int *order;
  char *used;

  func_00117100();
  triCount = mesh->indexCount / 3;
  indices = (char *) func_00116A90(mesh->vertexCount * 4, 1, 0);
  memset(indices, 0, mesh->vertexCount * 4);
  weights = (unsigned char *) func_00116A90(mesh->vertexCount * 4, 1, 0);
  memset(weights, 0, mesh->vertexCount * 4);
  order = (unsigned int *) func_00116A90(triCount * 4, 1, 0);
  memset(order, 0, triCount * 4);
  used = (char *) func_00116A90(triCount, 1, 0);
  memset(used, 0, triCount);
  func_0013D1A0(indices, weights, (float *) skin->weights, skin->boneCount, skin->vertexCount);

  count = 0;
  while (count < triCount)
  {
    char set[0x42];
    mesh->groups = (BoneGroup *) func_00116E50(mesh->groups, (mesh->groupCount + 1) * sizeof(BoneGroup), 1, 1);
    memset(&mesh->groups[group], 0, sizeof(BoneGroup));
    memset(set, 0, sizeof(set));
    for (i = 0; i < triCount; i++)
    {
      if (!used[i] && FITS(indices, i, set, skin->tris, 0x30))
      {
        order[count++] = i;
        mesh->groups[mesh->groupCount].faceCount++;
        used[i] = 1;
      }
    }
    for (unsigned int bone = 0; bone < sizeof(set); bone++)
    {
      if (set[bone])
      {
        mesh->groups[mesh->groupCount].bones[mesh->groups[mesh->groupCount].boneCount] = (unsigned char) bone;
        mesh->groups[mesh->groupCount].boneCount++;
      }
    }
    mesh->groupCount++;
    group++;
  }
  func_0013D500(skin->tris, order, triCount);
  switch (mesh->groupCount)
  {
    case 0:
    case 1:
      func_0013D750((int) mesh, indices);
      break;
    case 2:
      func_0013D590((int) mesh, (unsigned char *) indices);
      break;
  }
  func_00116FB0(skin->weights);
  func_00117130();

  SkinVertex *vertices = (SkinVertex *) func_00116A90(skin->vertexCount * sizeof(SkinVertex), 1, 1);
  skin->weights = vertices;
  for (i = 0; i < skin->vertexCount; i++)
  {
    unsigned char weight = weights[i * 4];
    vertices[i].weight = weight;
    vertices[i].rest = 255 - weight;
    vertices[i].unk0 = 0;
    vertices[i].unk3 = 0;
    vertices[i].bones[0] = func_00132F90(indices[i * 4]);
    vertices[i].bones[1] = func_00132F90(indices[i * 4 + 1]);
    vertices[i].bones[2] = func_00132F90(indices[i * 4 + 2]);
    vertices[i].bones[3] = func_00132F90(indices[i * 4 + 3]);
  }
  func_00116FB0(used);
  func_00116FB0(order);
  func_00116FB0(weights);
  func_00116FB0(indices);
}

