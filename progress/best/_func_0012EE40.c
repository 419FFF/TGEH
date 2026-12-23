/* _func_0012EE40: the closest attempt so far, 83.0% match, by deep-permuter; it belongs in src/auto/text_0012DFD0.cpp */

float func_0012EE40(const volatile V3 *a, const V3 *d, const volatile V3 *c)
{
  extern float D_001D27B8;
  float dx = c->x - a->x;
  float dy = c->y - a->y;
  float dz = c->z - a->z;
  float new_var;
  float dot = ((dz * d->z) + (dy * d->y)) + (dx * d->x);
  float len2;
  float t;
  float new_var2;
  if (dot <= D_001D27B8)
  {
 if (0) { }
    dz = c->z - a->z;
    dy = c->y - a->y;
    return ((dx * dx) + (dy * dy)) + (dz * dz);
  }
  len2 = ((new_var = d->x * d->x) + (d->y * d->y)) + ((d->z * 1.0f) * d->z);
  if (len2 <= dot)
  {
    float px = a->x + d->x;
    float py = d->y + a->y;
    float pz = d->z + (new_var2 = a->z);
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
    float px = (t * d->x) + a->x;
    float py = (t * d->y) + a->y;
    float pz = (t * d->z) + new_var2;
    dz = c->z - pz;
    dy = c->y - py;
    dx = c->x - px;
    return ((dy * dy) + (dz * dz)) + (dx * dx);
  }
}
