/* The body of func_000DF450 while it is worked on (K picks variants to measure). */
#if K & 262144
#undef LIGHT
#define LIGHT(f, m, o) \
  do { \
    f = (o); \
    node_set_enabled(m, f); \
  } while (0)
#endif
#if K & 524288
#undef LIGHT
#define LIGHT(f, m, o) node_set_enabled(m, f = (o))
#endif
#if K & 4096
#undef FADE_DOOR
#define FADE_DOOR(door, sb, lb, sc, lc, flag) \
  do { \
    if (door == 0) { \
      FADE(sb, lb, flag); \
      FADE(sc, lc, 0); \
    } else if (door == 1) { \
      FADE(sb, lb, 0); \
      FADE(sc, lc, flag); \
    } \
  } while (0)
#endif
#if K & 8192
#undef FADE
#define FADE(state, level, on) \
  do { \
    if (on) { \
      if (state == 0) { \
        level = 0.0f; \
        state = 1; \
      } \
    } else if (state == 2) { \
      level = 0.5f; \
      state = 3; \
    } \
  } while (0)
#endif
#if K & 16384
#define ZARG D_001DBAB0
#else
#define ZARG 0
#endif
#if K & 32768
#define ZERO1 D_001DBAB0
#else
#define ZERO1 0
#endif
#if K & 512
#define DEC(x) x -= 1
#else
#define DEC(x) (x)--
#endif
#if K & 256
#define DOOR5 D_0031FD14
#else
#define DOOR5 d5
#endif
#if K & 65536
#define KEEP5 d5 = D_0031FD14; on = D_0031FCEE
#elif K & 131072
#define KEEP5 on = D_0031FCEE
#else
#define KEEP5
#endif
#if (K & 65536) && (K & 256)
#define LOAD5
#define FLAG5 D_0031FCEE
#elif K & 131072
#define LOAD5 d5 = D_0031FD14
#define FLAG5 D_0031FCEE
#elif K & 256
#define LOAD5 d5 = D_0031FD14; on = D_0031FCEE
#define FLAG5 D_0031FCEE
#elif K & 128
#define LOAD5 d5 = D_0031FD14; on = D_0031FCEE
#define FLAG5 on
#else
#define LOAD5 d5 = D_0031FD14
#define FLAG5 (on = D_0031FCEE)
#endif
#if K & 4
#undef FADE_DOOR
#define FADE_DOOR(d, sb, lb, sc, lc, f) fade_door(d, sb, lb, sc, lc, f)
#endif
#if K & 8
#undef FADE
#define FADE(s, l, o) fade_state(s, l, o)
#endif
#if K & 16
#undef LIGHT
#define LIGHT(f, m, o) light_inline(f, m, o)
#endif
#if K & 32
#undef FADE_DOOR4
#undef FADE_DOOR5
#define FADE_DOOR4() turn_inline(4, 7, 10, 1)
#define FADE_DOOR5() turn_inline(5, 11, 8, 2)
#endif
/* STATIC5 / STATICON: rocker 5 and its flag read straight from the file's statics in all four fades of i == 9 and 11. */
#ifdef STATIC5
#undef LOAD5
#undef KEEP5
#undef DOOR5
#undef FLAG5
#define LOAD5
#ifdef KEEPON
#define KEEP5 KEEPON
#else
#define KEEP5
#endif
#define DOOR5 STATIC5
#define FLAG5 STATICON
#define NEXT5 STATIC5
#define NEXTON STATICON
#else
#define NEXT5 d5
#define NEXTON on
#endif
#ifdef HOIST5
#undef LOAD5
#define LOAD5 d5 = D_0031FD14
#define FADE_FIRST \
  do { \
    if (d5 == 0) { \
      on = D_0031FCEE; \
      FADE(D_0031FE14, D_0031FD44, on); \
      FADE(D_0031FE08, D_0031FD38, 0); \
    } else { \
      on = D_0031FCEE; \
      if (d5 == 1) { \
        FADE(D_0031FE14, D_0031FD44, 0); \
        FADE(D_0031FE08, D_0031FD38, on); \
      } \
    } \
  } while (0)
#elif K & 33554432
#ifndef FIRST_ZERO
#define FIRST_ZERO(l) l = 0.0f
#endif
#ifndef IS0
#define IS0(d) (d == 0)
#endif
#ifndef IS1
#define IS1(d) (d == 1)
#endif
#ifndef FLAGA
#define FLAGA FLAG5
#endif
#ifndef FLAGB
#define FLAGB FLAG5
#endif
#ifdef FIRST_BODY
#define JOIN2(a, b) a##b
#define JOIN(a, b) JOIN2(a, b)
#define FADE_FIRST FIRST_BODY(JOIN(other, __LINE__), JOIN(done, __LINE__))
#elif defined(CLOSED5)
#define JOIN2(a, b) a##b
#define JOIN(a, b) JOIN2(a, b)
#define FADE_FIRST \
  do { \
    CLOSED5(JOIN(other, __LINE__)) \
    on = D_0031FCEE; \
    FADE(D_0031FE14, D_0031FD44, on); \
    FADE(D_0031FE08, D_0031FD38, 0); \
    break; \
    JOIN(other, __LINE__): \
    on = D_0031FCEE; \
    if (d5 == 1) { \
      FADE(D_0031FE14, D_0031FD44, 0); \
      FADE(D_0031FE08, D_0031FD38, on); \
    } \
  } while (0)
#elif defined(FALL5)
#define FADE_FIRST \
  do { \
    on = D_0031FCEE; \
    if (d5 != 0) { \
      FALL5 \
    } else { \
      FADE(D_0031FE14, D_0031FD44, on); \
      FADE(D_0031FE08, D_0031FD38, 0); \
    } \
    if (d5 == 1) { \
      FADE(D_0031FE14, D_0031FD44, 0); \
      FADE(D_0031FE08, D_0031FD38, on); \
    } \
  } while (0)
#elif defined(SWITCH5)
#define FADE_FIRST \
  do { \
    switch (d5) { \
    case 0: \
      on = D_0031FCEE; \
      FADE(D_0031FE14, D_0031FD44, on); \
      FADE(D_0031FE08, D_0031FD38, 0); \
      break; \
    case 1: \
      on = D_0031FCEE; \
      FADE(D_0031FE14, D_0031FD44, 0); \
      FADE(D_0031FE08, D_0031FD38, on); \
      break; \
    default: \
      on = D_0031FCEE; \
      break; \
    } \
  } while (0)
#elif defined(SWITCH0)
#define FADE_FIRST \
  do { \
    switch (SWITCH0) { \
    default: \
      on = D_0031FCEE; \
      FADE(D_0031FE14, D_0031FD44, on); \
      FADE(D_0031FE08, D_0031FD38, 0); \
      break; \
    case 0: \
      on = D_0031FCEE; \
      if (d5 == 1) { \
        FADE(D_0031FE14, D_0031FD44, 0); \
        FADE(D_0031FE08, D_0031FD38, on); \
      } \
      break; \
    } \
  } while (0)
#elif defined(FIRST_FADE)
#define FADE_FIRST \
  do { \
    if (IS0(DOOR5)) { \
      FIRST_FADE \
      FADE(D_0031FE08, D_0031FD38, 0); \
    } \
    if (IS1(DOOR5)) { \
      FADE(D_0031FE14, D_0031FD44, 0); \
      FADE(D_0031FE08, D_0031FD38, FLAGB); \
    } \
  } while (0)
#else
#define FADE_FIRST \
  do { \
    if (IS0(DOOR5)) { \
      if (FLAGA) { \
        if (D_0031FE14 == 0) { \
          D_0031FE14 = 1; \
          FIRST_ZERO(D_0031FD44); \
        } \
      } else if (D_0031FE14 == 2) { \
        D_0031FE14 = 3; \
        D_0031FD44 = 0.5f; \
      } \
      FADE(D_0031FE08, D_0031FD38, 0); \
    } \
    if (IS1(DOOR5)) { \
      FADE(D_0031FE14, D_0031FD44, 0); \
      FADE(D_0031FE08, D_0031FD38, FLAGB); \
    } \
  } while (0)
#endif
#else
#define FADE_FIRST FADE_DOOR(DOOR5, D_0031FE14, D_0031FD44, D_0031FE08, D_0031FD38, FLAG5)
#endif
#ifdef SHARE8
#undef OFF3
#ifndef SB3
#define SB3 D_0031FDE8[11]
#define LB3 D_0031FD18[11]
#endif
#ifndef DOOR3
#define DOOR3 D_0031FD00[5]
#endif
#ifndef FLAG3
#define FLAG3 D_0031FCEE
#endif
  int s8;
#define DOOR5_OFF(door, sb, lb, sc, lc, flag, tail) \
  do { \
    if (door == 0) { \
      FADE(sb, lb, flag); \
      FADE(sc, lc, 0); \
    } \
    if (door == 1) { \
      FADE(sb, lb, 0); \
      if (flag) { \
        s8 = D_0031FE08; \
        if (s8 == 0) { \
          sc = 1; \
          lc = 0.0f; \
        } \
      } else { \
        s8 = D_0031FE08; \
        tail; \
      } \
    } \
  } while (0)
#define ON1 D_0031FD18[i] = 0.5f; D_0031FDE8[i] = 2; if (i == 0) { \
          LIGHT(D_0031FCEC, D_0031FD68, 1); func_000DEC50(3, 6, 9, 0); FADE_DOOR4(); \
          DOOR5_OFF(D_0031FD14, D_0031FE14, D_0031FD44, D_0031FE08, D_0031FD38, D_0031FCEE, fade8: if (s8 == 2) { D_0031FE08 = 3; D_0031FD38 = 0.5f; }); \
        } else if (i == 1) {
#define OFF3 D_0031FD18[i] = 0.0f; D_0031FDE8[i] = 0; if (i == 0) { \
          LIGHT(D_0031FCEC, D_0031FD68, 0); func_000DEC50(3, 6, 9, 0); FADE_DOOR4(); \
          DOOR5_OFF(DOOR3, SB3, LB3, D_0031FDE8[8], D_0031FD18[8], FLAG3, goto fade8); \
        } else if (0) {
#endif
  extern int D_00308158;
  extern char D_001DBA9C[];
  extern const float D_001DBAB0, D_001DB888, D_001DB884, D_001DB3CC, D_001D7B70, float_1_0, D_001D27FC;
#if K & 1048576
  int func_0011BDD0(int, float);
#else
  int func_0011BDD0(int, int);
#endif
#if K & 4194304
#undef LIGHT
#define LIGHT(f, m, o) \
  do { \
    f = (o); \
    if (o) node_set_enabled(m, 1); else node_set_enabled(m, 0.0f); \
  } while (0)
  void node_set_enabled(int, float);
#endif
#if K & 2097152
  void node_set_matrix(int, float *, float);
#endif
#if K & 8388608
  typedef float Zero;
#else
  typedef int Zero;
#endif
  void func_0012F120(float *);
  void matrix_set_euler_rotation(float *, float, float, float);
  void vec3_sub_in_place(float *, int);
  void MatrixMultiplyInPlace(float *, float *);
  void func_0012E590(float *, int);
#if !(K & 2097152)
  void node_set_matrix(int, float *, int);
#endif
  void func_000F9C00(int, char *);
  void object_set_anim_frame(int, float);
#if K & 1
  __declspec(align(16)) float m[16];
#else
  __m128 dummy = _mm_setzero_ps();
  float m[16];
#endif
  float rot[16];
  float f;
  unsigned int i;

#ifdef OWN_LOOP1
  unsigned int n;
  OWN_LOOP1
#define Z1 0
#define Z2 0
#endif
#ifdef OWN_LOOP1
  if (0) {
    int pipe = 0;
#elif K & 2
  int *pipes = g_waterPipes;
  for (i = 13; i; --i, ++pipes) {
    int pipe = *pipes;
#else
  unsigned int n;
  for (n = 0; n < 13; n++) {
    int pipe = g_waterPipes[n];
#endif
#ifndef Z1
#define Z1 0
#endif
#ifndef Z2
#define Z2 Z1
#endif
    int voice = func_0011BDD0(*(int *)(pipe + 0xe0), Z1);
    if (voice != Z2) {
      *(Zero *)(*(int *)(voice + 8) + 8) = Z1;
      *(Zero *)(*(int *)(voice + 8) + 0xc) = Z1;
#ifdef LOOP1
      LOOP1
#endif
#if K & 1024
      *(int *)(*(int *)(voice + 8) + 0x10) = 1;
#endif
#if K & 2048
      *(int *)(*(int *)(voice + 8) + 0x10) = 1;
      *(int *)(*(int *)(voice + 8) + 0x10) = 1;
      *(int *)(*(int *)(voice + 8) + 0x10) = 1;
#endif
      DEC(*(short *)(*(int *)(pipe + 0xe0) + 0x2a));
    }
  }

#ifndef L2START
#define L2START
#endif
  for (i = 0; i < 6; i++) {
    L2START
    if (D_0031FD00[i] == 2) {
      D_0031FE1C[i] -= D_001DBAB0;
      if (D_0031FE1C[i] < D_001DB888) {
        D_0031FE1C[i] = -0.15707964f;
        D_0031FD00[i] = 0;
        func_000DED00(i);
      }
    } else if (D_0031FD00[i] == 3) {
#ifndef L2ADD
#define L2ADD f = D_0031FE1C[i]; f += D_001DBAB0;
#endif
      L2ADD
      D_0031FE1C[i] = f;
      if (f > D_001DB884) {
        D_0031FE1C[i] = 0.15707964f;
        D_0031FD00[i] = 1;
        func_000DED00(i);
      }
    }
    func_0012F120(rot);
    matrix_set_euler_rotation(rot, D_0031FE1C[i], ZERO1, ZARG);
    func_0012F120(m);
    vec3_sub_in_place(&m[12], D_0031FD4C[i]);
    MatrixMultiplyInPlace(m, rot);
    func_0012E590(&m[12], D_0031FD4C[i]);
#ifndef L2Z
#define L2Z 0
#endif
#ifndef L3Z
#define L3Z 0
#endif
    node_set_matrix(D_0031FD4C[i], m, L2Z);
  }

  func_0012F120(m);
  for (i = 0; i < 13; i++) {
    int pipe = g_waterPipes[i];
    int d4, d5;
    char on;
#ifndef L3TEST
#define L3TEST if (!func_0011BDD0(*(int *)(pipe + 0xe0), L3Z)) continue;
#endif
    L3TEST
    switch (D_0031FDE8[i]) {
    case 0:
      D_0031FD18[i] = 0.0f;
      break;
    case 1:
      f = D_0031FD18[i];
      f = 0.005f + f;
      D_0031FD18[i] = f;
      if (f > D_001DB3CC) {
#ifndef ON1
#define ON1 D_0031FD18[i] = 0.5f; D_0031FDE8[i] = 2; if (i == 0) { \
          LIGHT(D_0031FCEC, D_0031FD68, 1); func_000DEC50(3, 6, 9, 0); FADE_DOOR4(); FADE_DOOR5(); } else if (i == 1) {
#endif
        ON1
          LIGHT(D_0031FCEE, D_0031FD70, 1);
          FADE_DOOR5();
        } else if (i == 2) {
          LIGHT(D_0031FCED, D_0031FD6C, 1);
          FADE_DOOR4();
          FADE_DOOR5();
        } else if (i == 3) {
          LIGHT(D_0031FCF9, D_0031FD9C, 1);
        } else if (i == 4) {
          LIGHT(D_0031FCFA, D_0031FDA0, 1);
        } else if (i == 5) {
          LIGHT(D_0031FCFB, D_0031FDA4, 1);
        } else if (i == 6) {
          LIGHT(D_0031FCFC, D_0031FDA8, 1);
        } else if (i == 7) {
          LIGHT(D_0031FCFD, D_0031FDAC, 1);
        } else if (i == 8) {
          LIGHT(D_0031FCFE, D_0031FDB0, 1);
        } else if (i == 9) {
          LIGHT(D_0031FCF1, D_0031FD7C, 1);
          LIGHT(D_0031FCF4, D_0031FD88, 1);
          LIGHT(D_0031FCF5, D_0031FD8C, 0);
          #ifndef FIRST_DOOR4
#define FIRST_DOOR4 FADE_DOOR(d4, D_0031FE04, D_0031FD34, D_0031FE10, D_0031FD40, D_0031FCED)
#endif
            LIGHT(D_0031FCF6, D_0031FD90, 1);
            func_000DEC50(0, 0, 3, 9);
#if K & 64
          func_000DEC50(1, 1, 4, 10);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR4();
          FADE_DOOR5();
          func_000DEC50(1, 1, 4, 10);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR4();
          FADE_DOOR5();
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 11) {
          LIGHT(D_0031FCEF, D_0031FD74, 1);
          LIGHT(D_0031FCF2, D_0031FD80, 1);
          LIGHT(D_0031FCF6, D_0031FD90, 0);
          LIGHT(D_0031FCF7, D_0031FD94, 1);
          func_000DEC50(1, 1, 4, 10);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR4();
          FADE_DOOR5();
#ifndef TURN11
#define TURN11 func_000DEC50(2, 5, 2, 11);
#endif
#ifndef DONE11
#define DONE11 func_000F9C00(D_00308158, D_001DBA9C);
#endif
          TURN11
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR4();
          FADE_DOOR5();
          DONE11
        } else if (i == 10) {
#else
#if K & 16777216
          int d4, d5;
          char on;
#endif
          func_000DEC50(1, 1, 4, 10);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          d4 = D_0031FD10;
                      FIRST_DOOR4;
            LOAD5;
            FADE_FIRST;
            KEEP5;
            func_000DEC50(1, 1, 4, 10);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR(d4, D_0031FE04, D_0031FD34, D_0031FE10, D_0031FD40, D_0031FCED);
          FADE_DOOR(NEXT5, D_0031FE14, D_0031FD44, D_0031FE08, D_0031FD38, NEXTON);
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 11) {
          LIGHT(D_0031FCEF, D_0031FD74, 1);
          LIGHT(D_0031FCF2, D_0031FD80, 1);
          LIGHT(D_0031FCF6, D_0031FD90, 0);
          LIGHT(D_0031FCF7, D_0031FD94, 1);
#if K & 16777216
          int d4, d5;
          char on;
#endif
          func_000DEC50(1, 1, 4, 10);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          d4 = D_0031FD10;
                      FIRST_DOOR4;
            LOAD5;
            FADE_FIRST;
            KEEP5;
            func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR(d4, D_0031FE04, D_0031FD34, D_0031FE10, D_0031FD40, D_0031FCED);
          FADE_DOOR(NEXT5, D_0031FE14, D_0031FD44, D_0031FE08, D_0031FD38, NEXTON);
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 10) {
#endif
          LIGHT(D_0031FCF0, D_0031FD78, 1);
          LIGHT(D_0031FCF3, D_0031FD84, 1);
          LIGHT(D_0031FCF7, D_0031FD94, 0);
          func_000DEC50(2, 5, 2, 11);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR4();
          FADE_DOOR5();
          func_000F9C00(D_00308158, D_001DBA9C);
        } else if (i == 12) {
          LIGHT(D_0031FCF8, D_0031FD98, 1);
        }
      }
      break;
    case 2:
      D_0031FD18[i] = 0.5f;
      break;
    case 3:
      f = D_0031FD18[i];
      f = 0.005f + f;
      D_0031FD18[i] = f;
      if (f > D_001D7B70) {
#ifndef OFF3
#define OFF3 D_0031FD18[i] = 0.0f; D_0031FDE8[i] = 0; if (i == 0) {
#endif
        OFF3
          LIGHT(D_0031FCEC, D_0031FD68, 0);
          func_000DEC50(3, 6, 9, 0);
          FADE_DOOR4();
#ifndef A5
#define A5 FADE_DOOR5();
#endif
          A5
        } else if (i == 1) {
          LIGHT(D_0031FCEE, D_0031FD70, 0);
          func_000DEC50(5, 11, 8, 2);
        } else if (i == 2) {
          LIGHT(D_0031FCED, D_0031FD6C, 0);
          func_000DEC50(4, 7, 10, 1);
          func_000DEC50(5, 11, 8, 2);
        } else if (i == 3) {
          LIGHT(D_0031FCF9, D_0031FD9C, 0);
        } else if (i == 4) {
          LIGHT(D_0031FCFA, D_0031FDA0, 0);
        } else if (i == 5) {
          LIGHT(D_0031FCFB, D_0031FDA4, 0);
        } else if (i == 6) {
          LIGHT(D_0031FCFC, D_0031FDA8, 0);
        } else if (i == 7) {
          LIGHT(D_0031FCFD, D_0031FDAC, 0);
        } else if (i == 8) {
          LIGHT(D_0031FCFE, D_0031FDB0, 0);
        } else if (i == 9) {
          LIGHT(D_0031FCF1, D_0031FD7C, 0);
          LIGHT(D_0031FCF4, D_0031FD88, 0);
        } else if (i == 10) {
          LIGHT(D_0031FCF0, D_0031FD78, 0);
          LIGHT(D_0031FCF3, D_0031FD84, 0);
        } else if (i == 11) {
          LIGHT(D_0031FCEF, D_0031FD74, 0);
          LIGHT(D_0031FCF2, D_0031FD80, 0);
        } else if (i == 12) {
          LIGHT(D_0031FCF8, D_0031FD98, 0);
        }
      }
      break;
    }
#ifndef M89
#define M89 m[8] = 0.0f; m[9] = 0.0f;
#endif
    M89
    object_set_anim_frame(g_waterPipeSounds[i], (float_1_0 - D_0031FD18[i]) * D_001D27FC);
#ifndef L3DEC
#define L3DEC (*(short *)(*(int *)(pipe + 0xe0) + 0x2a))--;
#endif
    L3DEC
  }
  func_000DF3F0();
#undef K
