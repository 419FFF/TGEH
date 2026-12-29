/* 6 functions from 0x00043710 to 0x00044350, found by Ghidra. */
#include "common.h"
struct V3 { int x, y, z; };
struct E43710 { int a, b, c; int d; short e; short f; int g; };
struct H43710 { int pad[3]; int count; E43710 *items; };

extern "C" void * __cdecl memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
/* Runs the player state update (func_00042590) for one frame. Before it, it saves the item table
   and clears the entries of the items the player is holding, then restores the table afterwards.
   Does nothing while the lock flag D_002EEAA4 is set. */
void update_player_guarded(int player)
{
  extern char D_002EEAA4, D_002EEAAC, D_002EEAA3, D_002EEAA2;
  extern H43710 *D_00307D08;
  extern int D_00313A88, D_00313B34, D_00313AD0, D_00313AF8, D_00307DF0;
  int func_000FA580(...);
  int func_00042590(...);
  char saved[0x20c];
  E43710 *items;

  if (D_002EEAA4 == 0) {
    D_002EEAAC = func_000FA580() & 1;
    if (D_002EEAA3 != 0 || D_002EEAA2 != 0) {
      items = D_00307D08->items;
      memcpy(saved, items, D_00307D08->count * 24);
      if (D_002EEAA3 != 0) {
        items[D_00313A88].a = 0;
        D_00307D08->items[D_00313A88].e = 0;
        D_00307D08->items[D_00313A88].d = 0;
      }
      if (D_002EEAA2 != 0) {
        D_00307D08->items[D_00313B34].a = 0;
        D_00307D08->items[D_00313B34].e = 0;
        D_00307D08->items[D_00313B34].d = 0;
        D_00307D08->items[D_00313AD0].a = 0;
        D_00307D08->items[D_00313AD0].e = 0;
        D_00307D08->items[D_00313AD0].d = 0;
        D_00307D08->items[D_00313AF8].a = 0;
        D_00307D08->items[D_00313AF8].e = 0;
        D_00307D08->items[D_00313AF8].d = 0;
      }
    }
    D_00307DF0 = 0;
    func_00042590(player);
    if (D_002EEAA3 != 0 || D_002EEAA2 != 0)
      memcpy(D_00307D08->items, saved, D_00307D08->count * 24);
  }
}
void _func_000438D0(char *param)
{
  extern int _D_00307D10;
  static int _D_002EEAE0;
  extern char _D_002EEAE4[];
  extern int _func_00116A90(int, int, int);
  extern void asset_list_load(char *, void *);
  extern int _func_00048720(int, int, int, char *);
  float new_var4;
  extern void node_get_front_matrix(int, char **);
  extern void _func_00048820(int, void *);
  int new_var3;
  extern void _func_00012890(char *);
  char *obj = param;
  int *s;
  int i;
  int *new_var;
  int ptr;
  char none = -1;
  V3 *src;
  V3 *dst;
  V3 *new_var2;
  s = (int *) _func_00116A90(0x738, 1, 1);
  *((int **) (obj + 0x110)) = s;
  for (i = 0; i < 0x1ce; i++)
  {
    s[i] = 0;
  }

  asset_list_load(obj, s + 1);
  ptr = *((int *) (obj + 0x134));
  new_var4 = *((float *) (obj + 0x138));
  new_var3 = _func_00048720(_D_00307D10, (int) ((new_var4 * 2) / (*((float *) (ptr + 0x74)))), ptr, obj);
  s[0x1b] = new_var3;
  node_get_front_matrix(*((int *) (obj + 0x2c)), &param);
  src = (V3 *) (param + 0x30);
  dst = (V3 *) (s + 0x4f);
  dst->x = src->x;
  new_var2 = dst;
  new_var2->y = src->y;
  dst->z = src->z;
  _func_00048820(*((int *) (s[0x1b] + 8)), dst);
  s[0] = 0;
  *((char *) (s + 0x4c)) = none;
  for (i = 0; i != (*((int *) ((*((int *) (s[0x1b] + 8))) + 0xd4))); i++)
  {
    if (obj == (*((char **) ((*((int *) ((*((int *) (s[0x1b] + 8))) + 0xd8))) + (i * 8)))))
    {
      *((char *) (s + 0x4c)) = (char) i;
    }
  }

  new_var = s;
  *((char *) (new_var + 0x1cd)) = none;
  s[0x1c5] = 0;
  s[0x1c4] = 0;
  *((float *) (new_var + 0x1c6)) = (*((float *) (new_var + 0x1c))) + (*((float *) (s + 0x1c)));
  s[0x96] = 0;
  s[0x97] = 0;
  ((char **) _D_002EEAE4)[_D_002EEAE0] = obj;
  _D_002EEAE0++;
  _func_00012890(obj);
}

extern "C" void * __cdecl memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
#pragma optimize("t", on)
