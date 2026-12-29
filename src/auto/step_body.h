/* Experiment harness for func_0006D7A0: A = copy style of the step loop, B = params order. */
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
#ifdef OPASSIGN
  struct V {
    float x, y, z;
    __forceinline V &operator=(const V &o) { x = o.x; y = o.y; z = o.z; return *this; }
  };
#else
  struct V { float x, y, z; };
#endif
  struct Mtx {
    int m[12]; int at[4];
    __forceinline void copy(const int *o, int *pos) {
      m[0] = o[0]; m[1] = o[1]; m[2] = o[2]; m[3] = o[3];
      m[4] = o[4]; m[5] = o[5]; m[6] = o[6]; m[7] = o[7];
      m[8] = o[8]; m[9] = o[9]; m[10] = o[10]; m[11] = o[11];
      pos[0] = o[12]; at[1] = o[13]; at[2] = o[14]; at[3] = o[15];
    }
  };
  struct Entry { int a; int b; int obj; };
  struct List { Entry e[201]; int count; };
  struct Params {
    int *mtx; V d; int base; V size; V at;
    List *list; uint flags; int speed; char hit; int owner;
  };
#define VEC(p) (*(V *)(p))
#define COPYI(a, b) (((int *)&(a))[0] = ((int *)&(b))[0], ((int *)&(a))[1] = ((int *)&(b))[1], ((int *)&(a))[2] = ((int *)&(b))[2])
#define COPYF(a, b) ((a).x = (b).x, (a).y = (b).y, (a).z = (b).z)
#define COPYM(a, b) ((a).x = (b).x, ((int *)&(a))[1] = ((int *)&(b))[1], ((int *)&(a))[2] = ((int *)&(b))[2])
#if A == 0
#define C1 COPYI
#define C2 COPYI
#define C3 COPYI
#elif A == 1
#define C1 COPYM
#define C2 COPYI
#define C3 COPYM
#elif A == 2
#define C1 COPYM
#define C2 COPYM
#define C3 COPYM
#elif A == 3
#define C1 COPYF
#define C2 COPYF
#define C3 COPYF
#elif A == 4
#define C1(a, b) ((a) = (b))
#define C2(a, b) ((a) = (b))
#define C3 COPYF
#elif A == 5
#define C1(a, b) ((a) = (b))
#define C2(a, b) ((a) = (b))
#define C3(a, b) ((a) = (b))
#elif A == 6
#define C1 COPYI
#define C2 COPYI
#define C3 COPYM
#endif
#if B == 0
#define CP COPYI
#elif B == 1
#define CP(a, b) ((a) = (b))
#elif B == 2
#define CP COPYF
#endif
  struct { V rem; V pt; float pad; } work;
  List local;
  int target[3];
  __declspec(align(16)) int saved[16];
  V dir;
  int *pos;
  float v[3];
#ifdef PLAINSPEED
  int speed;
#define SPEED speed
#elif defined(BOXLOCAL)
#define SPEED move.speed
  struct { int speed; } move;
#else
#define SPEED move.speed
  struct { V box; int speed; } move;
#endif
  float len;
  float step;
  List *list;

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
  v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f;
  if (param_3[0] & 8) {
    func_0012E590(v, param_3 + 1);
  }
#ifdef POSCSE
#define pos (param_2 + 0xc)
#else
  pos = param_2 + 0xc;
#endif
  func_0012E5F0(target, v, pos);
  SPEED = param_3[0x54];
  if (SPEED == 0) SPEED = 5;
  len = func_0012E940(v);
  if (len > 0.01f) {
    int n;
    int j;
    func_0012ED20(&dir, v, 1.0f / len);
    if (param_3[0] & 0x200) {
      __declspec(align(16)) int inv[16];
      __declspec(align(16)) int omtx[16];
      int opos[3];
      int opt[4];
      __declspec(align(16)) int mtx[16];
      int i;
      *(int *)&step = *(int *)(param_1 + 0xf8);
      node_copy_front_matrix(*(int *)(param_1 + 0x2c), mtx);
      *(int *)&work.pt.x = *(int *)(param_1 + 0xe8);
      work.pt.y = *(float *)(param_1 + 0xec);
      *(int *)&work.pt.z = *(int *)(param_1 + 0xf0);
      work.pt.y += v[1] * 0.5f;
      func_0012F7A0(&work.pt, mtx);
      mtx[12] = *(int *)&work.pt.x; mtx[13] = *(int *)&work.pt.y; mtx[14] = *(int *)&work.pt.z;
#ifdef BOXLOCAL
      V box;
#else
#define box move.box
#endif
      COPYI(box, VEC(param_1 + 0xf4));
      box.y += fabs_f(v[1] * 0.5f);
      func_0012F310(inv, mtx);
      for (i = 0; i < list->count; i++) {
#ifdef E_INDEX
#define e (&list->e[i])
#else
        Entry *e = &list->e[i];
#endif
        int obj = e->obj;
        if (obj != 0) {
          int *src;
          opos[0] = *(int *)(obj + 0x30);
          opos[1] = *(int *)(obj + 0x34);
          opos[2] = *(int *)(obj + 0x38);
          node_copy_front_matrix(*(int *)(obj + 0x2c), omtx);
          src = (int *)(e->obj + 0x40);
#ifdef OPT_STRUCT
          *(V *)opt = *(V *)(e->obj + 0x40);
#else
          opt[0] = src[0];
          opt[1] = src[1];
          opt[2] = src[2];
#endif
          func_0012F7A0(opt, omtx);
          omtx[12] = opt[0];
          omtx[13] = opt[1];
          omtx[14] = opt[2];
          matrix_multiply(mtx, omtx, inv);
          if (!obb_overlap_test(&box, mtx, opos)) {
#undef e
#ifdef E_INDEX
            list->e[i] = list->e[list->count - 1];
#else
            *e = list->e[list->count - 1];
#endif
            list->count--;
            i--;
          }
        }
      }
    } else {
      float *s = (float *)(param_1 + 0xf4);
      float m = s[0];
      int i = 1;
      do {
        if (m > s[i])
          m = s[i];
        i++;
      } while (i != 3);
      step = m;
    }
    vec3_scale_in_place(&dir, step);
    n = (int)(len / step);
    Vec3Normalize(&work.rem, v);
    vec3_scale_in_place(&work.rem, len - n * step);
    for (j = 0; j != n + 1; j++) {
#ifdef CURFLOATS
      float curx, cury, curz;
#elif defined(CURLOCAL)
      V cur;
#else
#define cur move.box
#endif
      Params p;
      if (j < n) {
        STEP_IF
      } else {
        STEP_ELSE
        if (vec3_length_sq(&work.rem) == 0.0f) continue;
      }
      STEP_FILL
      func_0006C850(param_3, &p);
      if (p.hit) param_3[0x10] |= 0x20;
      if (param_3[0x10] & 1) STEP_EXIT;
    }
  } else {
#ifdef LAST_DECL
    LAST_DECL
#else
    Params p;
    memset(&p, 0, sizeof(p));
#endif
    LAST_FILL
    func_0006C850(param_3, &p);
    if (p.hit) param_3[0x10] |= 0x20;
  }
#ifdef TAIL_LABEL
tail:
#endif
#ifdef TAIL_ALL
  TAIL_ALL
#else
  param_3[0x10] |= 0x40;
  if (param_3[0x10] & 0x20) {
#ifdef TAIL_COPY
    TAIL_COPY
#else
    param_2[0] = saved[0]; param_2[1] = saved[1]; param_2[2] = saved[2]; param_2[3] = saved[3];
    param_2[4] = saved[4]; param_2[5] = saved[5]; param_2[6] = saved[6]; param_2[7] = saved[7];
    param_2[8] = saved[8]; param_2[9] = saved[9]; param_2[10] = saved[10]; param_2[11] = saved[11];
    *pos = saved[12]; param_2[13] = saved[13]; param_2[14] = saved[14]; param_2[15] = saved[15];
#endif
    param_3[0x10] -= 0x40;
  } else {
    func_0012E6D0(param_3 + 0x27, pos, target);
    if (!(vec3_length_sq(param_3 + 0x27) > 0.01f))
      param_3[0x10] -= 0x40;
  }
#endif
  param_3[0] = 0;
