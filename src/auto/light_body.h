/* Temporary: variants of func_00137EF0's body. */
  extern float D_001D27B0;
  extern float D_00332AAC, D_00332AB0, D_00332AB4, D_00332AB8;
  extern unsigned char D_00332AA8;
  extern int g_texture_lock;
  extern int D_00332A88[8];
  extern D3DLight D_00332748[8];
  void func_00137E30(void);
  int func_00131460(float);
  float func_00131220(float);
  void __stdcall func_0014B9D0(int, int);
  void __stdcall func_0014B710(int, D3DLight *);
#ifdef V_ONE
#define ONE 1.0f
#else
#define ONE D_001D27B0
#endif
#ifdef V_VEC
#define COPY(a, b) a = b
#else
#define COPY(a, b) a.x = b.x; a.y = b.y; a.z = b.z
#endif

#ifndef V_NOOFF
  if (!on)
  {
    if (light->type == 0)
    {
      float scale = light->intensity * 255.0f;
      D_00332AAC -= scale * light->color.r;
      D_00332AB0 -= scale * light->color.g;
      D_00332AB4 -= scale * light->color.b;
      D_00332AB8 -= scale * light->color.a;
      func_00137E30();
    }
    else if (light->slot != -1)
    {
      __imp__RtlEnterCriticalSection(&g_texture_lock);
      func_0014B9D0(light->slot, 0);
      D_00332A88[light->slot] = 0;
      light->slot = -1;
      __imp__RtlLeaveCriticalSection(&g_texture_lock);
    }
#ifdef V_RET
    return;
#endif
  }
#ifndef V_RET
  else
#endif
#endif
#ifndef V_NOFOG
  if (light->type == 4)
  {
    __imp__RtlEnterCriticalSection(&g_texture_lock);
#ifdef V_CVAR
    int color = (func_00131460(light->color.r * 255.0f) & 0xff) | 0xffffff00;
    color <<= 8;
    color |= func_00131460(light->color.g * 255.0f) & 0xff;
    color <<= 8;
    color |= func_00131460(light->color.b * 255.0f) & 0xff;
    func_00088F10(0x8a, color);
#elif defined(V_ARGB)
    func_00088F10(0x8a, (0xff << 24) | ((func_00131460(light->color.r * 255.0f) & 0xff) << 16)
      | ((func_00131460(light->color.g * 255.0f) & 0xff) << 8)
      | (func_00131460(light->color.b * 255.0f) & 0xff));
#elif defined(V_NOCOL)
#else
    func_00088F10(0x8a, ((((func_00131460(light->color.r * 255.0f) & 0xff) | (0xff << 8)) << 8
      | (func_00131460(light->color.g * 255.0f) & 0xff)) << 8)
      | (func_00131460(light->color.b * 255.0f) & 0xff));
#endif
    switch (light->attenuation)
    {
      case 1:
        func_00088F10(0x5c, 1);
        func_00088F10(0x5d, 1);
        func_00088F10(0x60, *(int *)&light->intensity);
        break;
      case 2:
        func_00088F10(0x5c, 1);
        func_00088F10(0x5d, 2);
        func_00088F10(0x60, *(int *)&light->intensity);
        break;
      case 3:
        func_00088F10(0x5c, 1);
        func_00088F10(0x5d, 3);
        func_00088F10(0x5e, light->fog.start);
        func_00088F10(0x5f, light->fog.end);
        break;
      default:
        func_00088F10(0x5c, 0);
        break;
    }
    __imp__RtlLeaveCriticalSection(&g_texture_lock);
#ifdef V_RET
    return;
#endif
  }
#ifndef V_RET
  else
#endif
#endif
  {
    D3DLight d;
    int i;
    memset(&d, 0, sizeof(d));
#ifdef V_COL
    d.diffuse = light->color;
    d.specular = light->color;
#else
    d.diffuse.r = light->color.r;
    d.diffuse.g = light->color.g;
    d.diffuse.b = light->color.b;
    d.diffuse.a = light->color.a;
    d.specular.r = light->color.r;
    d.specular.g = light->color.g;
    d.specular.b = light->color.b;
    P2
    d.specular.a = light->color.a;
#endif
    P3
#ifndef V_NOSWITCH
    switch (TYPE)
    {
      case 0:
      {
        float scale = light->intensity * 255.0f;
        D_00332AAC += scale * light->color.r;
        D_00332AB0 += scale * light->color.g;
        D_00332AB4 += scale * light->color.b;
        D_00332AB8 += scale * light->color.a;
        __imp__RtlEnterCriticalSection(&g_texture_lock);
        func_00137E30();
        func_00088F10(0x66, 1);
        __imp__RtlLeaveCriticalSection(&g_texture_lock);
        return;
      }
      case 1:
        if (light->slot != -1)
          return;
        d.type = 3;
#ifdef V_YX
        d.direction.y = matrix->direction.y; d.direction.x = matrix->direction.x; d.direction.z = matrix->direction.z;
#else
        COPY(d.direction, matrix->direction);
#endif
        d.diffuse.r *= light->intensity;
        d.diffuse.g *= light->intensity;
        d.diffuse.b *= light->intensity;
        d.diffuse.a *= light->intensity;
        break;
      case 2:
        if (light->slot != -1)
          return;
        d.type = 1;
        COPY(d.position, matrix->position);
        switch (light->attenuation)
        {
          case 0:
            d.attenuation0 = ONE / light->intensity;
            d.range = func_00131220(3.4028235e+38f);
            break;
          case 1:
            d.attenuation1 = ONE / light->intensity;
            d.range = light->intensity * 256.0f;
            break;
          case 2:
            d.attenuation2 = ONE / light->intensity;
            d.range = func_00131220(light->intensity * 256.0f);
            break;
        }
        break;
#ifndef V_NOSPOT
      case 3:
        if (light->slot != -1)
          return;
        d.type = 2;
        COPY(d.position, matrix->position);
        COPY(d.direction, matrix->direction);
        d.theta = light->cone.theta * 0.0174532924f;
        d.phi = light->cone.phi * 0.0174532924f;
        d.falloff = 1.0f;
        switch (light->attenuation)
        {
          case 0:
            d.attenuation0 = ONE / light->intensity;
            d.range = func_00131220(3.4028235e+38f);
            break;
          case 1:
            d.attenuation1 = ONE / light->intensity;
            d.range = light->intensity * 256.0f;
            break;
          case 2:
            d.attenuation2 = ONE / light->intensity;
            d.range = func_00131220(light->intensity * 256.0f);
            break;
        }
        break;
#endif
    }
#endif
#ifndef V_NOTAIL
    for (i = 0; i < 8; i++)
    {
      if (D_00332A88[i] == 0)
        break;
    }
#ifdef V_TAILRET
    if (i >= 8)
      return;
#else
    if (i < 8)
#endif
    {
      D_00332A88[i] = (int)light;
      light->slot = i;
      D_00332748[i] = d;
      __imp__RtlEnterCriticalSection(&g_texture_lock);
      func_0014B710(i, &d);
      func_0014B9D0(i, 1);
      func_00088F10(0x66, 1);
      __imp__RtlLeaveCriticalSection(&g_texture_lock);
    }
#endif
  }
