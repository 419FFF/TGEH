/* 27 functions from 0x0010F399 to 0x00110368, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct CopyBlock { unsigned int word[16]; };

#pragma optimize("y", off)
#pragma optimize("s", on)

#pragma optimize("", on)
extern "C" size_t __cdecl strlen(const char *);
extern "C" char *__cdecl strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)

unsigned int *object_create(char *param_1, unsigned char param_2, int param_3)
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
extern int *D_00326128;int func_0011C3E0(...);int heap_free(...);
static __forceinline int *Unlink_0010F7F0(int obj,int *node)
{
 int *entry=node;int owner=obj;int count=2;int *prev,*cur;
 do{
  unsigned short type=*(unsigned short*)((char*)entry+4);
  cur=*(int**)(owner+0x28+type*4);prev=0;
  while(cur!=0){
   if(cur==entry){
    if(type==1){int *s=D_00326128;while(s!=0){if(s[2]==owner){func_0011C3E0(s);heap_free(s);break;}s=(int*)s[0];}}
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
 Unlink_0010F7F0(obj, node);
 if (node < (int *)node[2])
  heap_free(node);
 else
  heap_free(node[2]);
}

bool func_0010F8A0(void)
{
 extern int *D_00326124;extern int D_0032531C[];int heap_free(...);
 int *prev=0,*p=D_00326124,*next,*owner;unsigned int type;int fn;
 if(p){do{next=(int*)p[3];if(*(unsigned short*)(p+1)>0)*(unsigned short*)(p+1)=*(unsigned short*)(p+1)-1;if(*(unsigned short*)(p+1)==0){owner=(int*)*p;if(prev)prev[3]=(int)next;else D_00326124=next;heap_free(*(int*)((char*)owner+0x28));type=*(unsigned char*)((char*)owner+0x22);fn=*(int*)((char*)D_0032531C+type*0x1c);if(fn)((void(*)(int))fn)((int)owner);heap_free((int)owner);}else prev=p;p=next;}while(p);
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

// Creates the two nodes of a link between objects obj_a and obj_b. Node i belongs to one of them
// and is put on the list of the other object's node types (at +0x28). A node of type 1 (a
// transform) takes the matrices m_a and m_b, or identity when they are null, and its flags say
// whether they are plain identity. Then the two nodes point at each other.
void func_0010F970(int obj_a, int obj_b, int type_a, int flags_a, int type_b, int flags_b, int *m_a, int *m_b)
{
    int func_00116A90(...), func_0012F120(...);
    extern int D_00329238;
    struct Node { int obj; short type; unsigned short flags; Node *other; int next; int x; int time; int cur; int pad; float m[4][4]; float m2[4][4]; };
    int kinds[2][2], links[3][2];
    int (&type)[2] = kinds[0], (&flags)[2] = kinds[1], (&objects)[2] = links[0], (&owners)[2] = links[1];
    Node *(&result)[2] = *(Node *(*)[2])links[2];
    owners[0] = obj_a;
    objects[0] = obj_b;
    type[0] = type_a;
    int fa = *(volatile int *)&flags_a;
    owners[1] = obj_b;
    objects[1] = obj_a;
    type[1] = type_b;
    int fb = *(volatile int *)&flags_b;
    int size = type_a == 1 ? 0xa0 : 0x10;
    if (type_b == 1) {
        *(volatile int *)&flags[0] = fa;
        *(volatile int *)&flags[1] = fb;
        size += 0xa0;
    } else {
        *(volatile int *)&flags[0] = fa;
        *(volatile int *)&flags[1] = fb;
        size += 0x10;
    }
    char *next = (char *)func_00116A90(size, 1, 1);
    for (unsigned int i = 0; i < 2; i++) {
        Node *node = (Node *)next;
        if (*(volatile int *)&type[i] == 1) {
            next += 0xa0;
            node->x = 0;
            node->time = D_00329238;
            node->cur = 0;
            if (m_a) {
                *(CopyBlock *)node->m = *(CopyBlock *)m_a;
                *(CopyBlock *)node->m2 = *(CopyBlock *)m_b;
            } else {
                func_0012F120(node->m);
                func_0012F120(node->m2);
            }
            node->flags = 1;
            for (int r = 0; r < 4; r++) {
                for (int col = 0; col < 4; col++) {
                    if (r == col) {
                        if (node->m[r][col] != 1.0f)
                            node->flags = 0;
                    } else if (node->m[r][col] != 0.0f)
                        node->flags = 0;
                }
            }
        } else
            next += 0x10;
        node->flags |= flags[i];
        node->obj = objects[i];
        node->type = type[i];
        int *head = (int *)(owners[i] + 0x28 + type[i] * 4);
        result[i] = node;
        node->next = *head;
        *head = (int)node;
    }
    result[0]->other = result[1];
    result[1]->other = result[0];
}

void func_0010FB70(int a0, int a1, int a2) {
    int func_0010F970(...);
    func_0010F970(a0, a1, a2, 0, a2, 16, 0, 0);
}

void *memcpy(void *,const void *,unsigned int);
void func_0010FBA0(int p, int value)
{
 int func_00116A90(...),list_push_front(...),func_0011C3E0(...),heap_free(...);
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
     heap_free(it);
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
  list_push_front(&D_00326128,h,p);
 }
}

void func_0010FC10(void)
{
 extern int *D_00326128;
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
  int matrix_multiply(...);
  int MatrixStore(...);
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
        MatrixStore((a + 1) * 0x40 + param_1, (b + 1) * 0x40 + q);
      } else {
        matrix_multiply((a + 1) * 0x40 + param_1, (int)s + m * 0x40 + 0x20, (b + 1) * 0x40 + q);
      }
      c = 1 - a;
      if (s[5] == D_00329238) {
        m = 1 - m;
      }
      if (*(int *)(*s + 0xd4) == D_00329238) {
        b = 1 - b;
      }
      if ((*(unsigned char *)((int)s + 6) & 1) != 0) {
        MatrixStore((c + 1) * 0x40 + param_1, (b + 1) * 0x40 + *s);
      } else {
        matrix_multiply((c + 1) * 0x40 + param_1, (int)s + m * 0x40 + 0x20, (b + 1) * 0x40 + *s);
      }
    }
  }
  *(unsigned short *)(param_1 + 0x20) &= ~2;
}

/* Tests whether object 'from' can see object 'to' through the polygons of the
   objects linked to 'to': returns the first blocking object, or 0 when the
   line of sight is clear. Each object is visited once per pass (tagged with
   the frame counter g_nodeTraversalStamp). */
int func_0010FDA0(int from, int to, int view)
{
    struct Poly { unsigned int n; float plane[4]; char (*v)[16]; };
    struct Obj { char pad[0xe0]; unsigned int count; Poly *polys; };
    struct Link { Obj *obj; unsigned short a, flags; int c; Link *next; };
    extern int g_nodeTraversalStamp;
    int func_0010FC60(...), vec3_world_to_local(...), func_0011CCD0(...);
    char func_00110A80(...);
    float func_0012E8C0(...);
    float a[4], b[4];
    Link *l;

    if (from == to)
        return 0;
    if (*(int *)(to + 0x24) == g_nodeTraversalStamp)
        return 0;
    *(int *)(to + 0x24) = g_nodeTraversalStamp;
    l = *(Link **)(to + 0x30);
    while (l != 0) {
        if (!(((unsigned char *)l)[6] & 0x10)) {
            Obj *o = l->obj;
            if (!(o->pad[0x20] & 0x10)) {
                func_0010FC60(o);
                vec3_world_to_local(a, from + *(unsigned char *)(from + 0x23) * 0x40 + 0x70,
                              (char *)o + (*(unsigned char *)&o->pad[0x23] + 1) * 0x40);
                vec3_world_to_local(b, view + 0x30, (char *)o + (*(unsigned char *)&o->pad[0x23] + 1) * 0x40);
                for (unsigned int i = 0; i < o->count; i++) {
                    Poly *p = &o->polys[i];
                    float x = func_0012E8C0(a, p->plane) - func_0012E8C0(p->v, p->plane);
                    float y = func_0012E8C0(b, p->plane) - func_0012E8C0(p->v, p->plane);
                    if (!(x < 0.0f) && !(y > 0.0f)) {
                        for (unsigned int j = 2; j < p->n; j++) {
                            if (func_00110A80(a, b, p->v, p->v[j - 1], p->v[j], 0, 0))
                                return func_0011CCD0(o);
                        }
                    }
                }
            }
        }
        l = l->next;
    }
    return 0;
}

void func_0010FF70(int p, unsigned int *data)
{
  extern int D_00329238;
  struct Node { int obj; short type; unsigned short identity : 1; int other; int next; int x; int time; int cur; int pad; CopyBlock m[2]; };
  struct Object { char pad[0x20]; unsigned short b0 : 1; unsigned short dirty : 1; };
  Node *node = *(Node **)(p + 0x2c);
  if (node)
  {
    if (node->time != D_00329238)
      node->cur ^= 1;
    node->time = D_00329238;
    node->m[node->cur] = *(CopyBlock *)data;
    node->identity = 0;
    ((Object *)p)->dirty = 1;
    func_0010F930(p);
    return;
  }
  if (*(int *)(p + 0xd4) != D_00329238)
    *(unsigned char *)(p + 0x23) ^= 1;
  *(int *)(p + 0xd4) = D_00329238;
  *(CopyBlock *)(p + (*(unsigned char *)(p + 0x23) + 1) * 64) = *(CopyBlock *)data;
  func_0010F930(p);
}

void node_commit_matrix(int p)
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

void node_copy_front_matrix(int p, struct CopyBlock *out)
{
 int func_0010FC60(...);
 struct CopyBlock *src;
 if (!p || !out) return;
 if ((*(unsigned char *)(p+0x20)&2)!=0) func_0010FC60(p);
 src=(struct CopyBlock *)(p+((*(unsigned char *)(p+0x23)+1)*64));
 *out=*src;
}

void node_get_front_matrix(int param_1, int *param_2)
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
  extern char g_nodeBoundsCallbacks[];
  int func_0012E750(...);
  int func_0012E6D0(...);
  int vec3_scale_in_place(...);
  int func_0012E5F0(...);
  float func_0012E940(...);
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
    Fn fn = *(Fn *)(g_nodeBoundsCallbacks + *(unsigned char *)(param_1 + 0x22) * 0x1c);
    if (fn != 0 && fn(param_1, local_20, local_10)) {
      *(unsigned char *)(param_1 + 0x21) |= 4;
    }
    *(int *)(param_1 + 0xd8) = 0;
    if (local_10[0] < local_20[0]) {
      func_0012E750(param_1 + 0x10);
      func_0012E750(param_1);
      return;
    }
    iVar1 = param_1 + 0x10;
    func_0012E6D0(iVar1, local_10, local_20);
    vec3_scale_in_place(iVar1, 0x3f000000);
    func_0012E5F0(param_1, local_10, local_20);
    vec3_scale_in_place(param_1, 0x3f000000);
    *(float *)(param_1 + 0xd8) = func_0012E940(iVar1);
  }
}
#pragma optimize("", on)
int func_00110290(int param_1, undefined4 param_2, uint param_3)
{
  extern undefined4 g_nodeTraversalStamp;
  int stricmp_ci(...);
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x24) == g_nodeTraversalStamp) {
    return 0;
  }
  *(int *)(param_1 + 0x24) = g_nodeTraversalStamp;
  if ((*(int *)(param_1 + 0x38) != 0) &&
     (iVar2 = stricmp_ci(*(int *)(param_1 + 0x38),param_2), iVar2 == 0)) {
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
 extern int g_nodeTraversalStamp; int func_00110290(...); int r;
 if(!param_1) return 0;
 r=func_00110290(param_1,param_2,param_3);
 g_nodeTraversalStamp++;
 return r;
}

void node_set_enabled(int p,unsigned char flag)
{
 int node;
 if(flag) *(unsigned short *)(p+0x20) &= ~1; else *(unsigned short *)(p+0x20) |= 1;
 node=*(int *)(p+0x28);
 while(node) { if(flag) *(unsigned short *)(node+6) &= ~0x10; else *(unsigned short *)(node+6) |= 0x10; node=*(int *)(node+0xc); }
}
