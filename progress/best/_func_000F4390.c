/* _func_000F4390: the closest attempt so far, 57.7% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000F41E0.cpp */

void func_000F4390(undefined4 param_1, undefined4 *param_2, undefined4 param_3, float param_4)
{
 extern int D_00324838; extern int D_00324824; extern float D_001D27B0; extern S_F4390 *D_00324834; extern float D_001D2B64;
 float func_00131760();
 if (D_00324824 != D_00324838) {
  float f = D_001D27B0 / param_4;
  S_F4390 *p = &D_00324834[D_00324838];
  p->a = param_1; p->v[0] = param_2[0]; p->v[1] = param_2[1]; p->v[2] = param_2[2];
  p->x18 = f * D_001D2B64;
  p = &D_00324834[D_00324838];
  p->x14 = func_00131760() * p->x18;
  p->x10 = 0; p->x20 = 0;
  D_00324838++;
 }
}
