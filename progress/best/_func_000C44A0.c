/* _func_000C44A0: the closest attempt so far, 81.6% match, by claude-sonnet-5-6-low-12; it belongs in src/auto/text_000C3BE0.cpp */

void func_000C44A0(float a, float b, int n)
{
  struct Vec { float x, y, z; };
  struct Slot { int obj; char active; Vec pos; float vx, vy, vz, w; int pad[2]; };
  struct Src { Vec pos; char pad[0x34]; };
  extern char D_00315190[], D_00315718[];
  extern float D_00314F64, D_00314F68, D_00314F60;
  extern int D_00315CC4;
  int func_0012F120(void *), func_0012FE20(void *, int, int, int), func_001105E0(int, void *, int), func_00110330(int, int), func_00110000(int), func_00103990(int, int);
  __declspec(align(16)) struct { char pad[0x30]; Vec pos; } buf;
  int i;
  for (i = 0; i < 16; i++)
    if (!((Slot *)D_00315190)[i].active) goto found;
  return;
found:
  ((Slot *)D_00315190)[i].pos.x = ((Src *)D_00315718)[n].pos.x;
  ((Slot *)D_00315190)[i].pos.y = ((Src *)D_00315718)[n].pos.y - 30.0f;
  ((Slot *)D_00315190)[i].pos.z = ((Src *)D_00315718)[n].pos.z;
  float dy = b * 1200.0f + D_00314F64 - ((Src *)D_00315718)[n].pos.y;
  ((Slot *)D_00315190)[i].w = 0.5f;
  float inv = 1.0f / (D_00314F68 - ((Src *)D_00315718)[n].pos.z);
  float dx = a * 1600.0f + D_00314F60 - ((Src *)D_00315718)[n].pos.x;
  ((Slot *)D_00315190)[i].vz = -5000.0f;
  ((Slot *)D_00315190)[i].active = 1;
  ((Slot *)D_00315190)[i].vx = dx * inv * -5000.0f;
  ((Slot *)D_00315190)[i].vy = dy * inv * -5000.0f;
  func_0012F120(&buf);
  func_0012FE20(&buf, 0, 0, 0);
  buf.pos.x = ((Slot *)D_00315190)[i].pos.x;
  buf.pos.y = ((Slot *)D_00315190)[i].pos.y;
  buf.pos.z = ((Slot *)D_00315190)[i].pos.z;
  func_001105E0(*(int *)(((Slot *)D_00315190)[i].obj + 0x2c), &buf, 0);
  func_00110330(*(int *)(((Slot *)D_00315190)[i].obj + 0x2c), 1);
  func_00110000(*(int *)(((Slot *)D_00315190)[i].obj + 0x2c));
  func_00103990(D_00315CC4, 0);
}
