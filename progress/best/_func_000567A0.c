/* _func_000567A0: the closest attempt so far, 90.4% match, by deep-permuter; it belongs in src/auto/text_00054D50.cpp */

void func_000567A0(char *actor)
{
  extern float D_001E461C;
  extern float D_001D5164;
  extern float D_001D5160;
  extern float D_001D515C;
  extern float D_001D4F88;
  extern float D_001D27EC;
  int func_000A2370(void *);
  void func_000A22B0(void *, int, unsigned, unsigned, unsigned, float);
  float func_000A2310(void *);
  char func_0004F9B0(char *, char *, int);
  float func_00131760();
  int func_00131410(float);
  void func_00048430(char *, float *, float *, float *, int, int);
  float func_0012EA60(float *);
  float func_00047510(float, float);
  void func_001100A0(int, char **);
  float func_0012E7B0(char *, char *);
  void func_0012E750(void *);
  void func_000475E0(void *, void *, void *, float, void *);
  void func_001105E0(int, void *, int);
  void func_0004F310(char *, char *);
  __m128 alignment = _mm_setzero_ps();
  char *state = *((char **) (actor + 0x110));
  float position[3];
  int **new_var;
  float direction[3];
  float up[3];
  float matrix[16];
  float pathTime;
  char *transform;
  switch (*((int *) (state + 0x98)))
  {
    case 14:
      if (func_000A2370(actor + 0x64) == 0)
    {
      unsigned *anim = *((unsigned **) (state + 0x48));
      func_000A22B0(actor + 0x64, 2, anim[0], anim[1], anim[2], 0.1f);
      *((int *) (state + 0x98)) = 13;
      *((int *) (state + 0x150)) = 0;
      *((float *) (state + 0x154)) = (*((float *) (state + 0x7c))) + (func_00131760() * (*((float *) (state + 0x78))));
    }
      break;

    case 13:
    {
      float frame = func_000A2310(actor + 0x64);
      double elapsed = (double) D_001E461C;
      elapsed += *((float *) (state + 0x150));
      *((float *) (state + 0x150)) = (float) elapsed;
      unsigned *anim = *((unsigned **) (state + 0x48));
      if ((((double) (anim[0] + 1)) > frame) && ((*((float *) (state + 0x154))) < elapsed))
      {
        if (func_0004F9B0(actor, state, 0))
        {
          *((int *) (state + 0x98)) = 14;
          break;
        }
        *((int *) (state + 0x150)) = 0;
      }
      anim = *((unsigned **) (state + 0x48));
      unsigned start = anim[0];
      if (((start + 5) < frame) && (frame <= (((double) (start + 13)) - 1)))
      {
        start = anim[0];
        double step;
        if (frame < ((double) (start + 9)))
        {
          step = (frame - ((double) (start + 5))) * D_001D5164;
        }
        else
        {
          step = ((frame - ((double) (start + 9))) * D_001D5160) + D_001D515C;
        }
        if (step > D_001D4F88)
        {
          step = D_001D4F88;
        }
        float *time = (float *) (state + 0x1f4);
        *time = ((double) ((int) ((double) (*time)))) + step;
        func_00048430(*((char **) (state + 0x60)), time, position, direction, 0, 3);
        ((int *) direction)[1] = 0;
        func_0012EA60(direction);
        *((float *) (state + 0x158)) = func_00047510(direction[0], direction[2]);
        ((int *) (state + 0x138))[0] = ((int *) position)[0];
        ((int *) (state + 0x138))[1] = ((int *) position)[1];
        ((int *) (state + 0x138))[2] = ((int *) position)[2];
        state[0x1fc] = 0;
      }
      else
        if (!state[0x1fc])
      {
        state[0x1fc] = 1;
        *((float *) (state + 0x1f4)) = (float) func_00131410(*((float *) (state + 0x1f4)));
      }
      break;
    }

    case 11:
      new_var = (int **) (state + 0x60);
    {
      func_001100A0(*((int *) (actor + 0x2c)), &transform);
      int nearest = -1;
      float best;
      *((int *) (&best)) = 0x7f7fffff;
      float radius;
      *((int *) (&radius)) = 0x40000000;
      do
      {
        int i = 0;
        if (*(*new_var))
        {
          int offset = 0;
          do
          {
            double distance = func_0012E7B0((*((char **) ((*((char **) (state + 0x60))) + 4))) + offset, transform + 0x30);
            if ((distance < best) && ((radius * (*((float *) (state + 0x88)))) <= (distance - 1)))
            {
              best = distance;
              nearest = i;
            }
            ++i;
            offset += 0x10;
          }
          while (i != (*(*((int **) (state + 0x60)))));
        }
        if (nearest != (-1))
        {
          break;
        }
        radius = (float) (((double) D_001D27EC) * radius);
      }
      while (true);
      pathTime = (float) nearest;
      *((float *) (state + 0x1f4)) = pathTime;
      func_00048430(*((char **) (state + 0x60)), &pathTime, position, direction, 0, 3);
      *((int *) (state + 0x98)) = 13;
      *((float *) (state + 0x158)) = func_00047510(direction[0], direction[2]);
      ((int *) (state + 0x138))[0] = ((int *) position)[0];
      ((int *) (state + 0x138))[1] = ((int *) position)[1];
      ((int *) (state + 0x138))[2] = ((int *) position)[2];
      *((int *) (state + 0x150)) = 0;
      *((float *) (state + 0x154)) = (func_00131760() * (*((float *) (state + 0x78)))) + (*((float *) (state + 0x7c)));
      unsigned *anim = *((unsigned **) (state + 0x48));
      func_000A22B0(actor + 0x64, 2, anim[0], anim[1], anim[2], 0.1f);
      break;
    }

  }

  func_0012E750(up);
  if (state[0x94])
  {
    func_000475E0(matrix, up, state + 0x138, *((float *) (state + 0x158)), state + 0x144);
  }
  else
  {
    func_000475E0(matrix, up, state + 0x138, *((float *) (state + 0x158)), 0);
  }
  func_001105E0(*((int *) (actor + 0x2c)), matrix, 1);
  if (actor[0x174])
  {
    func_0004F310(actor, state);
  }
}
