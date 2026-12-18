/* _func_00081BD0: the closest attempt so far, 93.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00080F20.cpp */

void func_00081BD0(void)
{
  extern int D_002FBB00;
  int func_000688D0(...);
  int func_000F8F40(...);
  int func_001100A0(...);
  extern float D_00329320;
  extern float D_00329324;
  extern float D_00329328;
  float func_0012EA60(...);
  extern float D_001D541C;
  int func_00133F30(...);
  int func_0013C980(...);
  PEMgr *m;
  unsigned i;
  if (D_002FBB00 != 0) {
    func_000688D0();
    m = (PEMgr *)D_002FBB00;
    for (i = 0; i < 64; i++) {
      PEOut *o = &m->o[i];
      if (i < m->n) {
        int ent = m->b[i];
        int r = ent;
        int *nx;
        char flag;
        while ((nx = *(int **)(r + 0x2c)) != 0 && (*(unsigned char *)(r + 0x20) & 8) == 0)
          r = *nx;
        if (r == m->e[i]) {
          flag = *(char *)(m->f[i] + 0x284);
          if (flag == 0) {
            o->s0 = 0.0f;
            o->s1 = 0.0f;
            continue;
          }
        } else {
          int t;
          m->e[i] = r;
          t = func_000F8F40(ent);
          m = (PEMgr *)D_002FBB00;
          m->f[i] = t;
          flag = *(char *)(t + 0x284);
        }
        if (flag == 0 || (*(unsigned char *)(m->b[i] + 0x20) & 1) != 0) {
          o->s0 = 0.0f;
          o->s1 = 0.0f;
        } else {
          int obj;
          float v[3];
          func_001100A0(m->a[i], &obj);
          m = (PEMgr *)D_002FBB00;
          o->p[0] = m->c[i][0] + *(float *)(obj + 0x30);
          o->p[1] = m->c[i][1] + *(float *)(obj + 0x34);
          o->p[2] = m->c[i][2] + *(float *)(obj + 0x38);
          v[0] = -(D_00329320 - o->p[0]);
          v[1] = -(D_00329324 - o->p[1]);
          v[2] = -(D_00329328 - o->p[2]);
          func_0012EA60(v);
          m = (PEMgr *)D_002FBB00;
          o->p[0] = o->p[0] - v[0] * D_001D541C;
          o->p[1] = o->p[1] - v[1] * D_001D541C;
          o->p[2] = o->p[2] - v[2] * D_001D541C;
          {
            float s = m->d[i];
            o->s0 = s;
            o->s1 = s;
          }
        }
      } else {
        o->s0 = 0.0f;
        o->s1 = 0.0f;
      }
    }
    func_00133F30(&m->unk[0]);
    func_0013C980(((PEMgr *)D_002FBB00)->h, &((PEMgr *)D_002FBB00)->o[0], 8);
  }
}
