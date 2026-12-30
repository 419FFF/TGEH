/* 21 functions from 0x0009C590 to 0x0009D51A, found by Ghidra. */
#include "common.h"
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct S_9D1A0_flags { unsigned char b0 : 1, b1 : 1, b2 : 1; };

extern char D_0030C178[];


struct ParamValue { float x, y, z, w; };
// Sets one named parameter of an object from "object.param" in path: a kind-3
// parameter takes the four values in a/b/c/d as raw ints, the others store the
// values into the object's slot for that parameter (a string parameter goes
// through the string pool). Does nothing if the object or parameter isn't found.
void func_0009C8B0(int obj, int path, float a, float b, float c, float d)
{
    struct Param { int name; short kind; unsigned short type; int value[4]; };
    struct Params { int unk0; unsigned short count; Param *list; };
    int func_0009C510(...), find_object_by_name(...), stricmp_ci(...);
    int string_pool_add(int, float);
    extern int g_string_pool;
    char object_name[256], param_name[256];

    func_0009C510(path, object_name, param_name);
    if (!obj) obj = find_object_by_name(object_name);
    Params *params = *(Params **)(obj + 0x1c);
    int slot = 0;
    for (unsigned int i = 0; i < params->count; i++) {
        if (stricmp_ci(params->list[i].name, param_name) == 0) {
            if (params->list[i].kind == 3) {
                ((ParamValue *)D_0030C178)[i] = *(ParamValue *)&a;
                return;
            }
            switch (params->list[i].type) {
            case 0:
                (*(ParamValue **)(obj + 0x24))[slot].x = a;
                return;
            case 1:
                *(int *)&(*(ParamValue **)(obj + 0x24))[slot].x = string_pool_add(g_string_pool, a);
                return;
            case 2:
                (*(ParamValue **)(obj + 0x24))[slot].x = a;
                (*(ParamValue **)(obj + 0x24))[slot].y = b;
                (*(ParamValue **)(obj + 0x24))[slot].z = c;
                (*(ParamValue **)(obj + 0x24))[slot].w = d;
                return;
            case 3:
                *(int *)&(*(ParamValue **)(obj + 0x24))[slot].x = *(int *)&a;
                *(int *)&(*(ParamValue **)(obj + 0x24))[slot].y = *(int *)&b;
                (*(ParamValue **)(obj + 0x24))[slot].z = c;
                return;
            }
            return;
        }
        if (params->list[i].kind == 2) slot++;
    }
}
#pragma optimize("", on)
int func_0009CAA0(int p,int q) { int func_0009C510(...),find_object_by_name(...),stricmp_ci(...); char x[512]; int *s; int i; func_0009C510(q,x,x+256); if(!p)p=find_object_by_name(x); s=*(int **)(p+28); i=0; if((unsigned)s[3]>0) { do { if(!stricmp_ci(*(int *)((char *)s[4]+i*52),x+256)) return (int)((char *)s[4]+i*52); ++i; } while((unsigned)i<(unsigned)s[3]); } return 0; }

int func_0009CB40(int p,int q) { int func_0009C510(...),find_object_by_name(...),stricmp_ci(...); char x[512]; int *s; int i; func_0009C510(q,x,x+256); if(!p)p=find_object_by_name(x); s=*(int **)(p+28); i=0; if((unsigned)s[5]>0) { do {if(!stricmp_ci(*(int *)((char *)s[6]+i*52),x+256))return *(int *)(p+40)+i*64; ++i;}while((unsigned)i<(unsigned)s[5]); } return 0; }

void func_0009CBE0(void) {
    int find_object_by_name(...);
    find_object_by_name();
}

int func_0009CBF0(int p,int q) { int func_0009C510(...),find_object_by_name(...),stricmp_ci(...); char x[512]; int *s; int i; func_0009C510(q,x,x+256); if(!p)p=find_object_by_name(x); s=*(int **)(p+28); i=0; if((unsigned)s[7]>0) { do {if(!stricmp_ci(*(int *)((char *)s[8]+i*16),x+256))return (int)((char *)s[8]+i*16); ++i;}while((unsigned)i<(unsigned)s[7]); } return 0; }

int func_0009CC90(int param1, int param2)
{
  extern int D_00308158;
  int func_0009C510(...), find_object_by_name(...), stricmp_ci(...);
  char local[0x100], local2[0x100];
  func_0009C510(param2, local, local2);
  if (param1 == 0 || (param1 == D_00308158 && local[0] != 0))
    param1 = find_object_by_name(local);
  int object = *(int *)(param1 + 0x1c);
  unsigned int count = *(unsigned int *)(object + 0x24);
  unsigned int offset;
  unsigned int i;
  i = 0;
  if (count > 0) {
    offset = 0;
    do {
      if (stricmp_ci(*(int *)(*(int *)(object + 0x28) + offset + 0x40), local2) == 0)
        return i * 0x70 + *(int *)(object + 0x28);
      ++i;
      offset += 0x70;
      count = *(unsigned int *)(object + 0x24);
    } while (i < count);
  }
  return 0;
}

int object_find_named_target(int p,int q) { int func_0009C510(...),find_object_by_name(...),stricmp_ci(...); char x[512]; int *s; int i; func_0009C510(q,x,x+256); if(!p)p=find_object_by_name(x); s=*(int **)(p+28); i=0; if((unsigned)s[9]>0) { do { if(!stricmp_ci(*(int *)((char *)s[10]+i*112+64),x+256)) return (int)((char *)s[10]+i*112); ++i; } while((unsigned)i<(unsigned)s[9]); } return 0; }

void func_0009CDE0(int self)
{
  int func_00110760(...);
  int node;
  for (;;) {
    node = *(int *)(self + 0x28);
    if (node != 0) {
      do {
        if ((*(unsigned char *)(node + 6) & 8) == 0)
          break;
        node = *(int *)(node + 0xc);
      } while (node != 0);
    }
    if (node == 0)
      break;
    func_0009CDE0(*(int *)node);
  }
  func_00110760(self);
}

bool func_0009CE20(char *str, int obj)
{
  int strnicmp_ci(...);
  int func_0013E600(...);
  extern char D_001D73E4;
  int n = strlen(str);
  bool r;
  if (obj == 0)
    r = false;
  else if (strnicmp_ci(*((int *) (obj + 0xc)), str, n))
    r = false;
  else
    r = !func_0013E600((*((int *) (obj + 0xc))) + n, &D_001D73E4);
  return r;
}

/* Destroys object obj: first the child objects whose names start with obj's name and a '.',
   then its type-specific data, its linked resource and the object itself. Clears obj's slot in g_objects. */
void func_0009CE80(int obj)
{
 extern unsigned D_003104B4;
 extern int g_objects[];
 extern char D_001D73E4;
 int strnicmp_ci(...),func_0013E600(...);
 void _func_000688D0(int);
 void func_0001AC90(int),func_000688D0(int),func_0001CBF0(int),func_00027600(int),func_00105360(int),func_001027B0(int),func_0001B3E0(int);
 void func_0007E570(int),heap_free(int),func_00124B70(int),func_00088940(int,int),func_0009CDE0(int),func_0011C3E0(int),func_0009C240(int);
 char prefix[256];
 unsigned idx;
 char *child;
 int prefix_len;
 strcpy(prefix,*(char**)(obj+12));
 strcat(prefix,".");
 for(idx=*(unsigned short*)(obj+84)+1;idx<D_003104B4;idx++){
  child=(char*)g_objects[idx];
  if(child){
   prefix_len=strlen(prefix);
   if(!strnicmp_ci(*(char**)(child+12),prefix,prefix_len)&&!func_0013E600(*(char**)(child+12)+prefix_len,&D_001D73E4))func_0009CE80(g_objects[idx]);
   else if(strnicmp_ci(*(char**)(g_objects[idx]+12),prefix,strlen(prefix)))break;
  }
 }
 switch(*(unsigned char*)(obj+18)){
 case 9:if(*(char*)(obj+19)==55)func_00105360(obj);else func_001027B0(obj);break;
 case 13:_func_000688D0(obj);break;
 case 2:func_0001AC90(obj);break;
 case 3:func_000688D0(obj);break;
 case 4:func_0001CBF0(obj);break;
 case 5:func_00027600(obj);break;
 case 11:func_0001B3E0(obj);break;
 }
 if(*(int*)(obj+96)){
  if(*(unsigned char*)(obj+17)&32){func_0007E570(*(int*)(obj+96));heap_free(*(int*)(obj+96));}
  else func_00124B70(*(int*)(obj+96));
 }
 if(*(int*)(obj+44)&&*(char*)(obj+18)!=9){func_00088940(*(int*)(obj+44),1);func_0009CDE0(*(int*)(obj+44));}
 func_0011C3E0(obj);func_0009C240(obj);heap_free(obj);
 unsigned count=D_003104B4;
 for(idx=0;idx<count;++idx)if(g_objects[idx]==obj)g_objects[idx]=0;
}

void func_0009D080(void){extern int D_00308158,D_003104B4,D_0030BFE0,D_0030C498;extern int g_objects[],D_0030BFE8[];extern int func_0009CE80(...),func_0011B990(...),heap_free(...);int i;int base=D_00308158;int obj=*(int*)(base+0x18);i=D_003104B4;--i;if(i<0)goto done1;do{int x=g_objects[i];if(x)func_0009CE80(x);}while(--i>=0);done1:func_0011B990(obj);if(D_0030BFE0){heap_free(D_0030BFE0);D_0030BFE0=0;}unsigned i2=0;if((unsigned)D_0030C498>0)do{heap_free(D_0030BFE8[i2]);}while(++i2<(unsigned)D_0030C498);D_0030C498=0;D_003104B4=0;}

unsigned char func_0009D110(int a,int p){extern int func_0012F120(...),object_get_property(...);extern void matrix_set_euler_rotation(int,float,float,float);extern float D_001D2BC0;extern char D_001D2BC4,D_001D2BD8;func_0012F120(p);float*v=(float*)object_get_property(a,&D_001D2BC4,0);if(!v)return 0;float z=(float)((long double)v[2]*(long double)D_001D2BC0);float y=(float)((long double)v[1]*(long double)D_001D2BC0);float x=(float)((long double)v[0]*(long double)D_001D2BC0);matrix_set_euler_rotation(p,x,y,z);int*w=(int*)object_get_property(a,&D_001D2BD8,0);if(!w)return 0;*(int*)(p+0x30)=w[0];*(int*)(p+0x34)=w[1];*(int*)(p+0x38)=w[2];return 1;}

extern int _D_003104B4;
extern int g_objects[];
int strnicmp_ci(char *, char *, int);
char _func_0009CE20(char *, int);
void node_set_enabled(int, int);
void _func_000F8FA0(int);
void _func_0009D1A0(int p)
{
    char buf[256];
    unsigned int i;
    *(unsigned char *)(p + 0x10) &= 0xfb;
    _ReadWriteBarrier();
    if ((*(unsigned char *)(p + 0x10) & 2) == 0) {
        strcpy(buf, *(char **)(p + 0xc));
        strcat(buf, ".");
        for (i = *(unsigned short *)(p + 0x54) + 1; i < (unsigned int)_D_003104B4; i++) {
            if (g_objects[i] != 0) {
                if (_func_0009CE20(buf, g_objects[i])) {
                    _func_0009D1A0(g_objects[i]);
                } else if (strnicmp_ci(*(char **)(g_objects[i] + 0xc), buf, strlen(buf)) != 0) {
                    break;
                }
            }
        }
        node_set_enabled(*(int *)(p + 0x2c), 1);
        _func_000F8FA0(p);
    }
}

void object_deactivate(unsigned char *p){extern void func_0009D1A0(...); unsigned short v=*(unsigned short*)(p+0x10); if(v&2){v&=0xfffd;*(unsigned short*)(p+0x10)=v;if(!(v&4))func_0009D1A0(p);}}

void func_0009D2B0(int p)
{
  extern unsigned int D_003104B4;
  extern int g_objects[];
  int strnicmp_ci(...), func_0013E600(...), node_set_enabled(...), func_000F8FA0(...);
  char buf[256];
  unsigned int i;
  strcpy(buf, *(char **)(p + 0xc));
  strcat(buf, ".");
  for (i = *(unsigned short *)(p + 0x54) + 1; i < D_003104B4; i++) {
    int e = g_objects[i];
    if (e) {
      int n = strlen(buf);
      if (!strnicmp_ci(*(int *)(e + 0xc), buf, n) && !func_0013E600(*(int *)(e + 0xc) + n, ".")) {
        func_0009D2B0(g_objects[i]);
        *(unsigned short *)(g_objects[i] + 0x10) |= 4;
      } else if (strnicmp_ci(*(int *)(g_objects[i] + 0xc), buf, strlen(buf))) {
        break;
      }
    }
  }
  node_set_enabled(*(int *)(p + 0x2c), 0);
  func_000F8FA0(p);
}

void object_activate(int p)
{
  int func_0009D2B0(...);
  unsigned short flags = *(unsigned short *)(p + 0x10);
  if ((flags & 2) == 0) {
    flags |= 2;
    *(unsigned short *)(p + 0x10) = flags;
    func_0009D2B0(p);
  }
}

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned int strlen(const char *);
void func_0009D400(int p)
{
  extern unsigned int D_003104B4;
  extern int g_objects[];
  int strnicmp_ci(...), func_0013E600(...);
  char buf[256];
  unsigned int i;
  strcpy(buf, *(char **)(p + 0xc));
  strcat(buf, ".");
  for (i = *(unsigned short *)(p + 0x54) + 1; i < D_003104B4; i++) {
    int e = g_objects[i];
    if (e) {
      int n = strlen(buf);
      if (!strnicmp_ci(*(int *)(e + 0xc), buf, n) && !func_0013E600(*(int *)(e + 0xc) + n, ".")) {
        func_0009D400(g_objects[i]);
        *(unsigned short *)(g_objects[i] + 0x10) |= 0x40;
      } else if (strnicmp_ci(*(int *)(g_objects[i] + 0xc), buf, strlen(buf))) {
        return;
      }
    }
  }
}

void func_0009D500(int p)
{
  int func_0009D400(...);
  unsigned short *flags = (unsigned short *)(p + 0x10);
  if (!(*flags & 0x40)) {
    func_0009D400(p);
    *flags |= 0x40;
  }
}

