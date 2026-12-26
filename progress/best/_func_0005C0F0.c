/* _func_0005C0F0: the closest attempt so far, 99.8% match, by claude-opus-5-6-low-2; it belongs in src/auto/text_0005C0F0.cpp */

void func_0005C0F0(CameraMotion *motion, CameraBits *position, float range)
{
  void func_0012F120(void *);
  void func_00112FA0(CameraPoint *, float);
  void func_00110060(void *, void *);
  void func_0011AF80(void *, void *, float, void *);
  void vec3_scale(CameraPoint *, CameraPoint *, float);
  void vec3_add_to(CameraBits *, CameraPoint *);
  void func_0012ECA0(CameraPoint *, float);
  void func_0012E650(CameraPoint *, CameraPoint *);
  float func_00131210(float);
  float func_0012E9D0(CameraPoint *);
  extern unsigned char D_0032F720;
  extern unsigned char D_0032F728;
  extern unsigned char D_0032F730;
  extern unsigned int D_0032F724;
  extern unsigned int D_0032F718;
  extern unsigned int D_0032F71C;
  extern unsigned int D_0032F714;
  extern unsigned int D_0032F72C;
  extern float D_0032F73C;
  extern float D_0032F738;
  extern float D_0032F734;
  extern float D_0032F740;
  extern CameraTriangle *D_0032F710;
  extern CameraTriangle *D_00313B1C;
  __declspec(align(16)) float query[16];
  CameraPoint extent;
  unsigned int tries = 0;
  CameraTriangle *triangles;
  unsigned int count;
  unsigned int i;
  int again;

  func_0012F120(query);
  do
  {
    again = 0;
    D_0032F720 = 1;
    D_0032F724 = 50;
    D_0032F728 = 0;
    D_0032F72C = 0;
    D_0032F730 = 0;
    D_0032F710 = D_00313B1C;
    D_0032F718 = 1000;
    D_0032F71C = 64;
    D_0032F714 = 0;
    D_0032F73C = 0.0f;
    D_0032F738 = 0.0f;
    D_0032F734 = 0.0f;
    D_0032F740 = 0.0f;
    extent.x = 0.0f;
    extent.y = 0.0f;
    extent.z = 0.0f;
    func_00112FA0(&extent, 0.0f);
    for (i = 0; i < motion->objectCount; i++)
    {
      __declspec(align(16)) float matrix[16];
      func_00110060(motion->objects[i], matrix);
      *(CameraBits *)&query[12] = *position;
      func_0011AF80(motion->objects[i], query, range, matrix);
    }

    count = D_0032F714;
    triangles = D_0032F710;
    if (count != 0)
    {
      unsigned int bounces = 0;
      do
      {
        CameraPoint normal;
        CameraPoint delta;
        CameraPoint correction;
        float nearest = range;
        struct { CameraPoint point; union { int index; float distance; }; } nearestHit;
        int &hit = nearestHit.index;
        hit = -1;

        for (i = 0; i < count; i++)
        {
          triangle_normal(&normal, &triangles[i].vertices[0], &triangles[i].vertices[1], &triangles[i].vertices[2]);
          vec3_sub(&delta, position, triangles[i].vertices);
          float distance = func_0012E8C0(&delta, &normal);
          if (distance < nearest && distance > 0.0f)
          {
            nearest = distance;
            hit = i;
          }
        }

        if (hit == -1)
          break;

        triangle_normal(&normal, &triangles[hit].vertices[0], &triangles[hit].vertices[1], &triangles[hit].vertices[2]);
        vec3_sub(&delta, position, triangles[hit].vertices);
        float &distance = nearestHit.distance;
        distance = func_0012E8C0(&delta, &normal);
        if (distance < range && distance > 0.0f)
        {
          vec3_scale(&correction, &normal, range + 0.01f - distance);
          vec3_add_to(position, &correction);
          if (func_00131210(normal.y) > func_00131210(normal.x) && func_00131210(normal.y) > func_00131210(normal.z))
          {
            point_set(&normal, 0.0f, 1.0f, 0.0f);
            motion->velocity.x *= 0.75f;
            motion->velocity.y *= 0.5f;
            motion->velocity.z *= 0.75f;
          }
          func_0012ECA0(&normal, 2.0f * func_0012E8C0(&motion->velocity, &normal));
          func_0012E650(&motion->velocity, &normal);
          if (func_0012E9D0(&motion->velocity) < 1.0f)
          {
            point_set(&motion->velocity, 0.0f, 0.0f, 0.0f);
            motion->stopped = 1;
          }
        }
      } while (++bounces < 10);
    }

    D_0032F720 = 0;
    D_0032F724 = 0;
    D_0032F728 = 0;
    D_0032F72C = 0;
    D_0032F730 = 0;
    D_0032F710 = 0;
    D_0032F718 = 0;
    D_0032F71C = 0;
    D_0032F714 = 0;
    D_0032F73C = 0.0f;
    D_0032F738 = 0.0f;
    D_0032F734 = 0.0f;
    D_0032F740 = 0.0f;
  } while (count != 0 && ++tries <= 10 && again);
}
