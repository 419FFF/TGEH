/* _func_000F4460: the closest attempt so far, 89.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000F41E0.cpp */

void func_000F4460(void)
{
  extern int D_00324838;
  extern F4St *D_00324834;
  extern int D_003268B0;
  extern float D_001D314C, D_001D2BB4, D_001D27B0, D_00329310, D_001D31C8, D_00329314, D_00329318;
  extern float D_001D6164, D_001D28E0, D_001D28E4, D_001D66D8, D_001D2B60;
  extern float D_001E5DE8[];
  F4St *s;
  F4Obj *o;
  F4Out *p;
  float *m;
  float *f;
  int func_001100A0(...);
  int func_0013E3F4(...);
  char cl;
  int i;

  for (i = 0, s = (F4St *)((char *)D_00324834 + 0x10); i < D_00324838; i++, s++) {
    f = (float *)s;
    o = ((F4Obj **)s)[-4];
    if (o->type == 4 || o->type == 0x34) {
      cl = 0;
      if (o->owner->id == D_003268B0 && (o->owner->flags & 1)) {
        cl = 1;
      }
      if (o->link == 0 || o->link->active == 0 || o->busy != 0 || (o->flags & 2) != 0 || cl != 0) {
        goto cleanup;
      }
    }
    else if (o->flags & 2) {
cleanup:
      if (s->out != 0) {
        *(int *)((char *)s->out + 0x20) = 0;
        s->out = 0;
      }
      continue;
    }
    if (s->state == 0) {
      s->t = (double)s->t + D_001D314C;
      if (s->t > s->limit) {
        s->phase = 0;
        s->state = 1;
        s->out = (F4Out *)func_000F42D0();
      }
    }
    else {
      s->phase += D_001D2BB4;
      if (s->phase >= D_001D27B0) {
        s->t = 0;
        s->state = 0;
        s->phase = 0;
        if (s->out != 0) {
          *(int *)((char *)s->out + 0x20) = 0;
          s->out = 0;
        }
      }
    }
    if (s->state != 0 && (p = s->out) != 0) {
      func_001100A0(o->owner, &m);
      p->x = (double)m[8] * f[-1] + m[4] * f[-2] + m[0] * f[-3] + m[12];
      p->y = (double)m[9] * f[-1] + m[5] * f[-2] + f[-3] * m[1] + m[13];
      p->z = (double)m[10] * f[-1] + m[6] * f[-2] + f[-3] * m[2] + m[14];
      p->x = (double)p->x - (double)D_00329310 * D_001D31C8;
      p->y = (double)p->y - (double)D_00329314 * D_001D31C8;
      p->z = (double)p->z - (double)D_00329318 * D_001D31C8;
      p->shade = (char)(int)(((double)D_001E5DE8[-(int)(s->phase * D_001D6164)] * D_001D28E0 + D_001D28E4) * D_001D66D8);
      p->s0 = (double)D_001E5DE8[-(int)(s->phase * D_001D6164)] * D_001D2B60;
      p->s1 = (double)D_001E5DE8[-(int)(s->phase * D_001D6164)] * D_001D2B60;
    }
  }
}
