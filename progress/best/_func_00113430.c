/* _func_00113430: the closest attempt so far, 99.5% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_001127A0.cpp */

void func_00113430(SkelSrc_00113430 *p)
{
  void *func_00116A90(int, int, int);
  int func_0011B4F0(char *, char *);
  int func_0012F2E0(...);
  int func_00116FB0(...);
  Skel_00113430 *s = (Skel_00113430 *)func_00116A90(0x4c, 1, 1);
  unsigned int i, j, k, n;

  *p->out = s;
  s->count = p->count;
  s->nodes = (SkelNode_00113430 *)func_00116A90(p->count * 0xf0, 1, 1);
  for (i = 0; i < s->count; i++) {
    strcpy(s->nodes[i].name, p->nodes[i].name);
    s->nodes[i].parent = -1;
    for (j = 0; j < s->count; j++) {
      if (i != j && !func_0011B4F0(p->nodes[i].parentName, p->nodes[j].name)) {
        s->nodes[i].parent = j;
        break;
      }
    }
  }
  for (n = 0; n < s->count;) {
    for (j = 0; j < s->count; j++) {
      for (k = 0; k < n; k++)
        if (s->order[k] == j) break;
      if (k < n) continue;
      int parent = s->nodes[j].parent;
      if (parent != -1) {
        for (k = 0; k < n; k++)
          if (s->order[k] == parent) break;
        if (k >= n) {
          j = parent - 1;
          continue;
        }
      }
      s->order[n++] = j;
    }
  }
  for (unsigned int m = 0; m < s->count; m++) {
    int idx = s->order[m];
    int parent = s->nodes[idx].parent;
    s->nodes[idx].m30 = p->nodes[idx].m40;
    s->nodes[idx].m70 = p->nodes[idx].m80;
    s->nodes[idx].mb0 = p->nodes[idx].m40;
    if (parent != -1)
      func_0012F2E0(&s->nodes[idx].mb0, &s->nodes[parent].m70);
  }
  func_00116FB0(p->nodes);
  func_00116FB0(p);
}
