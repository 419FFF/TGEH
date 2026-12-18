/* _func_00023CF0: the closest attempt so far, 98.2% match, by permuter; it belongs in src/auto/text_00023CF0.cpp */

void func_00023CF0(int param_1)
{
  int func_00116A90(...);
  int func_0009CBF0(...);
  int func_0013E469(...);
  int func_0009CBE0(...);
  int func_0011F270(...);
  float func_0012EA60(...);
  int func_0012F120(...);
  int func_0006B640(...);
  int func_001105E0(...);
  int *func_0009C7A0(...);
  int func_00110000(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  int func_00131990(...);
  extern int D_00308158;
  int *obj;
  int i, len;
  int *slot;
  char last[4];
  char base[104];
  char path[104];
  char tmp[116];
  __declspec(align(16)) struct { int vec[4]; Vec3_23CF0 pos; } V;
  float mat[15];

  obj = (int *)func_00116A90(0x54, 1, 1);
  *(int **)(param_1 + 0x110) = obj;
  obj[0] = 0;
  strcpy(base, *(char **)(param_1 + 0xc));
  len = strlen(base);
  last[0] = base[len - 1];
  base[len - 1] = 0;
  last[1] = 0;
  strcpy(path, base);
  strcat(path, "Path");
  strcat(path, last);
  obj[1] = func_0009CBF0(D_00308158, path) + 4;
  i = 0;
  slot = obj + 2;
  do {
    int n = i + 1;
    *slot = 0;
    func_0013E469(tmp, "%sTrigger%s_%i", base, last, n);
    *slot = func_0009CBE0(tmp);
    i = (short)n;
    slot++;
  } while (i != 4);
  obj[6] = **(int **)(*(int *)(param_1 + 0x2c) + 0x2c);
  func_0011F270(obj[1], 0, &V.pos, V.vec);
  V.vec[3] = 0;
  func_0012EA60(V.vec);
  func_0012F120(mat);
  func_0006B640(mat, V.vec);
  *(Vec3_23CF0 *)&mat[12] = V.pos;
  func_001105E0(*(int *)(param_1 + 0x2c), mat, 1);
  func_00110000(*(int *)(param_1 + 0x2c));
  *(char *)(obj + 0x14) = 0;
  obj[0xb] = *func_0009C7A0(param_1, "SpeedRun", 0);
  obj[0xc] = 0;
  func_00045A60(param_1);
  obj[7] = func_000A1BB0(param_1, "turn180");
  func_00131990("");
}
