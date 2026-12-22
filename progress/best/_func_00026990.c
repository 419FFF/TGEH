/* _func_00026990: the closest attempt so far, 92.8% match, by deep-permuter; it belongs in src/auto/text_00026990.cpp */

volatile unsigned short func_00026990(unsigned char *obj, unsigned char x, unsigned char y)
{
  extern PathNode D_002EB608[];
  extern unsigned char D_002EB609;
  extern unsigned short D_002EB60A;
  extern PathNode *D_002EB60C;
  extern PathNode *D_002EB610;
  unsigned char *new_var2;
  long long new_var3;
  extern int D_002EB600;
  extern PathNode *D_002ED354;
  unsigned int count;
  unsigned short best;
  unsigned char vis[79];
  unsigned int cand[625];
  unsigned short start;
  unsigned char *new_var;
  PathNode *node;
  unsigned int i;
  start = PathIndex(obj, x, y);
  if (!(*((PathCell **) (obj + 4)))[start].walkable)
  {
    return 0;
  }
  (*((PathCell **) (obj + 4)))[start].done = 1;
  (*((PathCell **) (obj + 4)))[start].cost = 0;
  *((unsigned short *) (obj + 0xc)) = start;
  obj[9] = x;
  obj[10] = y;
  D_002EB608[0].x = x;
  D_002EB609 = y;
  D_002EB60A = PathIndex(obj, x, y);
  D_002EB610 = 0;
  D_002EB60C = 0;
  memset(vis, 0, sizeof(vis));
  PathSetU(vis, start);
  D_002EB600 = 1;
  D_002ED354 = D_002EB608;
  new_var = vis;
  do
  {
    count = 0;
    best = 0xffff;
    for (node = D_002ED354; node; node = node->next)
    {
      unsigned int w = obj[0];
      unsigned int idx = node->idx;
      unsigned int hi = ((unsigned int) (*((PathCell **) (obj + 4)))[idx].cost) << 16;
      unsigned int n;
      if (node->x != 0)
      {
        n = idx - 1;
        if (!PathTest(new_var, n))
        {
          cand[count++] = n | hi;
        }
      }
      if (node->x != (w - 1))
      {
        n = 1;
        n = idx + n;
        if (!PathTest(new_var, n))
        {
          cand[count++] = n | hi;
        }
      }
      if (node->y != 0)
      {
        n = idx - w;
        if (!PathTest(new_var, n))
        {
          cand[count++] = n | hi;
        }
      }
      if (node->y != (w - 1))
      {
        n = w + idx;
        if (!PathTest(new_var, n))
        {
          cand[count++] = n | hi;
        }
      }
    }

    for (i = 0; ((int) i) < ((int) count); i++)
    {
      (*((PathCell **) (obj + 4)))[(unsigned short) cand[i]].cost = 0xffff;
    }

    for (i = 0; ((int) i) < ((int) count); i++)
    {
      unsigned int c = cand[i];
      PathCell *p = &(*((PathCell **) (obj + 4)))[c & 0xffff];
      if (p->walkable)
      {
        unsigned short v = p->weight + (c >> 16);
        if ((best >= v) && (p->cost > v))
        {
          p->cost = v;
          best = v;
        }
      }
    }

    for (i = 0; ((int) i) < ((int) count); i++)
    {
      unsigned int c = cand[i] & 0xffff;
      PathCell *p = &(*((PathCell **) (obj + 4)))[c];
      if (((best < 0xffff) && (best == p->cost)) && (!p->done))
      {
        unsigned char wb;
        PathNode *nn;
        PathNode *head;
        int k;
        p->done = 1;
        wb = obj[0];
        k = D_002EB600;
        head = D_002ED354;
        nn = &D_002EB608[k];
        D_002EB600 = k + 1;
        head->prev = nn;
        nn->next = head;
        nn->idx = (unsigned short) c;
        D_002ED354 = nn;
        new_var3 = (unsigned short) c;
        nn->y = (unsigned char) (((int) new_var3) / ((int) wb));
        nn->x = (unsigned char) (((int) new_var3) % ((int) wb));
        PathSet(new_var, c);
      }
    }

    node = D_002ED354;
    while (node)
    {
      unsigned int ww;
      PathNode *next;
      PathNode *prev;
      if ((node->x != 0) && (!PathTest(new_var, node->idx - 1)))
      {
        node = node->next;
        continue;
      }
      ww = *(new_var2 = &obj[0]);
      if ((node->x != (ww - 1)) && (!PathTest(new_var, node->idx + 1)))
      {
        node = node->next;
        continue;
      }
      if ((node->y != 0) && (!PathTest(vis, node->idx - ww)))
      {
        node = node->next;
        continue;
      }
      if ((node->y != (ww - 1)) && (!PathTest(vis, node->idx + ww)))
      {
        node = node->next;
        continue;
      }
      next = node->next;
      prev = node->prev;
      if (prev)
      {
        prev->next = next;
      }
      if (next)
      {
        next->prev = prev;
      }
      node = next;
    }

  }
  while (best != 0xffff);
  return 1;
}
