/* _func_0012EE40: the closest attempt so far, 83.0% match, by deep-permuter; it belongs in src/auto/text_0012DFD0.cpp */

float func_0012EE40(const volatile V3 *a, const V3 *d, const volatile V3 *c)
{
  extern float D_001D27B8;
  float dx = c->x - a->x;
  float dy = c->y - a->y;
  float dz = c->z - a->z;
  float new_var;
  float dot = (((float) (dz * d->z)) + (dy * d->y)) + (dx * d->x);
  const V3 *new_var3;
  float len2;
  float t;
  float new_var2;
  new_var3 = d;
  if (dot <= D_001D27B8)
  {
    if (0)
    {
    }
    dz = c->z - a->z;
    dy = c->y - a->y;
    return ((dx * dx) + (dy * dy)) + (dz * dz);
  }
  len2 = ((new_var = new_var3->x * new_var3->x) + (new_var3->y * new_var3->y)) + ((new_var3->z * 1.0f) * new_var3->z);
  if (len2 <= dot)
  {
    float px = a->x + new_var3->x;
    float py = new_var3->y + a->y;
    float pz = new_var3->z + (new_var2 = a->z);
    if (c->z)
    {
      dz = c->z - pz;
      t = dot / len2;
      dy = c->y - py;
      dx = c->x - px;
      D_001D27B8 = dz * dz;
      return (D_001D27B8 + (dy * dy)) + (dx * dx);
    }
    else
    {
      dz = c->z - pz;
      t = dot / len2;
      dy = c->y - py;
      dx = c->x - px;
      D_001D27B8 = dz * dz;
      return (D_001D27B8 + (dy * dy)) + (dx * dx);
    }
  }
  if (1)
  {
    t = dot / len2;
  }
  {
    float px = (t * new_var3->x) + a->x;
    float py = (t * new_var3->y) + a->y;
    float pz = (t * new_var3->z) + new_var2;
    dz = c->z - pz;
    dy = c->y - py;
    dx = c->x - px;
    return ((dy * dy) + (dz * dz)) + (dx * dx);
  }
}
