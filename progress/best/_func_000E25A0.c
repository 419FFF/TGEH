/* _func_000E25A0: the closest attempt so far, 92.5% match, by claude-sonnet-5-6-medium-3; it belongs in src/auto/text_000E2080.cpp */

void func_000E25A0(void)
{
  struct Record { int actor; char unk4[0x11c]; signed char links[5]; signed char number; signed char times; signed char count; char unk128[8]; };
  struct Vec { int x, y, z; };
  struct Game { char unk0[0x10]; Record records[26]; char unk1EF0[0xd8]; Vec pos[20]; signed char found; };
  struct __declspec(align(16)) Mat { int m[16]; };
  extern char *D_00322478;
  extern int D_00308158;
  extern char D_001DBC84, D_001D5814, D_001DBC78, D_001DBC50, D_001DBC30, D_001DBC18, D_001DBBF4, D_001DBBF0;
  extern int D_001E5600[];
  int func_0013E469(char *, const char *, ...);
  int func_0009CBE0(char *);
  int func_00110300(int, char *, int);
  void func_00110060(int, Mat *);
  float *func_0009C7A0(int, char *, int);
  void func_000E1F20(Record *);
  Mat mat;
  char buf[256];
  char suffix[256];
  Game *game = (Game *)D_00322478;

  game->found = 0;
  for (signed char n = 0; n < 20; n++) {
    func_0013E469(buf, &D_001DBC84, n + 1);
    int obj = func_0009CBE0(buf);
    if (!obj)
      break;
    ++game->found;
    func_00110060(func_00110300(*(int *)(obj + 0x2c), &D_001D5814, 24), &mat);
    game->pos[n] = *(Vec *)&mat.m[12];
  }
  for (signed char c = 0; c < 26; c++) {
    Record *rec = &game->records[c];
    rec->count = 0;
    rec->number = c + 1;
    for (signed char i = 0; i < 5; i++) {
      func_0013E469(buf, &D_001DBC78, i + 1);
      float *value = func_0009C7A0(rec->actor, buf, 0);
      if (i < 3) {
        float v = (float)D_001E5600[c * 3 + i];
        *value = v;
        if (v >= 0.0f) {
          signed char link = (signed char)(int)v;
          if (rec->number != link) {
            rec->links[rec->count] = link;
            rec->count++;
            signed char dest = (signed char)(int)*value;
            if (dest == 30 || dest > game->found + 30)
              func_0013E469(buf, &D_001DBC50, rec->number);
          } else {
            func_0013E469(buf, &D_001DBC30, rec->number);
          }
        }
      } else {
        *value = -1.0f;
      }
    }
    func_0013E469(buf, &D_001DBC18, c);
    int times = (int)*func_0009C7A0(D_00308158, buf, 0);
    for (int k = 0; k < times; k++)
      func_000E1F20(rec);
    rec->times = (signed char)times;
    func_0013E469(buf, &D_001DBBF4, c + 1, rec->count);
    for (signed char j = 0; j < rec->count; j++) {
      func_0013E469(suffix, &D_001DBBF0, rec->links[j]);
      strcat(buf, suffix);
    }
  }
}
