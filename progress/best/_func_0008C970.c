/* _func_0008C970: the closest attempt so far, 99.4% match, by claude-opus-5-6-low-3; it belongs in src/auto/text_0008C970.cpp */

static __declspec(noinline) void _func_0008C970(float rate, float threshold, char mode, TrailVec *side, TrailHead *head)
{
  TrailNode *first = head->node;
  float t = 0.0f;
  float sx = (_D_001D27B0 - _D_00329234) * first->pos.x + _D_00329234 * head->pos.x;
  float sy = (_D_001D27B0 - _D_00329234) * first->pos.y + _D_00329234 * head->pos.y;
  float sz = (_D_001D27B0 - _D_00329234) * first->pos.z + _D_00329234 * head->pos.z;
  if (threshold > _D_001D27B8) {
    float d[3];
    float dz = head->pos.z - first->pos.z;
    float dy = head->pos.y - first->pos.y;
    d[0] = head->pos.x - first->pos.x;
    d[1] = dy;
    *(int *)&d[2] = *(int *)&dz;
    if (!(d[0] == _D_001D27B8 && dy == _D_001D27B8 && dz == _D_001D27B8))
      _func_0012EA60(d);
    t = 0.265625f;
    float x = d[0] * threshold + sx;
    float y = d[1] * threshold + sy;
    threshold = d[2] * threshold + sz;
    rate *= 0.734375f;
    trail_vertex(first, x - side->x, y - side->y, threshold - side->z, 0.0f, 0.0f);
    trail_vertex(first, x - side->x, y - side->y, threshold - side->z, 0.0f, 0.0f);
    trail_vertex(first, x - side->x, y - side->y, threshold - side->z, 0.0f, 0.0f);
    trail_vertex(first, x + side->x, y + side->y, threshold + side->z, 1.0f, 0.0f);
    trail_vertex(first, sx - side->x, sy - side->y, sz - side->z, 0.0f, 0.265625f);
    trail_vertex(first, sx + side->x, sy + side->y, sz + side->z, 1.0f, 0.265625f);
  } else {
    trail_vertex(first, sx - side->x, sy - side->y, sz - side->z, 0.0f, 0.0f);
    trail_vertex(first, sx - side->x, sy - side->y, sz - side->z, 1.0f, 0.0f);
    trail_vertex(first, sx - side->x, sy - side->y, sz - side->z, 0.0f, 0.0f);
    trail_vertex(first, sx + side->x, sy + side->y, sz + side->z, 1.0f, 0.0f);
  }
  t += rate;
  TrailNode *n = first;
  if (mode) {
    do {
      trail_vertex(n, n->pos.x - side->x * n->width, n->pos.y - side->y * n->width, n->pos.z - side->z * n->width, 0.0f, t);
      trail_vertex(n, n->pos.x + side->x * n->width, n->pos.y + side->y * n->width, n->pos.z + side->z * n->width, 1.0f, t);
      t += rate;
      if (!n->next) {
        trail_vertex(n, n->pos.x + side->x * n->width, n->pos.y + side->y * n->width, n->pos.z + side->z * n->width, 1.0f, t);
        trail_vertex(n, n->pos.x + side->x * n->width, n->pos.y + side->y * n->width, n->pos.z + side->z * n->width, 1.0f, t);
      }
      n = n->next;
    } while (n);
  } else {
    do {
      trail_vertex(n, n->pos.x - side->x, n->pos.y - side->y, n->pos.z - side->z, 0.0f, t);
      trail_vertex(n, n->pos.x + side->x, n->pos.y + side->y, n->pos.z + side->z, 1.0f, t);
      t += rate;
      if (!n->next) {
        trail_vertex(n, n->pos.x + side->x, n->pos.y + side->y, n->pos.z + side->z, 1.0f, t);
        trail_vertex(n, n->pos.x + side->x, n->pos.y + side->y, n->pos.z + side->z, 1.0f, t);
      }
      n = n->next;
    } while (n);
  }
}
