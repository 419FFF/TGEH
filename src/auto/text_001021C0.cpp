/* 12 functions from 0x00101A10 to 0x00102870, found by Ghidra. */
#include "common.h"

#include "text_00101A10.h"
struct Bit0Byte { unsigned char b0:1; unsigned char rest:7; };
struct Bit4Byte { unsigned char low:4; unsigned char b4:1; };
struct Bit6Byte { unsigned char low:6; unsigned char b6:1; };
static __inline int FloatDiffers(float a, float b) { return a != b; }
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)

extern float D_00324D08;
extern float D_00324D0C;
extern unsigned char D_001E5EC9;
extern int D_00324D34;
int __ftol2(float);
int func_00128870(int, int);
int func_00128840(int, float);
void func_00110760(int);

int func_00128870(...);

#pragma intrinsic(strcpy)
#pragma intrinsic(strlen)
extern "C" char *strcpy(char *, const char *);
extern "C" unsigned int strlen(const char *);
extern char D_001DE714[];
extern int D_00324EA0;
extern int D_00324EAC;
extern char D_001D29C7[];
int func_001286C0(char *);
void set_asset_path(int);
void func_00128990(int, int);
void func_00128780(int, int, void *);
void func_00128710(int, int, void *);
#pragma intrinsic(strcpy)
#pragma intrinsic(strlen)

// Spawns an object from the template src, named name, of the given kind. The
// copy goes on object_list and starts active unless its flags say otherwise. A
// template with a prototype (f78) takes its sound, flags and child slots from it.
Obj21C0 *__cdecl _func_001021C0(char *name, Obj21C0 *src, unsigned int kind)
{
  extern unsigned int D_00308158;
  extern int D_00324E98;
  extern int D_00326110;
  extern int D_00324D00;
  extern int D_001E5ED0;
  static char D_001E6230;
  extern char D_00324BCC[];
  extern char D_001D5814[];
  extern char D_001DE724[];
  extern char D_001DE71C[];
  extern float float_0_0;
  int find_area_by_name(...);
  Obj21C0 *func_00116A90(...);
  void func_0011C410(...);
  int object_create(...);
  float *func_0009C7A0(...);
  void func_001020A0(...);
  int existing;
  Obj21C0 *obj;
  float *value;
  int i;
  int cur_proto;
  existing = 0;
  if ((*name) != 0)
  {
    existing = find_area_by_name(name);
  }
  if (((kind == D_00308158) && (*(int *)&src->flags10 & 1)) && (existing == 0))
  {
    *(unsigned short *)&src->flags10 &= ~1;
  }
  obj = func_00116A90(0x110, 1, 1);
  *((Obj21C0Copy *) obj) = *((Obj21C0Copy *) src);
  *(unsigned short *)&obj->flags10 |= 0x4000;
  obj->b12 = 9;
  func_0011C410(D_00324BCC, ((char *) obj) + 0x68, obj);
  D_00324E98 = D_00324E98 + 1;
  obj->fb6 &= 0xffdf;
  obj->f7c = kind;
  if (*(unsigned short *)&obj->flags10 & 1)
  {
    obj->fb6 = obj->fb6 | 0x10;
  }
  else
  {
    obj->fb6 = obj->fb6 & 0xffef;
  }
  obj->f80 = 0;
  if (D_001E5EC9 == 0)
  {
    int created = object_create(D_001D5814, D_00326110, 0xe0);
    obj->fb8 = 0;
    obj->f2c = created;
    return obj;
  }
  if (D_001E6230 != (-1))
  {
    value = func_0009C7A0(obj, D_001DE724, 0);
    if (value != 0)
    {
      obj->fb4 = (unsigned char) ((int) (*value));
    }
    else
    {
      obj->fb4 = 0xff;
    }
    obj->fb4 = obj->fb4 & D_001E6230;
  }
  else
  {
    obj->fb4 = 1;
  }
  value = func_0009C7A0(obj, D_001DE71C, 0);
  if ((*value != 0.0f) && (((float) D_001E5ED0) != (*value)))
  {
    obj->fb4 = 0;
  }
  if (obj->fb4 != 0)
  {
    int proto;
    func_00101A10((int) src, (int) obj, kind);
    proto = obj->f78;
    if ((unsigned char)(*(unsigned short *)(proto + 0x32) >> 4) & 1)
    {
      obj->fb6 = obj->fb6 | 8;
    }
    else
    {
      obj->fb6 = obj->fb6 & 0xfff7;
    }
    obj->f94 = *((int *) (proto + 0x3c));
    obj->fb0 = 0;
    obj->f98 = 0x3f800000;
    if (((*((unsigned char *) (proto + 0x1b))) != 0) && ((*((unsigned short *) (proto + 0x18))) > ((unsigned short) (*((unsigned char *) (proto + 0x1b))))))
    {
      obj->fb8 = 0;
      obj->f2c = D_00324D00;
      return obj;
    }
    obj->f2c = D_00324D00;
    if (obj->f7c == D_00308158)
    {
      obj->f84 = existing;
    }
    *((unsigned char *) (&kind)) = *(unsigned short *)&obj->flags10 & 1;
    func_001020A0(proto, &obj->fb8, *((int *) (proto + 0x28)), kind, 0);
    i = 0;
    do
    {
      obj->fbc[i] = 0;
      cur_proto = obj->f78;
      if (*(unsigned char *)(cur_proto + 0x30) > (unsigned char)(i + 1))
      {
        func_001020A0(cur_proto, &obj->fbc[i], *((int *) ((cur_proto + 0x40) + (i * 4))), kind, i + 1);
      }
      i = i + 1;
    }
    while (i < 4);
    return obj;
  }
  obj->fb8 = object_create(D_001D5814, D_00326110, 0xe0);
  obj->f2c = D_00324D00;
  return obj;
}

void func_00102470(void) {
    int func_001021C0(...);
    func_001021C0();
}

void func_00102480(int a, int b) {
    struct Obj {
        char pad[0xb6];
        unsigned short flags;
        int handle;
        int extra[4];
        bool get4() { return (flags >> 4) & 1; }
        bool get5() { return (flags >> 5) & 1; }
        void set4(bool on) { if (on) flags |= 0x10; else flags &= ~0x10; }
        void set5(bool on) { if (on) flags |= 0x20; else flags &= ~0x20; }
    };
    Obj *p = (Obj *)a;
    Obj *q = (Obj *)b;
    int t;
    int i;
    bool on;

    t = p->handle;
    p->handle = q->handle;
    q->handle = t;
    for (i = 0; i < 4; i++) {
        t = p->extra[i];
        p->extra[i] = q->extra[i];
        q->extra[i] = t;
    }
    on = q->get4();
    q->set4(p->get4());
    p->set4(on);
    on = q->get5();
    q->set5(p->get5());
    p->set5(on);
}

void func_00128C00(int);
void func_00128800(int, int);
void func_001025A0(Obj21C0 *p)
{
    struct Fl { unsigned short pad:4, b4:1, b5:1; bool B4() const { return b4; } };
    if (D_001E5EC9 && p->fb4 && !((Fl *)&p->fb6)->B4()) {
        if (p->fb8) {
            int *n;
            int i;
            int *q;
            func_00128C00(p->fb8);
            for (n = *(int **)(p->f78 + 8); n; n = (int *)*n) {
                Obj21C0 *o = (Obj21C0 *)n[1];
                if (!((Fl *)&o->fb6)->B4() && o->fb8 == 0) {
                    func_00102480((int)o, (int)p);
                    p->fb6 = p->fb6 & 0xffdf | 0x10;
                    return;
                }
            }
            func_00128800(p->fb8, 0);
            i = 0;
            q = p->fbc;
            do {
                if (*(unsigned char *)(p->f78 + 0x30) > (unsigned char)(i + 1))
                    func_00128800(*q, 0);
                i++;
                q++;
            } while (i < 4);
        }
        p->fb6 = p->fb6 & 0xffdf | 0x10;
    }
}

void func_001026A0(int param_1)
{
  extern unsigned char D_00324D44, D_00324D24;
  int func_00102480(...);
  int func_001287D0(int, int, unsigned char);
  int func_0011BED0(...);
  struct Fl { unsigned short pad:4, b4:1, b5:1; bool B4() const { return b4; } bool B5() const { return b5; } };
  int iVar2;
  int *puVar3;

  if (D_001E5EC9 != 0 && *(char *)(param_1 + 0xb4) != 0) {
    Fl *f = (Fl *)(param_1 + 0xb6);
    if (!f->B5() && f->B4()) {
      if (*(int *)(param_1 + 0xb8) == 0) {
        for (puVar3 = *(int **)(*(int *)(param_1 + 0x78) + 8); puVar3 != 0; puVar3 = (int *)*puVar3) {
          iVar2 = puVar3[1];
          Fl *g = (Fl *)(iVar2 + 0xb6);
          if (g->B4() && (*(int *)(iVar2 + 0xb8) != 0)) {
            func_00102480(param_1, iVar2);
          }
        }
      }
      if (int handle = *(int *)(param_1 + 0xb8)) {
        func_001287D0(handle, 0, D_00324D44);
        iVar2 = 0;
        puVar3 = (int *)(param_1 + 0xbc);
        do {
          if (*(unsigned char *)(*(int *)(param_1 + 0x78) + 0x30) > (unsigned char)(iVar2 + 1)) {
            func_001287D0(*puVar3, 0, D_00324D44);
          }
          iVar2++;
          puVar3++;
        } while (iVar2 < 4);
        ((Fl *)(param_1 + 0xb6))->b5 = 1;
      } else {
        ((Fl *)(param_1 + 0xb6))->b5 = 0;
      }
      ((Fl *)(param_1 + 0xb6))->b4 = 0;
      if (D_00324D24 != 0) {
        func_0011BED0();
        return;
      }
    }
  }
}

void func_001027B0(int param_1)
{
    if (D_001E5EC9 == 0) {
        func_00110760(*(int *)(param_1 + 0x2c));
        return;
    }
    int *p = (int *)param_1;
    int value = *(int *)((char *)p + 0xb8);
    if (value)
        func_00110760(value);
    p = (int *)((char *)p + 0xbc);
    int count = 4;
    do {
        if (*p)
            func_00110760(*p);
        ++p;
    } while (--count);
}

unsigned char func_00102810(int param_1)
{
    struct Table {
        static __forceinline bool has(int table, int id, int obj) {
            unsigned int count = *(unsigned int *)(table + 0xe4);
            for (unsigned int i = 0; i < count; i++) {
                int entry = table + 0xe8 + i * 8;
                if (*(unsigned int *)(entry + 4) > *(unsigned char *)(obj + 0x31))
                    return false;
                if (id == *(int *)entry)
                    return true;
            }
            return false;
        }
    };
    int obj = *(int *)(param_1 + 0x78);
    unsigned char always = (unsigned char)(*(unsigned short *)(obj + 0x32) >> 3) & 1;
    if (always)
        return 1;
    int id = *(int *)(param_1 + 0x84);
    if (!id)
        return 1;
    int table = D_00324D34;
    if (!table)
        return 1;
    return Table::has(table, id, obj);
}

