/* 17 functions from 0x0009D520 to 0x0009E449, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>
#include "object_light.h"

struct B9E { unsigned int v[68]; };
struct Flag11 { char pad[0x11]; unsigned char b0:1; unsigned char b1:1; };
struct Flag10 { char pad[0x10]; unsigned short lo:9; unsigned short b9:1; };
extern int _D_003104B4;
extern int g_objects[];
struct Flags9D520 { char pad[0x10]; unsigned int lo : 6; unsigned int dirty : 1; unsigned int hi : 25; };
int strnicmp_ci(char *, char *, int);
int _func_0013E600(char *, const char *);

void _func_0009D520(int);
void _func_0009D520(int p)
{
    char buf[256];
    unsigned int i;
    char *q;
    int n;
    strcpy(buf, *(char **)(p + 0xc));
    strcat(buf, ".");
    for (i = *(unsigned short *)(p + 0x54) + 1; i < (unsigned int)_D_003104B4; i++) {
        q = (char *)g_objects[i];
        if (q != 0) {
            n = strlen(buf);
            if (strnicmp_ci(*(char **)(q + 0xc), buf, n) == 0 &&
                _func_0013E600(*(char **)(q + 0xc) + n, ".") == 0) {
                _func_0009D520(g_objects[i]);
                *(unsigned short *)(g_objects[i] + 0x10) &= ~0x40;
            } else if (strnicmp_ci(*(char **)(g_objects[i] + 0xc), buf, strlen(buf)) != 0) {
                return;
            }
        }
    }
}

void func_0009D620(int p)
{
  unsigned short *flags = (unsigned short *)(p + 0x10);
  if (*flags & 0x40) {
    _func_0009D520(p);
    *flags &= ~0x40;
  }
}

int _func_00088940(int, int);
int _func_000F8680(int);
int _func_000A23D0(int);
int _func_001025A0(int);
void _func_0009D640(int p)
{
    char buf[256];
    unsigned int i;
    char *q;
    int n;
    strcpy(buf, *(char **)(p + 0xc));
    strcat(buf, ".");
    for (i = *(unsigned short *)(p + 0x54) + 1; i < (unsigned int)_D_003104B4; i++) {
        q = (char *)g_objects[i];
        if (q != 0) {
            n = strlen(buf);
            if (strnicmp_ci(*(char **)(q + 0xc), buf, n) == 0 &&
                _func_0013E600(*(char **)(q + 0xc) + n, ".") == 0) {
                _func_0009D640(g_objects[i]);
            } else if (strnicmp_ci(*(char **)(g_objects[i] + 0xc), buf, strlen(buf)) != 0) {
                break;
            }
        }
    }
    if (!(*(unsigned char *)(p + 0x10) & 8)) {
        _func_00088940(*(int *)(p + 0x2c), 1);
        _func_000F8680(*(int *)(p + 0x2c));
        if (!(*(unsigned short *)(p + 0x10) & 0x4000)) {
            _func_000A23D0(p + 0x64);
        }
        if (*(char *)(p + 0x13) == 8) {
            _func_001025A0(p);
        }
        *(unsigned short *)(p + 0x10) |= 8;
    }
}

extern int _D_003080AC;
void _func_000A2410(int, int);
void _func_000F8810(int);
void _func_001026A0(int);
void _func_0009D780(int p)
{
    char buf[256];
    unsigned int i;
    char *q;
    int n;
    unsigned short flags;
    strcpy(buf, *(char **)(p + 0xc));
    strcat(buf, ".");
    for (i = *(unsigned short *)(p + 0x54) + 1; i < (unsigned int)_D_003104B4; i++) {
        q = (char *)g_objects[i];
        if (q != 0) {
            n = strlen(buf);
            if (strnicmp_ci(*(char **)(q + 0xc), buf, n) == 0 &&
                _func_0013E600(*(char **)(q + 0xc) + n, ".") == 0) {
                _func_0009D780(g_objects[i]);
            } else if (strnicmp_ci(*(char **)(g_objects[i] + 0xc), buf, strlen(buf)) != 0) {
                break;
            }
        }
    }
    flags = *(unsigned short *)(p + 0x10);
    if (flags & 8) {
        if (!(flags & 0x4000)) {
            if (!_D_003080AC)
                _func_000A2410(p + 0x64, 0);
            else
                _func_000A2410(p + 0x64, 1);
        }
        _func_000F8810(*(int *)(p + 0x2c));
        if (*(char *)(p + 0x13) == 8)
            _func_001026A0(p);
        *(unsigned short *)(p + 0x10) &= ~0x8;
    }
}

void _func_0009D8D0(int p)
{
    int _func_000F9610(...);
    char buf[256];
    unsigned int i;
    char *q;
    int n;
    strcpy(buf, *(char **)(p + 0xc));
    strcat(buf, ".");
    for (i = *(unsigned short *)(p + 0x54) + 1; i < (unsigned int)_D_003104B4; i++) {
        q = (char *)g_objects[i];
        if (q != 0) {
            n = strlen(buf);
            if (strnicmp_ci(*(char **)(q + 0xc), buf, n) == 0 &&
                _func_0013E600(*(char **)(q + 0xc) + n, ".") == 0) {
                _func_0009D8D0(g_objects[i]);
            } else if (strnicmp_ci(*(char **)(g_objects[i] + 0xc), buf, strlen(buf)) != 0) {
                break;
            }
        }
    }
    _func_000F9610(*(int *)(p + 0x2c));
}

void _func_0009D9E0(int p)
{
    char _func_0009CE20(...);
    char _func_000F8580(...);
    int _func_0009BF40(...);
    char buf[256];
    unsigned int i;
    if (((Flag10 *)p)->b9) return;
    strcpy(buf, *(char **)(p + 0xc));
    strcat(buf, ".");
    for (i = *(unsigned short *)(p + 0x54) + 1; i < (unsigned int)_D_003104B4; i++) {
        if (g_objects[i] != 0) {
            if (_func_0009CE20(buf, g_objects[i])) {
                _func_0009D9E0(g_objects[i]);
            } else if (strnicmp_ci(*(char **)(g_objects[i] + 0xc), buf, strlen(buf)) != 0) {
                break;
            }
        }
    }
    if (_func_000F8580(*(int *)(p + 0x2c))) {
        _func_0009BF40(p);
        ((Flag10 *)p)->b9 = 1;
    }
}

undefined4 func_0009DAC0(int param_1)
{
  undefined4 *puVar1;
  
  if ((*(char *)(param_1 + 0x13) != '\x04') && (*(char *)(param_1 + 0x13) != '4')) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x2c) + 0x2c);
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    return *puVar1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x110) + 0xe0);
}

/* Loads the model named by this object's model property from models/<name>/<name>.mdl
   and stores its mesh and animation in the object; its scale property sets the mesh's
   scale, and unless it is kept the mesh is released again after that. */
void _func_0009DAF0(int param_1)
{
  struct LoadParams { int mesh; char type; int anim; char *skin; char shared; char keep; };
  extern int D_001D28F0, D_003104B4, D_001D73F8;
  int *func_0009C7A0(...);
  int func_001319B0(...);
  int set_asset_path(...);
  int model_load_file(...);
  int func_00110170(...);
  int mesh_set_subtree_field_124(...);
  char **name;
  float *prop;
  LoadParams params;
  char path[128];
  char cwd[128];
  char *obj = (char *)param_1;

  name = (char **)func_0009C7A0(obj, &D_001D28F0, 0);
  if (name != 0) {
    memset(&params, 0, sizeof(params));
    params.mesh = *(int *)(obj + 0x2c);
    if (obj[0x10] & 1)
      params.keep = 1;
    params.shared = (obj[0x14] == 1 || obj[0x14] == 3) ? 0 : 1;
    strcpy(path, "models/");
    strcat(path, *name);
    strcat(path, "/");
    func_001319B0(cwd, 0x80);
    set_asset_path(path);
    strcpy(path, *name);
    strcat(path, ".mdl");
    if (D_003104B4 == 0) {
      params.skin = 0;
    } else {
      params.skin = obj + 0x64;
      params.skin[0x30] = obj[0x13] == 0x3d;
    }
    model_load_file(path, &params);
    *(int *)(obj + 0x5c) = params.anim;
    obj[0x57] = params.type;
    *(int *)(obj + 0x2c) = params.mesh;
    func_00110170(params.mesh);
    set_asset_path(cwd);
    prop = (float *)func_0009C7A0(obj, &D_001D73F8, 0);
    if (prop != 0)
      mesh_set_subtree_field_124(*(int *)(obj + 0x2c), (int)*prop);
    if (params.keep == 0)
      func_00110170(*(int *)(obj + 0x2c));
    prop = (float *)func_0009C7A0(obj, &D_001D73F8, 0);
    if (prop != 0) {
      if (*prop < 0.5f)
        mesh_set_subtree_field_124(*(int *)(obj + 0x2c), -1);
      else
        mesh_set_subtree_field_124(*(int *)(obj + 0x2c), (int)*prop);
    }
  }
}

int _func_00116A90(...);
void _func_0009DAF0(int);
int object_create(...);
int object_group_build(...);
int object_get_property(...);
void _func_0006E2C0(int);
extern int _D_00326110, _D_003104B4;
extern char _D_001D5814, _D_001D740C;
int *_func_0009DD00(int *p)
{
    struct S { int v[68]; };
    struct S *q = (struct S *)_func_00116A90(0x110,1,1);
    *(struct S *)q = *(struct S *)p;
    *(char *)((char *)q+0x12)=0;
    _func_0009DAF0((int)q);
    if (!q->v[0xb]) q->v[0xb]=object_create(&_D_001D5814,_D_00326110,0xe0);
    if (!_D_003104B4) object_group_build(q->v[0xb]);
    if (object_get_property((int)q,&_D_001D740C,0)) _func_0006E2C0((int)q);
    return (int *)q;
}

// Build a light from the object's properties and apply its optional light mask.
LightObject *object_create_light(LightObject *descriptor)
{
  extern int s_propLightType, s_propDecayRate, s_propIntensity, s_propInnerCone, s_propOuterCone, s_propColour, s_lightName, s_propLightMask;
  int func_00116A90(...);
  int *func_0009C7A0(...);
  void func_0012ED20(float *, float *, float);
  int light_create(...);
  int light_set_mask(...);
  LightObject *obj;
  int *property;
  ObjectLightParams params;

  obj = (LightObject *)func_00116A90(sizeof(LightObject), 1, 1);
  *obj = *descriptor;
  obj->kind = OBJECT_KIND_LIGHT;
  memset(&params, 0, sizeof(params));
  switch ((int)*(float *)func_0009C7A0(obj, &s_propLightType, 0)) {
  case 0: params.type = 0; break;
  case 1: params.type = 1; break;
  case 2: params.type = 2; break;
  case 3: params.type = 3; break;
  case 4: params.type = 4; break;
  }
  property = func_0009C7A0(obj, &s_propDecayRate, 0);
  if (property != 0) params.decayRate = (int)*(float *)property;
  property = func_0009C7A0(obj, &s_propIntensity, 0);
  if (property != 0) params.intensity = *(float *)property;
  property = func_0009C7A0(obj, &s_propInnerCone, 0);
  if (property != 0) params.innerCone = *(float *)property;
  property = func_0009C7A0(obj, &s_propOuterCone, 0);
  if (property != 0) params.outerCone = *(float *)property;
  property = func_0009C7A0(obj, &s_propColour, 0);
  if (property != 0) func_0012ED20(params.colour, (float *)property, 1.0f / 255.0f);
  obj->light = light_create(&s_lightName, &params);
  property = func_0009C7A0(obj, &s_propLightMask, 0);
  if (property != 0) light_set_mask(obj->light, (int)*(float *)property);
  return obj;
}

struct Int1 { int v; };
struct Bit11 { char pad[0x11]; unsigned char b0:1; unsigned char b1:1; };
void _func_000F4390(...);
extern char _D_001D7474, s_propColour, _D_001D7468;
void _func_0009DF20(int p, int a)
{
    int x[4];
    int y[4];
    float z;
    int *q=(int*)object_get_property(p,&_D_001D7474,0);
    x[0]=q[0]; x[1]=q[1]; x[2]=q[2]; x[3]=q[3];
    q=(int*)object_get_property(p,&s_propColour,0);
    y[0]=q[0]; y[1]=q[1]; y[2]=q[2]; y[3]=q[3];
    z=*(float*)object_get_property(p,&_D_001D7468,0);
    ((void(*)(int,int*,int*,float))_func_000F4390)(a,x,y,z);
}

void _func_00080A70(...);
extern char _D_001D7474, _D_001D7484, s_propColour;
void _func_0009DFB0(int p)
{
    float a[4];
    float b[4];
    float c[4];
    float *x=(float*)object_get_property(p,&_D_001D7474,0);
    a[0]=x[0]; a[1]=x[1]; a[2]=x[2]; a[3]=x[3];
    x=(float*)object_get_property(p,&_D_001D7484,0);
    b[0]=x[0]; b[1]=x[1]; b[2]=x[2]; b[3]=x[3];
    x=(float*)object_get_property(p,&s_propColour,0);
    c[0]=x[0]; c[1]=x[1]; c[2]=x[2]; c[3]=x[3];
    _func_00080A70(a,b,c);
}

int _func_0009DD00(...);
int _func_00081A90(...);
extern char _D_001D7474;
int _func_0009E050(int p, int a)
{
    int values[4];
    int *x=(int*)object_get_property(p,&_D_001D7474,0);
    values[0]=x[0];
    x=(int*)object_get_property(p,&_D_001D7474,0);
    values[1]=x[1];
    x=(int*)object_get_property(p,&_D_001D7474,0);
    values[2]=x[2];
    values[3]=0;
    int *q=(int*)_func_0009DD00(p);
    int *other=*(int**)(*(int*)(p+0x2c)+0x2c);
    _func_00081A90(p,*(int*)((char*)q+0x2c),*(int*)(a+0x2c),values);
    return (int)q;
}

B9E *func_0009E0D0(B9E *p)
{
  int func_00116A90(...);
  int func_00088220(...);
  int object_get_property(...);
  void func_0009DAF0(...);
  int object_create(...);
  void func_00012D60(...);
  extern char D_001D28F0, D_001D748C;
  extern int D_00326110;
  B9E *b = (B9E *)func_00116A90(0x110, 1, 1);
  *b = *p;
  *((char *)b + 0x12) = 0;
  *(int *)((char *)b + 0x2c) = func_00088220(b);
  if (object_get_property(b, &D_001D28F0, 0)) func_0009DAF0(b);
  if (*(int *)((char *)b + 0x2c) == 0)
    *(int *)((char *)b + 0x2c) = object_create(&D_001D748C, D_00326110, 0xe0);
  switch (*((unsigned char *)b + 0x13)) {
  case 0xe: func_00012D60(b, 5); break;
  case 0x10: func_00012D60(b, 6); break;
  case 0x3c: func_00012D60(b, 0x21); break;
  }
  return b;
}

B9E *func_0009E190(B9E *p)
{
  int func_00116A90(...);
  int func_00088220(...);
  int object_get_property(...);
  void func_0009DAF0(...);
  int object_create(...);
  void func_00012D60(...);
  extern char D_001D28F0, D_001D748C;
  extern int D_00326110;
  B9E *b = (B9E *)func_00116A90(0x1b0, 1, 1);
  *b = *p;
  *((char *)b + 0x12) = 1;
  *(int *)((char *)b + 0x2c) = func_00088220(b);
  if (object_get_property(b, &D_001D28F0, 0)) func_0009DAF0(b);
  if (*(int *)((char *)b + 0x2c) == 0)
    *(int *)((char *)b + 0x2c) = object_create(&D_001D748C, D_00326110, 0xe0);
  switch (*((unsigned char *)b + 0x13)) {
  case 0xe: func_00012D60(b, 5); break;
  case 0x10: func_00012D60(b, 6); break;
  case 0x3c: func_00012D60(b, 0x21); break;
  }
  return b;
}

int *_func_00116A90(int, int, int);
int _func_00088220(int *);
int object_get_property(int *, void *, int);
void _func_0009DAF0(int *);
int object_create(void *, int, int);
void _func_00012D60(int *, int);
extern char _D_001D28F0;
extern int _D_00326110;
extern char _D_001D748C;
#pragma code_seg(push, ".text$9E250")
int *_func_0009E250(int *src)
{
    int *obj = _func_00116A90(0x1b0, 1, 1);
    memcpy(obj, src, 0x110);
    *((unsigned char *)obj + 0x12) = 1;
    obj[0xb] = _func_00088220(obj);
    if (object_get_property(obj, &_D_001D28F0, 0))
        _func_0009DAF0(obj);
    if (obj[0xb] == 0)
        obj[0xb] = object_create(&_D_001D748C, _D_00326110, 0xe0);
    switch (*((unsigned char *)obj + 0x13)) {
    case 0xe:
        _func_00012D60(obj, 5);
        return obj;
    case 0x10:
        _func_00012D60(obj, 6);
        return obj;
    case 0x3c:
        _func_00012D60(obj, 0x21);
        return obj;
    case 5:
        _func_00012D60(obj, 3);
        return obj;
    case 0x5e:
        _func_00012D60(obj, 0x32);
        return obj;
    default:
        _func_00012D60(obj, 1);
        return obj;
    }
}
#pragma code_seg(pop)
B9E *func_0009E3B0(B9E *p)
{
  int func_00116A90(...);
  void func_0009DAF0(...);
  int func_00110300(int, void *, int);
  void func_00100270(int, int, void *, float, int);
  void node_set_enabled(int, int);
  extern char D_001D460C, D_001D7494;
  float local[4];
  B9E *b = (B9E *)func_00116A90(0x110, 1, 1);
  *b = *p;
  *((char *)b + 0x12) = 0;
  func_0009DAF0(b);
  local[0] = 0; local[1] = 0; local[2] = 0;
  func_00100270(func_00110300(*(int *)((char *)b + 0x2c), &D_001D460C, 0x18), 0, local, 1000.0f, 1);
  node_set_enabled(func_00110300(*(int *)((char *)b + 0x2c), &D_001D7494, 0x18), 0);
  return b;
}

