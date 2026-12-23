/* _func_001064C0: the closest attempt so far, 70.3% match, by deep-permuter; it belongs in src/auto/text_00106340.cpp */

void func_001064C0(int self, int object, unsigned char clear, unsigned char set, unsigned char mapClear, unsigned char mapSet, float scale, int transform)
{
  int func_00110060(...);
  int func_00011CB0(...);
  __declspec(align(16)) float matrix[16];
  float position[3];
  float corners[4][3];
  float rx;
  float rz;
  int xy[2];
  int minx = 1000;
  int miny = 1000;
  int maxx = -1000;
  int maxy;
  if (!transform)
  {
    maxy = -1000;
    func_00110060(*((int *) (object + 44)), matrix);
  }
  else
  {
    func_00011CB0(matrix, transform);
  }
  rx = (*((float *) (object + 0xf4))) * scale;
  rz = (*((float *) (object + 0xfc))) * scale;
  position[0] = *((float *) (object + 0xe8));
  position[1] = *((float *) (object + 0xec));
  position[2] = *((float *) (object + 0xf0));
  func_0012F7A0(position, matrix);
  corners[0][0] = position[0] - rx;
  corners[0][1] = 0;
  corners[0][2] = position[2] - rz;
  corners[1][0] = corners[0][0];
  corners[1][1] = 0;
  corners[1][2] = position[2] + rz;
  corners[2][0] = position[0] + rx;
  corners[3][1] = (corners[2][1] = 0);
  corners[3][0] = corners[2][0];
  corners[3][2] = corners[1][2];
  corners[2][2] = corners[0][2];
  for (int i = 0; i < 4; ++i)
  {
    func_00106410(*((int *) (self + 4)), corners[i], xy);
    if (xy[0] < minx)
    {
      minx = xy[0];
    }
    if (xy[0] > maxx)
    {
      maxx = xy[0];
    }
    if (xy[1] < miny)
    {
      miny = xy[1];
    }
    if (xy[1] > maxy)
    {
      maxy = xy[1];
    }
  }

  ++maxx;
  ++maxy;
  for (int x = minx; x != maxx; ++x)
  {
    for (int y = miny; y != maxy; ++y)
    {
      if ((((mapSet && (x >= 0)) && (x < (*((int *) ((*((int *) (self + 4))) + 0x68))))) && (y >= 0)) && (y < (*((int *) ((*((int *) (self + 4))) + 0x6c)))))
      {
        int p = *((int *) (self + 4));
        int index = ((*((int *) (p + 0x68))) * y) + x;
        if (((*((unsigned char *) (index + (*((int *) (p + 0xc4)))))) & mapClear) == mapClear)
        {
          *((unsigned char *) ((*((int *) ((*((int *) (self + 4))) + 0xc4))) + index)) -= mapClear;
          *((unsigned char *) ((*((int *) ((*((int *) (self + 4))) + 0xc4))) + index)) |= mapSet;
        }
      }
      int cx = x - (*((int *) (self + 0x14)));
      int cy = y - (*((int *) (self + 0x18)));
      if ((((cx >= 0) && (cx < (*((int *) (self + 8))))) && (cy >= 0)) && (cy < (*((int *) (self + 8)))))
      {
        volatile unsigned int index = ((*((int *) (self + 8))) * cy) + cx;
        if (((*((unsigned char *) (((*((int *) ((*((int *) (self + 0x24))) + 4))) + (index * 4)) + 2))) & clear) == clear)
        {
          *((unsigned char *) (((*((int *) ((*((int *) (self + 0x24))) + 4))) + (index * 4)) + 2)) -= clear;
          *((unsigned char *) (((*((int *) ((*((int *) (self + 0x24))) + 4))) + (index * 4)) + 2)) |= set;
        }
      }
    }

  }

}
