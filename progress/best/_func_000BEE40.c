/* _func_000BEE40: the closest attempt so far, 98.8% match, by claude-opus-5-6-medium-2; it belongs in src/auto/text_000BE260.cpp */

void __cdecl _func_000BEE40(char param_1, float param_2)
{
  __declspec(align(16)) ShotMatrix m;
  __declspec(align(16)) ShotMatrix playerMatrix;
  __declspec(align(16)) ShotMatrix rot;
  ShotVec4 a;
  BeamVec b;
  ShotVec dir;
  ShotList **owner = &((ShotOwner *)D_00314D90)->list;
  ShotList *list = *owner;
  int i;
  for (i = 15; i < 60; i++) {
    if (list->objs[i]->shot.state == 0) {
      ShotState *s = &list->objs[i]->shot;
      if (s != 0) {
        float c = param_1;
        float ang = (c * 6.0f - 45.0f) * 0.017453292f + param_2;
        _func_0009D280((int)list->objs[i]);
        _func_00110060(((ShotOwner *)D_00314D90)->node, &m);
        a.x = ((ShotOwner *)D_00314D90)->pos.x;
        a.y = ((ShotOwner *)D_00314D90)->pos.y;
        a.z = ((ShotOwner *)D_00314D90)->pos.z;
        a.z += ((ShotOwner *)D_00314D90)->radius * 2.0f;
        _func_0012F7A0(&a, &m);
        b = *(BeamVec *)&list->objs[i]->pos;
        m.pos.x = a.x;
        m.pos.y = a.y;
        m.pos.z = a.z;
        vec3_rotate(&b, &m);
        _func_0012E650(&m.pos, &b);
        _func_00110060(((ShotOwner *)g_player)->node, &playerMatrix);
        m.pos.y -= 30.0f;
        playerMatrix.pos.y = m.pos.y;
        vec3_sub(&dir, &playerMatrix.pos, &m.pos);
        if (dir.y != 0.0f)
          _func_0012FE20(&m, 0.0f, _func_00131610(dir.x, dir.z) + ang, 0.0f);
        else
          _func_0012FE20(&m, 0.0f, ang, 0.0f);
        _func_001105E0(list->objs[i]->node, &m, 0);
        _func_00110000(list->objs[i]->node);
        if (vec3_length(&dir) > 50.0f)
          vec3_length(&dir);
        _func_0012F0F0(&rot);
        _func_0012FE20(&rot, 0.0f, ang, 0.0f);
        vec3_rotate(&dir, &rot);
        _func_0012EA60(&dir);
        vec3_scale(&s->velocity, &dir, (*owner)->speeds[(*owner)->speed]);
        s->y = m.pos.y;
        s->state = 13;
        s->time = c * 0.41887903f;
        float *damage = (float *)object_get_property((int)list->objs[i], D_001D97A4, 0);
        if (list->level >= 3)
          *damage = 1.0f;
        else
          *damage = 0.0f;
        s->index = param_1;
      }
      return;
    }
  }
}
