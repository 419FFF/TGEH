/* _func_0011D450: the closest attempt so far, 98.8% match, by claude-opus-5-6-low-4; it belongs in src/auto/text_0011D450.cpp */

undefined4 func_0011D450(Particle *p, int count, float dt, ParticleDesc *desc, undefined4 arg5)
{
  int func_00110060(...);
  int func_0012F5B0(...);
  int func_0012E590(...);
  float func_0012EA60(float *);
  __declspec(align(16)) float m[16];
  float floorY;
  int i;
  int j;
  float s;
  double t;
  if (count != 0) {
    float ax = 0.0f, ay = 0.0f, az = 0.0f;
    unsigned int points = 0;
    unsigned int placed = 0;
    for (j = 0; j < 4; j++) {
      switch (desc->forces[j].type) {
      case 1:
        ax += dt * desc->forces[j].accel.x;
        ay += dt * desc->forces[j].accel.y;
        az += dt * desc->forces[j].accel.z;
        break;
      case 2:
      case 3:
        points++;
        break;
      case 4:
      case 5:
      case 6:
      case 7:
        placed++;
        break;
      }
    }
    if (desc->hasFloor) {
      func_00110060(arg5, m);
      floorY = m[13];
    }
    for (i = count - 1; i >= 0; i--, p++) {
      if (D_001D27B8 == (double)p->size[0])
        continue;
      if (D_001D27B8 != (double)p->life) {
        p->age += dt;
        if (p->age > p->life) {
          p->size[0] = 0.0f;
          continue;
        }
      }
      if (desc->flags & 0x20) {
        p->size[0] += dt * desc->dsize[0];
        p->size[1] += dt * desc->dsize[1];
        if (p->size[0] < 0.0f) p->size[0] = 0.0f;
        if (p->size[1] < 0.0f) p->size[0] = 0.0f;
      }
      if (desc->flags & 0x10) {
        p->r += dt * desc->dr;
        p->g += dt * desc->dg;
        p->b += dt * desc->db;
        p->a += dt * desc->da;
        ClampParticleColor(p, desc->flags & 0xf);
      }
      p->vel.x += ax;
      p->vel.y += ay;
      p->vel.z += az;
      if (points > 0 || placed > 0) {
        for (j = 0; j < 4; j++) {
          ParticleForce *f = &desc->forces[j];
          if (f->type != 2 && f->type != 3) {
            if (f->type == 4 || f->type == 5 || f->type == 6 || f->type == 7) {
              ParticleVec v;
              float distSq;
              if (f->type == 6 || f->type == 7 || !f->placed) {
                func_00110060(arg5, m);
                func_0012F5B0(&f->worldPos, &f->localPos, m);
                func_0012E590(&f->worldPos, &m[12]);
                f->placed = 1;
              }
              v.x = f->worldPos.x - p->pos.x;
              v.y = f->worldPos.y - p->pos.y;
              v.z = f->worldPos.z - p->pos.z;
              distSq = v.z * v.z + v.y * v.y + v.x * v.x;
              if (D_001D27B8 != (double)distSq) {
                s = f->strength * desc->mass * dt;
                s /= distSq;
                if (f->type != 5 && f->type != 7)
                  func_0012EA60(&v.x);
                else
                  ScaleToLargest(&v);
                t = v.x;
                p->vel.x += t * s;
                t = v.y;
                p->vel.y += t * s;
                t = v.z;
                p->vel.z += t * s;
              }
            }
          } else {
            ParticleVec v;
            float distSq;
            v.x = f->localPos.x - p->pos.x;
            v.y = f->localPos.y - p->pos.y;
            v.z = f->localPos.z - p->pos.z;
            distSq = v.z * v.z + v.y * v.y + v.x * v.x;
            if (D_001D27B8 != (double)distSq) {
              s = f->strength * desc->mass * dt;
              s /= distSq;
              if (f->type == 3)
                ScaleToLargest(&v);
              else
                func_0012EA60(&v.x);
              t = s;
              p->vel.x += t * v.x;
              t = s;
              p->vel.y += t * v.y;
              t = s;
              p->vel.z += t * v.z;
            }
          }
        }
      }
      if (desc->hasFloor && floorY + desc->floorOffset > p->pos.y && p->vel.y < 0.0f) {
        t = p->vel.x;
        p->vel.x = t * desc->bounce;
        t = p->vel.y;
        p->vel.y = -(t * desc->bounce);
        t = p->vel.z;
        p->vel.z = t * desc->bounce;
      }
      p->pos.x += dt * p->vel.x;
      p->pos.y += dt * p->vel.y;
      p->pos.z += dt * p->vel.z;
    }
  }
  return 0;
}
