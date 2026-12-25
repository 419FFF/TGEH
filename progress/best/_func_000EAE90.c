/* _func_000EAE90: the closest attempt so far, 99.5% match, by permuter; it belongs in src/auto/text_000EA520.cpp */

void func_000EAE90(void)
{
  struct Vec4
  {
    float x;
    float y;
    float z;
    float w;
  };
  struct __declspec(align(16)) Matrix
  {
    Vec4 row[4];
  };
  extern char D_001DC750;
  extern char D_00323EE0;
  extern char D_00324520;
  extern char D_00323F28;
  extern char D_001D2968;
  extern char D_001DC76C;
  extern char D_001DC760;
  extern char D_001DC758;
  extern char D_003241A0;
  extern char *D_00307DF8;
  extern int D_003244CC;
  extern int D_003244C8;
  extern int D_00323F20;
  extern int D_00324190;
  extern float D_00324540;
  extern float D_00324548;
  extern float D_0032456C;
  extern float D_00323F10;
  extern float D_00323F18;
  extern float D_00324570;
  extern float D_00324550;
  extern float D_00324558;
  extern float D_00324574;
  extern float D_00324568;
  extern float D_00324180;
  extern float D_003244C4;
  extern float D_001E461C;
  extern float D_003241D0;
  extern float D_003241D4;
  extern float D_003241D8;
  extern char D_003244C0;
  extern char D_003241E0;
  char *func_0009C590(void *);
  void func_00110060(int, void *);
  void func_00115170(int, int, void *);
  void func_0012F7A0(void *, void *);
  float func_00131610(float, float);
  float func_00131220(float);
  void func_00056C00(char *, void *);
  int *func_0009C7A0(char *, void *, int);
  void func_000A22B0(char *, int, int, int, int, float);
  void func_000EA3E0(char *);
  float func_000A2310(char *);
  int func_000A2370(char *);
  void func_0012E5F0(void *, void *, void *);
  void func_0012ECA0(void *, float);
  void func_00011CB0(void *, void *);
  int func_001031C0(char *, void *);
  void func_00103990(int, int);
  Vec4 pos;
  Matrix bone;
  float dx;
  float dz;
  char *s;
  int *q;
  s = func_0009C590(&D_001DC750);
  func_00110060(*((int *) (D_00307DF8 + 0x2c)), &D_00323EE0);
  func_00110060(*((int *) (s + 0x2c)), &D_00324520);
  func_00115170(*((int *) (s + 0x98)), D_003244CC, &bone);
  pos = bone.row[3];
  func_00110060(*((int *) (s + 0x2c)), &bone);
  func_0012F7A0(&pos, &bone);
  D_0032456C = func_00131610(D_00324540, D_00324548);
  D_00324570 = func_00131610(D_00323F10 - pos.x, D_00323F18 - pos.z);
  dx = D_00323F10 - D_00324550;
  dz = D_00323F18 - D_00324558;
  D_00324574 = func_00131220((dx * dx) + (dz * dz));
  switch (D_00323F20)
  {
    case 0:
      func_00056C00(s, &D_00323F28);
      return;

    case 1:
      D_00323F20 = 2;
      q = func_0009C7A0(s, &D_001D2968, 0);
      func_000A22B0(s + 0x64, 2, q[0], q[1], q[2], 0.2f);
      D_00324568 = 0.0f;
      D_00324180 = 0.0f;
      return;

    case 2:
      if (D_00324190 == 0)
    {
      func_000EA3E0(s);
    }
      D_00324180 += D_001E461C;
      if (((((((D_00324180 > 0.0f) && (D_00324190 == 0)) && (D_00324574 > 200.0f)) && (D_00324574 < 1500.0f)) && (D_00324570 > (-1.0f))) && (D_00324570 < 1.0f)) && (D_00324568 > 3.0f))
    {
      D_00323F20 = 3;
      D_00324568 = 0.0f;
    }
      return;

    case 3:
      q = func_0009C7A0(s, &D_001DC76C, 0);
      func_000A22B0(s + 0x64, 1, q[0], q[1], q[2], 0.2f);
      D_003244C4 = *((float *) func_0009C7A0(s, &D_001DC760, 0));
      D_003244C0 = 0;
      D_00323F20 = 4;
      return;

    case 4:
    {
      D_00324568 = 0.0f;
      float frame = func_000A2310(s + 0x64);
      if ((D_003244C0 == 0) && (frame >= D_003244C4))
      {
        Matrix hand;
        Matrix head;
        Matrix m;
        Vec4 mid;
        D_00324190 = 1;
        D_003241E0 = 0;
        func_00115170(*((int *) (s + 0x98)), D_003244C8, &hand);
        func_00115170(*((int *) (s + 0x98)), D_003244CC, &head);
        Vec4 *p = &head.row[3];
        func_0012E5F0(&mid, p, p);
        func_0012ECA0(&mid, 0.5f);
        func_00110060(*((int *) (s + 0x2c)), &m);
        func_00011CB0(&D_003241A0, &m);
        func_0012F7A0(&mid, &m);
        D_003241D0 = mid.x;
        D_003241D4 = mid.y;
        D_003241D8 = mid.z;
        D_003244C0 = 1;
        int sound = func_001031C0(s, &D_001DC758);
        func_00103990(sound, 0);
      }
      if (func_000A2370(s + 0x64) == 0)
      {
        q = func_0009C7A0(s, &D_001D2968, 0);
        func_000A22B0(s + 0x64, 2, q[0], q[1], q[2], 0.2f);
        D_00323F20 = 2;
        D_00324180 = 0.0f;
      }
      return;
    }

  }

}
