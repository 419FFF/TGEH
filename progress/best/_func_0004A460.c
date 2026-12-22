/* _func_0004A460: the closest attempt so far, 90.4% match, by deep-permuter; it belongs in src/auto/text_000498E0.cpp */

void func_0004A460(int param_1, int param_2, char param_3)
{
  int new_var;
  int *new_var2;
  extern float D_001E461C;
  extern float D_001D27B8;
  extern float D_001D39B4;
  extern float D_001D27FC;
  int func_000F8F40(...);
  int func_00069540(...);
  char func_00069E60(...);
  int func_000A1F80(...);
  struct 
  {
    int start[3];
    int padding1;
    int end[3];
    int padding2[1];
    union 
    {
      char data[0x54];
      struct 
      {
        char unused[0x4c];
        int y;
      } hit;
    } result;
    char candidates[0x96c];
    volatile int count;
  } query;
  float *speed = (float *) (param_2 + 0x90);
  volatile float *position = (volatile float *) (param_2 + 0x6c);
  long double gravity;
  if (param_3 && (((long double) (*speed)) < 0.0f))
  {
    gravity = ((long double) D_001E461C) * 0.04f;
  }
  else
  {
    gravity = ((long double) D_001E461C) * D_001D39B4;
  }
  *speed = (float) (((long double) (*speed)) - gravity);
  *position = (float) ((((long double) D_001E461C) * (*speed)) + (*position));
  int x = *((int *) (param_2 + 0x68));
  long double y = ((long double) (*position)) + D_001D27FC;
  char z = *((int *) (param_2 + 0x70));
  new_var2 = (int *) position;
  query.start[0] = x;
  query.end[0] = x;
  query.end[1] = *new_var2;
  *((float *) (&query.start[1])) = (float) y;
  query.start[2] = z;
  query.end[2] = z;
  int scene = func_000F8F40(new_var = *(*((int **) ((*((int *) (param_1 + 0x2c))) + 0x2c))));
  int count = func_00069540(query.start, 0x43480000, query.candidates, scene);
  query.count = count;
  if (count && func_00069E60(query.start, query.end, query.candidates, query.result.data, 0))
  {
    *new_var2 = query.result.hit.y;
    *((char *) (param_2 + 0xa8)) = 1;
    func_000A1F80(*((int *) (param_2 + 0x58)), 0x41c00000);
  }
}
