/* 25 functions from 0x00067B40 to 0x00068AB3, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma intrinsic(strcmp)
extern "C" int __cdecl strcmp(const char *, const char *);
/* table of { object, position, type }, private to this file, and how many are in it */
static int *g_cullPortals;
static unsigned int g_cullPortalCount;

void cull_collect_portals(int param_1)
{
    struct Node { int *object; int unk4, unk8; Node *next; };
    struct List { char unk0[0x30]; Node *first; };
    struct Part { char unk0[0x40]; char *name; char unk44[0x2c]; };
    struct Model { char unk0[0x24]; unsigned int count; Part *parts; };
    struct Entry { Node *match; Part *part; int used; };
    extern unsigned int g_cullPortalCapacity;
    extern char s_cullPortalPrefix;
    int crt_strnicmp(...);
    int portal_list_from_area_prefix(...);

    Model *model = *(Model **)(param_1 + 0x1c);
    if (g_cullPortalCapacity == 0 || model == 0) return;
    for (unsigned int i = 0; i < model->count; i++) {
        if (g_cullPortalCount > g_cullPortalCapacity) return;
        Part *part = &model->parts[i];
        ((Entry *)g_cullPortals)[g_cullPortalCount].match = 0;
        ((Entry *)g_cullPortals)[g_cullPortalCount].part = part;
        if (crt_strnicmp(&s_cullPortalPrefix, part->name, 10) == 0) {
            ((Entry *)g_cullPortals)[g_cullPortalCount].used = 1;
            char *name = part->name;
            while (*name && *name != '_') name++;
            if (*name) {
                name++;
                static List *list = (List *)portal_list_from_area_prefix(name);
                for (Node *node = list->first; node; node = node->next) {
                    if (strcmp(name, *(char **)((char *)node->object + 0x38) + 7) == 0) {
                        ((Entry *)g_cullPortals)[g_cullPortalCount].match = node;
                        break;
                    }
                }
                g_cullPortalCount++;
            }
        }
    }
}

void func_00067CD0(void){extern int D_00308158; extern int D_001D573C; extern unsigned int g_cullPortalCount; extern int *g_cullPortals; extern unsigned int g_cullPortalCapacity; float *object_get_property(int,void*,int); int func_00116A90(int,int,int); void cull_collect_portals(int); g_cullPortalCount=0;g_cullPortalCapacity=0;g_cullPortals=0; float *x=object_get_property(D_00308158,&D_001D573C,0); if(x){g_cullPortalCapacity=(unsigned int)*x;} unsigned int n=g_cullPortalCapacity; if(n>0)g_cullPortals=(int*)func_00116A90(n*12,1,1); cull_collect_portals(D_00308158);}

void func_00067D50(void)
{
  extern int *g_cullPortals;
  int heap_free(...);
  extern undefined4 g_cullPortalCount;
  extern undefined4 g_cullPortalCapacity;
  if (g_cullPortals != 0) {
    heap_free(g_cullPortals);
  }
  g_cullPortals = 0;
  g_cullPortalCount = 0;
  g_cullPortalCapacity = 0;
  return;
}

void func_00067D90(void)
{
  struct Entry { int object; int position; int type; };
  extern int D_00313B60;
  extern unsigned int g_cullPortalCount;
  int node_get_front_matrix(int, int *);
  unsigned char func_000679D0(int, int);
  int player = 0;
  if (D_00313B60 != 0) {
    node_get_front_matrix(D_00313B60, &player);
    for (unsigned int i = 0; i < g_cullPortalCount; i++) {
      switch (((Entry *)g_cullPortals)[i].type) {
      case 1:
        if (func_000679D0(((Entry *)g_cullPortals)[i].position, player + 0x30))
          *(unsigned char *)(((Entry *)g_cullPortals)[i].object + 6) |= 0x10;
        break;
      }
    }
  }
}

void func_00067E00(void){extern unsigned int g_cullPortalCount; extern int *g_cullPortals; unsigned int n=g_cullPortalCount; if(n>0){int *base=g_cullPortals; unsigned int i; for(i=0;i<n;i++){int *entry=(int*)((char*)base+i*12); switch(entry[2]){case 1:*(unsigned char*)(entry[0]+6)&=0xef;break;}}}}

int func_00067E30(void){extern int D_002F7EF0; extern unsigned char D_002F7E50[]; for(int i=0;i<D_002F7EF0;i++)if(!D_002F7E50[i]){D_002F7E50[i]=1;return i;}return 0;}

void func_00067E60(int p, int i)
{
  extern unsigned char D_001E5ECA, D_002F7EF8;
  extern float D_00324D04, D_00324D14, D_00324D30, float_1_0;
  extern int func_00139460(...);
  extern long double func_00139440(...);
  if (!D_001E5ECA)
    return;
  int h = *(int *)(p + 0x14 + i * 4);
  if (!h)
    return;
  float *volume = (float *)(p + 0x1c + i * 4);
  if (D_002F7EF8)
  {
    if (i == 0)
      *(float *)(p + 0x1c) = D_00324D30 * D_00324D14 * *(float *)(p + 4) * D_00324D04;
    else
      *volume = (float_1_0 - D_00324D30) * D_00324D14 * *(float *)(p + 4) * D_00324D04;
  }
  else
    *volume = D_00324D14 * *(float *)(p + 4) * D_00324D04;
  func_00139460(h, *(int *)(p + 0x1c + i * 4));
  *(float *)(p + 0x24 + i * 4) = (float)func_00139440(*(int *)(p + 0x14 + i * 4));
}

void func_00067EF0(int p,int i){extern unsigned char D_001E5ECA;extern int D_002F7EEC;extern char D_002F7E50;extern void func_00139B10(...);if(!D_001E5ECA)return;if(!p)return;int x=*(int*)(p+0x14+i*4);if(!x)return;func_00139B10(x);int n=*(int*)(p+0x40+i*4);*(int*)(p+0x14+i*4)=0;(&D_002F7E50)[n]=0;int c=D_002F7EEC;c=c-1;*(volatile int*)(p+0x40+i*4)=-1;D_002F7EEC=c;}

extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcpy, strcat)
void func_00067F50(int p, int i)
{
    extern unsigned char D_001E5ECA; static int D_002F7EEC; extern int D_002F7B04;
    extern int set_asset_path(...);
    extern int func_00131A10(...); extern int func_001392E0(...);
    void func_00067E60(int, int);
    char buf[128];
    if (D_001E5ECA && *(char **)(p + 0x2c + i * 4)) {
        set_asset_path("music\\");
        strcpy(buf, *(char **)(p + 0x2c + i * 4));
        strcat(buf, ".xst");
        *(int *)(p + 0x40 + i * 4) = func_00067E30();
        *(int *)(p + 4) = 0;
        if ((char)func_00131A10(buf)) {
            int h;
            if (*(char *)(p + 0xc))
                h = func_001392E0(buf, (&D_002F7B04)[*(int *)(p + 0x40 + i * 4)], 0x22, 0, 0);
            else
                h = func_001392E0(buf, (&D_002F7B04)[*(int *)(p + 0x40 + i * 4)], 0x20, 0, 0);
            *(int *)(p + 0x14 + i * 4) = h;
            D_002F7EEC++;
            *(float *)(p + 0x24 + i * 4) = 1.0f;
            func_00067E60(p, i);
        }
        set_asset_path("");
    }
}

void func_00068050(int p,int i){extern unsigned char D_001E5ECA;extern void func_00067E60(...),func_00139B80(...);if(!D_001E5ECA)return;if(*(int*)(p+0x14+i*4)){func_00067E60(p,i);func_00139B80(*(int*)(p+0x14+i*4));}}

undefined4 func_00068090(int param_1, int param_2)
{
  if ((*(int *)(param_1 + 0x14 + param_2 * 4) != 0) && (*(int *)(param_1 + 0x38 + param_2 * 4) != 3)
     ) {
    return 0;
  }
  return 1;
}

unsigned char func_000680B0(int p){extern unsigned char D_002F7EF8;int func_00139570(...);unsigned char on=D_002F7EF8;*(int*)(p+0x38)=1;if(on)*(int*)(p+0x3c)=1;int a=*(int*)(p+0x14);if(a)*(int*)(p+0x38)=func_00139570(a);if(D_002F7EF8){int b=*(int*)(p+0x18);if(b)*(int*)(p+0x3c)=func_00139570(b);}return 1;}
