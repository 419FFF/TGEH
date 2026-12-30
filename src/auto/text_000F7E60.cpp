/* 18 functions from 0x000F7790 to 0x000F86DA, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct VarFlags_000F80F0 { char pad[0x20]; unsigned char on : 1; };
extern "C" VarFlags_000F80F0 *func_00110300(...);
extern "C" int node_set_enabled(...);
extern int D_00308158;
static inline bool getVar_000F80F0(char *name)
{
  return func_00110300(*(int *)(D_00308158 + 0x2c), name, 0)->on;
}
static inline void setVar_000F80F0(char *name, bool on)
{
  node_set_enabled(func_00110300(*(int *)(D_00308158 + 0x2c), name, 0), on);
}

static inline void clear10_000F7FB0(int *p)
{
  for (int i = 0; i < 10; i++) p[i] = 0;
}

extern unsigned int _D_00324AF8, _D_00324968[];
static inline unsigned int find_000F7E60(int p)
{
  unsigned int i;
  for (i = 0; i < _D_00324AF8; i++)
    if (*(int *)(_D_00324968[i] + 0xe0) == p) return i;
  return i;
}

void _func_000F7E60(int a, int p, int mode);
void func_000F7D70(int param_1, int param_2, unsigned int param_3);
int func_0011CCD0(int);
static __forceinline void visit_000F7E60(int root, int p, int mode)
{
  for (int *node = *(int **)(p + 0x30); node; node = (int *)node[3])
    if ((*(unsigned char *)(*node + 0x20) & 0x10) == 0)
      _func_000F7E60(root, func_0011CCD0(*node), mode + 1);
}

void *memset(void*,int,unsigned int);

void _func_000F7E60(int a, int p, int mode)
{
 extern unsigned int _D_00324AF8, _D_00324968[];
 int _func_000F7D70(int, int, int), _func_0011CCD0(int);
 unsigned int i;
 for(i=0;i<_D_00324AF8;i++) if (*(int *)(_D_00324968[i]+0xe0)==p) break;
 if(i>=_D_00324AF8) return;
 _func_000F7D70(a,_D_00324968[i],mode);
 if(mode==2) return;
 {
  int *node=*(int **)(p+0x30);
  while(node) {
   int obj=*node;
   if ((*(unsigned char *)(obj+0x20)&0x10)==0)
    _func_000F7E60(a,_func_0011CCD0(obj),mode+1);
   node=(int *)node[3];
  }
 }
}
