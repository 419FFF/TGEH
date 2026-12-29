/* Experiment harness for _func_0006D7A0: the body with switches (S = bits). */
#ifndef S
#define S 0
#endif
#define B(n) ((S) & (1 << (n)))
  int MatrixStore(...);
  int func_000696A0(int *, float, void *, int);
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
  struct V3 { float x, y, z; };
  struct V4 { float x, y, z, w; };
  struct Entry { int a; int b; int obj; };
  struct List { Entry e[201]; int count; };
  struct Params {
    int *mtx; V3 d; int base; V3 size; V3 pos;
    List *list; uint flags; int speed; char hit; int owner;
  };
#define IC(d, s) ((int *)&(d))[0] = ((int *)&(s))[0]; ((int *)&(d))[1] = ((int *)&(s))[1]; ((int *)&(d))[2] = ((int *)&(s))[2]
#define FC(d, s) (d).x = (s).x; (d).y = (s).y; (d).z = (s).z
#if B(0)
#define COPYA(d, s) IC(d, s)
#elif B(1)
#define COPYA(d, s) FC(d, s)
#else
#define COPYA(d, s) d = s
#endif
#if B(2)
#define COPYB(d, s) IC(d, s)
#elif B(3)
#define COPYB(d, s) FC(d, s)
#else
#define COPYB(d, s) d = s
#endif
#if B(4)
#define COPYC(d, s) IC(d, s)
#elif B(5)
#define COPYC(d, s) FC(d, s)
#else
#define COPYC(d, s) d = s
#endif
#if B(6)
#define COPYD(d, s) IC(d, s)
#elif B(7)
#define COPYD(d, s) FC(d, s)
#else
#define COPYD(d, s) d = s
#endif
  List local;
  V3 target;
  __declspec(align(16)) int saved[16];
  V3 dir;
  V3 rem;
  int *pos;
  V3 v;
#if !B(18)
  int speed;
#endif
  float len;
  float step;
  List *list;
#if B(8)
  V3 box;
#define DV box
#else
#define DV d
#endif
#if B(18)
  int speed;
#endif
#if B(9)
  V4 pt;
#endif

  param_3[0x10] = 0;
  MatrixStore(saved, param_2);
  list = (List *)param_3[0x53];
  if (list == 0) {
    func_000696A0(param_2 + 0xc, 250.0f, &local, param_1);
    list = &local;
  } else if (param_3[0] & 0x200) {
    memcpy(local.e, list->e, list->count * sizeof(Entry));
    local.count = list->count;
    list = &local;
  }
  v.x = 0.0f; v.y = 0.0f; v.z = 0.0f;
  if (param_3[0] & 8) {
    func_0012E590(&v, param_3 + 1);
  }
  pos = param_2 + 0xc;
  func_0012E5F0(&target, &v, pos);
  speed = param_3[0x54];
  if (speed == 0) speed = 5;
  len = func_0012E940(&v);
  if (len > 0.01f) {
    int n;
    int j;
    func_0012ED20(&dir, &v, 1.0f / len);
    if (param_3[0] & 0x200) {
      __declspec(align(16)) float inv[16];
      __declspec(align(16)) float omtx[16];
      V3 opos;
      V4 opt;
#if !B(9)
      V4 pt;
#endif
      __declspec(align(16)) float mtx[16];
#if !B(8)
      V3 box;
#endif
      int i;
#if B(10)
      *(int *)&step = *(int *)(param_1 + 0xf8);
#else
      step = *(float *)(param_1 + 0xf8);
#endif
      node_copy_front_matrix(*(int *)(param_1 + 0x2c), mtx);
#if B(11)
      *(int *)&pt.x = *(int *)(param_1 + 0xe8);
      pt.y = *(float *)(param_1 + 0xec);
      *(int *)&pt.z = *(int *)(param_1 + 0xf0);
#else
      pt.x = *(float *)(param_1 + 0xe8);
      pt.y = *(float *)(param_1 + 0xec);
      pt.z = *(float *)(param_1 + 0xf0);
#endif
      pt.y += v.y * 0.5f;
      func_0012F7A0(&pt, mtx);
      COPYD(*(V3 *)&mtx[12], *(V3 *)&pt);
#if B(25)
      box = *(V3 *)(param_1 + 0xf4);
#elif B(26)
      box.x = *(float *)(param_1 + 0xf4);
      box.y = *(float *)(param_1 + 0xf8);
      box.z = *(float *)(param_1 + 0xfc);
#else
      COPYD(box, *(V3 *)(param_1 + 0xf4));
#endif
      box.y += fabs_f(v.y * 0.5f);
      func_0012F310(inv, mtx);
      for (i = 0; i < list->count; i++) {
        Entry *e = &list->e[i];
        int obj = e->obj;
        if (obj != 0) {
          COPYD(opos, *(V3 *)(obj + 0x30));
          node_copy_front_matrix(*(int *)(obj + 0x2c), omtx);
          V3 *src = (V3 *)(e->obj + 0x40);
          COPYD(*(V3 *)&opt, *src);
          func_0012F7A0(&opt, omtx);
          COPYD(*(V3 *)&omtx[12], *(V3 *)&opt);
          matrix_multiply(mtx, omtx, inv);
          if (!obb_overlap_test(&box, mtx, &opos)) {
            *e = list->e[list->count - 1];
            list->count--;
            i--;
          }
        }
      }
    } else {
#if B(23)
      step = ((float *)(param_1 + 0xf4))[0];
      for (int i = 1; i != 3; i++) {
        if (step > ((float *)(param_1 + 0xf4))[i])
          step = ((float *)(param_1 + 0xf4))[i];
      }
#elif B(24)
      float m = ((float *)(param_1 + 0xf4))[0];
      for (int i = 1; i != 3; i++) {
        if (m > ((float *)(param_1 + 0xf4))[i])
          m = ((float *)(param_1 + 0xf4))[i];
      }
      step = m;
#else
      float *s = (float *)(param_1 + 0xf4);
      float m = s[0];
      int i = 1;
      do {
        if (m > s[i])
          m = s[i];
        i++;
      } while (i != 3);
      step = m;
#endif
    }
    vec3_scale_in_place(&dir, step);
    n = (int)(len / step);
    Vec3Normalize(&rem, &v);
    vec3_scale_in_place(&rem, len - n * step);
    for (j = 0; j != n + 1; j++) {
#if !B(8)
      V3 d;
#endif
      Params p;
      if (j < n) {
        COPYA(DV, dir);
      } else {
        COPYA(DV, rem);
        if (vec3_length_sq(&rem) == 0.0f) continue;
      }
#if B(12)
      p.mtx = param_2;
#endif
#if !B(13) && !B(19) && !B(20)
      COPYB(p.d, DV);
#endif
#if B(27)
      COPYC(p.pos, *(V3 *)(param_1 + 0xe8));
#endif
      COPYC(p.size, *(V3 *)(param_1 + 0xf4));
#if B(19)
      COPYB(p.d, DV);
#endif
#if !B(27)
      COPYC(p.pos, *(V3 *)(param_1 + 0xe8));
#endif
#if !B(12)
      p.mtx = param_2;
#endif
#if B(13)
      COPYB(p.d, DV);
#endif
#if B(14)
      p.owner = param_1;
      p.flags = param_3[4];
#else
      p.flags = param_3[4];
      p.owner = param_1;
#endif
#if B(15)
      p.base = param_1 + 0xa0;
      p.list = list;
      p.speed = speed;
#elif B(16)
      p.list = list;
      p.speed = speed;
      p.base = param_1 + 0xa0;
#elif B(17)
      p.base = param_1 + 0xa0;
      p.speed = speed;
      p.list = list;
#else
      p.list = list;
      p.base = param_1 + 0xa0;
      p.speed = speed;
#endif
#if B(20)
      COPYB(p.d, DV);
#endif
      p.hit = 0;
      func_0006C850(param_3, &p);
      if (p.hit) param_3[0x10] |= 0x20;
      if (param_3[0x10] & 1) goto tail;
    }
  } else {
    Params p;
    memset(&p, 0, sizeof(p));
#if B(21)
    p.mtx = param_2;
#endif
    COPYC(p.size, *(V3 *)(param_1 + 0xf4));
    COPYC(p.pos, *(V3 *)(param_1 + 0xe8));
#if !B(21)
    p.mtx = param_2;
#endif
#if B(22)
    p.flags = param_3[4];
    p.owner = param_1;
#else
    p.owner = param_1;
    p.flags = param_3[4];
#endif
    p.list = list;
    p.base = param_1 + 0xa0;
    p.speed = speed;
    p.hit = 0;
    func_0006C850(param_3, &p);
    if (p.hit) param_3[0x10] |= 0x20;
  }
tail:
  param_3[0x10] |= 0x40;
  if (param_3[0x10] & 0x20) {
    param_2[0] = saved[0]; param_2[1] = saved[1]; param_2[2] = saved[2]; param_2[3] = saved[3];
    param_2[4] = saved[4]; param_2[5] = saved[5]; param_2[6] = saved[6]; param_2[7] = saved[7];
    param_2[8] = saved[8]; param_2[9] = saved[9]; param_2[10] = saved[10]; param_2[11] = saved[11];
    *pos = saved[12]; param_2[13] = saved[13]; param_2[14] = saved[14]; param_2[15] = saved[15];
    param_3[0x10] -= 0x40;
  } else {
    func_0012E6D0(param_3 + 0x27, pos, &target);
    if (!(vec3_length_sq(param_3 + 0x27) > 0.01f))
      param_3[0x10] -= 0x40;
  }
  param_3[0] = 0;
