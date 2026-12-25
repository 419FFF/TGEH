/* _func_000D44A0: the closest attempt so far, 89.4% match, by deep-permuter; it belongs in src/auto/text_000D3A60.cpp */

void func_000D44A0(void)
{
  extern int D_0031ACB0;
  extern int D_0031ACB4;
  extern int D_00307DC8;
  extern int D_0031B7C4;
  extern int D_0031ADB4;
  float new_var;
  extern char D_0031B7C8;
  extern char D_0031ADB8;
  extern char D_0031AD9C;
  extern char D_0031B3DC[];
  extern char D_0031B7DC[];
  extern float D_0031AD40;
  extern float D_001D35FC;
  extern float D_001D2C00;
  extern float D_0031B7CC;
  extern float D_0031ADAC[];
  extern float D_001DADD0;
  extern float D_001D31C8;
  float new_var3;
  extern float D_001D411C;
  extern float D_001DADB0;
  extern float D_001D35F8;
  extern float D_0031ADA0;
  extern float D_001DADAC;
  extern float D_001D27B8;
  Vec3_000D44A0 *new_var2;
  extern float D_001D2BB4;
  extern char D_0031AD10[];
  extern char D_001DADD4[];
  extern char D_001DADC0[];
  extern char D_001DADB4[];
  int func_00110060(int, float *);
  void func_0012E5F0(Vec3_000D44A0 *, float *, Vec3_000D44A0 *);
  void func_0012FE20(float *, float, float, float);
  void func_0012E590(Vec3_000D44A0 *, Vec3_000D44A0 *);
  void func_0012E6D0(Vec3_000D44A0 *, Vec3_000D44A0 *, Vec3_000D44A0 *);
  float func_0012EB70(Vec3_000D44A0 *, Vec3_000D44A0 *);
  float func_0012E940(Vec3_000D44A0 *);
  void func_0012ECA0(Vec3_000D44A0 *, float);
  int func_001031C0(int, char *);
  void func_00103990(int, int);
  unsigned int func_0009A880(void);
  float func_0009A8A0(void);
  float func_00131210(float);
  void func_0012F610(Vec3_000D44A0 *, char *);
  void func_000D2ED0(Piece_000D44A0 *, float *);
  void func_001105E0(int, float *, int);
  void func_00110000(int);
  __m128 aligned = _mm_setzero_ps();
  float camera[16];
  float world[16];
  Vec3_000D44A0 local;
  Vec3_000D44A0 last;
  Vec3_000D44A0 diff;
  Vec3_000D44A0 dir;
  Vec3_000D44A0 push;
  float limit;
  float len;
  float t;
  float *r;
  char moved;
  char *q;
  Piece_000D44A0 *p;
  D_0031B7C8 = 0;
  moved = 0;
  func_00110060(D_0031ACB0, camera);
  limit = camera[13] - D_001D35FC;
  for (q = D_0031B3DC; q < (D_0031B3DC + 0x400); q += sizeof(Piece_000D44A0))
  {
    p = (Piece_000D44A0 *) (q - 0x1c);
    func_00110060(((Piece_000D44A0 *) (q - 0x1c))->handle, world);
    new_var = camera[12];
    func_0012E5F0(&local, &D_0031AD40, &((Piece_000D44A0 *) (q - 0x1c))->pos);
    switch (((Piece_000D44A0 *) (q - 0x1c))->state)
    {
      case 0:
        ((Piece_000D44A0 *) (q - 0x1c))->vel.x = (((Piece_000D44A0 *) (q - 0x1c))->vel.y = (((Piece_000D44A0 *) (q - 0x1c))->vel.z = 0.0f));
        break;

      new_var3 = p->axisZ;
      case 1:
        t = ((p->targetAngle - p->angle) * D_001D2C00) + p->angle;
        ((Piece_000D44A0 *) (q - 0x1c))->angle = t;
        func_0012FE20(world, t, ((Piece_000D44A0 *) (q - 0x1c))->axisY, new_var3);
        push.x = 0.0f;
        push.y = 0.0f;
        push.z = D_0031B7CC;
        func_0012E590(&p->vel, &push);
        func_0012E6D0(&diff, &local, &last);
        func_0012EB70(&dir, &diff);
        func_0012ECA0(&dir, func_0012E940(&p->vel));
        func_0012E590(&last, &dir);
        new_var2 = &dir;
        func_0012E6D0(new_var2, &local, &last);
        len = func_0012E940(new_var2);
        if (func_0012E940(&diff) < len)
      {
        D_0031ADB8++;
        p->state = 2;
        func_00103990(func_001031C0(D_0031ACB4, D_001DADD4), 0);
        for (r = D_0031ADAC; r < ((float *) (&D_0031ADB4)); r++)
        {
          if (func_0009A880() & 1)
          {
            *r = (func_0009A8A0() * D_001D411C) + D_001D31C8;
            if ((D_0031AD40 && D_0031AD40) && D_0031AD40)
            {
            }
          }
          else
          {
            *r = (func_0009A8A0() * D_001DADD0) - D_001D31C8;
          }
        }

        D_0031ADB4 = 0;
        last = local;
        moved = 1;
      }
        break;

      case 2:
        p->state = 3;
        break;

      case 6:
        if (last.y < limit)
      {
        func_000D2ED0(p, world);
        moved = 1;
        func_00103990(func_001031C0(D_0031ACB4, D_001DADC0), 0);
        break;
      }
        push.x = 0.0f;
        push.y = -4.0f;
        push.z = 0.0f;
        func_0012E590(&p->vel, &push);
        func_0012E590(&last, &p->vel);
        break;

      case 7:
        if (last.y < limit)
      {
        p->state = 0;
        func_00103990(func_001031C0(D_0031ACB4, D_001DADB4), 0);
        break;
      }
        dir.x = 0.0f;
        dir.y = -12.0f;
        dir.z = 0.0f;
        func_0012E590(&p->vel, new_var2);
        func_0012E590(&last, &p->vel);
        break;

      case 3:
        if (D_0031AD9C)
      {
        last = local;
      }
      else
        if ((D_00307DC8 != D_0031B7C4) != 0)
      {
        t = new_var;
        t = t - D_001DADB0;
        D_0031ADB8--;
        D_0031B7C4 = D_00307DC8;
        if (func_00131210(D_0031AD40 - t) < D_001D35F8)
        {
          p->vel.x = (p->vel.y = (p->vel.z = 0.0f));
          p->state = 6;
        }
        else
        {
          p->vel.x = -D_0031ADA0;
          *((int *) (&p->vel.y)) = 0;
          *((int *) (&p->vel.z)) = 0xc2c80000;
          func_0012F610(&p->vel, D_0031AD10);
          p->state = 7;
        }
      }
        break;

      case 4:
        break;

      case 5:
        p->spinSpeed = ((p->spin < D_001D27B8) ? (D_001D2BB4) : (D_001DADAC)) + p->spinSpeed;
        p->spin = p->spinSpeed + p->spin;
        func_0012FE20(world, 0.0f, 0.0f, p->spin);
        D_0031B7C8++;
        break;

      default:
        return;

    }

    func_001105E0(p->handle, world, 0);
    if (moved)
    {
      func_00110000(p->handle);
    }
  }

}
