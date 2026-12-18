/* _func_000708D0: the closest attempt so far, 96.0% match, by permuter; it belongs in src/auto/text_000700B0.cpp */

void func_000708D0()
{
  extern ModeCallbacks D_001E3F00[];
  extern int D_00313B60;
  extern int D_002FA2EC;
  extern int D_00313B00;
  extern int D_00313B54;
  extern int D_002FA2F0;
  extern int D_002FA2F4;
  extern unsigned int D_001E4620;
  extern unsigned int D_00307D64;
  extern unsigned int D_001E4618;
  extern unsigned int D_001E46B4;
  extern int D_00313ABC;
  extern int D_00313B58;
  extern int D_00313A6C;
  extern int D_00313A94;
  extern int D_00313A80;
  extern int D_00313B38;
  extern int D_00313AC0;
  extern short **D_002FA310;
  extern float D_002FA2E8;
  extern float D_002FA2FC;
  extern float D_002FA308;
  extern float D_002FA304;
  extern float D_002FA2D4;
  extern float D_001D27B8;
  extern float D_001D27B0;
  extern float D_001D313C;
  extern float D_001D314C;
  extern float D_001D5D04;
  extern float D_001D5D00;
  extern float D_001D3324;
  extern float D_001E3EF8;
  void func_00120B80(float *, int);
  void func_0012F120(void *);
  void func_00136480(int, void *);
  void func_001364D0(void *);
  void func_0009A1E0();
  void func_00120BA0();
  void func_00100DA0();
  void func_00109650();
  unsigned int func_0013B380(int);
  void func_0013B3F0(int, unsigned int);
  void func_0011FE30(unsigned int);
  void func_0011FE60(float);
  short **func_000B06B0();
  short **func_000A6900();
  __m128 matrix[4];
  float clear[4];
  clear[0] = 0;
  clear[1] = 0;
  clear[2] = 0;
  clear[3] = 0;
  func_00120B80(clear, 0);
  func_0012F120(matrix);
  func_00136480(D_00313B60, matrix);
  func_001364D0(matrix);
  void (*draw)() = D_001E3F00[D_002FA2EC].draw;
  if (draw)
  {
    draw();
  }
  if ((D_002FA2E8 > D_001D27B8) || (D_002FA2FC > D_001D27B8))
  {
    func_00070430();
  }
  func_0009A1E0();
  func_00120BA0();
  unsigned int lastTick = func_0013B380(D_00313B00);
  unsigned int limit = (D_00307D64 + D_001E4620) * D_001E46B4;
  if ((D_001E4618 * lastTick) > limit)
  {
    lastTick = (limit / D_001E4618) - 1;
    func_0013B3F0(D_00313B00, lastTick);
  }
  if ((D_001E46B4 * D_00307D64) <= (D_001E4618 * lastTick))
  {
    do
    {
      func_0011FE30(D_00307D64);
      func_0011FE60(0.0f);
      short **input = func_000B06B0();
      D_002FA310 = input;
      if ((!input) || (D_00313B54 == 1))
      {
        input = func_000A6900();
        D_002FA310 = input;
      }
      short * volatile *device = input;
      short *buttons = device[4];
      int active = (device[4][(D_00313ABC * 12) + 8] + buttons[(D_00313B58 * 12) + 8]) + buttons[(D_00313A6C * 12) + 8];
      int axis = D_00313A94 * 24;
      active += *((volatile short *) ((((char *) buttons) + axis) + 16));
      active += *((volatile short *) ((((char *) buttons) + axis) + 16));
      if (buttons[20] == 1)
      {
        ++active;
      }
      buttons = device[4];
      active += buttons[(D_00313A80 * 12) + 8];
      if (buttons[20] == (-1))
      {
        ++active;
      }
      buttons = device[4];
      active += buttons[(D_00313B38 * 12) + 8];
      if (buttons[8] == (-1))
      {
        ++active;
      }
      buttons = device[4];
      active += buttons[(D_00313AC0 * 12) + 8];
      if (buttons[8] == 1)
      {
        ++active;
      }
      int mode = D_002FA2EC;
      if (active == 0)
      {
        D_002FA308 += D_001D27B0 / D_001E4618;
        if (D_002FA308 > D_001D313C)
        {
          float amount = D_002FA2FC + D_001D314C;
          D_002FA2FC = amount;
          if (amount > D_001D5D04)
          {
            D_002FA2FC = 0.94f;
          }
          if ((D_002FA2F0 && (D_002FA308 > D_001D5D00)) && (mode == 1))
          {
            D_002FA2F4 = 2;
            float step = D_001D27B0 / D_001E3EF8;
            step += step;
            D_002FA2E8 += (D_002FA304 = step);
            D_002FA2D4 = D_002FA2E8;
          }
        }
      }
      else
      {
        D_002FA2FC = 0.0f;
        D_002FA308 = 0.0f;
      }
      if (mode != D_002FA2F4)
      {
        if (D_002FA2E8 >= D_001D27B0)
        {
          void (*exit)() = D_001E3F00[mode].exit;
          if (exit)
          {
            exit();
            mode = D_002FA2EC;
          }
          void (*enter)() = D_001E3F00[D_002FA2F4].enter;
          if (enter)
          {
            enter();
            mode = D_002FA2EC;
          }
          if (mode == 3)
          {
            func_00109650();
          }
          D_002FA2EC = D_002FA2F4;
          D_002FA2FC = 0.0f;
          D_002FA308 = 0.0f;
          float step = (D_001D27B0 / D_001E3EF8) * D_001D3324;
          D_002FA2E8 += (D_002FA304 = step);
          D_002FA2D4 = D_002FA2E8;
        }
      }
      else
      {
        void (*update)() = D_001E3F00[mode].update;
        if (update)
        {
          update();
        }
      }
      if (D_002FA2D4 > D_001D27B8)
      {
        D_002FA2D4 = D_002FA2E8;
        if ((D_002FA2E8 += D_002FA304) > D_001D27B0)
        {
          D_002FA2E8 = 1.0f;
        }
        else
          if (D_002FA2E8 < D_001D27B8)
        {
          D_002FA2E8 = 0.0f;
        }
      }
      lastTick = *((volatile unsigned int *) (&lastTick));
    }
    while ((D_001E46B4 * (++D_00307D64)) <= (D_001E4618 * lastTick));
  }
  unsigned int fraction = (D_001E4618 * lastTick) % D_001E46B4;
  func_0011FE60(((float) fraction) / ((float) D_001E46B4));
  func_00100DA0();
}
