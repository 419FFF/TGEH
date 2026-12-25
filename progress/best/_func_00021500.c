/* _func_00021500: the closest attempt so far, 96.7% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_00021430.cpp */

void func_00021500(int o)
{
  extern float D_001D27B8;
  extern float D_001E461C;
  extern float D_001D32C8;
  extern float D_001D32C4;
  extern float D_001D27B0;
  extern char D_001D32A0;
  extern int D_00307DF8;
  int func_00110330(...);
  int *func_0009C7A0(...);
  float func_00131760();
  int func_0012ED20(void *, void *, float);
  int func_0012E590(...);
  int func_0012F120(...);
  int func_0012FE20(...);
  int func_001105E0(...);
  char func_00012360(...);
  void func_00021410(int);
  void func_00020D20(int);
  int func_00110000(...);
  int func_000A2370(...);
  int func_00088A50(int, float, int);
  float func_000A2310(...);
  State21500 *s = *(State21500 **) (o + 0x110);
  if (s->mode == 0 && ((long double) D_001D27B8 != (long double) *(float *) &s->velocity.x || (long double) D_001D27B8 != (long double) *(float *) &s->velocity.y || (long double) D_001D27B8 != (long double) *(float *) &s->velocity.z))
  {
    int v[3];
    int w[3];
    __declspec(align(16)) float m[16];
    switch (s->state)
    {
      case 0:
        if (!((s->timer -= D_001E461C) <= D_001D27B8))
          break;
        if (s->loud)
          func_00110330(*(int *) (o + 0x2c), 1);
        s->state = 1;
      case 1:
      {
        s->position.x = s->initial.x;
        s->position.y = s->initial.y;
        s->position.z = s->initial.z;
        s->speed.x = s->velocity.x;
        s->speed.y = s->velocity.y;
        s->speed.z = s->velocity.z;
        int *p = func_0009C7A0(o, &D_001D32A0, 0);
        s->rotation.x = p[0];
        s->rotation.y = p[1];
        s->rotation.z = p[2];
        float z = func_00131760() * s->range[2] + s->base[2];
        float y = func_00131760() * s->range[1] + s->base[1];
        s->spin[0] = func_00131760() * s->range[0] + s->base[0];
        s->spin[1] = y;
        s->spin[2] = z;
        s->state = 2;
      }
      case 2:
        func_0012ED20(v, &s->speed, D_001E461C);
        func_0012E590(&s->position, v);
        *(float *) &s->speed.y -= D_001E461C * s->gravity;
        func_0012F120(m);
        func_0012E590(&s->rotation, s->spin);
        func_0012FE20(m, s->rotation.x, s->rotation.y, s->rotation.z);
        *(Vector21500 *) (m + 12) = s->position;
        func_001105E0(*(int *) (o + 0x2c), m, 1);
        func_0012ED20(w, (void *) (o + 0x30), 1.05f);
        if (func_00012360(o, o + 0xe8, *(int *) (o + 0xf4), m, (unsigned int) *s->radius))
        {
          *(int *) (D_00307DF8 + 0x178) = 1;
          if (s->bank)
            func_00021410(o);
        }
        if (*(float *) &s->position.y <= s->floorY)
          func_00021430(o, 0);
        break;
    }
  }
  switch (s->mode)
  {
    case 3:
      s->mode = 0;
      func_00110330(*(int *) (o + 0x2c), 1);
      func_001105E0(*(int *) (o + 0x2c), s->mtx, 1);
      func_00110000(*(int *) (o + 0x2c));
      s->state = 1;
      return;
    case 2:
      if ((s->timer -= D_001E461C) <= D_001D27B8)
        func_00020D20(o);
      return;
    case 1:
      if (!func_000A2370(s->bank->voices[s->voice].sound + 0))
      {
        s->mode = 2;
        func_00021430(o, 1);
        if (s->state == 1)
        {
          func_00020D20(o);
          s->mode = 0;
          func_00110330(*(int *) (o + 0x2c), 1);
          func_001105E0(*(int *) (o + 0x2c), s->mtx, 1);
          func_00110000(*(int *) (o + 0x2c));
        }
      }
      else if (s->loud)
      {
        float t = (D_001D32C8 - func_000A2310(s->bank->voices[s->voice].sound)) * D_001D32C4;
        if (t < D_001D27B0)
          func_00088A50(s->bank->voices[s->voice].obj, t, 1);
      }
  }
}
