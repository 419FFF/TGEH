/* 7 functions from 0x000F5DE0 to 0x000F63E5, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

struct F5Frame { char pad[0x2c]; int *parent; };
struct F5Object { char pad[0x2c]; F5Frame *frame; };

void func_000F5DE0(void)
{
  extern unsigned int D_00324848, D_00324844, D_00313A74, D_003250F8;
  void func_00120B60(unsigned int, int);
  void func_00120E00(unsigned int);
  void func_00120F60(float);
  void func_00120F70(float);
  void func_00120E20(int, int, float, float);
  void func_00120EA0(int, int, int, int);
  void func_00120E70(float, float, float, float);
  int get_localized_string(...);
  extern char D_001DCED0, D_001DCEC4;
  float func_001219C0(int);
  void func_00120E50(float, float);
  extern float D_001D56E8, float_10_0, D_001DCEC0;
  void func_00121990(int);
  void func_001054C0(int, unsigned int *, int, int);
  void func_001054B0(int);
  void func_00105990(void);
  unsigned int r[4];
  float *f = (float *)r;

  if (D_00324848 >= 2) {
    func_00120B60(D_00324844, 0);
    if (D_00324848 == 3) {
      func_00120E00(D_00313A74);
      func_00120F60(1.0f);
      func_00120F70(1.0f);
      func_00120E20(0, 0, 640.0f, 480.0f);
      func_00120EA0(0, 1, 0, 0);
      func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
      func_00120E50(D_001D56E8 - func_001219C0(get_localized_string(&D_001DCED0)), 385.0f);
      func_00121990(get_localized_string(&D_001DCED0));
      func_00120E50(D_001D56E8 - func_001219C0(get_localized_string(&D_001DCEC4)), 420.0f);
      func_00121990(get_localized_string(&D_001DCEC4));
      D_003250F8 = 2;
      r[0] = 0x44110000;
      r[1] = 0x43b90000;
      r[2] = 0x44188000;
      r[3] = 0x43c60000;
      func_001054C0(0, r, 0x6a, -1);
      f[1] = (long double)*(volatile float *)&f[3] + float_10_0;
      f[3] = (long double)*(volatile float *)&f[1] + D_001DCEC0;
      r[0] = 0x44110000;
      r[2] = 0x44188000;
      func_001054C0(1, r, 0x61, -1);
      func_001054B0(0);
      func_00105990();
    }
  }
}

// Sets up the scene's camera and its two lights (a white key light from the upper left and a
// dim blue fill light), attaches them to the scene, then links the three named objects to the
// frames of their parents and clears the two scene counters.
void func_000F5F70(void)
{
  struct LightParams { int kind; float color[3]; int flags[2]; float scale; int tail[2]; };
  extern char D_001D5580, s_lightName, D_001DCEFC, D_001DCEEC, D_001DCEDC, D_001D29C7;
  extern int D_00324928, D_0032491C, D_00324920, D_00324930, D_00324934, D_00324938, D_003248C4, D_00324924;
  int camera_create(char *);
  void func_00063F30(int, float, float);
  int light_create(char *, LightParams *);
  void func_0012F120(float *);
  void matrix_set_euler_rotation(float *, float, float, float);
  void node_set_matrix(int, float *, int);
  void func_0010FB70(int, int, int);
  void set_asset_path(char *);
  int find_object_by_name(char *);
  void node_unlink(int, F5Frame *);
  __declspec(align(16)) float m[16];

  D_00324928 = camera_create(&D_001D5580);
  func_00063F30(D_00324928, 1.2f, 1.6f);
  {
    LightParams light;
    memset(&light, 0, sizeof(light));
    light.kind = 1;
    light.flags[1] = 0;
    light.scale = 1.0f;
    light.tail[0] = 0;
    light.tail[1] = 0;
    light.color[0] = 1.0f;
    light.color[1] = 1.0f;
    light.color[2] = 1.0f;
    D_0032491C = light_create(&s_lightName, &light);
  }
  func_0012F120(m);
  matrix_set_euler_rotation(m, -2.74889125f, 2.3561925f, 0.0f);
  node_set_matrix(D_0032491C, m, 0);
  {
    LightParams light;
    memset(&light, 0, sizeof(light));
    light.kind = 0;
    light.scale = 1.0f;
    light.color[0] = 0.3f;
    light.color[1] = 0.3f;
    light.color[2] = 0.4f;
    D_00324920 = light_create(&s_lightName, &light);
  }
  func_0010FB70(D_00324928, D_0032491C, 3);
  func_0010FB70(D_00324928, D_00324920, 3);
  D_00324930 = find_object_by_name(&D_001DCEFC);
  if (D_00324930 != 0 && ((F5Object *)D_00324930)->frame->parent != 0)
    node_unlink(*((F5Object *)D_00324930)->frame->parent, ((F5Object *)D_00324930)->frame);
  D_00324934 = find_object_by_name(&D_001DCEEC);
  if (D_00324934 != 0 && ((F5Object *)D_00324934)->frame->parent != 0)
    node_unlink(*((F5Object *)D_00324934)->frame->parent, ((F5Object *)D_00324934)->frame);
  D_00324938 = find_object_by_name(&D_001DCEDC);
  if (D_00324938 != 0 && ((F5Object *)D_00324938)->frame->parent != 0)
    node_unlink(*((F5Object *)D_00324938)->frame->parent, ((F5Object *)D_00324938)->frame);
  set_asset_path(&D_001D29C7);
  D_003248C4 = 0;
  D_00324924 = 0;
}

void func_000F6170(void)
{
  extern undefined4 D_00324930;
  extern undefined4 D_00324934;
  extern undefined4 D_00324938;
  int func_00110760(...);
  extern undefined4 D_0032491C;
  extern undefined4 D_00324920;
  extern undefined4 D_00324928;
  D_00324930 = 0;
  D_00324934 = 0;
  D_00324938 = 0;
  func_00110760(D_0032491C);
  func_00110760(D_00324920);
  func_00110760(D_00324928);
  return;
}

void func_000F61B0(int object)
{
    int *node;
    *(unsigned short *)(object + 0xd0) |= 1;
    for (node = *(int **)(object + 0x28); node; node = (int *)node[3])
        func_000F61B0(*node);
}

void func_000F61E0(int object)
{
    int *node;
    *(unsigned short *)(object + 0xd0) &= ~1;
    for (node = *(int **)(object + 0x28); node; node = (int *)node[3])
        func_000F61E0(*node);
}

void func_000F6210(int p1)
{
  extern int D_00324924;
  extern int D_003248C4;
  extern unsigned int g_meshNodeType;
  extern char D_001D2E7C[];
  extern char D_001DCEA0[];
  int stricmp_ci(...);
  int func_0011BDD0(...);
  int node_set_enabled(...);
  struct Node
  {
    int obj;
    int pad[2];
    Node *next;
  };
  struct Part
  {
    char pad[0x28];
    int tex;
    int pad2;
  };
  struct Model
  {
    int pad;
    unsigned short count;
    unsigned short active;
    Part *parts;
  };
  int stk[100];
  unsigned int n;
  unsigned int i;
  Node *node;
  Node *c;
  n = 0;
  D_00324924 = *((int *) (p1 + 0x2c));
  for (node = *((Node **) (D_00324924 + 0x28)); node != 0; node = node->next)
  {
    for (c = *((Node **) (node->obj + 0x28)); ((((((((((c != 0) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF; c = c->next)
    {
      stk[n++] = c->obj;
    }

    if (stricmp_ci(*((int *) (node->obj + 0x38)), D_001D2E7C) == 0)
    {
      stk[n++] = node->obj;
    }
  }

  D_003248C4 = 0;
  D_00324924 = 0;
  for (i = 0; i < n; i++)
  {
    int o = stk[i];
    if ((*((unsigned char *) (o + 0x22))) == g_meshNodeType)
    {
      if (stricmp_ci(*((int *) (o + 0x38)), D_001DCEA0) == 0)
      {
        D_003248C4 = o;
      }
      if (stricmp_ci(*((int *) (o + 0x38)), D_001D2E7C) == 0)
      {
        D_00324924 = o;
      }
    }
  }

  if ((D_00324924 != 0) && (D_003248C4 != 0))
  {
    int *pp = (int *) (D_003248C4 + 0xe0);
    Model *r = (Model *) func_0011BDD0(*pp, 0);
    if (r != ((unsigned int) 0))
    {
      unsigned int k;
      r->active = r->count;
      for (k = 0; k < r->count; k++)
      {
        if (r->parts[k].tex != 0)
        {
          *((int *) (r->parts[k].tex + 0x54)) = 0;
        }
      }

    }
    --(*((unsigned short *) ((*pp) + 0x2a)));
    node_set_enabled(D_00324924, 0);
  }
}

void __cdecl _func_000F6360(void) { extern int _D_00324924,_D_003248C4; extern int __cdecl _func_0011BDD0(int,int); extern void __cdecl node_set_enabled(int,int); int *p; int r; unsigned int i; int j; if(!_D_00324924||!_D_003248C4)goto done; p=(int *)(_D_003248C4+0xe0); r=_func_0011BDD0(*p,0); if(r){ *(unsigned short *)(r+6)=0; for(i=0;i<*(unsigned short *)(r+4);i++){ j=*(int *)(*(int *)(r+8)+0x28+i*0x30); if(j)*(int *)(j+0x54)=1; } } *(short *)(*p+0x2a)-=1; node_set_enabled(_D_00324924,1); done:_D_00324924=0;_D_003248C4=0; }

