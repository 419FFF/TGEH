/* 12 functions from 0x000B75C0 to 0x000B8569, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("y", on)
void func_000B75C0(void)
{
  struct S24 { float v[9]; };
  struct Thing { char unk0[0xe4]; S24 m; __forceinline void get(S24 &d) const { d = m; } };
  struct Obj { char unk0[0x2c]; Thing *thing; };
  extern int g_totemState;
  extern int find_object_by_name(...);
  extern char D_001D8F08, D_001D8EF0, D_001D8ED8;
  extern void func_0011F8D0(...);
  int g = g_totemState;
  S24 s;
  Obj *o;
  o = (Obj *)find_object_by_name(&D_001D8F08);
  o->thing->get(s);
  s.v[6] = *(float *)(g + 0x157c);
  func_0011F8D0(o->thing, &s);
  o = (Obj *)find_object_by_name(&D_001D8EF0);
  o->thing->get(s);
  s.v[6] = *(float *)(g + 0x15b8);
  func_0011F8D0(o->thing, &s);
  o = (Obj *)find_object_by_name(&D_001D8ED8);
  o->thing->get(s);
  s.v[6] = *(float *)(g + 0x15f4);
  func_0011F8D0(o->thing, &s);
}
