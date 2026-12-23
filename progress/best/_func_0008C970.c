/* _func_0008C970: the closest attempt so far, 30.7% match, by deep-permuter; it belongs in src/auto/text_0008C970.cpp */

void __fastcall _func_0008C970(void *self, float rate, float threshold, char mode)
{
  struct R
  {
    char pad[8];
    float x;
    float y;
    float z;
    char p[8];
    void *node;
  };
  struct N
  {
    char pad[4];
    int type;
    float x;
    float y;
    float z;
    float w;
    char p[8];
    void *next;
  };
  struct R *r = (struct R *) self;
  struct N *n = (struct N *) r->node;
  float z = r->z;
  float y = r->y;
  float x = r->x;
  float t = rate;
  if (threshold > _D_001D27B8)
  {
    float dz = r->z - n->z;
    float dy = r->y - n->y;
    float dx = r->x - n->x;
    float d[3] = {dx, dy, dz};
    if (((d[0] != _D_001D27B8) || (d[1] != _D_001D27B8)) || (d[2] != _D_001D27B8))
    {
      _func_0012EA60(d);
    }
    t = 0.265625f;
    x = (d[0] * threshold) + x;
    y = (d[1] * threshold) + y;
    if ((!y) && (!y))
    {
    }
    z = (d[2] * threshold) + z;
    _func_00137A20();
    _D_00332738 = x;
    _D_0033273C = y;
    _D_00332740 = z;
    _func_00137A60(n->type);
    _func_00137A90(0, 0);
    _func_00137A20();
    _D_00332738 = x;
    _D_0033273C = y;
    _D_00332740 = z;
    _func_00137A60(n->type);
    _func_00137A90(1, 0);
    _func_00137A20();
    _D_00332738 = x;
    _D_0033273C = y;
    _D_00332740 = z;
    _func_00137A60(n->type);
    _func_00137A90(0, 1);
    _func_00137A20();
    _D_00332738 = x;
    _D_0033273C = y;
    _D_00332740 = z;
    _func_00137A60(n->type);
    _func_00137A90(1, 1);
  }
  else
  {
    _func_00137A20();
    _D_00332738 = x;
    _D_0033273C = y;
    _D_00332740 = z;
    _func_00137A60(n->type);
    _func_00137A90(0, 0);
    _func_00137A20();
    _D_00332738 = x;
    _D_0033273C = y;
    _D_00332740 = z;
    _func_00137A60(n->type);
    _func_00137A90(1, 0);
    _func_00137A20();
    _D_00332738 = x;
    _D_0033273C = y;
    _D_00332740 = z;
    _func_00137A60(n->type);
    _func_00137A90(0, 1);
    _func_00137A20();
    _D_00332738 = x;
    _D_0033273C = y;
    _D_00332740 = z;
    _func_00137A60(n->type);
    _func_00137A90(1, 1);
  }
  t += rate;
  while (n)
  {
    float z1 = (n->z * 1.0f) - r->z;
    float y1 = n->y - r->y;
    float x1 = n->x - r->x;
    _func_00137A20();
    _D_00332738 = x1;
    _D_0033273C = y1;
    _D_00332740 = z1;
    _func_00137A60(n->type);
    _func_00137A90(0, t);
    _func_00137A20();
    _D_00332738 = x1;
    _D_0033273C = y1;
    _D_00332740 = z1;
    _func_00137A60(n->type);
    _func_00137A90(1, t);
    t += rate;
    n = (struct N *) n->next;
  }

}
