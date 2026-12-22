/* _func_00063530: the closest attempt so far, 62.9% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_000633C0.cpp */

static __declspec(noinline) void _func_00063530(int *obj, float value) {
 extern float D_001D27B8;
 int func_00135270(int);
 float func_00068BA0(int, float);
 void func_00068AC0(int, float, int *, int *);
 float func_0012EA60(int *);
 int n = func_00135270(obj[0]);
 if ((double)value < (double)D_001D27B8) {
  *(int *)&value = 0;
 } else {
  double last = n - 1;
  if ((double)value > last) value = (float)last;
 }
 obj[9] = *(int *)&value;
 *(float *)&obj[10] = func_00068BA0(obj[0], value);
 func_00068AC0(obj[0], *(float *)&obj[9], obj + 1, obj + 5);
 func_0012EA60(obj + 5);
}
