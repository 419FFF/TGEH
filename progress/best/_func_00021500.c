/* _func_00021500: the closest attempt so far, 91.1% match, by deep-permuter; it belongs in src/auto/text_00021430.cpp */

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
  float func_00131760(...);
  int func_0012ED20(void *, void *, float);
  int func_0012E590(...);
  int func_0012F120(...);
  int func_0012FE20(...);
  int func_001105E0(...);
  char func_00012360(...);
  int func_00021410(...);
  int func_00020D20(...);
  int func_00110000(...);
  int func_000A2370(...);
  int func_00088A50(int, float, int);
  float func_000A2310(...);
  int *s = *((int **) (o + 0x110));
  float *f = (float *) s;
  State21500 *state = (State21500 *) s;
  float z;
  float y;
  float t;
  float timer;
  int v[3];
  int new_var;
  double new_var2;
  int w[3];
  __declspec(align(16)) int m[16];
  int *p;
  if ((s[1] == 0) && (((((long double) D_001D27B8) != ((long double) f[20])) || (((long double) D_001D27B8) != ((long double) f[21]))) || (((long double) D_001D27B8) != ((long double) f[22]))))
  {
    switch (s[0])
    {
      case 0:
        timer = ((double) f[43]) - ((double) D_001E461C);
        f[43] = (float) timer;
        if (!(timer <= ((double) D_001D27B8)))
      {
        break;
      }
        if (*(((char *) s) + 0xbc))
      {
        func_00110330(*((int *) (o + 0x2c)), 1);
      }
        s[0] = 1;

      case 1:
        state->position.x = state->initial.x;
        state->position.y = state->initial.y;
        state->position.z = state->initial.z;
        state->speed.x = state->velocity.x;
        state->speed.y = state->velocity.y;
        state->speed.z = state->velocity.z;
        p = func_0009C7A0(o, &D_001D32A0, 0);
        state->rotation.x = p[0];
        state->rotation.y = p[1];
        state->rotation.z = p[2];
        z = (func_00131760() * f[37]) + f[34];
        y = (func_00131760() * f[36]) + f[33];
        f[29] = (func_00131760() * f[35]) + f[32];
        f[30] = y;
        f[31] = z;
        s[0] = 2;

      case 2:
        func_0012ED20(v, s + 23, D_001E461C);
        func_0012E590(s + 38, v);
        f[24] = (float) (((double) f[24]) - (((double) D_001E461C) * ((double) f[45])));
        func_0012F120(m);
        func_0012E590(s + 26, s + 29);
        func_0012FE20(m, s[26], s[27], s[28]);
        *((Vector21500 *) (m + 12)) = state->position;
        new_var2 = (double) f[39];
        func_001105E0(*((int *) (o + 0x2c)), m, 1);
        func_0012ED20(w, (void *) (o + 0x30), 1.05f);
        if (func_00012360(o, o + 0xe8, *((int *) (o + 0xf4)), m, (int) ((long double) (*(*((float **) (s + 46)))))))
      {
        *((int *) (D_00307DF8 + 0x178)) = 1;
        if (s[48])
        {
          func_00021410(o);
        }
      }
        if (new_var2 <= ((double) f[44]))
      {
        func_00021430(o, 0);
      }
        break;

    }

  }
  switch (s[1])
  {
    case 3:
      s[1] = 0;
      func_00110330(*((int *) (o + 0x2c)), 1);
      func_001105E0(*((int *) (o + 0x2c)), s + 4, 1);
      func_00110000(*((int *) (o + 0x2c)));
      s[0] = 1;
      return;

    case 2:
      timer = ((double) f[43]) - ((double) D_001E461C);
      f[43] = (float) timer;
      if (timer <= ((double) D_001D27B8))
    {
      func_00020D20(o);
    }
      return;

    case 1:
      if (!func_000A2370((s[48] + (s[49] * 64)) + 0x34))
    {
      s[1] = 2;
      func_00021430(o, 1);
      if (s[0] == 1)
      {
        func_00020D20(o);
        s[1] = 0;
        func_00110330(*((int *) (o + 0x2c)), 1);
        new_var = o + 0x2c;
        func_001105E0(*((int *) new_var), s + 4, 1);
        func_00110000(*((int *) (o + 0x2c)));
      }
    }
    else
      if (*(((char *) s) + 0xbc))
    {
      t = (D_001D32C8 - func_000A2310((s[48] + (s[49] * 64)) + 0x34)) * D_001D32C4;
      if (((double) t) >= ((double) D_001D27B0))
      {
        func_00088A50(*((int *) ((s[48] + (s[49] * 64)) + 0x30)), t, 1);
      }
    }

  }

}
