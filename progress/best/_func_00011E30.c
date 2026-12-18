/* _func_00011E30: the closest attempt so far, 88.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00011E30.cpp */

void func_00011E30(int param_1, int *param_2, int *param_3)
{
  int func_0012F120(...);
  float func_00131230(int);
  float func_00131250(int);
  int func_0012ED20(...);
  int func_0012F730(...);
  float func_0012EA60(...);
  int func_0012F610(...);
  float lVar1, lVar2, lVar3, lVar4, lVar5;
  float e[3], c[3], d[3], a[3], b[3];
  char local_10[16];

  func_0012F120(param_2);
  lVar1 = func_00131230(param_3[1]);
  lVar2 = func_00131250(param_3[2]);
  a[0] = (float)((long double)lVar2 * lVar1);
  lVar1 = func_00131250(param_3[1]);
  a[1] = lVar1;
  lVar1 = func_00131230(param_3[1]);
  lVar2 = func_00131230(param_3[2]);
  a[2] = (float)((long double)lVar2 * lVar1);
  func_0012ED20(local_10, a, *param_3);
  func_0012F730(b, local_10, param_1);
  param_2[0xc] = ((int *)b)[0];
  param_2[0xd] = ((int *)b)[1];
  param_2[0xe] = ((int *)b)[2];
  lVar1 = func_00131250(param_3[1]);
  lVar2 = func_00131230(param_3[2]);
  lVar5 = (float)-((long double)lVar2 * lVar1);
  lVar3 = func_00131230(param_3[1]);
  lVar4 = func_00131250(param_3[1]);
  lVar2 = func_00131250(param_3[2]);
  c[0] = (float)-((long double)lVar2 * lVar4);
  ((int *)c)[1] = *(int *)&lVar3;
  ((int *)c)[2] = *(int *)&lVar5;
  func_0012EA60(c);
  func_0012ED20(d, a, 0xbf800000);
  func_0012F610(d, param_1);
  func_0012EA60(d);
  lVar1 = func_00131230(param_3[1]);
  lVar2 = func_00131250(param_3[2]);
  lVar3 = (float)((long double)lVar2 * lVar1);
  lVar1 = func_00131230(param_3[1]);
  lVar2 = func_00131230(param_3[2]);
  e[0] = (float)-((long double)lVar2 * lVar1);
  ((int *)e)[1] = 0;
  ((int *)e)[2] = *(int *)&lVar3;
  func_0012EA60(e);
  func_0012F610(e, param_1);
  func_0012F610(c, param_1);
  param_2[0] = ((int *)e)[0];
  param_2[1] = ((int *)e)[1];
  param_2[2] = ((int *)e)[2];
  param_2[4] = ((int *)c)[0];
  param_2[5] = ((int *)c)[1];
  param_2[6] = ((int *)c)[2];
  param_2[8] = ((int *)d)[0];
  param_2[9] = ((int *)d)[1];
  param_2[10] = ((int *)d)[2];
}
