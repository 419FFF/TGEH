/* _func_0008C600: the closest attempt so far, 85.9% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0008C120.cpp */

int __fastcall func_0008C600(int a, int d)
{
  struct N { char flag; char pad[0x1f]; int f20; int f24; };
  struct E { short idx; short cnt; char pad[0x14]; N *arr; char pad2[4]; int f20; char pad3[4]; };
  struct S { short count; char pad[0x1a]; E *e; };
  S *s = (S *)d;
  E *e = &s->e[a];
  N *n;
  if (e->idx >= s->count) {
    e->idx = 0;
  }
  n = &e->arr[e->idx];
  if (n->flag == 1) {
    if (n->f24 != 0) {
      ((N *)n->f24)->f20 = 0;
      e->f20 = n->f24;
    }
  } else {
    e->cnt++;
    n->flag = 1;
    n->f20 = 0;
    n->f24 = 0;
  }
  e->idx++;
  return (int)n;
}
