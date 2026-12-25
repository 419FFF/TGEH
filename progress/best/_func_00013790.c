/* _func_00013790: the closest attempt so far, 99.4% match, by claude-opus-5-6-low-2; it belongs in src/auto/text_000131E0.cpp */

void func_00013790(Actor13790 *actor)
{
  void func_0009C8B0(Actor13790 *, int, V4_13790);
  char func_0009D110(Actor13790 *, float *);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00088A50(...);
  int func_0009D280(...);
  extern Slots13790 *D_00308158;
  extern int D_003251D4;
  __declspec(align(16)) float matrix[13];
  unsigned int i;
  int n;

  n = 0;
  for (i = 0; i < actor->defaults->count; i++) {
    if (actor->defaults->params[i].kind == 2) {
      switch (actor->defaults->params[i].type) {
      case 0:
        actor->values[n].a = actor->defaults->params[i].value.a;
        break;
      case 2:
        actor->values[n].a = actor->defaults->params[i].value.a;
        actor->values[n].b = actor->defaults->params[i].value.b;
        actor->values[n].c = actor->defaults->params[i].value.c;
        actor->values[n].d = actor->defaults->params[i].value.d;
        break;
      case 3:
        actor->values[n].a = actor->defaults->params[i].value.a;
        actor->values[n].b = actor->defaults->params[i].value.b;
        actor->values[n].c = actor->defaults->params[i].value.c;
        break;
      }
      n++;
    }
  }
  if (actor->overrides) {
    for (i = 0; i < actor->overrides->count; i++) {
      if (actor->overrides->params[i].type != 1)
        func_0009C8B0(actor, actor->overrides->params[i].id, actor->overrides->params[i].value);
    }
  }
  if (func_0009D110(actor, matrix)) {
    func_001105E0(actor->model, matrix, 1);
    func_00110000(actor->model);
  }
  memset(actor->unk150, 0, sizeof(actor->unk150));
  func_00088A50(actor->model, 0x3f800000, 1);
  func_0009D280(actor);
  set_state_13790(actor, actor->state);
  actor->flags &= ~1;
  for (i = 0; i < D_00308158->info->count; i++) {
    if (D_00308158->slots[i].id == D_003251D4 && D_00308158->slots[i].actor == actor)
      D_00308158->slots[i].used = 1;
  }
}
