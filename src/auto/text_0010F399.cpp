/* 27 functions from 0x0010F399 to 0x00110368, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct CopyBlock { unsigned int word[16]; };

void __stdcall func_0010F399(float *out, float *pdet, float *m)
{
  int func_0013FA6B(...);
  float a0 = m[0], a1 = m[1], a2 = m[2], a3 = m[3];
  float b0 = m[4], b1 = m[5], b2 = m[6], b3 = m[7];
  float c0 = m[8], c1 = m[9], c2 = m[10], c3 = m[11];
  float d0 = m[12], d1 = m[13], d2 = m[14], d3 = m[15];
  float s0 = b1 * a0 - b0 * a1;
  float s1 = c1 * a0 - c0 * a1;
  float s2 = d1 * a0 - d0 * a1;
  float s3 = c1 * b0 - c0 * b1;
  float s4 = d1 * b0 - d0 * b1;
  float s5 = d1 * c0 - d0 * c1;
  float t0 = a2 * b3 - b2 * a3;
  float t1 = a2 * c3 - c2 * a3;
  float t2 = a2 * d3 - d2 * a3;
  float t3 = b2 * c3 - c2 * b3;
  float t4 = b2 * d3 - d2 * b3;
  float t5 = c2 * d3 - d2 * c3;
  float i0 = t3 * d1 + (t5 * b1 - t4 * c1);
  float i1 = (t2 * c1 - t1 * d1) - t5 * a1;
  float i2 = t0 * d1 + (t4 * a1 - t2 * b1);
  float i3 = (t1 * b1 - t0 * c1) - t3 * a1;
  float det = i0 * a0 + i1 * b0 + i2 * c0 + i3 * d0;
  float inv;
  if (pdet)
    *pdet = det;
  inv = 1.0f / det;
  if (func_0013FA6B((double)inv)) {
    out[0] = i0 * inv;
    out[1] = i1 * inv;
    out[2] = i2 * inv;
    out[3] = i3 * inv;
    out[4] = ((t4 * c0 - t3 * d0) - t5 * b0) * inv;
    out[5] = (t1 * d0 + (a0 * t5 - t2 * c0)) * inv;
    out[6] = ((t2 * b0 - t0 * d0) - t4 * a0) * inv;
    out[7] = (t0 * c0 + (t3 * a0 - t1 * b0)) * inv;
    out[8] = (s3 * d3 + (s5 * b3 - s4 * c3)) * inv;
    out[9] = ((s2 * c3 - s1 * d3) - s5 * a3) * inv;
    out[10] = (s0 * d3 + (s4 * a3 - s2 * b3)) * inv;
    out[11] = ((s1 * b3 - s0 * c3) - s3 * a3) * inv;
    out[12] = ((c2 * s4 - d2 * s3) - b2 * s5) * inv;
    out[13] = (d2 * s1 + (a2 * s5 - c2 * s2)) * inv;
    out[14] = ((b2 * s2 - d2 * s0) - a2 * s4) * inv;
    out[15] = (c2 * s0 + (a2 * s3 - b2 * s1)) * inv;
  }
}

extern "C" size_t __cdecl strlen(const char *);
extern "C" char *__cdecl strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
unsigned int *func_0010F750(char *param_1, unsigned char param_2, int param_3)
{
  int new_var4;
  int func_00116A90(...);
  int new_var2;
  int new_var3;
  char *new_var;
  int func_0012F120(...);
  unsigned int *p;
  if (param_1)
  {
    p = (unsigned int *) func_00116A90((param_3 + strlen(param_1)) + 1, 1, 1);
    p[14] = (int) p;
    p[14] = p[14] + param_3;
    new_var = (char *) p;
    strcpy(new_var + param_3, param_1);
  }
  else
    if (param_1)
  {
    p = (unsigned int *) func_00116A90(param_3, 1, 1);
  }
  else
  {
    p = (unsigned int *) func_00116A90(param_3, 1, 1);
  }
  new_var3 = 6;
  new_var4 = 7;
  *(((unsigned char *) p) + (0x22 & 0xFFFFFFFFFFFFFFFFu)) = param_2;
  func_0012F120(((char *) p) + 0x40);
  new_var2 = 5;
  func_0012F120(((char *) p) + 0x80);
  p[4] = 0;
  p[new_var2] = 0;
  p[new_var3] = 0;
  p[new_var4] = 0x3f800000;
  p[3] = 0x3f800000;
  p[0] = 0;
  p[1] = 0;
  p[2] = 0;
  if (p)
  {
  }
  return p;
}
extern int *D_00326128;int func_0011C3E0(...);int func_00116FB0(...);
static __forceinline int *Unlink_0010F7F0(int obj,int *node)
{
 int *entry=node;int owner=obj;int count=2;int *prev,*cur;
 do{
  unsigned short type=*(unsigned short*)((char*)entry+4);
  cur=*(int**)(owner+0x28+type*4);prev=0;
  while(cur!=0){
   if(cur==entry){
    if(type==1){int *s=D_00326128;while(s!=0){if(s[2]==owner){func_0011C3E0(s);func_00116FB0(s);break;}s=(int*)s[0];}}
    if(prev!=0)prev[3]=entry[3];else *(int**)(owner+0x28+*(unsigned short*)((char*)entry+4)*4)=(int*)entry[3];
    break;
   }prev=cur;cur=(int*)cur[3];
  }
  owner=node[0];entry=(int*)node[2];
 }while(--count);
 return entry;
}
void func_0010F7F0(int obj,int *node)
{
 int *other=Unlink_0010F7F0(obj,node);
 int *p=other;
 if(node<p) p=node;
 func_00116FB0((int)p);
}

bool func_0010F8A0(void)
{
 extern int *D_00326124;extern int D_0032531C[];int func_00116FB0(...);
 int *prev=0,*p=D_00326124,*next,*owner;unsigned int type;int fn;
 if(p){do{next=(int*)p[3];if(*(unsigned short*)(p+1)>0)*(unsigned short*)(p+1)=*(unsigned short*)(p+1)-1;if(*(unsigned short*)(p+1)==0){owner=(int*)*p;if(prev)prev[3]=(int)next;else D_00326124=next;func_00116FB0(*(int*)((char*)owner+0x28));type=*(unsigned char*)((char*)owner+0x22);fn=*(int*)((char*)D_0032531C+type*0x1c);if(fn)((void(*)(int))fn)((int)owner);func_00116FB0((int)owner);}else prev=p;p=next;}while(p);
 if(D_00326124)return true;}
 return false;
}

static __declspec(noinline) void func_0010F930(int param_1)
{
  ushort *puVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)(param_1 + 0x28); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[3]) {
    if ((*(byte *)(*piVar2 + 0x20) & 2) == 0) {
      puVar1 = (ushort *)(*piVar2 + 0x20);
      *puVar1 = *puVar1 | 2;
      func_0010F930(*piVar2);
    }
  }
  return;
}

void func_0010F970(int p0,int p1,int t0,int f0,int t1,int f1,int *m0,int *m1) {
 int func_00116A90(...),func_0012F120(...); extern int D_00329238; extern float D_001D27B8;
 int type[2],flags[2],objects[2],owners[2]; int *result[2];
 type[0]=t0;type[1]=t1;flags[0]=f0;flags[1]=f1;objects[0]=p1;objects[1]=p0;owners[0]=p0;owners[1]=p1;
 int size=t0==1?0xa0:0x10; if(t1==1)size+=0xa0;else size+=0x10;
 int *next=(int *)func_00116A90(size,1,1),*node; unsigned int i=0;
 do {
 node=next;
 if(type[i]==1) {
 next=node+40;node[4]=0;node[5]=D_00329238;node[6]=0;
 if(m0){*(CopyBlock *)(node+8)=*(CopyBlock *)m0;*(CopyBlock *)(node+24)=*(CopyBlock *)m1;}
 else {func_0012F120(node+8);func_0012F120(node+24);}
 *(unsigned short *)((char *)node+6)=1;
 for(int j=0;j<4;j++) {
 if(j==0){if(node[8]!=0x3f800000)*(unsigned short *)((char *)node+6)=0;}
 else if(*(float *)&node[j*4+8]!=D_001D27B8)*(unsigned short *)((char *)node+6)=0;
 if(j==1){if(node[13]!=0x3f800000)*(unsigned short *)((char *)node+6)=0;}
 else if(*(float *)&node[j*4+9]!=D_001D27B8)*(unsigned short *)((char *)node+6)=0;
 if(j==2){if(node[18]!=0x3f800000)*(unsigned short *)((char *)node+6)=0;}
 else if(*(float *)&node[j*4+10]!=D_001D27B8)*(unsigned short *)((char *)node+6)=0;
 if(j==3){if(node[23]!=0x3f800000)*(unsigned short *)((char *)node+6)=0;}
 else if(*(float *)&node[j*4+11]!=D_001D27B8)*(unsigned short *)((char *)node+6)=0;
 }
 } else next=node+4;
 *(unsigned short *)((char *)node+6)|=(unsigned short)flags[i];
 node[0]=objects[i];*(short *)(node+1)=(short)type[i];
 int *head=(int *)(owners[i]+0x28+type[i]*4);
 int old=*head;result[i]=node;node[3]=old;*head=(int)node;
 ++i;
 }while(i<2);
 result[0][2]=(int)result[1];result[1][2]=(int)result[0];
}

void func_0010FB70(int a0, int a1, int a2) {
    int func_0010F970(...);
    func_0010F970(a0, a1, a2, 0, a2, 16, 0, 0);
}

void *memcpy(void *,const void *,unsigned int);
void func_0010FBA0(int p, int value)
{
 int func_00116A90(...),func_0011C3B0(...),func_0011C3E0(...),func_00116FB0(...);
 extern int *D_00326128;
 int obj=*(int *)(p+0x2c);
 if(!obj) return;
 if(*(int *)(obj+0x10)!=0) {
  *(int *)(obj+0x10)=value;
  if(value==0) {
   int *it=D_00326128;
   while(it) {
    if(it[2]==p) {
     func_0011C3E0(it);
     func_00116FB0(it);
     return;
    }
    it=(int *)*it;
   }
  }
  return;
 }
 *(int *)(obj+0x10)=value;
 {
  int h=func_00116A90(0xc,1,1);
  func_0011C3B0(&D_00326128,h,p);
 }
}

void func_0010FC10(void)
{
 extern int *D_00326128;
 int func_0010F930(...);
 int *it;
 for(it=D_00326128;it;it=(int *)*it) {
  int obj=it[2];
  int *child=*(int **)(obj+0x28);
  *(unsigned short *)(obj+0x20)|=2;
  for(;child;child=(int *)child[3]) {
   if ((*(unsigned char *)(*child+0x20)&2)==0) {
    *(unsigned short *)(*child+0x20)|=2;
    func_0010F930(*child);
   }
  }
 }
}

void func_0010FC60(int param_1)
{
  extern int D_00329238;
  int func_00115E90(...);
  int func_0012F250(...);
  int func_00011CB0(...);
  int *s;
  int q;
  unsigned int a, b, c;
  int m;

  if ((*(unsigned char *)(param_1 + 0x20) & 2) == 0) {
    return;
  }
  s = *(int **)(param_1 + 0x2c);
  if (s != 0) {
    if (*(int *)(param_1 + 0xd4) != D_00329238) {
      *(unsigned char *)(param_1 + 0x23) ^= 1;
    }
    *(int *)(param_1 + 0xd4) = D_00329238;
    func_0010FC60(*s);
    if (s[4] == 0 || (*(unsigned char *)(param_1 + 0x20) & 0x40) != 0 ||
        (char)func_00115E90(s[4], param_1) == 0) {
      q = *s;
      a = *(unsigned char *)(param_1 + 0x23);
      b = *(unsigned char *)(q + 0x23);
      m = s[6];
      if ((*(unsigned char *)((int)s + 6) & 1) != 0) {
        func_00011CB0((a + 1) * 0x40 + param_1, (b + 1) * 0x40 + q);
      } else {
        func_0012F250((a + 1) * 0x40 + param_1, (int)s + m * 0x40 + 0x20, (b + 1) * 0x40 + q);
      }
      c = 1 - a;
      if (s[5] == D_00329238) {
        m = 1 - m;
      }
      if (*(int *)(*s + 0xd4) == D_00329238) {
        b = 1 - b;
      }
      if ((*(unsigned char *)((int)s + 6) & 1) != 0) {
        func_00011CB0((c + 1) * 0x40 + param_1, (b + 1) * 0x40 + *s);
      } else {
        func_0012F250((c + 1) * 0x40 + param_1, (int)s + m * 0x40 + 0x20, (b + 1) * 0x40 + *s);
      }
    }
  }
  *(unsigned short *)(param_1 + 0x20) &= ~2;
}

int _func_0010FDA0(int param_1, int param_2, int param_3)
{
    extern int D_003291C0; extern float D_001D27B8;
    int func_0010FC60(...), func_0012F810(...), func_00110A80(...), func_0011CCD0(...);
    float func_0012E8C0(...);
    int *piVar6;
    int iVar3, iVar2, iVar9;
    unsigned int uVar7, local_2c;
    unsigned int *puVar8, *puVar1;
    float x, y;
    int local_10[4];
    int local_20[4];

    if (param_1 != param_2 && *(int *)(param_2 + 0x24) != D_003291C0) {
        *(int *)(param_2 + 0x24) = D_003291C0;
        for (piVar6 = *(int **)(param_2 + 0x30); piVar6 != 0; piVar6 = (int *)piVar6[3]) {
            if ((*(unsigned char *)((int)piVar6 + 6) & 0x10) != 0) continue;
            iVar3 = *piVar6;
            if ((*(unsigned char *)(iVar3 + 0x20) & 0x10) != 0) continue;
            func_0010FC60(iVar3);
            func_0012F810(local_10, (unsigned int)*(unsigned char *)(param_1 + 0x23) * 0x40 + 0x70 + param_1,
                          (*(unsigned char *)(iVar3 + 0x23) + 1) * 0x40 + iVar3);
            func_0012F810(local_20, param_3 + 0x30, (*(unsigned char *)(iVar3 + 0x23) + 1) * 0x40 + iVar3);
            param_2 = 0;
            for (local_2c = 0; local_2c < *(unsigned int *)(iVar3 + 0xe0); local_2c++) {
                puVar8 = (unsigned int *)(*(int *)(iVar3 + 0xe4) + param_2);
                puVar1 = puVar8 + 1;
                x = func_0012E8C0(local_10, puVar1) - func_0012E8C0(puVar8[5], puVar1);
                y = func_0012E8C0(local_20, puVar1) - func_0012E8C0(puVar8[5], puVar1);
                if (x >= D_001D27B8 && y <= D_001D27B8) {
                    for (uVar7 = 2, iVar9 = 0x20; uVar7 < *puVar8; uVar7++, iVar9 += 0x10) {
                        iVar2 = iVar9 + puVar8[5];
                        if (func_00110A80(local_10, local_20, puVar8[5], iVar2 - 0x10, iVar2, 0, 0) != 0)
                            return func_0011CCD0(iVar3);
                    }
                }
                param_2 += 0x18;
            }
        }
    }
    return 0;
}

void func_0010FF70(int p, unsigned int *data)
{
  extern int D_00329238;
  int func_0010F930(...);
  int obj = *((int *) (p + 0x2c));
  if (obj)
  {
    if ((*((int *) (obj + 0x14))) != D_00329238)
    {
      *((unsigned int *) (obj + 0x18)) ^= 1;
    }
    *((int *) (obj + 0x14)) = D_00329238;
    *((struct CopyBlock *) ((obj + 0x20) + ((*((int *) (obj + 0x18))) * 64))) = *((struct CopyBlock *) data);
    *((unsigned char *) (obj + 6)) &= 0xfe;
    *((unsigned char *) (p + 0x20)) |= 2;
    func_0010F930(p & 0xFFu);
    return;
  }
  if ((*((int *) (p + 0xd4))) != D_00329238)
  {
    *((unsigned char *) (p + 0x23)) ^= 1;
  }
  *((int *) (p + 0xd4)) = D_00329238;
  *((struct CopyBlock *) (p + (((*((unsigned char *) (p + 0x23))) + 1) * 64))) = *((struct CopyBlock *) data);
  func_0010F930(p);
}

void func_00110000(int p)
{
 struct M { int m[16]; };
 struct G { int h[6]; int cur; int pad; struct M m[2]; };
 void func_0010F930(int);
 if(p) {
   struct G *g=*(struct G **)(p+0x2c);
   struct M *s, *d;
   if(g) { s=&g->m[g->cur]; d=&g->m[1-g->cur]; }
   else { int n=*(unsigned char *)(p+0x23); s=(struct M *)p+(n+1); d=(struct M *)p+(2-n); }
   *d=*s;
   *(unsigned short *)(p+0x20)|=2; func_0010F930(p);
 }
}

void func_00110060(int p, struct CopyBlock *out)
{
 int func_0010FC60(...);
 struct CopyBlock *src;
 if (!p || !out) return;
 if ((*(unsigned char *)(p+0x20)&2)!=0) func_0010FC60(p);
 src=(struct CopyBlock *)(p+((*(unsigned char *)(p+0x23)+1)*64));
 *out=*src;
}

void func_001100A0(int param_1, int *param_2)
{
  int func_0010FC60(...);
  if ((*(byte *)(param_1 + 0x20) & 2) != 0) {
    func_0010FC60(param_1);
  }
  *param_2 = (*(byte *)(param_1 + 0x23) + 1) * 0x40 + param_1;
  return;
}

void func_001100D0(int p, struct CopyBlock *out)
{
 int func_0010FC60(...); int child=*(int *)(p+0x2c);
 if(child) {
   if(*(unsigned char *)(p+0x20)&2)func_0010FC60(p);
   *out=*(struct CopyBlock *)(child+*(int *)(child+0x18)*64+0x20);
 } else if(out) {
   if(*(unsigned char *)(p+0x20)&2)func_0010FC60(p);
   *out=*(struct CopyBlock *)(p+((*(unsigned char *)(p+0x23)+1)*64));
 }
}

void func_00110140(int param_1, undefined4 *param_2)
{
  *param_2 = *(undefined4 *)(param_1 + 0xc0);
  param_2[1] = *(undefined4 *)(param_1 + 0xc4);
  param_2[2] = *(undefined4 *)(param_1 + 200);
  param_2[3] = *(undefined4 *)(param_1 + 0xcc);
  return;
}

#pragma optimize("p", off)
void func_00110170(int param_1)
{
  extern char D_00325320[];
  int func_0012E750(...);
  int vec3_sub(...);
  int func_0012ECA0(...);
  int vec3_add(...);
  float vec3_length(...);
  int iVar1;
  int *puVar2;
  float local_20[4];
  float local_10[4];

  if ((param_1 != 0) && ((*(unsigned char *)(param_1 + 0x21) & 4) == 0)) {
    puVar2 = *(int **)(param_1 + 0x28);
    local_10[0] = -3.4028235e+38f;
    local_10[1] = -3.4028235e+38f;
    local_10[2] = -3.4028235e+38f;
    local_20[0] = 3.4028235e+38f;
    local_20[1] = 3.4028235e+38f;
    local_20[2] = 3.4028235e+38f;
    for (; puVar2 != 0; puVar2 = (int *)puVar2[3]) {
      if ((*(unsigned char *)((int)puVar2 + 6) & 0x10) == 0) {
        func_00110170(*puVar2);
      }
    }
    typedef char (*Fn)(int, float *, float *);
    Fn fn = *(Fn *)(D_00325320 + *(unsigned char *)(param_1 + 0x22) * 0x1c);
    if (fn != 0 && fn(param_1, local_20, local_10)) {
      *(unsigned char *)(param_1 + 0x21) |= 4;
    }
    *(int *)(param_1 + 0xd8) = 0;
    if ((double)local_10[0] < (double)local_20[0]) {
      func_0012E750(param_1 + 0x10);
      func_0012E750(param_1);
      return;
    }
    iVar1 = param_1 + 0x10;
    vec3_sub(iVar1, local_10, local_20);
    func_0012ECA0(iVar1, 0x3f000000);
    vec3_add(param_1, local_10, local_20);
    func_0012ECA0(param_1, 0x3f000000);
    *(float *)(param_1 + 0xd8) = vec3_length(iVar1);
  }
}
#pragma optimize("", on)
int func_00110290(int param_1, undefined4 param_2, uint param_3)
{
  extern undefined4 D_003291C0;
  int func_0011B4F0(...);
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x24) == D_003291C0) {
    return 0;
  }
  *(int *)(param_1 + 0x24) = D_003291C0;
  if ((*(int *)(param_1 + 0x38) != 0) &&
     (iVar2 = func_0011B4F0(*(int *)(param_1 + 0x38),param_2), iVar2 == 0)) {
    return param_1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (((param_3 & *(ushort *)((int)puVar1 + 6)) == 0) &&
       (iVar2 = func_00110290(*puVar1,param_2,param_3), iVar2 != 0)) break;
    puVar1 = (undefined4 *)puVar1[3];
  }
  return iVar2;
}

int func_00110300(int param_1,int param_2,int param_3)
{
 extern int D_003291C0; int func_00110290(...); int r;
 if(!param_1) return 0;
 r=func_00110290(param_1,param_2,param_3);
 D_003291C0++;
 return r;
}

void func_00110330(int p,unsigned char flag)
{
 int node;
 if(flag) *(unsigned short *)(p+0x20) &= ~1; else *(unsigned short *)(p+0x20) |= 1;
 node=*(int *)(p+0x28);
 while(node) { if(flag) *(unsigned short *)(node+6) &= ~0x10; else *(unsigned short *)(node+6) |= 0x10; node=*(int *)(node+0xc); }
}
