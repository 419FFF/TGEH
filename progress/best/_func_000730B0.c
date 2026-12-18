/* _func_000730B0: the closest attempt so far, 99.9% match, by permuter; it belongs in src/auto/text_000727F0.cpp */

bool func_000730B0(void)
{
  struct Axis
  {
    char pad[0x10];
    short value;
    char pad2[6];
  };
  struct Pad
  {
    char pad[0x10];
    Axis *axes;
  };
  extern int D_00313A94;
  extern int D_00313ABC;
  extern int D_00313B58;
  extern int D_00313B24;
  extern int D_002FA36C;
  void func_0009A1E0(void);
  Pad *func_000B06B0(void);
  void func_00133F30(int *);
  void func_0011E4A0(float, float, float, float, float *, float *, int, float);
  float pos[2];
  float scale[2];
  int state[21];
  Axis *axes;
  *((int *) (&pos[0])) = 0;
  *((int *) (&pos[1])) = 0;
  *((int *) (&scale[0])) = 0x3f800000;
  *((int *) (&scale[1])) = ((((((((((0x3f800000 & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu;
  func_0009A1E0();
  axes = func_000B06B0()->axes;
  if ((((axes[D_00313A94].value != 0) || (axes[D_00313ABC].value != 0)) || (axes[D_00313B58].value != 0)) || (axes[D_00313B24].value != 0))
  {
    return true;
  }
  memset(state, 0, sizeof(state));
  state[0] = 1;
  state[1] = 1;
  state[10] = 4;
  state[11] = 5;
  state[2] = D_002FA36C;
  state[18] = 6;
  func_00133F30(state);
  func_0011E4A0(352.0f, 0.0f, 608.0f, 256.0f, pos, scale, 0, 0.5f);
  return false;
}
