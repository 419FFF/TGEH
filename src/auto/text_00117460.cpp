/* 6 functions from 0x00117460 to 0x0011823B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct S21 { int d[21]; };

/* a model's parts, welded into one triangle and vertex list by func_00117C70 */
struct WeldPos { float x, y, z; };
struct WeldVertex { float x, y, z, w; };
struct WeldUV { float u, v; };
struct WeldTri { unsigned short a, b, c, material; };
struct WeldMesh {
  int pad00[3];
  unsigned int vertexCount;
  WeldPos *vertices;
  int pad14[3];
  WeldUV *uvs;
  int pad24[4];
  unsigned int indexCount;
  unsigned short *indices;
};
struct WeldPart {
  WeldMesh *mesh;
  char pad04[0xac];
  int *shader;
  unsigned short material;
  unsigned short flags;
};
struct WeldModel {
  unsigned int partCount;
  int pad04[3];
  WeldPart *parts;
  unsigned int flags;
  int pad18[7];
  int welded;
};

void _func_00117460(unsigned int *p) {
  void _func_00116FB0(void *);
  unsigned int i, j, k;
  for (i=0; i<p[0]; i++) {
    unsigned int off=i*0xb8;
    _func_00116FB0(*(void **)(*(char **)((char *)p[4]+off)+0x38));
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+16); if(x) _func_00116FB0(x); }
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+20); if(x) _func_00116FB0(x); }
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+24); if(x) _func_00116FB0(x); }
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+28); if(x) _func_00116FB0(x); }
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+32); if(x) _func_00116FB0(x); }
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+36); if(x) _func_00116FB0(x); }
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+40); if(x) _func_00116FB0(x); }
    { void *x=*(void **)(*(char **)((char *)p[4]+off)+48); if(x) _func_00116FB0(x); }
    for(j=0;j<*(unsigned int *)((char *)p[4]+off+0xa8);j++) {
      for(k=0;k<4;k++) {
        void *x=*(void **)(*(char **)((char *)p[4]+off+0xb0)+0x54+j*0x64+k*4);
        if(x) _func_00116FB0(x);
      }
    }
    if (*(void **)(*(char **)((char *)p[4]+off)+0x48)) {
      for(j=0;j<*(unsigned int *)(*(char **)((char *)p[4]+off)+0x44);j++)
        _func_00116FB0(*(void **)(*(char **)(*(char **)((char *)p[4]+off)+0x48)+j*4));
      _func_00116FB0(*(void **)(*(char **)((char *)p[4]+off)+0x48));
    }
    _func_00116FB0(*(void **)((char *)p[4]+off));
    _func_00116FB0(*(void **)((char *)p[4]+off+0xb0));
  }
  _func_00116FB0((void *)p[4]);
  _func_00116FB0(p);
}

#pragma optimize("p", on)
unsigned int _func_00117650(unsigned char *p)
{
  unsigned int _func_00129C50(...);
  int _func_0011B4F0(...);
  void _func_00129C70(...);
  extern unsigned int _D_003268A8, _D_003268BC, _D_00326890, _D_00326898[4];
  extern float _D_001D27B8;
  extern char _D_001DF26C, _D_001DF260, _D_001DF254;
  struct Obj { char unk0[4]; unsigned int id; char names[4][0x20]; float pos[4][2]; };
  Obj *o = (Obj *)p;
  unsigned int obj = _func_00129C50(o->id);
  for (unsigned int i = 0; i < 4; i++)
  {
    if (!_func_0011B4F0(o->names[i], &_D_001DF26C))
      _func_00129C70(obj, i, _D_003268A8);
    else if (!_func_0011B4F0(o->names[i], &_D_001DF260))
      _func_00129C70(obj, i, _D_003268BC);
    else if (!_func_0011B4F0(o->names[i], &_D_001DF254))
      _func_00129C70(obj, i, _D_00326890);
    else if (o->pos[i][0] != _D_001D27B8 || o->pos[i][1] != _D_001D27B8)
      _func_00129C70(obj, i, _D_00326898[i]);
  }
  return obj;
}

void _func_00117710(int a, unsigned int *o) {
  int _func_00116A90(...); int _func_001319B0(...); int _func_00131990(...); int _func_0011BF40(...);
  extern char _D_001D54B8;
  int i, k, p, v;
  unsigned int n, off;
  char buf[128];
  n = *(unsigned int *)(a + 0xa8);
  *o = n;
  o[10] = _func_00116A90(n * 100, 1, 1);
  _func_001319B0(buf, 0x80);
  _func_00131990(&_D_001D54B8);
  n = 0;
  if (n < *o) {
    off = 0;
    do {
      *(S21 *)(o[10] + 0x10 + off) = **(S21 **)(a + 0xb0);
      p = off + 0x54;
      k = 4;
      do {
        v = *(int *)(p + *(int *)(a + 0xb0));
        if (v != 0) *(int *)(o[10] + p - 0x54) = _func_0011BF40(v, 0);
        p += 4;
        k--;
      } while (k != 0);
      n++;
      off += 100;
    } while (n < *o);
  }
  _func_00131990(buf);
}

#pragma optimize("", on)
void func_001177F0(uint *param_1)
{
  struct Info { char pad[0xc]; unsigned int num; float (*verts)[3]; };
  struct Mesh { Info *info; char pad[0xb4]; };
  struct Model { unsigned int numMeshes; char pad4[0xc]; Mesh *meshes; char pad14[4]; float extent[3]; float center[3]; float radius; };
  void func_0012E5F0(float *, float *, float *);
  void func_0012ECA0(float *, float);
  void func_0012E6D0(float *, float *, float *);
  float func_0012E7B0(float *, float *);
  Model *model = (Model *)param_1;
  float lo[4];
  float hi[4];

  lo[0] = 3.402823466e+38F;
  lo[1] = 3.402823466e+38F;
  lo[2] = 3.402823466e+38F;
  hi[0] = -3.402823466e+38F;
  hi[1] = -3.402823466e+38F;
  hi[2] = -3.402823466e+38F;
  for (unsigned int i = 0; i < model->numMeshes; i++) {
    for (unsigned int j = 0; j < model->meshes[i].info->num; j++) {
      if (lo[0] > model->meshes[i].info->verts[j][0]) lo[0] = model->meshes[i].info->verts[j][0];
      if (lo[1] > model->meshes[i].info->verts[j][1]) lo[1] = model->meshes[i].info->verts[j][1];
      if (lo[2] > model->meshes[i].info->verts[j][2]) lo[2] = model->meshes[i].info->verts[j][2];
      if (hi[0] < model->meshes[i].info->verts[j][0]) hi[0] = model->meshes[i].info->verts[j][0];
      if (hi[1] < model->meshes[i].info->verts[j][1]) hi[1] = model->meshes[i].info->verts[j][1];
      if (hi[2] < model->meshes[i].info->verts[j][2]) hi[2] = model->meshes[i].info->verts[j][2];
    }
  }
  func_0012E5F0(model->center, lo, hi);
  func_0012ECA0(model->center, 0.5f);
  func_0012E6D0(model->extent, hi, lo);
  func_0012ECA0(model->extent, 0.5f);
  model->radius = 0.0f;
  for (unsigned int k = 0; k < model->numMeshes; k++) {
    for (unsigned int l = 0; l < model->meshes[k].info->num; l++) {
      float d = func_0012E7B0(model->center, model->meshes[k].info->verts[l]);
      if (d > model->radius) {
        model->radius = func_0012E7B0(model->center, model->meshes[k].info->verts[l]);
      }
    }
  }
}

#pragma optimize("p", on)
void func_00117A10(unsigned int count, int vertices, unsigned short *indices, int uv, int output)
{
 int func_0012F120(...),vec3_sub(...),func_0012EE00(...),func_0012FF40(...),func_0012F250(...);
 __declspec(align(16)) int tex[12], pos[12], tm[16], pm[16], result[16], inv[16];
 int *out;
 unsigned int left;
 int n, offset;
 unsigned short *idx;
 if(count>0) {
 out=(int *)(output+24);
 left=count;
 do {
 idx=indices;
 offset=0;
 n=3;
 do {
 unsigned int v=*idx;
 int *p=(int *)(vertices+v*16);
 *(int *)((char *)pos+0+offset)=p[0];
 *(int *)((char *)pos+4+offset)=p[1];
 *(int *)((char *)pos+8+offset)=p[2];
 *(int *)((char *)pos+12+offset)=0x3f800000;
 int a=*(int *)(uv+v*8);
 int b=*(int *)(uv+v*8+4);
 *(int *)((char *)tex+offset)=a;
 *(int *)((char *)tex+offset+4)=b;
 *(int *)((char *)tex+offset+12)=0x3f800000;
 *(int *)((char *)tex+offset+8)=0;
 ++idx;
 offset+=16;
 }while(--n);
 func_0012F120(pm+0);
 vec3_sub(pm+0,pos+4,pos+0);
 vec3_sub(pm+4,pos+8,pos+0);
 func_0012EE00(pm+8,pm+0,pm+4);
 pm[12]=pos[0]; pm[13]=pos[1]; pm[14]=pos[2]; pm[15]=pos[3];
 func_0012FF40(inv+0,pm+0);
 func_0012F120(tm+0);
 *(float *)(tm+0)=(float)((double)*(float *)(tex+4)-*(float *)(tex+0));
 *(float *)(tm+1)=(float)((double)*(float *)(tex+5)-*(float *)(tex+1));
 *(float *)(tm+4)=(float)((double)*(float *)(tex+8)-*(float *)(tex+0));
 *(float *)(tm+5)=(float)((double)*(float *)(tex+9)-*(float *)(tex+1));
 func_0012EE00(tm+8,tm+0,tm+4);
 tm[12]=tex[0];tm[13]=tex[1];
 func_0012F250(result+0,inv+0,tm+0);
 out[-6]=result[0];out[-5]=result[4];out[-4]=result[8];out[-3]=result[12];
 out[-2]=result[1];out[-1]=result[5];out[0]=result[9];out[1]=result[13];
 out+=8; indices+=4;
 }while(--left);
 }
}

unsigned int func_00117C70(unsigned int *param_1)
{
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117A10(...);
  int func_00117130(...);
  int func_00116FB0(...);
  unsigned int func_001298E0(...);
  unsigned int *puVar1;
  unsigned short uVar2;
  unsigned int *puVar3;
  unsigned int uVar4;
  int *pfVar5;
  int *pfVar6;
  short *psVar7;
  unsigned short *puVar8;
  unsigned int uVar9;
  unsigned int *puVar11;
  int iVar12;
  int *pfVar13;
  int *pfVar14;
  int iVar15;
  int new_var;
  short sVar16;
  int iVar17;
  unsigned int uVar18;
  bool bVar19;
  int local_24;
  unsigned int local_1c;
  unsigned int local_14;
  unsigned int local_10;
  short *local_c;
  unsigned int local_8;
  puVar3 = param_1;
  local_14 = 0;
  local_1c = 0;
  local_24 = 0;
  for (uVar4 = 0; uVar4 < (*param_1); uVar4++)
  {
    if (((*((unsigned char *) ((param_1[4] + 0xb6) + (uVar4 * 0xb8)))) & 1) == 0)
    {
      break;
    }
  }

  if (uVar4 >= (*param_1))
  {
    param_1[5] = param_1[5] | 1;
  }
  for (uVar4 = 0; uVar4 < (*param_1); uVar4++)
  {
    if (((*((unsigned char *) ((param_1[4] + 0xb6) + (uVar4 * 0xb8)))) & 2) != 0)
    {
      param_1[5] = param_1[5] | 2;
      break;
    }
  }

  if ((*param_1) != 0)
  {
    puVar1 = param_1 + 5;
    iVar17 = 0;
    param_1 = (unsigned int *) (*param_1);
    do
    {
      if ((((*puVar1) & 1) == 0) || (((*puVar1) & 2) != 0))
      {
        uVar2 = *((unsigned short *) ((puVar3[4] + 0xb6) + iVar17));
        if (((uVar2 & 1) == 0) || ((uVar2 & 2) != 0))
        {
          iVar12 = *((int *) (puVar3[4] + iVar17));
          local_1c = local_1c + (*((int *) (iVar12 + 0xc)));
          local_24 = local_24 + ((*((unsigned int *) (iVar12 + 0x34))) / 3);
        }
      }
      iVar17 = iVar17 + 0xb8;
      param_1 = (unsigned int *) (((int) param_1) - 1);
    }
    while (param_1 != ((unsigned int *) 0x0));
    if (local_24 != 0)
    {
      uVar4 = 0;
      puVar11 = (unsigned int *) (puVar3[4] + 0xb0);
      do
      {
        if ((*((int *) (*puVar11))) == 0xe)
        {
          break;
        }
        uVar4 = uVar4 + 1;
        puVar11 = puVar11 + 0x2e;
      }
      while (uVar4 < (*puVar3));
      bVar19 = uVar4 != (*puVar3);
      func_00117100();
      iVar17 = func_00116A90(local_24 * 8, 1, 1);
      pfVar5 = (int *) func_00116A90(local_1c << 4, 1, 1);
      if (bVar19)
      {
        local_14 = func_00116A90(local_24 << 5, 1, 1);
        local_c = (short *) func_00116A90(local_1c * 8, 1, 1);
      }
      func_00117130();
      ;
      local_24 = 0;
      local_1c = 0;
      if ((*puVar3) != 0)
      {
        iVar12 = 0;
        do
        {
          if (((puVar3[5] & 1) == 0) || ((puVar3[5] & 2) != 0))
          {
            uVar2 = *((unsigned short *) ((puVar3[4] + 0xb6) + iVar12));
            if (((uVar2 & 1) == 0) || ((uVar2 & 2) != 0))
            {
              local_10 = 0;
              if (((*((unsigned int *) ((*((int *) (puVar3[4] + iVar12))) + 0x34))) / 3) != 0)
              {
                iVar15 = 0;
                psVar7 = (short *) ((iVar17 + 4) + (local_24 * 8));
                do
                {
                  sVar16 = (short) uVar4;
                  psVar7[-2] = (*((short *) ((*((int *) ((*((int *) (puVar3[4] + iVar12))) + 0x38))) + iVar15))) + sVar16;
                  psVar7[-1] = (*((short *) (((*((int *) ((*((int *) (puVar3[4] + iVar12))) + 0x38))) + 2) + iVar15))) + sVar16;
                  *psVar7 = (*((short *) (((*((int *) ((*((int *) (puVar3[4] + iVar12))) + 0x38))) + 4) + iVar15))) + sVar16;
                  local_24 = local_24 + 1;
                  psVar7[1] = *((short *) ((puVar3[4] + 0xb4) + iVar12));
                  psVar7 = psVar7 + 4;
                  local_10 = local_10 + 1;
                  iVar15 = iVar15 + 6;
                }
                while (local_10 < ((*((unsigned int *) ((*((int *) (puVar3[4] + iVar12))) + 0x34))) / 3));
              }
              uVar18 = 0;
              if ((*((int *) ((*((int *) (puVar3[4] + iVar12))) + 0xc))) != 0)
              {
                local_10 = 0;
                pfVar14 = (pfVar5 + (uVar4 * 4)) + 2;
                do
                {
                  if (bVar19)
                  {
                    iVar15 = *((int *) ((*((int *) (puVar3[4] + iVar12))) + 0x20));
                    if (iVar15 == 0)
                    {
                      *((unsigned int *) (((int) local_c) + (0 * 8))) = 0;
                      *((unsigned int *) ((((int) local_c) + 4) + (0 * 8))) = 0;
                    }
                    else
                    {
                      *((unsigned int *) (((int) local_c) + (0 * 8))) = *((unsigned int *) (iVar15 + (uVar18 * 8)));
                      *((unsigned int *) ((((int) local_c) + 4) + (0 * 8))) = *((unsigned int *) ((iVar15 + 4) + (uVar18 * 8)));
                    }
                  }
                  pfVar6 = (int *) ((*((int *) ((*((int *) (puVar3[4] + iVar12))) + 0x10))) + local_10);
                  pfVar14[-2] = *pfVar6;
                  pfVar14[-1] = pfVar6[1];
                  *pfVar14 = pfVar6[2];
                  local_10 = local_10 + 0xc;
                  uVar4 = uVar4 + 1;
                  pfVar14 = pfVar14 + 4;
                  uVar18 = uVar18 + 1;
                }
                while (uVar18 < (*((unsigned int *) ((*((int *) (puVar3[4] + iVar12))) + 0xc))));
              }
            }
          }
          local_1c = local_1c + 1;
          iVar12 = iVar12 + 0xb8;
        }
        while (local_1c < (*puVar3));
      }
      if (bVar19)
      {
        func_00117A10(local_24, pfVar5, iVar17, local_c, local_14);
        func_00116FB0(local_c);
      }
      if (!(uVar4 == 0))
      {
        func_00117100();
        psVar7 = (short *) func_00116A90(uVar4 * 2, 1, 1);
        func_00117130();
        sVar16 = 0;
        if (uVar4 != 0)
        {
          local_10 = 1;
          pfVar14 = pfVar5;
          local_c = psVar7;
          local_8 = uVar4;
          pfVar14[1] = pfVar6[5];
          do
          {
            if ((*pfVar14) != 0x7f7fffff)
            {
              *local_c = sVar16;
              pfVar6 = pfVar14;
              for (uVar18 = local_10; uVar18 < uVar4; uVar18 = uVar18 + 1)
              {
                pfVar13 = pfVar6 + 4;
                if (((((*pfVar13) != 0x7f7fffff) && ((*((float *) pfVar14)) == (*((float *) pfVar13)))) && ((*((float *) (pfVar14 + 1))) == (*((float *) (pfVar6 + 5))))) && ((*((float *) (pfVar14 + 2))) == (*((float *) (pfVar6 + 6)))))
                {
                  *pfVar13 = 0x7f7fffff;
                  psVar7[uVar18] = sVar16;
                }
                pfVar6 = pfVar13;
              }

              sVar16 = sVar16 + 1;
            }
            local_c = local_c + 1;
            local_10 = local_10 + 1;
            pfVar14 = pfVar14 + 4;
            local_8 = local_8 - 1;
          }
          while (local_8 != 0);
        }
        iVar12 = 0;
        local_1c = 0;
        if (3 < ((int) uVar4))
        {
          pfVar6 = pfVar5 + 4;
          iVar15 = ((uVar4 - 4) >> 2) + 1;
          local_1c = iVar15 * 4;
          iVar12 = 0;
          pfVar14 = pfVar5;
          do
          {
            if (pfVar6[-4] != 0x7f7fffff)
            {
              *pfVar14 = pfVar6[-4];
              pfVar14[1] = pfVar6[-3];
              pfVar14[2] = pfVar6[-2];
              iVar12 = iVar12 + 1;
              pfVar14 = pfVar14 + 4;
            }
            if ((*pfVar6) != 0x7f7fffff)
            {
              *pfVar14 = *pfVar6;
              pfVar14[1] = pfVar6[1];
              pfVar14[2] = pfVar6[2];
              iVar12 = iVar12 + 1;
              pfVar14 = pfVar14 + 4;
            }
            if (pfVar6[4] != 0x7f7fffff)
            {
              *pfVar14 = pfVar6[4];
              pfVar14[1] = pfVar6[5];
              pfVar14[2] = pfVar6[6];
              iVar12 = iVar12 + 1;
              pfVar14 = pfVar14 + 4;
            }
            if (pfVar6[8] != 0x7f7fffff)
            {
              *pfVar14 = pfVar6[8];
              pfVar14[1] = pfVar6[9];
              pfVar14[2] = pfVar6[10];
              iVar12 = iVar12 + 1;
              pfVar14 = pfVar14 + 4;
            }
            pfVar6 = pfVar6 + 0x10;
            iVar15 = iVar15 + (-1);
          }
          while (iVar15 != 0);
        }
        if (local_1c < uVar4)
        {
          pfVar6 = pfVar5 + (local_1c * 4);
          pfVar14 = (pfVar5 + (iVar12 * 4)) + 2;
          iVar15 = uVar4 - local_1c;
          do
          {
            if ((*pfVar6) != 0x7f7fffff)
            {
              pfVar14[-2] = *pfVar6;
              pfVar14[-1] = pfVar6[1];
              *pfVar14 = pfVar6[2];
              iVar12 = iVar12 + 1;
              pfVar14 = pfVar14 + 4;
            }
            pfVar6 = pfVar6 + 4;
            iVar15 = iVar15 + (-1);
          }
          while (iVar15 != 0);
        }
        new_var = 0;
        if (local_24 != new_var)
        {
          puVar8 = (unsigned short *) (iVar17 + 4);
          ;
          do
          {
            puVar8[-2] = psVar7[puVar8[-2]];
            puVar8[-1] = psVar7[puVar8[-1]];
            *puVar8 = psVar7[*puVar8];
            puVar8 = puVar8 + 4;
            iVar15 = iVar15 + (-1);
          }
          while (local_24 != new_var);
        }
        func_00116FB0(psVar7);
        puVar3[0xd] = 1;
        uVar9 = func_001298E0(pfVar5, iVar17, iVar12, local_24, (-((unsigned int) bVar19)) & local_14);
      }
      else
      {
        uVar9 = new_var;
      }
      if (bVar19)
      {
        func_00116FB0(local_14);
      }
      func_00116FB0(pfVar5);
      func_00116FB0(iVar17);
      return uVar9;
    }
  }
  return new_var;
}

#pragma optimize("", on)
