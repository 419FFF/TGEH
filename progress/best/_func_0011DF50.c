/* _func_0011DF50: the closest attempt so far, 85.6% match, by deep-permuter; it belongs in src/auto/text_0011DF00.cpp */

bool func_0011DF50(char *emitter, char *render, float *pose)
{
  extern int D_00329330;
  extern char D_003281E8;
  extern float D_001D27B8;
  extern float D_0032923C;
  extern float D_001D4F8C;
  char *new_var;
  extern float D_001D27B0;
  extern float D_001D66D8;
  void func_0011D450(void *, unsigned, float, float *, void *);
  int func_001313C0(float);
  void func_0011D310(float *, int, float *);
  void func_0012F610(void *, const void *);
  void func_0012ED20(float *, const float *, float);
  int func_00131460(float);
  typedef void (*UpdateCallback)(char *, char *, float *);
  float remaining;
  *((int *) (&remaining)) = 0;
  if (D_00329330 != 0)
  {
    return true;
  }
  if (((double) (*((float *) (emitter + 0x168)))) < D_001D27B8)
  {
    *((int *) (emitter + 0x168)) = *((int *) (&D_0032923C));
    if ((*((int *) (emitter + 0x4c))) == 2)
    {
      *((int *) (emitter + 0x4c)) = 1;
    }
    *((int *) (emitter + 0x16c)) = ((int *) pose)[12];
    *((int *) (new_var = emitter + 0x170)) = ((int *) pose)[13];
    *((int *) (emitter + 0x174)) = ((int *) pose)[14];
    return true;
  }
  {
    if (!D_003281E8)
    {
      UpdateCallback callback = *((UpdateCallback *) ((*((char **) (emitter + 0x50))) + 0x140));
      if (callback)
      {
        callback(emitter, render, pose);
      }
    }
    float delta = ((double) D_0032923C) - (*((float *) (emitter + 0x168)));
    *((int *) (emitter + 0x168)) = *((int *) (&D_0032923C));
    if (((double) delta) > D_001D4F8C)
    {
      *((int *) (&delta)) = 0x3d23d70a;
    }
    if (!D_003281E8)
    {
      func_0011D450(*((void **) (emitter + 0x160)), *((unsigned *) (emitter + 0x15c)), delta, (float *) (emitter + 0x54), render);
      switch (*((int *) (emitter + 0x4c)))
      {
        case 1:
          if ((((double) (*((float *) (emitter + 0x148)))) - 1) >= D_001D27B8)
        {
          double next;
          if (((double) (*((float *) (emitter + 0x178)))) > delta)
          {
            next = *((float *) (emitter + 0x178));
          }
          else
          {
            double left = ((double) delta) - (*((float *) (emitter + 0x178)));
            remaining = (float) left;
            next = (((double) (func_001313C0((float) (left * (*((float *) (emitter + 0x148))))) + 1)) * (*((float *) (emitter + 0x14c)))) + ((float) (*((float *) (emitter + 0x178))));
          }
          *((float *) (emitter + 0x178)) = (float) (next - delta);
        }
          break;

        case 2:
          *((int *) (emitter + 0x4c)) = 1;
          break;

      }

    }
    unsigned i = 0;
    if ((i + 1) <= (*((unsigned *) (emitter + 0x15c))))
    {
      unsigned offset = 0;
      do
      {
        float *particle = (float *) ((*((char **) (emitter + 0x160))) + offset);
        if (((!D_003281E8) && (((double) remaining) > D_001D27B8)) && (((double) particle[8]) == D_001D27B8))
        {
          func_0011D310(particle, *((int *) ((*((char **) (emitter + 0x50))) + 0x2c)), (float *) (emitter + 0x54));
          func_0012F610(particle + 12, pose);
          func_0012F610(particle, pose);
          float from[3];
          float to[3];
          float blend = ((double) remaining) / delta;
          func_0012ED20(from, (float *) (emitter + 0x16c), blend);
          func_0012ED20(to, pose + 12, (float) (((double) D_001D27B0) - blend));
          particle[0] = (float) ((((double) to[0]) + particle[0]) + from[0]);
          particle[1] = (float) ((((double) to[1]) + from[1]) + particle[1]);
          particle[2] = (float) ((((double) to[2]) + particle[2]) + from[2]);
          func_0011D450(particle, 1, remaining, (float *) (emitter + 0x54), render);
          remaining = (float) (((double) remaining) - (*((float *) (emitter + 0x14c))));
        }
        if ((*((int *) (emitter + 0x164))) == 0)
        {
          int *dest = (int *) ((*((char **) (render + 0x14c))) + ((*((int *) (render + 0x150))) * i));
          if (((double) particle[8]) != D_001D27B8)
          {
            int *words = (int *) particle;
            dest[8] = words[8];
            dest[9] = words[9];
            dest[0] = words[0];
            dest[1] = words[1];
            dest[2] = words[2];
            dest[6] = words[6];
            dest[7] = words[7];
            dest[4] = words[4];
            dest[5] = words[5];
            ((char *) dest)[12] = (char) func_00131460((float) (((double) particle[17]) * D_001D66D8));
            ((char *) dest)[13] = (char) func_00131460((float) (((double) particle[16]) * D_001D66D8));
            ((char *) dest)[14] = (char) func_00131460((float) (((double) particle[15]) * D_001D66D8));
            ((char *) dest)[15] = (char) func_00131460((float) (((double) particle[18]) * D_001D66D8));
            dest[11] = words[21];
          }
          else
          {
            dest[8] = 0;
          }
        }
        else
          if (((double) particle[8]) != D_001D27B8)
        {
          ((char *) particle)[12] = (char) func_00131460((float) (((double) particle[17]) * D_001D66D8));
          ((char *) particle)[13] = (char) func_00131460((float) (((double) particle[16]) * D_001D66D8));
          ((char *) particle)[14] = (char) func_00131460((float) (((double) particle[15]) * D_001D66D8));
          ((char *) particle)[15] = (char) func_00131460((float) (((double) particle[18]) * D_001D66D8));
          *((int *) (((*((char **) (render + 0x14c))) + ((*((int *) (render + 0x150))) * i)) + 0x2c)) = ((int *) particle)[21];
        }
        ++i;
        offset += 0x58;
      }
      while (i < (*((unsigned *) (emitter + 0x15c))));
    }
    if (!D_003281E8)
    {
      double current = ((double) delta) + ((float *) (emitter + 0x54))[0];
      ((float *) (emitter + 0x54))[0] = (float) current;
      if ((((double) ((float *) (emitter + 0x54))[1]) > D_001D27B8) && (current > ((float *) (emitter + 0x54))[1]))
      {
        *((int *) (emitter + 0x4c)) = 0;
      }
    }
  }
  *((int *) (emitter + 0x16c)) = ((int *) pose)[12];
  *((int *) (emitter + 0x170)) = ((int *) pose)[13];
  *((int *) (emitter + 0x174)) = ((int *) pose)[14];
  return true;
}
