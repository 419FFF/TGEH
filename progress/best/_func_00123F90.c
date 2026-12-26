/* _func_00123F90: the closest attempt so far, 99.8% match, by claude-opus-5-6-low-6; it belongs in src/auto/text_001238E0.cpp */

void _func_00123F90(ShadowSlot *s)
{
  float func_0012EA60(...);
  int func_00123E40(...);
  extern int D_001E7D5C;
  int func_0011CCD0(...);
  int func_00123760(int, int *, unsigned, V3i123 *, float *, float);
  extern CollisionList123 D_0032F710;
  extern int D_00331514, D_00331174;
  extern int (*D_0033116C)(Caster *, int *, unsigned, int *, unsigned, int, V3i123 *, float *, float);
  int func_0011FED0(...);
  int func_0011BDD0(...);
  int func_00110930(...);

  if (*(int *)(s->object + 0x2c) != 0 && s->unk_0x6C == 0) {
    V3i123 dir;
    dir.x = s->matrix[8];
    Caster *caster = s->caster;
    dir.y = s->matrix[9];
    dir.z = s->matrix[10];
    func_0012EA60(&dir);
    if ((caster->flags & 4) && s->verts) {
      func_001238E0(0, 0, (float *)&dir, 1, s);
    } else {
      M123 *src = (M123 *)s->matrix;
      V3i123 pos;
      float ext[3];
      float radius[3];
      V3i123 base;
      __declspec(align(16)) M123 mtx;
      int nodes[32];
      char hit[72];
      int items[258];
      func_00123E40(s, src, &pos, ext);
      base.x = s->pos[0];
      radius[0] = dir.z * ext[2];
      base.y = s->pos[1];
      base.z = s->pos[2];
      nodes[0] = s->object;
      while (*(int **)(nodes[0] + 0x2c)) {
        nodes[0] = **(int **)(nodes[0] + 0x2c);
        if (*(unsigned char *)(nodes[0] + 0x20) & 8) break;
      }
      unsigned int count = 1;
      if (D_001E7D5C) {
        for (int *n = *(int **)(nodes[0] + 0x30); n; n = (int *)n[3]) {
          int id = func_0011CCD0(*n);
          int found = 0;
          for (unsigned int k = 0; k < count; k++)
            if (nodes[k] == id) found = !found;
          if (!found)
            nodes[count++] = id;
        }
      }
      float limit = D_001E7D68 + D_001E7D68 + caster->radius;
      unsigned int num = 0;
      for (unsigned int i = 0; i < count; i++)
        num = func_00123760(nodes[i], items, num, &base, radius, limit);
      if (D_0033116C)
        num = D_0033116C(caster, nodes, count, items, num, 0x100, &base, radius, limit);
      extern char D_0032F720, D_0032F728, D_0032F730;
      extern int D_0032F718, D_0032F724, D_0032F72C, D_0032F71C, D_0032F714;
      extern float D_0032F73C, D_0032F738, D_0032F734, D_0032F740;
      int none;
      memset(&none, 0, 4);
      D_0032F710.buffer = D_00331514;
      D_0032F718 = D_00331174;
      D_0032F720 = 1;
      D_0032F724 = none;
      D_0032F728 = (char)none;
      D_0032F72C = none;
      D_0032F730 = (char)none;
      D_0032F71C = 0x40;
      D_0032F714 = none;
      *(int *)&D_0032F73C = none;
      *(int *)&D_0032F738 = none;
      *(int *)&D_0032F734 = none;
      *(int *)&D_0032F740 = none;
      mtx = *src;
      *(float *)&mtx.d[12] = pos.x;
      int pz = *(volatile int *)&pos.z;
      items[num] = none;
      *(float *)&mtx.d[13] = pos.y;
      mtx.d[14] = pz;
      for (unsigned int j = 0; j < num; j++) {
        if (items[j]) {
          func_0011FED0(items[j], hit);
          int item = items[j];
          int r = func_0011BDD0(*(int *)(item + 0xe0), 0);
          if (r) {
            if (*(int *)(r + 0xc))
              func_00110930(&mtx, ext, *(int *)(r + 0xc), hit);
            --(*(short **)(item + 0xe0))[0x15];
          }
        }
      }
      if (D_0032F710.count > 0)
        func_001238E0((float *)D_0032F710.buffer, D_0032F710.count, (float *)&dir, 0, s);
      D_0032F710.active = 0;
    }
    if (s->verts) {
      if (caster->unk_0x12) {
        func_00116FB0((int)s->verts);
        s->verts = 0;
        caster->unk_0x12 = 0;
        return;
      }
      if (func_00131210(s->matrix[12] - s->savedPos[0]) > D_001E7D68 ||
          func_00131210(s->matrix[13] - s->savedPos[1]) > D_001E7D68 ||
          func_00131210(s->matrix[14] - s->savedPos[2]) > D_001E7D68) {
        func_00116FB0((int)s->verts);
        s->verts = 0;
      }
    }
  }
}
