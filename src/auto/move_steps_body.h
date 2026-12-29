  /* Work in progress: _func_0006D7A0's body with switches, to compare variants by score. */
  int MatrixStore(...);
  int func_000696A0(void *, float, void *, int);
  int func_0012E590(...);
  int func_0012E5F0(...);
  float func_0012E940(...);
  int func_0006C850(...);
  int func_0012ED20(void *, void *, float);
  int node_copy_front_matrix(...);
  int func_0012F7A0(...);
  float fabs_f(float);
  int func_0012F310(...);
  int matrix_multiply(...);
  char obb_overlap_test(...);
  int vec3_scale_in_place(void *, float);
  float Vec3Normalize(...);
  float vec3_length_sq(...);
  int func_0012E6D0(...);
#define SIZEPOS p.size.x = *(float *)(param_1 + 0xf4); p.size.y = *(float *)(param_1 + 0xf8); p.size.z = *(float *)(param_1 + 0xfc); \
  p.pos.x = *(float *)(param_1 + 0xe8); p.pos.y = *(float *)(param_1 + 0xec); p.pos.z = *(float *)(param_1 + 0xf0);
#if ORDER == 0
#define PARAMS SIZEPOS p.mtx = param_2; p.owner = param_1; p.flags = param_3[4]; p.list = list; p.base = param_1 + 0xa0; p.speed = speed; p.hit = 0;
#elif ORDER == 1
#define PARAMS p.mtx = param_2; p.base = param_1 + 0xa0; SIZEPOS p.list = list; p.flags = param_3[4]; p.speed = speed; p.hit = 0; p.owner = param_1;
#elif ORDER == 2
#define PARAMS p.owner = param_1; p.mtx = param_2; SIZEPOS p.base = param_1 + 0xa0; p.flags = param_3[4]; p.list = list; p.speed = speed; p.hit = 0;
#endif
  struct Vec3 { float x, y, z; };
  struct Vec4 { float x, y, z, w; };
  struct __declspec(align(16)) Matrix { float m[16]; };
  struct Entry { int a; int b; int obj; };
  struct List { Entry e[201]; int count; };
  struct Params {
    float *mtx; Vec3 d; int base; Vec3 size; Vec3 pos;
    List *list; uint flags; int speed; char hit; int owner;
  };
  List local;
  Vec3 target;
  Matrix saved;
  Vec3 dir;
  Vec3 *pos;
  Vec3 v;
  int speed;
  float len;
  float step;
  List *list;

  param_3[0x10] = 0;
  MatrixStore(&saved, param_2);
  list = (List *)param_3[0x53];
  if (list == 0) {
    func_000696A0(param_2 + 12, 250.0f, &local, param_1);
    list = &local;
  } else if (param_3[0] & 0x200) {
    memcpy(local.e, list->e, list->count * sizeof(Entry));
    local.count = list->count;
    list = &local;
  }
  v.x = 0.0f;
  v.y = 0.0f;
  v.z = 0.0f;
  if (param_3[0] & 8)
    func_0012E590(&v, param_3 + 1);
  pos = (Vec3 *)(param_2 + 12);
  func_0012E5F0(&target, &v, pos);
  speed = param_3[0x54];
  if (speed == 0)
    speed = 5;
  len = func_0012E940(&v);
  if (len > 0.01f) {
    Vec3 rem;
    int n;
    int j;

    func_0012ED20(&dir, &v, 1.0f / len);
    if (param_3[0] & 0x200) {
      Matrix inv;
      Matrix omtx;
      Vec3 opos;
#if VECS == 0
      Vec4 opt;
      Vec4 pt;
      Matrix mtx;
      Vec3 box;
      int i;
#elif VECS == 1
      Vec4 pt;
      Vec4 opt;
      Matrix mtx;
      Vec3 box;
      int i;
#elif VECS == 2
      Vec3 box;
      Matrix mtx;
      int i;
      Vec4 pt;
#endif

      step = *(float *)(param_1 + 0xf8);
      node_copy_front_matrix(*(int *)(param_1 + 0x2c), &mtx);
      pt.x = *(float *)(param_1 + 0xe8);
      pt.y = *(float *)(param_1 + 0xec);
      pt.z = *(float *)(param_1 + 0xf0);
      pt.y += v.y * 0.5f;
      func_0012F7A0(&pt, &mtx);
      mtx.m[12] = pt.x;
      mtx.m[13] = pt.y;
      mtx.m[14] = pt.z;
      box.x = *(float *)(param_1 + 0xf4);
      box.y = *(float *)(param_1 + 0xf8);
      box.z = *(float *)(param_1 + 0xfc);
      box.y += fabs_f(v.y * 0.5f);
      func_0012F310(&inv, &mtx);
      for (i = 0; i < list->count; i++) {
        if (list->e[i].obj != 0) {
#if VECS == 2
          Vec4 opt;
#endif
          opos.x = *(float *)(list->e[i].obj + 0x30);
          opos.y = *(float *)(list->e[i].obj + 0x34);
          opos.z = *(float *)(list->e[i].obj + 0x38);
          node_copy_front_matrix(*(int *)(list->e[i].obj + 0x2c), &omtx);
#if OPT == 0
          float *src = (float *)(list->e[i].obj + 0x40);
          opt.x = src[0];
          opt.y = src[1];
          opt.z = src[2];
#else
          *(Vec3 *)&opt = *(Vec3 *)(list->e[i].obj + 0x40);
#endif
          func_0012F7A0(&opt, &omtx);
          omtx.m[12] = opt.x;
          omtx.m[13] = opt.y;
          omtx.m[14] = opt.z;
          matrix_multiply(&mtx, &omtx, &inv);
          if (!obb_overlap_test(&box, &mtx, &opos)) {
            list->e[i] = list->e[list->count - 1];
            list->count--;
            i--;
          }
        }
      }
    } else {
      float *s = (float *)(param_1 + 0xf4);
      int i;

      step = s[0];
#if MINLOOP == 0
      for (i = 1; i < 3; i++) {
        if (step > s[i])
          step = s[i];
      }
#else
      for (i = 1; i != 3; i++) {
        if (s[i] < step)
          step = s[i];
      }
#endif
    }
    vec3_scale_in_place(&dir, step);
    n = (int)(len / step);
    Vec3Normalize(&rem, &v);
    vec3_scale_in_place(&rem, len - n * step);
    for (j = 0; j != n + 1; j++) {
      Vec3 d;
      Params p;

      if (j < n) {
#if DCOPY == 0
        d.x = dir.x;
        d.y = dir.y;
        d.z = dir.z;
#else
        d = dir;
#endif
      } else {
#if DCOPY == 0
        d.x = rem.x;
        d.y = rem.y;
        d.z = rem.z;
#else
        d = rem;
#endif
        if (vec3_length_sq(&rem) == 0.0f)
          continue;
      }
      PARAMS
#if DCOPY != 2
      p.d.x = d.x;
      p.d.y = d.y;
      p.d.z = d.z;
#else
      p.d = d;
#endif
      func_0006C850(param_3, &p);
      if (p.hit)
        param_3[0x10] |= 0x20;
      if (param_3[0x10] & 1)
        break;
    }
  } else {
    Params p;

    memset(&p, 0, sizeof(p));
    PARAMS
    func_0006C850(param_3, &p);
    if (p.hit)
      param_3[0x10] |= 0x20;
  }
  param_3[0x10] |= 0x40;
  if (param_3[0x10] & 0x20) {
    param_2[0] = saved.m[0]; param_2[1] = saved.m[1]; param_2[2] = saved.m[2]; param_2[3] = saved.m[3];
    param_2[4] = saved.m[4]; param_2[5] = saved.m[5]; param_2[6] = saved.m[6]; param_2[7] = saved.m[7];
    param_2[8] = saved.m[8]; param_2[9] = saved.m[9]; param_2[10] = saved.m[10]; param_2[11] = saved.m[11];
    pos->x = saved.m[12]; param_2[13] = saved.m[13]; param_2[14] = saved.m[14]; param_2[15] = saved.m[15];
    param_3[0x10] -= 0x40;
  } else {
    func_0012E6D0(param_3 + 0x27, pos, &target);
    if (vec3_length_sq(param_3 + 0x27) <= 0.01f)
      param_3[0x10] -= 0x40;
  }
  param_3[0] = 0;
