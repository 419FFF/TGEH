/* _func_00123F90: the closest attempt so far, 87.8% match, by deep-permuter; it belongs in src/auto/text_001238E0.cpp */

void _func_00123F90(int param_1)
{
  float func_0012EA60(...);
  int func_00123E40(...);
  extern int D_001E7D5C;
  int func_0011CCD0(...);
  int func_00123760(int, int *, unsigned, int *, float *, float);
  extern CollisionList123 D_0032F710;
  extern int D_00331514;
  extern int D_00331174;
  extern int (*D_0033116C)(int, int *, unsigned, int *, unsigned, int, int *, float *, float);
  int func_0011FED0(...);
  int func_0011BDD0(...);
  int func_00110930(...);
  int func_001238E0(...);
  __m128 dummy = _mm_setzero_ps();
  if (((*((int *) ((*((int *) (param_1 + 4))) + 0x2c))) != 0) && ((*((char *) (param_1 + 0x6c))) == 0))
  {
    int dir[3];
    dir[0] = *((int *) (param_1 + 0x30));
    int obj = *((int *) (param_1 + 0x54));
    dir[1] = *((int *) (param_1 + 0x34));
    dir[2] = *((int *) (param_1 + 0x38));
    func_0012EA60(dir);
    if (((*((unsigned char *) (obj + 0x13))) & 4) && ((*((int *) (param_1 + 0x70))) != 0))
    {
      func_001238E0(0, 0, dir, 1);
    }
    else
    {
      M123 *src = (M123 *) (param_1 + 0x10);
      int pos[3];
      float ext[3];
      float radius[3];
      int base[3];
      M123 mtx;
      int nodes[32];
      char hit[72];
      int items[258];
      func_00123E40(param_1, src, pos, ext);
      base[0] = *((int *) (param_1 + 0x58));
      radius[0] = (*((float *) (&dir[2]))) * ext[2];
      base[1] = *((int *) (param_1 + 0x5c));
      base[2] = *((int *) (param_1 + 0x60));
      int root = *((int *) (param_1 + 4));
      nodes[0] = root;
      int *link = *((int **) (root + 0x2c));
      while (link)
      {
        root = *link;
        nodes[0] = root;
        if ((*((unsigned char *) (root + 0x20))) & 8)
        {
          break;
        }
        link = *((int **) (root + 0x2c));
      }

      unsigned int count = 1;
      if (D_001E7D5C)
      {
        for (int *n = *((int **) (nodes[0] + 0x30)); n; n = (int *) n[3])
        {
          int id = func_0011CCD0(*n);
          int found = 0;
          for (unsigned int k = 0; k < count; k++)
          {
            if (nodes[k] == id)
            {
              found = !found;
            }
          }

          if (!found)
          {
            nodes[count++] = id;
          }
        }

      }
      float limit = (D_001E7D68 + D_001E7D68) + (*((float *) (obj + 0x34)));
      unsigned int num = 0;
      for (unsigned int i = 0; i < count; i++)
      {
        num = func_00123760(nodes[i], items, num, base, radius, limit);
      }

      if (D_0033116C)
      {
        num = D_0033116C(obj, nodes, count, items, num, 0x100, base, radius, limit);
      }
      D_0032F710.Begin(D_00331514, D_00331174);
      mtx = *src;
      mtx.d[12] = pos[0];
      mtx.d[13] = pos[1];
      mtx.d[14] = pos[2];
      items[num] = 0;
      for (unsigned int j = 0; j < num; j++)
      {
        if (items[j])
        {
          func_0011FED0(items[j], hit);
          int item = items[j];
          int r = func_0011BDD0(*((int *) (item + 0xe0)), 0);
          if (r)
          {
            if (*((int *) (r + 0xc)))
            {
              func_00110930(&mtx, ext, *((int *) (r + 0xc)), hit);
            }
            --(*((short *) ((*((int *) (item + 0xe0))) + 0x2a)));
          }
        }
      }

      if (D_0032F710.count > 0)
      {
        func_001238E0(D_0032F710.buffer, D_0032F710.count, dir, 0);
      }
      D_0032F710.active = 0;
      dir[1] = *((int *) (param_1 + 0x34));
    }
    if ((*((int *) (param_1 + 0x70))) != 0)
    {
      if ((*((char *) (obj + 0x12))) != 0)
      {
        func_00116FB0(*((int *) (param_1 + 0x70)));
        *((int *) (param_1 + 0x70)) = 0;
        *((char *) (obj + 0x12)) = 0;
        return;
      }
      if (((func_00131210((*((float *) (param_1 + 0x40))) - (*((float *) (param_1 + 0x74)))) > D_001E7D68) || (func_00131210((*((float *) (param_1 + 0x44))) - (*((float *) (param_1 + 0x78)))) > D_001E7D68)) || (func_00131210((*((float *) (param_1 + 0x48))) - (*((float *) (param_1 + 0x7c)))) > D_001E7D68))
      {
        func_00116FB0(*((int *) (param_1 + 0x70)));
        *((int *) (param_1 + 0x70)) = 0;
      }
    }
  }
}
