/* _func_0010F970: the closest attempt so far, 96.1% match, by deep-permuter; it belongs in src/auto/text_0010F750.cpp */

void func_0010F970(int p0, int p1, int t0, int f0, int t1, int f1, int *m0, int *m1)
{
  int func_00116A90(...);
  int func_0012F120(...);
  extern int D_00329238;
  struct Node
  {
    int obj;
    short type;
    unsigned short flags;
    Node *other;
    int next;
    int x;
    int time;
    int cur;
    int pad;
    float m[4][4];
    float m2[4][4];
  };
  int type[2];
  int flags[2];
  int objects[2];
  int owners[2];
  Node *result[2];
  owners[0] = p0;
  type[0] = t0;
  objects[0] = p1;
  flags[0] = f0;
  type[1] = t1;
  owners[1] = p1;
  flags[1] = f1;
  int size = (t0 == 1) ? (0xa0) : (0x10);
  if (t1 == 1)
  {
    size += 0xa0;
    objects[1] = p0;
  }
  else
  {
    size += 0x10;
  }
  char *next = (char *) func_00116A90(size, 1, 1);
  for (unsigned int i = 0; i < 2; i++)
  {
    Node *node = (Node *) next;
    if (type[i] == 1)
    {
      next += 0xa0;
      node->x = 0;
      node->time = D_00329238;
      node->cur = 0;
      if (m0)
      {
        *((CopyBlock *) node->m) = *((CopyBlock *) m0);
        *((CopyBlock *) node->m2) = *((CopyBlock *) m1);
      }
      else
      {
        func_0012F120(node->m);
        func_0012F120(node->m2);
      }
      node->flags = 1;
      for (int r = 0; r < 4; r++)
      {
        for (int c = 0; c < 4; c++)
        {
          if (r == c)
          {
            if (node->m[r][c] != 1.0f)
            {
              node->flags = 0;
            }
          }
          else
            if (node->m[r][c] != 0.0f)
          {
            node->flags = 0;
          }
        }

      }

    }
    else
    {
      next += 0x10;
    }
    node->flags |= flags[i];
    node->obj = objects[i];
    node->type = type[i];
    int *head = (int *) ((owners[i] + 0x28) + (type[i] * 4));
    result[i] = node;
    node->next = *head;
    *head = (int) node;
  }

  if (1)
  {
  }
  if (1)
  {
  }
  if (1)
  {
  }
  result[0]->other = result[1];
  result[1]->other = result[0];
}
