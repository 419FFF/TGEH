/* 16 functions from 0x000951D0 to 0x00096088, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", on)
void _func_00095B30(int p) {
 struct Object { int pad0[4]; int state; int pad14[16]; int next; };
 struct Entry { int pad0[10]; Object *object; int pad2c; };
 struct Group { int pad0; unsigned short count; Entry *entries; };
 extern int g_nodeRenderCallbacks[]; extern int g_meshNodeType;
 int _func_0011BDD0(int,int); int node_build_render_matrix(int,char*);
 unsigned char *s=(unsigned char*)p;
 int i=s[0x22];
 __declspec(align(16)) char b[0x40]; int sa[32]; int sb[32];
 if(g_nodeRenderCallbacks[i*7] && !(s[0x20]&1) && i==g_meshNodeType) {
  Group *group=(Group*)_func_0011BDD0(*(int*)(s+0xe0),0);
  if(group) {
   int k=0;
   for(unsigned int j=0;j<group->count;j++) {
    if(group->entries[j].object) {
     sa[k]=group->entries[j].object->next;
     sb[k]=group->entries[j].object->state;
     group->entries[j].object->next=0;
     group->entries[j].object->state=2;
     k++;
    }
   }
   (*(unsigned short*)(*(int*)(s+0xe0)+0x2a))--;
  }
  node_build_render_matrix(p,b);
  ((void (*)(int,char*,int))g_nodeRenderCallbacks[s[0x22]*7])(p,b,0);
  if(group) {
   int k=0;
   for(unsigned int j=0;j<group->count;j++) {
    if(group->entries[j].object) {
     group->entries[j].object->next=sa[k];
     group->entries[j].object->state=sb[k];
     k++;
    }
   }
  }
 }
 int n=*(int*)(s+0x28); while(n){ if(!(*(unsigned char*)(n+6)&1)) _func_00095B30(*(int*)n); n=*(int*)(n+0xc); }
}
#pragma optimize("", on)
void func_00095C80(void) {
    int Sin(...);
    Sin();
}

static int *D_00307C0C;
extern "C" double __cdecl fabs(double);
