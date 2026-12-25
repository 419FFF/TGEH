/* _func_0003AEB0: the closest attempt so far, 99.7% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_0003AEB0.cpp */

void func_0003AEB0(LadderObj *a, LadderState *p)
{
  extern int D_00313B60, D_00313A68, D_00313AD0, D_00313AE4, D_00307D0C, D_003080F8;
  extern char *D_00307D08;
  extern float D_001E461C;
  extern char D_001D45C8[], D_001D45B0[], D_001D3448[], D_001D31B8[], D_001D4598[], D_001D3F2C[], D_001D3F40[], D_001D3EE0[], D_001D2B50[], D_001D2C4C[];
  extern char D_002EDDE8[];

  LadderMtx camMtx;
  LadderMtx start, finish;
  LadderVec delta;
  AnimProp *anim = 0;
  func_00110060(D_00313B60, &camMtx);
  char flip = 0;
  int *obj = &a->anim;
  float frame = func_000A2310(obj);
  char dir = 'n';
  switch (p->phase) {
  case 0:
    if (anim_is_playing(obj) == 0)
      p->phase = 1;
    return;
  case 1: {
    char *tbl;
    LadderVec stick;
    if (*(short *)(*(char **)(D_00307D08 + 0x10) + D_00313A68 * 24 + 0x10) != 0) {
      func_0003AC60(a);
      p->state = 2;
      p->vel.y = 0.0f;
    }
    tbl = *(char **)(D_00307D08 + 0x10);
    stick.z = *(float *)(tbl + D_00313AD0 * 24);
    if (*(short *)(tbl + D_00313AE4 * 24 + 0x10) != 0) {
      ladder_apply_offset(a, p);
      AnimProp *prop = object_get_property(a, D_001D45C8, 0);
      anim_play(obj, 1, prop->start, prop->end, prop->speed * 3.0f, 0);
      p->phase = 4;
      func_0003AC60(a);
      return;
    }
    if (stick.z > 0.5f) {
      anim = object_get_property(a, D_001D45B0, 0);
      anim_play(obj, 1, anim->start, anim->start, 0, 0);
      func_00115170(a->skeleton, 0, &start);
      anim_play(obj, 1, anim->end, anim->end, 0, 0);
      func_00115170(a->skeleton, 0, &finish);
      vec3_sub(&delta, &finish.pos, &start.pos);
      dir = 'u';
    }
    if (stick.z < -0.5f) {
      anim = object_get_property(a, D_001D45B0, 0);
      anim_play(obj, 1, anim->start, anim->start, 0, 0);
      func_00115170(a->skeleton, 0, &start);
      anim_play(obj, 1, anim->end, anim->end, 0, 0);
      func_00115170(a->skeleton, 0, &finish);
      vec3_sub(&delta, &start.pos, &finish.pos);
      flip = 1;
      dir = 'd';
    }
    if (anim) {
      LadderPoint pos, end, up;
      LadderVec fwd;
      LadderHit hit;
      pos = a->top;
      func_0012F7A0(&pos, p->mtx);
      end = pos;
      func_0012F5B0(&fwd, &delta, p->mtx);
      vec3_add_to(&end, &fwd);
      up.Set(0.0f, 0.0f, 50.0f);
      vec3_rotate(&up, p->mtx);
      vec3_add_to(&up, &end);
      delta.z = 0.0f;
      if ((func_00069E60(&end, &up, D_002EDDE8, &hit, 0) && hit.surface.type == 0x10) ||
          (dir == 'u' && p->climbDir == 'd') || (dir == 'd' && p->climbDir == 'u')) {
        LadderVec *offset = &p->offset;
        p->climbDir = dir;
        vec3_rotate(offset, p->mtx);
        vec3_add_to(&p->pos, offset);
        func_001105E0(a->node, p->mtx, 1);
        func_00110000(a->node);
        *(HitSurface *)&D_002EDDA8 = hit.surface;
        *offset = delta;
        if (!flip) {
          anim_play(obj, 1, anim->start, anim->end, anim->speed, 0);
        } else {
          ladder_apply_offset(a, p);
          offset->Set(0.0f, 0.0f, 0.0f);
          anim_play(obj, 4, anim->start, anim->end, anim->speed, 0);
        }
        p->phase = 3;
        return;
      }
    }
    anim_play(obj, 1, (int)frame, (int)frame, 0, 0);
    return;
  }
  case 3:
    if (p->climbDir == 'u') {
      LadderMtx bone, src, dst, m1, m2, out;
      PathBuf buf;
      int r0, r1;
      func_00115170(a->skeleton, 0, &bone);
      func_00011CB0(&src, p->mtx);
      func_00011CB0(&dst, &src);
      int h1 = func_00115100(a->skeleton, D_001D3448);
      int h2 = func_00115100(a->skeleton, D_001D31B8);
      func_00115170(a->skeleton, h1, &m1);
      func_00115170(a->skeleton, h2, &m2);
      float d = ((m1.pos.y - p->foot0.y) + (m2.pos.y - p->foot1.y)) * 0.5f;
      buf.count = 0;
      src.pos.y -= d;
      dst.pos.y -= d;
      func_000696A0(&p->pos, 500.0f, &buf, a);
      if (func_0006B690(&src, &dst, &buf, &p->foot0, &p->foot1, a->unkA0, &out, 80.0f, &r0, &r1)) {
        func_0003AC60(a);
        p->state = 0xe;
        p->vel.Set(0.0f, 0.0f, 0.0f);
        func_00011CB0(p->exitMtx, &out);
        D_00307D0C = r0;
        D_003080F8 = r1;
        return;
      }
    }
    if (p->climbDir == 'd') {
      LadderMtx bone;
      LadderVec diff;
      LadderPoint pos, end;
      LadderHit hit;
      func_00115170(a->skeleton, 0, &bone);
      vec3_sub(&diff, &bone.pos, &p->root);
      pos = a->top;
      vec3_add_to(&pos, &diff);
      func_0012F7A0(&pos, p->mtx);
      end.x = pos.x;
      end.y = pos.y - a->height * 1.5f;
      end.z = pos.z;
      if (func_00069E60(&pos, &end, D_002EDDE8, &hit, 0)) {
        p->pos.y = hit.unk4C;
        p->vel.z = 0.0f;
        p->vel.y = 0.0f;
        p->vel.x = 0.0f;
        p->phase = 5;
        AnimProp *prop = object_get_property(a, D_001D4598, 0);
        anim_play(obj, 1, prop->start, prop->end, prop->speed, 0);
        func_001105E0(a->node, p->mtx, 1);
        func_00110000(a->node);
        func_0003AC60(a);
        return;
      }
    }
    if (anim_is_playing(obj) == 0)
      p->phase = 1;
    return;
  case 4: {
    LadderVec vel;
    vec3_scale(&vel, &p->dir, D_001E461C * -150.0f);
    p->vel = vel;
    vec3_add_to(&p->pos, &vel);
    if (anim_is_playing(obj) == 0) {
      LadderMtx m1, m2;
      LadderVec diff;
      func_00115170(a->skeleton, 0, &m1);
      AnimProp *prop = object_get_property(a, D_001D3F2C, 0);
      AnimProp *prop2 = object_get_property(a, D_001D3F40, 0);
      anim_play(obj, 1, (int)*(float *)&prop2->start, prop->end, prop->speed, 0.2f);
      func_00115170(a->skeleton, 0, &m2);
      vec3_sub(&diff, &m2.pos, &m1.pos);
      vec3_rotate(&diff, p->mtx);
      func_0012E650(&p->pos, &diff);
      func_001105E0(a->node, p->mtx, 1);
      func_00110000(a->node);
      func_00030B20(a, p);
      p->state = 5;
      p->phase = 2;
      p->unk354 = -1;
      p->vel.y = 0.0f;
      p->prop = object_get_property(a, D_001D3EE0, 0);
      p->offset.z = 0.0f;
      p->unk344 = 0;
      p->unk345 = 0;
      p->unk347 = 0;
    }
    return;
  }
  case 5: {
    LadderVec vel;
    vec3_scale(&vel, &p->dir, D_001E461C * -25.0f);
    vec3_add_to(&p->pos, &vel);
    if (anim_is_playing(obj) == 0) {
      LadderVec size;
      LadderVec pos;
      LadderBox *box = func_0009CC90(a, D_001D2B50);
      int depth = *(int *)&box->size.z;
      int height = *(int *)&box->size.y;
      int width = *(int *)&box->size.x;
      size.x = 0.1f;
      *(int *)&size.y = height;
      size.z = 0.1f;
      *(int *)&pos.z = depth;
      *(int *)&pos.y = height;
      *(int *)&pos.x = width;
      func_0002E000(p, &size, &pos, 2.0f, 0);
      p->state = 2;
      AnimProp *prop = object_get_property(a, D_001D2C4C, 0);
      anim_play(obj, 2, prop->start, prop->end, prop->speed, 0);
    }
    return;
  }
  }
}
