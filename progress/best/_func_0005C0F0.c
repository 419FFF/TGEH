/* _func_0005C0F0: the closest attempt so far, 98.3% match, by deep-permuter; it belongs in src/auto/text_0005C0F0.cpp */

void func_0005C0F0(CameraMotion *motion, CameraBits *position, float range)
{
  void func_0012F120(void *);
  void func_00112FA0(CameraBits *, int);
  void func_00110060(void *, void *);
  void func_0011AF80(void *, void *, float, void *);
  void vec3_sub(CameraPoint *, const void *, const void *);
  void func_0012EE00(CameraPoint *, CameraPoint *, CameraPoint *);
  void vec3_scale(CameraPoint *, CameraPoint *, float);
  void vec3_add_to(CameraBits *, CameraPoint *);
  void func_0012ECA0(CameraPoint *, float);
  void func_0012E650(CameraPoint *, CameraPoint *);
  float func_0012EA60(CameraPoint *);
  float func_0012E8C0(CameraPoint *, CameraPoint *);
  float func_00131210(float);
  float func_0012E9D0(CameraPoint *);
  extern unsigned char D_0032F720;
  extern unsigned char D_0032F728;
  extern unsigned char D_0032F730;
  extern unsigned int D_0032F724;
  extern unsigned int D_0032F718;
  extern unsigned int D_0032F71C;
  extern short D_0032F714;
  extern unsigned short D_0032F72C;
  extern float D_0032F73C;
  extern float D_0032F738;
  extern float D_0032F734;
  extern float D_0032F740;
  extern CameraTriangle *D_0032F710;
  extern CameraTriangle *D_00313B1C;
  __declspec(align(16)) float query[16];
  __declspec(align(16)) float matrix[16];
  CameraBits zero;
  CameraPoint normal;
  CameraPoint delta;
  CameraPoint edgeA;
  CameraPoint edgeB;
  CameraPoint bestEdgeA;
  CameraPoint bestEdgeB;
  CameraPoint correction;
  func_0012F120(query);
  CameraTriangle *buffer = D_00313B1C;
  D_0032F720 = 1;
  D_0032F724 = 50;
  D_0032F728 = 0;
  D_0032F72C = 0;
  D_0032F730 = 0;
  D_0032F710 = buffer;
  D_0032F718 = 1000;
  D_0032F71C = 64;
  D_0032F714 = 0;
  D_0032F73C = 0.0f;
  D_0032F738 = 0.0f;
  D_0032F734 = 0.0f;
  D_0032F740 = 0.0f;
  unsigned int i = 0;
  zero.x = i;
  zero.y = i;
  zero.z = i;
  func_00112FA0(&zero, i);
  for (; i < motion->objectCount; ++i)
  {
    func_00110060(motion->objects[i], matrix);
    *((CameraBits *) (&query[12])) = *position;
    func_0011AF80(motion->objects[i], query, range, matrix);
  }

  unsigned int count = D_0032F714;
  CameraTriangle *triangles = D_0032F710;
  if (count)
  {
    for (unsigned int pass = 0; pass < 10; ++pass)
    {
      float nearest = range;
      int index = -1;
      CameraTriangle *triangle;
      for (unsigned int j = 0; j < count; ++j)
      {
        CameraVec *last = &triangles[j].vertices[2];
        triangle = &triangles[j];
        vec3_sub(&edgeA, last - 1, triangle);
        vec3_sub(&edgeB, last, triangle);
        triangle = triangles;
        func_0012EE00(&normal, &edgeA, &edgeB);
        func_0012EA60(&normal);
        vec3_sub(&delta, position, triangle);
        float distance = func_0012E8C0(&delta, &normal);
        D_0032F724 = 0;
        if ((distance < nearest) && (distance > 0.0f))
        {
          nearest = distance;
          index = j;
        }
      }

      int hit = index;
      if (hit == (-1))
      {
        break;
      }
      triangle = triangles + hit;
      vec3_sub(&bestEdgeA, &triangle->vertices[1], triangle);
      vec3_sub(&bestEdgeB, &triangle->vertices[2], triangle);
      func_0012EE00(&normal, &bestEdgeA, &bestEdgeB);
      func_0012EA60(&normal);
      vec3_sub(&delta, position, triangle);
      float distance = func_0012E8C0(&delta, &normal);
      if ((distance < range) && (distance > 0.0f))
      {
        vec3_scale(&correction, &normal, (range + 0.01f) - distance);
        vec3_add_to(position, &correction);
        if ((func_00131210(normal.y) > func_00131210(normal.x)) && (func_00131210(normal.y) > func_00131210(normal.z)))
        {
          normal.x = 0.0f;
          normal.y = 1.0f;
          normal.z = 0.0f;
          motion->velocity.x *= 0.75f;
          motion->velocity.y *= 0.5f;
          motion->velocity.z *= 0.75f;
        }
        func_0012ECA0(&normal, func_0012E8C0(&motion->velocity, &normal) * 2.0f);
        func_0012E650(&motion->velocity, &normal);
        if (func_0012E9D0(&motion->velocity) < 1.0f)
        {
          motion->velocity.x = 0.0f;
          motion->velocity.y = 0.0f;
          motion->velocity.z = 0.0f;
          motion->stopped = 1;
        }
      }
    }

  }
  D_0032F724 = 0;
  D_0032F72C = 0;
  D_0032F710 = 0;
  D_0032F718 = 0;
  D_0032F71C = 0;
  D_0032F714 = 0;
  D_0032F720 = 0;
  D_0032F728 = 0;
  D_0032F730 = 0;
  D_0032F73C = 0.0f;
  D_0032F738 = 0.0f;
  D_0032F734 = 0.0f;
  D_0032F740 = 0.0f;
}
