/* 16 functions from 0x000951D0 to 0x00096088, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

void _func_00095B30(int p) {
 struct Object { int pad0[4]; int state; int pad14[16]; int next; };
 struct Entry { int pad0[10]; Object *object; int pad2c; };
 struct Group { int pad0; unsigned short count; Entry *entries; };
 extern int D_00325314[]; extern int D_003268B0;
 int _func_0011BDD0(int,int); int _func_0011FED0(int,char*);
 unsigned char *s=(unsigned char*)p;
 int i=s[0x22];
 __declspec(align(16)) char b[0x40]; int sa[32]; int sb[32];
 if(D_00325314[i*7] && !(s[0x20]&1) && i==D_003268B0) {
  Group *group=(Group*)_func_0011BDD0(*(int*)(s+0xe0),0);
  if(group) {
   int k=0;
   for(unsigned int j=0;j<group->count;j++) {
    if(*(Object*volatile*)&group->entries[j].object) {
     sa[k]=group->entries[j].object->next;
     sb[k]=group->entries[j].object->state;
     group->entries[j].object->next=0;
     group->entries[j].object->state=2;
     k++;
    }
   }
   (*(unsigned short*)(*(int*)(s+0xe0)+0x2a))--;
  }
  _func_0011FED0(p,b);
  ((void (*)(int,char*,int))D_00325314[s[0x22]*7])(p,b,0);
  if(group) {
   int k=0;
   for(unsigned int j=0;j<group->count;j++) {
    if(*(Object*volatile*)&group->entries[j].object) {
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
    int func_00131230(...);
    func_00131230();
}

extern "C" double __cdecl fabs(double);
int _func_00095C90(float *p) {
 extern struct { float *items; int pad; int count; } *D_00307C0C; extern float D_001D333C;
 int i; float *q=D_00307C0C->items;
 for(i=0;i<D_00307C0C->count;i++,q+=12) {
  if(fabs(q[0]-p[0]) >= D_001D333C) continue;
  if(fabs(q[1]-p[1]) >= D_001D333C) continue;
  if(fabs(q[2]-p[2]) >= D_001D333C) continue;
  return i;
 }
 return -1;
}

extern "C" double fmod(double, double);
#pragma intrinsic(fmod)
void _func_00095CF0(int n, float *v)
{
  extern int *D_00307C0C;
  extern float D_001D27B4;
  extern double D_001D7208;
  int _func_00117100(void);
  int _func_00116A90(int, int, int);
  int _func_00117130(void);
  int _func_00095C90(float *);
  int _func_00116E50(int, int, int, int);
  int _func_00116FB0(int);
  int *g = D_00307C0C;
  int r;
  g[2] = 0;
  g[1] = 100;
  _func_00117100();
  D_00307C0C[0] = _func_00116A90(D_00307C0C[1] * 0x30, 1, 0);
  _func_00117130();
  g = D_00307C0C;
  float *q = v + 4;
  for (; n != 0; n--, q += 16) {
    float t[3];
    t[0] = (q[-4] + q[4] + q[0]) * D_001D27B4;
    t[1] = (q[5] + q[-3] + q[1]) * D_001D27B4;
    t[2] = (q[6] + q[-2] + q[2]) * D_001D27B4;
    t[0] = t[0] - (float)fmod(t[0], D_001D7208);
    t[1] = t[1] - (float)fmod(t[1], D_001D7208);
    t[2] = t[2] - (float)fmod(t[2], D_001D7208);
    if (_func_00095C90(t) == -1) {
      if (g[2] == g[1]) {
        g = D_00307C0C;
        g[0] = _func_00116E50(g[0], (g[1] * 3 + 300) * 16, 1, 1);
        g[1] = g[1] + 100;
      }
      ((float *)g[0])[g[2] * 12] = t[0];
      ((float *)g[0])[g[2] * 12 + 1] = t[1];
      ((float *)g[0])[g[2] * 12 + 2] = t[2];
      g[2]++;
    }
  }
  r = _func_00116A90(g[2] * 0x30, 1, 0);
  g = D_00307C0C;
  for (unsigned i = 0; i < (unsigned)g[2]; i++) {
    int *d = (int *)(r + i * 0x30);
    int *s = (int *)(g[0] + i * 0x30);
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
    d[7] = 0; d[6] = 0; d[8] = 0;
  }
  _func_00116FB0(g[0]);
  g = D_00307C0C;
  g[0] = r;
  g[1] = g[2];
}
void func_00095EF0(void)
{
 extern int *D_00307C0C;
 extern float D_001D27B0, D_001D290C;
 float func_0012E870(float*,float*);
 int *obj=D_00307C0C;
 obj[6]=0xc7c35000;obj[7]=0xc7c35000;obj[8]=0xc7c35000;
 obj[9]=0x47c35000;obj[10]=0x47c35000;obj[11]=0x47c35000;
 unsigned i=0;
 unsigned off;
 if((unsigned)obj[2]>0) { off=0; do {
 unsigned num=*(unsigned*)(obj[0]+off+36);
 int *part=(int*)(obj[0]+off);
 float *center=(float*)(part+3);
 unsigned j=0;
 center[0]=0;((float*)part)[4]=0;((float*)part)[5]=0;
 if(num>0) do {
 float *vertex=(float*)(obj[5]+((unsigned short*)part[8])[j]*12);
 float x=vertex[0],y=vertex[1];
 float z=vertex[2];
 center[0]=(float)(x+center[0]);
 ((float*)part)[4]=(float)(y+((float*)part)[4]);
 ((float*)part)[5]=(float)(z+((float*)part)[5]);
 if(x>((float*)obj)[6])((float*)obj)[6]=(float)x;
 if(x<((float*)obj)[9])((float*)obj)[9]=(float)x;
 if(y>((float*)obj)[7])((float*)obj)[7]=(float)x;
 if(y<((float*)obj)[10])((float*)obj)[10]=(float)x;
 if(z>((float*)obj)[8])((float*)obj)[8]=(float)x;
 if(z<((float*)obj)[11])((float*)obj)[11]=(float)x;
 ++j;
 }while(j<(unsigned)part[9]);
 unsigned count=(unsigned)part[9];
 float scale=D_001D27B0/count;
 part[6]=0;
 center[0]=(float)(scale*center[0]);
 ((float*)part)[4]=(float)(scale*((float*)part)[4]);
 ((float*)part)[5]=(float)(scale*((float*)part)[5]);
 j=0;
 if(count>0)do {
 float dist=func_0012E870(center,(float*)(obj[5]+((unsigned short*)part[8])[j]*12));
 if(dist>((float*)part)[6])((float*)part)[6]=(float)dist;
 ++j;obj=D_00307C0C;
 }while(j<(unsigned)part[9]);
 ++i;off+=48;
 }while(i<(unsigned)obj[2]);
 }
}

