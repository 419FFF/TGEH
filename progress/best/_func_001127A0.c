/* _func_001127A0: the closest attempt so far, 86.9% match, by deep-permuter; it belongs in src/auto/text_001127A0.cpp */

bool func_001127A0(float *inverse, float *extents, float *pose)
{
  extern float D_00326150;
  extern float D_001D29F4;
  extern float D_001E7CB0[3][3];
  extern float D_00326138;
  extern float D_0032613C;
  extern float D_00326140;
  extern float D_00326144;
  extern float D_001E7CB4[3][3];
  extern float D_001E7CB8[3][3];
  void __fastcall func_00068D10(float *, float *);
  void func_0012F7A0(void *, const void *);
  void func_0012F890(void *, const void *);
  void func_0012F5B0(void *, const void *, const void *);
  void func_0012F6D0(void *, const void *);
  float func_0012EA60(void *);
  float func_0012E8C0(const void *, const void *);
  bool func_00110940(float, float, float, float);
  void func_0012EE00(void *, const void *, const void *);
  void func_0012ED20(void *, const void *, float);
  int tmp[4];
  float axes[3][3];
  float swept[8][3];
  float fixed[8][3];
  *((int *) (&D_00326150)) = 0x49742400;
  func_00068D10(extents, fixed[0]);
  func_00068D10(pose + 16, swept[0]);
  for (int i = 0; i != 8; ++i)
  {
    int *v = (int *) swept[i];
    tmp[0] = v[0];
    tmp[1] = v[1];
    tmp[2] = v[2];
    *((float *) (&tmp[3])) = 1.0f;
    func_0012F7A0(tmp, pose);
    func_0012F890(tmp, inverse);
    v[0] = tmp[0];
    v[1] = tmp[1];
    v[2] = tmp[2];
  }

  for (int i = 0; i != 3; ++i)
  {
    func_0012F5B0(axes[i], D_001E7CB0[i], pose);
    func_0012F6D0(axes[i], inverse);
    func_0012EA60(axes[i]);
  }

  for (int i = 0; i != 3; ++i)
  {
    float *axis = D_001E7CB0[i];
    float fixedMin;
    float fixedMax = fixedMin = func_0012E8C0(fixed[0], axis);
    float (*vertex)[3] = fixed + 1;
    int remaining = 7;
    do
    {
      double distance = func_0012E8C0(*vertex, axis);
      if (distance > fixedMax)
      {
        fixedMax = (float) distance;
      }
      else
        if (distance < fixedMin)
      {
        fixedMin = (float) distance;
      }
      ++vertex;
    }
    while (--remaining);
    float sweptMin;
    float sweptMax = sweptMin = func_0012E8C0(swept[0], axis);
    remaining = 7;
    do
    {
      double distance = func_0012E8C0(*vertex, axis);
      if (sweptMax < distance)
      {
        sweptMax = (float) distance;
      }
      else
        if (distance < sweptMin)
      {
        sweptMin = (float) distance;
      }
      ++vertex;
    }
    while (--remaining);
    vertex = swept + 1;
    *((int *) (&D_00326138)) = ((int *) axis)[0];
    *((int *) (&D_0032613C)) = *((int *) D_001E7CB4[i]);
    *((int *) (&D_00326140)) = *((int *) D_001E7CB8[i]);
    if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax))
    {
      return false;
    }
    axis = axes[i];
    {
      fixedMax = (fixedMin = func_0012E8C0(fixed[0], axis));
      float (*vertex)[3] = fixed + 1;
      int remaining = 7;
      do
      {
        double distance = func_0012E8C0(*vertex, axis);
        if (distance > fixedMax)
        {
          fixedMax = (float) distance;
        }
        else
          if (distance < fixedMin)
        {
          fixedMin = (float) distance;
        }
        ++vertex;
      }
      while (--remaining);
      sweptMax = (sweptMin = func_0012E8C0(swept[0], axis));
      vertex = swept + 1;
      remaining = 7;
      do
      {
        double distance = func_0012E8C0(*vertex, axis);
        if (distance > sweptMax)
        {
          sweptMax = (float) distance;
        }
        else
          if (distance < sweptMin)
        {
          sweptMin = (float) distance;
        }
        ++vertex;
      }
      while (--remaining);
    }
    *((int *) (&D_00326138)) = ((int *) axis)[0];
    D_0032613C = axes[i][1];
    D_00326140 = axes[i][2];
    if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax))
    {
      return false;
    }
    for (int j = 0; j != 3; ++j)
    {
      func_0012EE00(&D_00326138, D_001E7CB0[i], axes[j]);
      func_0012EA60(&D_00326138);
      fixedMax = (fixedMin = func_0012E8C0(fixed[0], &D_00326138));
      float (*vertex)[3] = fixed + 1;
      int remaining = 7;
      do
      {
        double distance = func_0012E8C0(*vertex, &D_00326138);
        if (fixedMax < distance)
        {
          fixedMax = (float) distance;
        }
        else
          if (distance < fixedMin)
        {
          fixedMin = (float) distance;
        }
        ++vertex;
      }
      while (--remaining);
      sweptMax = (sweptMin = func_0012E8C0(swept[0], &D_00326138));
      vertex = swept + 1;
      remaining = 7;
      do
      {
        double distance = func_0012E8C0(*vertex, &D_00326138);
        if (distance > sweptMax)
        {
          sweptMax = (float) distance;
        }
        else
          if (distance < sweptMin)
        {
          sweptMin = (float) distance;
        }
        ++vertex;
      }
      while (--remaining);
      if (func_00110940(fixedMin, fixedMax, sweptMin, sweptMax))
      {
        return false;
      }
    }

  }

  func_0012ED20(pose + 20, &D_00326144, D_00326150 + D_001D29F4);
  return true;
}
