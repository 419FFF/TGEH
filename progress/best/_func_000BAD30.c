/* _func_000BAD30: the closest attempt so far, 88.4% match, by deep-permuter; it belongs in src/auto/text_000BA200.cpp */

void func_000BAD30(int index)
{
  extern int D_00314B2C;
  extern int D_00314B30;
  extern int D_00314B54;
  extern float D_001E461C;
  extern float D_001D35FC;
  extern float D_003143B0;
  extern unsigned char D_00314374;
  extern unsigned char D_0031436C;
  extern unsigned char D_00314398;
  extern unsigned char D_00314414;
  extern volatile int D_00314520;
  extern volatile int D_00314524;
  extern volatile int D_00314528;
  extern volatile int D_0031452C;
  extern volatile int D_00314530;
  extern volatile int D_00314534;
  extern volatile int D_00314538;
  extern int D_00314378;
  void func_000BAC30(int);
  void func_0012ED20(float *, const float *, float);
  void func_000475E0(void *, void *, void *, float, void *);
  void func_0006D7A0(int, void *, void *);
  void func_0012E6D0(void *, const void *, const void *);
  void func_0012E5F0(void *, const void *, const void *);
  unsigned char func_00069E60(const void *, const void *, void *, void *, int);
  void func_0012EE00(void *, const void *, const void *);
  float func_0012EA60(void *);
  void func_00047E40(void *, void *, float);
  struct Vector
  {
    float x;
    float y;
    float z;
  };
  struct Query
  {
    int kind;
    char matrix[0x13c];
    float scale;
    int unused;
    void (*callback)(int);
    char tail[0x14];
  };
  struct Options
  {
    int count;
    int flags;
    int value;
  };
  struct Hit
  {
    char data[0x1c];
    Vector first;
    Vector normal;
    Vector second;
    char tail[0xc];
    Vector position;
  };
  __m128 alignment = _mm_setzero_ps();
  char workspace[0xbe0];
  Options &options = *((Options *) (workspace + 0x270));
  int offset = index * 0x1f0;
  Vector *position = (Vector *) ((&D_00314374) + offset);
  float &angle = *((float *) ((&D_0031436C) + offset));
  Vector &translated = *((Vector *) workspace);
  Vector &origin = *((Vector *) (workspace + 0x8));
  Vector &initial = *((Vector *) (workspace + 0x14));
  Vector &delta = *((Vector *) (workspace + 0x20));
  Vector &above = *((Vector *) (workspace + 0x2c));
  Vector &below = *((Vector *) (workspace + 0x48));
  Vector &cross = *((Vector *) (workspace + 0x3c));
  Vector &first = *((Vector *) (workspace + 0x58));
  Vector &second = *((Vector *) (workspace + 0x64));
  char *matrix = workspace + 0x70;
  Vector &end = *((Vector *) (workspace + 0xa0));
  Hit &hit = *((Hit *) (workspace + 0xb8));
  Query &query = *((Query *) (workspace + 0x110));
  options.value = D_00314B2C;
  options.flags = D_00314B30;
  initial.x = *((float *) ((&D_00314374) + offset));
  initial.y = position->y;
  initial.z = position->z;
  for (unsigned int i = 0; i < ((sizeof(query)) / (sizeof(int))); ++i)
  {
    ((int *) (&query))[i] = 0;
  }

  D_00314B54 = index;
  *((int *) ((workspace + (sizeof(workspace))) - 4)) = 1;
  options.count = 10;
  origin.x = 0.0f;
  origin.y = 0.0f;
  origin.z = 0.0f;
  query.kind = 0x39;
  query.callback = func_000BAC30;
  query.scale = 1.3962636f;
  func_0012ED20((float *) query.matrix, (float *) (((char *) (&D_003143B0)) + offset), D_001E461C);
  Vector *direction = (Vector *) ((&D_00314398) + offset);
  func_000475E0(matrix, &origin, position, -angle, direction);
  translated = end;
  func_0006D7A0(*((int *) ((&D_00314414) + offset)), matrix, &query);
  func_0012E6D0(&delta, &end, &translated);
  delta.y = 0.0f;
  func_0012E5F0(position, &initial, &delta);
  float up = position->y;
  int x = ((int *) position)[0];
  int z = ((int *) position)[2];
  ((int *) (&above))[0] = x;
  float down = position->y;
  above.y = up - -200.0f;
  ((int *) (&above))[2] = (((int *) (&below))[2] = z);
  ((int *) (&below))[0] = x;
  below.y = down - 200.0f;
  if (func_00069E60(&above, &below, &options, &hit, 0) != 0)
  {
    *((int *) (((char *) (&D_00314378)) + offset)) = *((int *) (workspace + 0x104));
    func_0012E6D0(&first, workspace + 0xd0, workspace + 0xc0);
    func_0012E6D0(&second, workspace + 0xe0, workspace + 0xc0);
    func_0012EE00(&cross, &first, &second);
    func_0012EA60(&cross);
    func_00047E40(&cross, direction, 0.01f);
    *((volatile int *) (((char *) (&D_00314520)) + offset)) = ((int *) position)[0];
    *((volatile int *) (((char *) (&D_00314524)) + offset)) = ((int *) position)[1];
    *((volatile int *) (((char *) (&D_00314528)) + offset)) = ((int *) position)[2];
    *((volatile int *) (((char *) (&D_0031452C)) + offset)) = ((int *) direction)[0];
    *((volatile int *) (((char *) (&D_00314530)) + offset)) = ((int *) direction)[1];
    *((volatile int *) (((char *) (&D_00314534)) + offset)) = ((int *) direction)[2];
    *((volatile int *) (((char *) (&D_00314538)) + offset)) = *((int *) (&angle));
  }
  else
  {
    ((int *) position)[0] = *((volatile int *) (((char *) (&D_00314520)) + offset));
    ((int *) position)[1] = *((volatile int *) (((char *) (&D_00314524)) + offset));
    ((int *) position)[2] = *((volatile int *) (((char *) (&D_00314528)) + offset));
    ((int *) direction)[0] = *((volatile int *) (((char *) (&D_0031452C)) + offset));
    ((int *) direction)[1] = *((volatile int *) (((char *) (&D_00314530)) + offset));
    ((int *) direction)[2] = *((volatile int *) (((char *) (&D_00314534)) + offset));
    *((int *) (&angle)) = *((volatile int *) (((char *) (&D_00314538)) + offset));
  }
}
