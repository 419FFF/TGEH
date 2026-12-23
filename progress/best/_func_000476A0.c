/* _func_000476A0: the closest attempt so far, 74.3% match, by deep-permuter; it belongs in src/auto/text_000471B0.cpp */

unsigned char func_000476A0(PathWalker_000476A0 *p, int *pos, float *ang)
{
  extern float D_001E461C;
  extern float D_001D27B0;
  extern float D_001D27B8;
  int func_00130DD0(...);
  int func_00058890(...);
  int func_00058B80(...);
  float func_00047510(...);
  int up[3];
  int fwd[3];
  int out[2];
  int rec[8];
  int ix;
  float a;
  PathTbl_000476A0 *new_var;
  float b;
  if ((*((int *) (&p->t))) == 0xbf800000)
  {
    if (p->idx == (p->cnt + 1))
    {
      p->idx = -1;
      return 1;
    }
    if (p->idx == p->tbl->n)
    {
      p->idx = 0;
    }
    up[0] = 0;
    up[1] = 0;
    up[2] = 0x3f800000;
    fwd[0] = 0;
    fwd[1] = 0x3f800000;
    fwd[2] = 0;
    func_00130DD0(out, up, fwd, *((int *) ang));
    rec[0] = pos[0];
    rec[1] = pos[2];
    *((float *) (&rec[2])) = p->tbl->pts[p->idx][0];
    *((float *) (&rec[3])) = p->tbl->pts[p->idx][2];
    rec[4] = p->x58;
    rec[5] = out[0];
    rec[6] = out[1];
    func_00058890(p->sub, rec);
    *((int *) (&p->t)) = 0;
    p->idx = p->idx + 1;
  }
  p->t = (float) (((((double) p->rate) / ((double) p->f20)) * ((double) D_001E461C)) + ((double) p->t));
  func_00058B80(p->sub, *((int *) (&p->t)), rec);
  pos[0] = rec[6];
  pos[2] = rec[7];
  *ang = func_00047510(rec[3], rec[4]);
  if (((double) p->t) > ((double) D_001D27B0))
  {
    *((int *) (&p->t)) = 0xbf800000;
  }
  ix = p->idx;
  a = p->tbl->pts[ix - 1][1];
  if (ix == p->tbl->n)
  {
    ix = 0;
  }
  b = (new_var = p->tbl)->pts[ix][1];
  if (!(((double) p->t) < ((double) D_001D27B8)))
  {
    b = (float) (((((double) b) - ((double) a)) * ((double) p->t)) + ((double) a));
  }
  p->out = b;
  return 0;
}
