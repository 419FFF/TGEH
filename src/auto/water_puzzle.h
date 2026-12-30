/* The water puzzle's data (text_000DEBE0.cpp) and func_000DEC50's fades written out for rockers 4 and 5. */
#ifndef WATER_PUZZLE_H
#define WATER_PUZZLE_H

void func_000DEC50(int door, int b, int c, int d);
void func_000DED00(undefined4 param_1);
void func_000DF3F0(void);
void node_set_enabled(int, int);

extern int g_waterPipes[], g_waterPipeSounds[];
extern int D_0031FD00[], D_0031FD4C[], D_0031FDE8[];
extern float D_0031FE1C[], D_0031FD18[];
extern int D_0031FD10, D_0031FD14, D_0031FE04, D_0031FE08, D_0031FE10, D_0031FE14;
extern float D_0031FD34, D_0031FD38, D_0031FD40, D_0031FD44;
extern char D_0031FCEC, D_0031FCED, D_0031FCEE, D_0031FCEF, D_0031FCF0, D_0031FCF1, D_0031FCF2, D_0031FCF3, D_0031FCF4;
extern char D_0031FCF5, D_0031FCF6, D_0031FCF7, D_0031FCF8, D_0031FCF9, D_0031FCFA, D_0031FCFB, D_0031FCFC, D_0031FCFD, D_0031FCFE;
extern int D_0031FD68, D_0031FD6C, D_0031FD70, D_0031FD74, D_0031FD78, D_0031FD7C, D_0031FD80, D_0031FD84, D_0031FD88, D_0031FD8C;
extern int D_0031FD90, D_0031FD94, D_0031FD98, D_0031FD9C, D_0031FDA0, D_0031FDA4, D_0031FDA8, D_0031FDAC, D_0031FDB0;

#ifndef FADE
#define FADE(state, level, on) \
  do { \
    if (on) { \
      if (state == 0) { \
        state = 1; \
        level = 0.0f; \
      } \
    } else if (state == 2) { \
      state = 3; \
      level = 0.5f; \
    } \
  } while (0)

#define FADE_DOOR(door, sb, lb, sc, lc, flag) \
  do { \
    if (door == 0) { \
      FADE(sb, lb, flag); \
      FADE(sc, lc, 0); \
    } \
    if (door == 1) { \
      FADE(sb, lb, 0); \
      FADE(sc, lc, flag); \
    } \
  } while (0)

#define FADE_DOOR4() FADE_DOOR(D_0031FD10, D_0031FE04, D_0031FD34, D_0031FE10, D_0031FD40, D_0031FCED)
#define FADE_DOOR5() FADE_DOOR(D_0031FD14, D_0031FE14, D_0031FD44, D_0031FE08, D_0031FD38, D_0031FCEE)

#define LIGHT(flag, mesh, on) \
  do { \
    flag = (on); \
    node_set_enabled(mesh, (on)); \
  } while (0)
#endif

#endif
