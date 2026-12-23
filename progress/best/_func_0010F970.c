/* _func_0010F970: the closest attempt so far, 82.9% match, by deep-permuter; it belongs in src/auto/text_0010F399.cpp */

void func_0010F970(int p0, int p1, int t0, int f0, int t1, int f1, int *m0, int *m1)
{
  int func_00116A90(...);
  int func_0012F120(...);
  extern int D_00329238;
  extern float D_001D27B8;
  int type[2];
  int flags[2];
  int objects[2];
  int owners[2];
  int *result[2];
  type[0] = t0;
  type[1] = t1;
  flags[0] = f0;
  flags[1] = f1;
  objects[0] = p1;
  objects[1] = p0;
  owners[0] = p0;
  owners[1] = p1;
  int size = (t0 == 1) ? (0xa0) : (0x10);
  if (t1 == 1)
  {
    size += 0xa0;
  }
  else
  {
    size += 0x10;
  }
  int *next = (int *) func_00116A90(size, 1, 1);
  int *node;
  unsigned int i = 0;
  do
  {
    node = next;
    if (type[i] == 1)
    {
      next = node + 40;
      node[4] = 0;
      node[5] = D_00329238;
      node[6] = 0;
      if (m0)
      {
        *((CopyBlock *) (node + 8)) = *((CopyBlock *) m0);
        *((CopyBlock *) (node + 24)) = *((CopyBlock *) m1);
      }
      else
      {
        func_0012F120(node + 8);
        func_0012F120(node + 24);
      }
      *((unsigned short *) (((char *) node) + 6)) = 1;
      for (int j = 0; j < 4; j++)
      {
        if (j == 0)
        {
          if (node[8] != 0x3f800000)
          {
            *((unsigned short *) (((char *) node) + 6)) = 0;
          }
        }
        else
          if ((*((float *) (&node[(j * 4) + 8]))) != D_001D27B8)
        {
          *((unsigned short *) (((char *) node) + 6)) = 0;
        }
        if (j == 1)
        {
          if (node[13] != 0x3f800000)
          {
            *((unsigned short *) (((char *) node) + 6)) = 0;
          }
        }
        else
          if ((*((float *) (&node[(j * 4) + 9]))) != D_001D27B8)
        {
          *((unsigned short *) (((char *) node) + 6)) = 0;
        }
        if (j == 2)
        {
          if (node[18] != 0x3f800000)
          {
            *((unsigned short *) (((char *) node) + 6)) = 0;
            node[0] = objects[i];
          }
        }
        else
          if ((*((float *) (&node[(j * 4) + 10]))) != D_001D27B8)
        {
          *((unsigned short *) (((char *) node) + 6)) = 0;
        }
        if (j == 3)
        {
          if (node[23] != 0x3f800000)
          {
            *((unsigned short *) (((char *) node) + 6)) = 0;
          }
        }
        else
          if ((*((float *) (&node[(j * 4) + 11]))) != D_001D27B8)
        {
          *((unsigned short *) (((char *) node) + 6)) = 0;
        }
      }

    }
    else
    {
      next = node + 4;
    }
    *((unsigned short *) (((char *) node) + 6)) |= (unsigned short) flags[i];
    node[0] = objects[i];
    *((short *) (node + 1)) = (short) type[i];
    int *head = (int *) ((owners[i] + 0x28) + (type[i] * 4));
    int old = *head;
    result[i] = node;
    node[3] = old;
    *head = (int) node;
    ++i;
  }
  while (i < 2);
  result[0][2] = (int) result[1];
  result[1][2] = (int) result[0];
}
