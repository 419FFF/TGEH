/* Body of _func_0008C970 while it is worked on (K picks variants to measure). */
#define SUB(v, a, b) float v = a; v -= b
#define ROW(n_, op, W, u, v) trail_vertex(n_, n_->pos.x op side->x W, n_->pos.y op side->y W, n_->pos.z op side->z W, u, v)
#undef d
#if K & 2048
  TrailNode *n;
#endif
  TrailNode *first = head->node;
  float t = 0.0f;
#if K & 1
  float inv = _D_001D27B0 - _D_00329234;
  float sx = inv * first->pos.x + _D_00329234 * head->pos.x;
  float sy = inv * first->pos.y + _D_00329234 * head->pos.y;
  float sz = inv * first->pos.z + _D_00329234 * head->pos.z;
#else
  float sx = (_D_001D27B0 - _D_00329234) * first->pos.x + _D_00329234 * head->pos.x;
  float sy = (_D_001D27B0 - _D_00329234) * first->pos.y + _D_00329234 * head->pos.y;
  float sz = (_D_001D27B0 - _D_00329234) * first->pos.z + _D_00329234 * head->pos.z;
#endif
  if (threshold > trail_min_life) {
#if K & 32768
    TrailVec dir = trail_diff(head->pos, first->pos);
#define d (&dir.x)
#elif K & 65536
    TrailVec dir;
    dir = trail_diff(head->pos, first->pos);
#define d (&dir.x)
#elif K & 4096
    TrailDir dir = trail_sub(head->pos, first->pos);
#define d (&dir.x)
#elif K & 8192
    TrailDir dir(head->pos.x - first->pos.x, head->pos.y - first->pos.y, head->pos.z - first->pos.z);
#define d (&dir.x)
#elif K & 16384
    TrailDir dir;
    trail_set(dir, head->pos.x - first->pos.x, head->pos.y - first->pos.y, head->pos.z - first->pos.z);
#define d (&dir.x)
#endif
#if K & (4096 | 8192 | 16384 | 32768 | 65536)
    if (!(d[0] == trail_min_life && d[1] == trail_min_life && d[2] == trail_min_life))
      _func_0012EA60(d);
#else
    float d[3];
#if K & 2
    SUB(dz, head->pos.z, first->pos.z);
#else
    float dz = head->pos.z - first->pos.z;
#endif
#if K & 4
    SUB(dy, head->pos.y, first->pos.y);
#else
    float dy = head->pos.y - first->pos.y;
#endif
#if K & 8
    SUB(dx, head->pos.x, first->pos.x);
    d[0] = dx;
#elif K & 16
    float dx = head->pos.x - first->pos.x;
    d[0] = dx;
#else
    d[0] = head->pos.x - first->pos.x;
#endif
    d[1] = dy;
#if K & 32
    d[2] = dz;
#else
    *(int *)&d[2] = *(int *)&dz;
#endif
    if (!(d[0] == trail_min_life && dy == trail_min_life && dz == trail_min_life))
      _func_0012EA60(d);
#endif
    t = 0.265625f;
#if K & 64
    float x = d[0]; x *= threshold; x += sx;
#else
    float x = d[0] * threshold + sx;
#endif
#if K & 128
    float y = d[1]; y *= threshold; y += sy;
#else
    float y = d[1] * threshold + sy;
#endif
#if K & 256
    float z = d[2] * threshold + sz;
#define THR z
#else
    threshold = d[2] * threshold + sz;
#define THR threshold
#endif
#if K & 512
    rate = rate * 0.734375f;
#else
    rate *= 0.734375f;
#endif
    trail_vertex(first, x - side->x, y - side->y, THR - side->z, 0.0f, 0.0f);
    trail_vertex(first, x - side->x, y - side->y, THR - side->z, 0.0f, 0.0f);
    trail_vertex(first, x - side->x, y - side->y, THR - side->z, 0.0f, 0.0f);
    trail_vertex(first, x + side->x, y + side->y, THR + side->z, 1.0f, 0.0f);
    trail_vertex(first, sx - side->x, sy - side->y, sz - side->z, 0.0f, 0.265625f);
    trail_vertex(first, sx + side->x, sy + side->y, sz + side->z, 1.0f, 0.265625f);
#undef THR
  } else {
    trail_vertex(first, sx - side->x, sy - side->y, sz - side->z, 0.0f, 0.0f);
    trail_vertex(first, sx - side->x, sy - side->y, sz - side->z, 1.0f, 0.0f);
    trail_vertex(first, sx - side->x, sy - side->y, sz - side->z, 0.0f, 0.0f);
    trail_vertex(first, sx + side->x, sy + side->y, sz + side->z, 1.0f, 0.0f);
  }
  t += rate;
#if K & 2048
  n = first;
#else
  TrailNode *n = first;
#endif
  if (mode) {
#if K & 1024
    for (; n; n = n->next) {
#else
    do {
#endif
      ROW(n, -, * n->width, 0.0f, t);
      ROW(n, +, * n->width, 1.0f, t);
      t += rate;
      if (!n->next) {
        ROW(n, +, * n->width, 1.0f, t);
        ROW(n, +, * n->width, 1.0f, t);
      }
#if K & 1024
    }
#else
      n = n->next;
    } while (n);
#endif
  } else {
#if K & 1024
    for (; n; n = n->next) {
#else
    do {
#endif
      ROW(n, -, , 0.0f, t);
      ROW(n, +, , 1.0f, t);
      t += rate;
      if (!n->next) {
        ROW(n, +, , 1.0f, t);
        ROW(n, +, , 1.0f, t);
      }
#if K & 1024
    }
#else
      n = n->next;
    } while (n);
#endif
  }
#undef K
#undef ROW
#undef SUB
