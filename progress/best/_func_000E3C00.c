/* _func_000E3C00: the closest attempt so far, 93.9% match, by deep-permuter; it belongs in src/auto/text_000E2F50.cpp */

void _func_000E3C00(int arg, char *p)
{
  int func_000E3BB0(...);
  int func_001100A0(...);
  int func_0012F890(...);
  int func_0012F7A0(...);
  int func_00110060(...);
  int func_001105E0(...);
  int func_000E34A0(...);
  int func_000E3430(...);
  int func_000E31C0(...);
  int func_000E3340(...);
  extern int D_003080FC;
  extern int D_003227F8;
  extern char *D_00307DF8;
  extern float D_001E461C;
  extern float D_001D31D0;
  extern float D_001DBF48;
  extern float D_001D35F8;
  extern float D_001D27B8;
  struct V3
  {
    int x;
    int y;
    int z;
  };
  union 
  {
    float f;
    int *m;
  } u;
  float sum;
  char *cur;
  V3 vec;
  char *e;
  int k;
  int *obj;
  __declspec(align(16)) int mat[15];
  cur = 0;
  if (D_003080FC != 0)
  {
    obj = (int *) func_000E3BB0(p, D_003080FC);
    if (obj != 0)
    {
      cur = (char *) obj[4];
    }
  }
  else
    if ((*((int *) (p + 0xb88))) != 0)
  {
    cur = *((char **) ((*((int *) (p + 0xb88))) + 0x10));
  }
  obj = (int *) func_000E3BB0(p, cur);
  D_003227F8 = (int) obj;
  if (obj != 0)
  {
    func_001100A0(*((int *) (cur + 0x2c)), &sum);
    func_001100A0(*((int *) (D_00307DF8 + 0x2c)), &u.m);
    vec.x = u.m[0xc];
    vec.y = u.m[0xd];
    vec.z = u.m[0xe];
    func_0012F890(&vec, *((int *) (&sum)));
    *((int **) (p + 0xb88)) = obj;
  }
  *((int *) (&u.f)) = *((int *) (p + 0xb80));
  *((int *) (p + 0xb34)) = *((int *) (&u.f));
  *((float *) (p + 0xb24)) = (D_001E461C * u.f) + (*((float *) (p + 0xb24)));
  sum = 0;
  func_000E34A0(p, p + 0xb08);
  e = p + 0xa94;
  k = 0x12;
  do
  {
    sum = (sum + (*((float *) ((*((char **) (e + 0x84))) + 0x38)))) + (*((float *) ((*((char **) (e + 0x10))) + 0x38)));
    switch (*((int *) (e + 0xc)))
    {
      case 0:
        *((int *) (e + 0xc)) = 1;

      case 1:
        *((float *) (e + 0x2c)) = u.f;
        *((float *) (e + 0x1c)) = (*((float *) (p + 0xb24))) - sum;
        break;

      case 2:
        *((int *) (e + 0xc)) = 3;
        *((float *) (e + 0x30)) = 0;

      case 3:
        *((float *) (e + 0x30)) = D_001E461C + (*((float *) (e + 0x30)));
        *((float *) (e + 0x1c)) = (*((float *) (p + 0xb24))) - sum;
        if ((*((float *) (e + 0x30))) > D_001D31D0)
      {
        *((int *) (e + 0xc)) = 4;
      }
        break;

      case 4:
        *((float *) (e + 0x1c)) = (D_001E461C * (*((float *) (e + 0x2c)))) + (*((float *) (e + 0x1c)));
        *((float *) (e + 0x2c)) = (*((float *) (e + 0x2c))) - ((((*((float *) (e + 0x2c))) * D_001DBF48) + D_001D35F8) * D_001E461C);
        if ((*((float *) (0x2c + e))) < D_001D27B8)
      {
        *((int *) (e + 0xc)) = 5;
        *((float *) (e + 0x2c)) = 0;
      }
        break;

      case 5:
        *((float *) (e + 0x1c)) = (D_001E461C * (*((float *) (e + 0x2c)))) + (*((float *) (e + 0x1c)));
        *((float *) (e + 0x2c)) = (*((float *) (e + 0x2c))) - ((((*((float *) (e + 0x2c))) * D_001DBF48) + D_001D35F8) * D_001E461C);
        if ((*((float *) (e + 0x2c))) < D_001D27B8)
      {
        *((float *) (e + 0x2c)) = 0;
      }
        break;

    }

    func_000E34A0(p, e);
    e -= 0x74;
    k--;
  }
  while (k != 0);
  if (cur != 0)
  {
    func_001100A0(*((int *) (cur + 0x2c)), &u.m);
    func_0012F7A0(&vec, u.m);
    func_00110060(*((int *) (D_00307DF8 + 0x2c)), mat);
    mat[12] = vec.x;
    mat[13] = vec.y;
    mat[14] = vec.z;
    func_001105E0(*((int *) (D_00307DF8 + 0x2c)), mat, 0);
  }
  func_000E3430();
  func_000E31C0(arg);
  func_000E3340();
}
