/* _func_000A1EE0: the closest attempt so far, 60.0% match, by api-qwen3.5-9b-medium-4; it belongs in src/auto/text_000A16A0.cpp */

longdouble func_000A1EE0(int param_1)
{
  int func_00116480(...);
  extern longdouble _D_001D27B8;
  uint count = *(ushort*)(param_1+0xc);
  void* base = (void*)*(int*)(param_1+0x10);
  for(uint i=0; i<count; i++) {
    int val = *(int*)((char*)base + i*8);
    if(val) return func_00116480();
  }
  return _D_001D27B8;
}
