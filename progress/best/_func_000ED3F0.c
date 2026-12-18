/* _func_000ED3F0: the closest attempt so far, 65.0% match, by claude-opus-5-5-xhigh-1; it belongs in src/auto/text_000ECF20.cpp */

void func_000ED3F0(float x, float y, float w, float h, int *objs)
{
  extern float D_001D27EC;
  void __fastcall func_000ED300(int self, int unused, float x, float y, float w, float h);
  w = w * D_001D27EC;
  h = h * D_001D27EC;
  func_000ED300(objs[0], 0, x, y, w, h);
  func_000ED300(objs[1], 0, x + w, y, w, h);
  func_000ED300(objs[2], 0, x, y + h, w, h);
  func_000ED300(objs[3], 0, x + w, y + h, w, h);
}
