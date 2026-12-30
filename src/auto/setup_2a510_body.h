  struct Vec3 { float x, y, z; void Set(float a, float b, float c) { x = a; y = b; z = c; } };
  struct Angle { static float Degrees(float radians) { extern const float D_001D38B8; return D_001D38B8 * radians; } };
  struct ModelInfo { int mesh; int unk_4, unk_8, unk_C; char unk_10, unk_11, unk_12, unk_13; };
  extern int D_00307D04, D_00308158, D_00313B54;
  extern char D_001D2BD8, D_001D2BC4, D_001D3A28, D_001D3A20, D_001D3A18, D_001D3A0C, D_001D3A00;
  extern char D_001D39F8, D_001D39F0, D_001D39EC, D_001D39DC, D_001D39D0, D_001D39C8, D_001D39B8, D_001D39A8;
  extern char D_001D399C, D_001D3990, D_001D3984, D_001D3978, D_001D396C, D_001D395C, D_001D394C, D_001D393C;
  extern char D_001D29C7, D_001D3934, D_001D3928, D_001D3918, D_001D3908, D_001D2E3C, D_001D3258, D_001D3248;
  extern char D_001D38F4, D_001D38E0, D_001D38CC, D_001D38BC;
  void func_00116800(int);
  char *func_00116A90(int, int, int);
  void func_00116820(void);
  void *object_get_property(char *, void *, int);
  void matrix_set_euler_rotation(float *, float, float, float);
  void func_0012F0F0(float *);
  int func_0009CBF0(int, char *);
  unsigned int func_000482B0(int, char *);
  float func_0011F6C0(int, int);
  float func_0012EA60(float *);
  void func_00048640(int *, char *, char *, float *, int, int);
  float angle_from_xz(float, float);
  float sqrt_f(float);
  int sound_find(char *, void *);
  void set_asset_path(char *);
  void model_load_file(char *, ModelInfo *);
  void func_00110170(int);
  void node_set_enabled(int, int);
  int func_00131460(int);
  float func_001312E0(float, float);
  int func_00029F00(int, int);
  void func_00130700(float *, float *);
  void func_0012F120(float *);
  void func_0012FCF0(float *, float);
  void func_00130590(float *);
  void node_set_matrix(int, float *, int);
  void node_commit_matrix(int);
#if K & 1
  char *o = object;
#endif
  char *s;
  float *f;
  int *ip;
  char **name;
  __declspec(align(16)) float m2[16];
  __declspec(align(16)) float m1[16];

#if K & 2
  char **slot = (char **)(o + 0x110);
  func_00116800(D_00307D04);
  *slot = func_00116A90(0xf8, 1, 1);
  func_00116820();
  s = *slot;
#elif K & 4
  s = 0;
  if (o) {
    func_00116800(D_00307D04);
  }
  *(char **)(o + 0x110) = func_00116A90(0xf8, 1, 1);
  func_00116820();
  s = *(char **)(o + 0x110);
#else
  func_00116800(D_00307D04);
  *(char **)(o + 0x110) = func_00116A90(0xf8, 1, 1);
  func_00116820();
  s = *(char **)(o + 0x110);
#endif
  memset(s, 0, 0xf8);
  ip = (int *)object_get_property(o, &D_001D2BD8, 0);
  if (ip)
  {
    *(int *)(s + 0x20) = ip[0];
    *(int *)(s + 0x24) = ip[1];
    *(int *)(s + 0x28) = ip[2];
  }
  f = (float *)object_get_property(o, &D_001D2BC4, 0);
  if (f)
    matrix_set_euler_rotation(m1, f[0] * 0.0174532942f, f[1] * 0.0174532942f, f[2] * 0.0174532942f);
  else
    func_0012F0F0(m1);
  name = (char **)object_get_property(o, &D_001D3A28, 0);
  if (name && *name && **name)
  {
    float v[3];
#if K & 8
    *(int *)(s + 0x54) = func_0009CBF0(D_00308158, *name) + 4;
    s[0x59] = 0;
    *(float *)(s + 0x50) = (float)func_000482B0(*(int *)(s + 0x54), s + 0x20);
#elif K & 16
    int r = func_0009CBF0(D_00308158, *name) + 4;
    *(int *)(s + 0x54) = r;
    s[0x59] = 0;
    *(float *)(s + 0x50) = (float)func_000482B0(r, s + 0x20);
#elif K & 32
    int r = func_0009CBF0(D_00308158, *name);
    *(int *)(s + 0x54) = r + 4;
    s[0x59] = 0;
    *(float *)(s + 0x50) = (float)func_000482B0(r + 4, s + 0x20);
#else
    int r = func_0009CBF0(D_00308158, *name);
    r += 4;
    char *place = s + 0x20;
    s[0x59] = 0;
    *(int *)(s + 0x54) = r;
    *(float *)(s + 0x50) = (float)func_000482B0(r, place);
#endif
    ip = (int *)object_get_property(o, &D_001D3A20, 0);
    if (ip)
      *(int *)(s + 0x5c) = *ip;
    else
    {
      f = (float *)object_get_property(o, &D_001D3A18, 1);
      *(float *)(s + 0x5c) = func_0011F6C0(*(int *)(s + 0x54), 0x19) / *f;
    }
    f = (float *)object_get_property(o, &D_001D3A0C, 0);
    if (f)
      *(int *)s = *f ? 1 : 0;
    else
      *(int *)s = 1;
    f = (float *)object_get_property(o, &D_001D3A00, 0);
    if (f)
      s[0x58] = *f ? 1 : 0;
    else
      s[0x58] = 0;
    v[0] = m1[8];
    v[1] = 0.0f;
    v[2] = m1[10];
    func_0012EA60(v);
    func_00048640((int *)(s + 0x54), s + 0x50, s + 0x20, v, 0, 3);
    if (*(int *)s == 1)
      *(int *)(s + 0x1c) |= 1;
  }
  else
    *(int *)s = 0;
  f = (float *)object_get_property(o, &D_001D39F8, 0);
  if (f)
    *(float *)(s + 0x30) = *f * 0.0174532942f;
  f = (float *)object_get_property(o, &D_001D39F0, 0);
  if (f)
    *(float *)(s + 0x34) = *f * 0.0174532942f;
  f = (float *)object_get_property(o, &D_001D39EC, 0);
  *(float **)(s + 0x60) = f;
  if (f && *f)
  {
    f = (float *)object_get_property(o, &D_001D39DC, 0);
    if (f)
      *(int *)(s + 4) = *f ? 1 : 0;
    else
      *(int *)(s + 4) = 1;
    if (*(int *)(s + 4) == 1)
      *(int *)(s + 0x1c) |= 2;
  }
  else
  {
    ip = (int *)object_get_property(o, &D_001D39D0, 0);
    if (ip && *ip == 0x3f800000)
      *(int *)(s + 4) = 2;
    else
      *(int *)(s + 4) = 0;
  }
  *(float *)(s + 0x2c) = angle_from_xz(m1[8], m1[10]);
  f = (float *)object_get_property(o, &D_001D39C8, 0);
  if (f && *f)
  {
    f = (float *)object_get_property(o, &D_001D39B8, 0);
    if (f)
      *(float *)(s + 0x68) = sqrt_f(*f * 4000.0f);
    ip = (int *)object_get_property(o, &D_001D39A8, 0);
    if (ip)
      *(int *)(s + 0x6c) = *ip;
    *(int *)(s + 0x74) = 0;
    *(int *)(s + 0x70) = 0;
    *(int *)(s + 0x78) = 0;
    *(int *)(s + 0x1c) |= 0x40;
  }
  *(int *)(s + 8) = 1;
  ip = (int *)object_get_property(o, &D_001D399C, 0);
  if (ip)
    *(int *)(s + 0x88) = *ip;
  else
    *(int *)(s + 8) = 0;
  ip = (int *)object_get_property(o, &D_001D3990, 0);
  if (ip)
    *(int *)(s + 0x8c) = *ip;
  else
    *(int *)(s + 8) = 0;
  ip = (int *)object_get_property(o, &D_001D3984, 0);
  if (ip)
    *(int *)(s + 0x90) = *ip;
  else
    *(int *)(s + 0x90) = 0xbf800000;
  ip = (int *)object_get_property(o, &D_001D3978, 0);
  if (ip)
    *(int *)(s + 0x94) = *ip;
  else
    *(int *)(s + 0x94) = 0xbf800000;
  ip = (int *)object_get_property(o, &D_001D396C, 0);
  if (ip)
    *(int *)(s + 0x98) = *ip;
  if (*(int *)(s + 8) != 0)
  {
    if (!*(float *)(s + 0x98))
      *(float *)(s + 0x98) = *(float *)(o + 0xf8) + *(float *)(o + 0xf8);
    *(int *)(s + 0x80) = 0;
    *(int *)(s + 0xa0) = sound_find(o, &D_001D395C);
    *(int *)(s + 0xa4) = sound_find(o, &D_001D394C);
    *(int *)(s + 0x1c) |= 4;
    name = (char **)object_get_property(o, &D_001D393C, 0);
    if (name && *name && **name)
    {
      ModelInfo info;
      char path[128];
      strcpy(path, "models/");
      strcat(path, *name);
      strcat(path, "/");
      set_asset_path(path);
      strcpy(path, *name);
      strcat(path, ".mdl");
      memset(&info, 0, sizeof(info));
      info.unk_11 = 0;
      model_load_file(path, &info);
      *(int *)(s + 0x9c) = info.mesh;
      func_00110170(info.mesh);
      node_set_enabled(*(int *)(s + 0x9c), 0);
      set_asset_path(&D_001D29C7);
    }
    s[0x84] = 0;
  }
  *(int *)(s + 0x10) = 0;
  f = (float *)object_get_property(o, &D_001D3934, 0);
  if (f && *f > 0.0f)
    *(float *)(s + 0xb4) = *f;
  else
    *(float *)(s + 0xb4) = 1.0f;
  f = (float *)object_get_property(o, &D_001D3928, 0);
  if (f && *f > 0.0f)
    *(float *)(s + 0xb8) = *f;
  else
    *(int *)(s + 0xb8) = *(int *)(*(char **)(o + 0x2c) + 0x14);
  f = (float *)object_get_property(o, &D_001D3918, 0);
  if (f)
  {
    *(int *)(s + 0x10) = *f ? 1 : 0;
    *(int *)(s + 0x1c) |= 0x10;
  }
  *(int *)(s + 0xc0) = 0;
  *(int *)(s + 0xbc) = 0;
  *(int *)(s + 0x14) = 0;
  ip = (int *)object_get_property(o, &D_001D3908, 0);
  if (ip)
  {
    switch (func_00131460(*ip))
    {
    case 2:
      *(int *)(s + 0xc4) = 2;
      *(float *)(s + 0xd8) = func_001312E0(*(float *)(o + 0xf4), func_001312E0(*(float *)(o + 0xf8), *(float *)(o + 0xfc)));
      break;
    case 1:
      *(int *)(s + 0xc4) = 1;
      break;
    default:
      *(int *)(s + 0xc4) = 0;
    }
  }
  else
    *(int *)(s + 0xc4) = 0;
  ip = (int *)object_get_property(o, &D_001D2E3C, 0);
  if (ip)
  {
    unsigned short mode = 3;
    if (D_00313B54 == 3)
      mode = 1;
    *(int *)(s + 0xc8) = func_00029F00(*ip, mode);
    *(int *)(s + 0x1c) |= 0x20;
    ip = (int *)object_get_property(o, &D_001D3258, 0);
    s[0xdc] = ip && *ip == 0x3f800000 ? 1 : 0;
    s[0xdd] = o[0x14];
  }
  else
    *(int *)(s + 0xc4) = 0;
  *(int *)(s + 0xd0) = 0xff;
  *(void **)(s + 0x48) = object_get_property(o, &D_001D3248, 0);
  *(int *)(s + 0x18) = 1;
  *(int *)(s + 0xe0) = 0;
  f = (float *)object_get_property(o, &D_001D38F4, 0);
  if (f)
  {
    float v[3];
    *(int *)(s + 0x1c) |= 0x80;
    *(float *)(s + 0xe4) = *f * 0.00277777785f;
    s[0xf4] = 0;
    ip = (int *)object_get_property(o, &D_001D38E0, 0);
    if (ip && *ip == 0x3f800000)
      s[0xf4] = 1;
    f = (float *)object_get_property(o, &D_001D38CC, 0);
    if (f)
      *(int *)(s + 0x18) = *f ? 0 : 1;
    *(float *)(s + 0xf0) = 1.0f;
    ip = (int *)object_get_property(o, &D_001D38BC, 0);
    if (ip)
      *(int *)(s + 0xf0) = *ip;
    func_00130700(v, m1);
    *(float *)(s + 0xe8) = v[0];
    *(float *)(s + 0xec) = v[2];
  }
  func_0012F120(m2);
  m2[12] = *(float *)(s + 0x20);
  m2[13] = *(float *)(s + 0x24);
  m2[14] = *(float *)(s + 0x28);
  func_0012FCF0(m2, -*(float *)(s + 0x2c));
  func_00130590(m2);
  node_set_matrix(*(int *)(o + 0x2c), m2, 0);
  node_commit_matrix(*(int *)(o + 0x2c));
  ip = (int *)object_get_property(o, &D_001D2BD8, 0);
  if (ip)
  {
    ip[0] = *(int *)(s + 0x20);
    ip[1] = *(int *)(s + 0x24);
    ip[2] = *(int *)(s + 0x28);
  }
  f = (float *)object_get_property(o, &D_001D2BC4, 0);
  if (f)
#if K & 64
  {
    float yaw = -*(float *)(s + 0x2c);
    ((Vec3 *)f)->Set(*(float *)(s + 0x38) * 57.2957764f, yaw * 57.2957764f, *(float *)(s + 0x3c) * 57.2957764f);
  }
#elif K & 128
  {
    extern const float D_001D38B8;
    ((Vec3 *)f)->Set(*(float *)(s + 0x38) * D_001D38B8, -*(float *)(s + 0x2c) * D_001D38B8, *(float *)(s + 0x3c) * D_001D38B8);
  }
#elif K & 256
  {
    struct Deg { static float Of(const float &r) { return r * 57.2957764f; } };
    ((Vec3 *)f)->Set(Deg::Of(*(float *)(s + 0x38)), Deg::Of(-*(float *)(s + 0x2c)), Deg::Of(*(float *)(s + 0x3c)));
  }
#else
    ((Vec3 *)f)->Set(Angle::Degrees(*(float *)(s + 0x38)), Angle::Degrees(-*(float *)(s + 0x2c)),
                     Angle::Degrees(*(float *)(s + 0x3c)));
#endif
