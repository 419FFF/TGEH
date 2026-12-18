/* _func_000A6B90: the closest attempt so far, 83.0% match, by codex-gpt-6.3-astra-high-1; it belongs in src/auto/text_000A6570.cpp */

void __fastcall func_000A6B90(const int (&tiles)[4], float x, float y, float w, float h)
{
  void __fastcall func_000A6AA0(int, float, float, float, float);
  w *= 0.5f;
  h *= 0.5f;
  func_000A6AA0(tiles[0], x, y, w, h);
  float right = (double)w + x;
  _WriteBarrier();
  func_000A6AA0(tiles[1], right, y, w, h);
  y = (double)h + y;
  func_000A6AA0(tiles[2], x, y, w, h);
  func_000A6AA0(tiles[3], right, y, w, h);
}
